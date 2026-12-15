// 功能：功能未能确认；可见对 nettle_buffer_reset、memcmp 的调用。
// rea decompile_all
// name: FUN_00401f14
// address: 0x401f14
// body: available
// range: 0x401f14-0x402287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ade9bd0e84c295dd494693090480a7a42e1c48639f21eeb3bae90aade5860cc0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00401f14(long *param_1,_IO_FILE *param_2,int param_3,int param_4)

{
  undefined1 *__s1;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  size_t __n;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long local_8;
  
  if (param_3 == 0) {
LAB_00401f4c:
    nettle_buffer_reset(param_1);
    do {
      nettle_buffer_reset(param_1);
      iVar3 = FUN_00401994(param_1,param_2);
      if (iVar3 != 1) {
        bVar2 = iVar3 == -1;
        goto LAB_004020a4;
      }
      pvVar11 = (void *)*param_1;
      for (uVar9 = param_1[4]; uVar9 != 0; uVar9 = uVar9 - 1) {
        bVar1 = *(byte *)((long)pvVar11 + (uVar9 - 1));
        if ((0x20 < bVar1) || ((&DAT_00402488)[(int)(uint)bVar1] == '\0')) {
          if ((0x10 < uVar9) &&
             (iVar3 = memcmp(pvVar11,"-----BEGIN ----------END ",0xb), iVar3 == 0)) {
            __s1 = (undefined1 *)((long)pvVar11 + (uVar9 - 5));
            iVar3 = memcmp(__s1,"----------END ",5);
            if (iVar3 == 0) {
              __n = uVar9 - 0x10;
              *__s1 = 0;
              lVar5 = param_1[4];
              goto LAB_00401ff8;
            }
          }
          break;
        }
      }
    } while( true );
  }
  while (iVar3 = _IO_getc(param_2), iVar3 != -1) {
    if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
       (iVar4 = nettle_buffer_grow(param_1,1), iVar4 == 0)) goto LAB_00402240;
    lVar5 = param_1[4];
    param_1[4] = lVar5 + 1;
    *(char *)(*param_1 + lVar5) = (char)iVar3;
  }
  iVar3 = ferror(param_2);
  if (iVar3 != 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    FUN_0040230c("Read failed: %s\n",pcVar7);
  }
LAB_00402240:
  if ((param_4 == 0) || (iVar3 = FUN_00401a4c(param_1,0,param_1 + 4), iVar3 != 0)) {
    iVar3 = FUN_00401ac4(param_1,param_3,param_1[4],*param_1);
    bVar2 = iVar3 == 1;
  }
  else {
    bVar2 = false;
  }
LAB_004020a4:
  return bVar2;
LAB_00402020:
  while (uVar10 == 0) {
LAB_00401ff8:
    lVar12 = param_1[4];
    iVar3 = FUN_00401994(param_1,param_2);
    if (iVar3 != 1) {
      return false;
    }
    lVar13 = *param_1;
    pvVar11 = (void *)(lVar13 + lVar12);
    uVar10 = param_1[4] - lVar12;
  }
  bVar1 = *(byte *)((long)pvVar11 + (uVar10 - 1));
  if ((0x20 < bVar1) || ((&DAT_00402488)[(int)(uint)bVar1] == '\0')) {
    if ((0xe < uVar10) &&
       ((iVar3 = memcmp(pvVar11,"-----END ",9), iVar3 == 0 &&
        (iVar3 = memcmp((void *)((long)pvVar11 + (uVar10 - 5)),"----------END ",5), iVar3 == 0)))) {
      if ((uVar10 != uVar9 - 2) ||
         (iVar3 = memcmp((void *)((long)pvVar11 + 9),(void *)(lVar13 + 0xb),__n), iVar3 != 0)) {
        FUN_0040230c("PEM END line doesn\'t match BEGIN.\n");
        return false;
      }
      local_8 = lVar12 - lVar5;
      iVar3 = FUN_00401a4c(param_1,lVar5,&local_8);
      if (iVar3 == 0) {
        return false;
      }
      lVar12 = *param_1;
      pvVar11 = (void *)(lVar12 + 0xb);
      if (__n == 0xe) {
        iVar3 = memcmp(pvVar11,"RSA PUBLIC KEY",0xe);
        if (iVar3 != 0) {
LAB_0040212c:
          FUN_0040230c("Ignoring unsupported object type `%s\'.\n",pvVar11);
          goto LAB_00401f4c;
        }
        uVar8 = 0x201;
      }
      else if (__n == 0xf) {
        iVar3 = memcmp(pvVar11,"RSA PRIVATE KEY",0xf);
        if (iVar3 == 0) {
          uVar8 = 0x200;
        }
        else {
          iVar3 = memcmp(pvVar11,"DSA PRIVATE KEY",0xf);
          if (iVar3 != 0) goto LAB_0040212c;
          uVar8 = 0x202;
        }
      }
      else {
        if ((__n != 10) || (iVar3 = memcmp(pvVar11,"PUBLIC KEY",10), iVar3 != 0)) goto LAB_0040212c;
        uVar8 = 0x203;
      }
      iVar3 = FUN_00401ac4(param_1,uVar8,local_8,lVar12 + lVar5);
      if (iVar3 != 1) {
        return false;
      }
      goto LAB_00401f4c;
    }
    goto LAB_00401ff8;
  }
  uVar10 = uVar10 - 1;
  goto LAB_00402020;
}

