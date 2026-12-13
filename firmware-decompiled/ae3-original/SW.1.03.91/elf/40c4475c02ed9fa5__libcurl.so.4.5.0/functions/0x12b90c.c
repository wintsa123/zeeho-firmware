// 功能：功能未能确认；可见对 time、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012b90c
// address: 0x12b90c
// body: available
// range: 0x12b90c-0x12bdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b90c(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char *__nptr;
  undefined1 uVar3;
  undefined1 uVar4;
  socklen_t sVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  ssize_t sVar11;
  void *pvVar12;
  long lVar13;
  char *pcVar14;
  undefined1 *puVar15;
  int *piVar16;
  size_t sVar17;
  char *__s;
  long lVar18;
  long lVar19;
  ulong __n;
  socklen_t local_84;
  sockaddr local_80 [8];
  
  piVar16 = (int *)param_1[0xa6];
  lVar19 = *param_1;
  time((time_t *)local_80);
  if (*(long *)(piVar16 + 0xc) < (long)local_80[0]._0_8_) {
    piVar16[2] = -99;
    iVar6 = -1;
    *piVar16 = 3;
    lVar8 = 0;
  }
  else {
    if ((long)piVar16[8] + *(long *)(piVar16 + 0xe) < (long)local_80[0]._0_8_) {
      time((time_t *)(piVar16 + 0xe));
      iVar6 = 7;
    }
    else {
      iVar6 = -1;
    }
    lVar8 = *(long *)(piVar16 + 0xc) - local_80[0]._0_8_;
  }
  *param_2 = 0;
  if (lVar8 < 1) {
    FUN_00113d60(lVar19,"TFTP response timeout");
    return 0x1c;
  }
  if (iVar6 == -1) {
    iVar6 = FUN_0012a6a4(piVar16[6],0xffffffff,0xffffffff,0);
    if (iVar6 == -1) {
      piVar9 = __errno_location();
      uVar10 = FUN_00129e20(*piVar9,local_80,0x80);
      FUN_00113d60(lVar19,"%s",uVar10);
      piVar16[3] = 5;
      return 0;
    }
    if (iVar6 == 0) {
      return 0;
    }
    lVar8 = param_1[0xa6];
    lVar18 = *param_1;
    local_84 = 0x80;
    sVar11 = recvfrom(*(int *)(lVar8 + 0x18),*(void **)(lVar8 + 0x160),
                      (long)(*(int *)(lVar8 + 0x154) + 4),0,local_80,&local_84);
    sVar5 = local_84;
    *(int *)(lVar8 + 0x14c) = (int)sVar11;
    if (*(int *)(lVar8 + 0x148) == 0) {
      memcpy((void *)(lVar8 + 200),local_80,(ulong)local_84);
      *(socklen_t *)(lVar8 + 0x148) = sVar5;
    }
    iVar6 = *(int *)(lVar8 + 0x14c);
    if (iVar6 < 4) {
      FUN_00113d60(lVar18,"Received too short packet");
      *(undefined4 *)(lVar8 + 0xc) = 7;
    }
    else {
      puVar15 = *(undefined1 **)(lVar8 + 0x160);
      uVar3 = puVar15[1];
      uVar4 = *puVar15;
      *(uint *)(lVar8 + 0xc) = (uint)CONCAT11(uVar4,uVar3);
      switch(CONCAT11(uVar4,uVar3)) {
      case 3:
        if ((iVar6 != 4) &&
           (CONCAT11(puVar15[2],puVar15[3]) == (short)(*(short *)(lVar8 + 0x40) + 1))) {
          iVar6 = FUN_00114058(param_1,1,puVar15 + 4,(long)(iVar6 + -4));
          if (iVar6 != 0) {
            FUN_0012b4c4(lVar8,5);
            return iVar6;
          }
          *(long *)(lVar18 + 0x100) =
               *(long *)(lVar18 + 0x100) + (long)(*(int *)(lVar8 + 0x14c) + -4);
          FUN_0010c3d8(lVar18);
        }
        break;
      case 4:
        break;
      case 5:
        *(uint *)(lVar8 + 8) = (uint)CONCAT11(puVar15[2],puVar15[3]);
        break;
      case 6:
        pcVar14 = puVar15 + 2;
        lVar18 = **(long **)(lVar8 + 0x10);
        *(undefined4 *)(lVar8 + 0x154) = 0x200;
        __s = pcVar14;
        while (__s < pcVar14 + (iVar6 + -2)) {
          __n = (long)(pcVar14 + (iVar6 + -2)) - (long)__s;
          pvVar12 = memchr(__s,0,__n);
          uVar2 = (long)pvVar12 - (long)__s;
          if (pvVar12 == (void *)0x0) {
            uVar2 = __n;
          }
          uVar1 = uVar2 + 1;
          if (__n <= uVar1) {
LAB_0012bcac:
            pcVar14 = "Malformed ACK packet, rejecting";
LAB_0012bcb4:
            FUN_00113d60(lVar18,pcVar14);
            return 0x47;
          }
          sVar17 = __n - uVar1;
          pvVar12 = memchr(__s + uVar1,0,sVar17);
          if (pvVar12 != (void *)0x0) {
            sVar17 = (long)pvVar12 - (long)(__s + uVar1);
          }
          uVar2 = uVar2 + 2 + sVar17;
          if (__n < uVar2) goto LAB_0012bcac;
          sVar17 = strlen(__s);
          __nptr = __s + sVar17 + 1;
          if (__s + uVar2 == (char *)0x0) goto LAB_0012bcac;
          iVar7 = curl_strnequal(__s,"blksize",sVar17);
          if (iVar7 == 0) {
            sVar17 = strlen(__s);
            iVar7 = curl_strnequal(__s,"tsize",sVar17);
            if ((iVar7 != 0) &&
               (lVar13 = strtol(__nptr,(char **)0x0,10), (*(byte *)(lVar18 + 0xf23) >> 1 & 1) == 0))
            {
              if (lVar13 == 0) {
                FUN_00113d60(lVar18,"invalid tsize -:%s:- value in OACK packet",__nptr);
                return 0x47;
              }
              FUN_0010c4e0(lVar18,lVar13);
            }
          }
          else {
            lVar13 = strtol(__nptr,(char **)0x0,10);
            if (lVar13 == 0) {
              pcVar14 = "invalid blocksize value in OACK packet";
              goto LAB_0012bcb4;
            }
            uVar10 = 0xffb8;
            if (0xffb8 < lVar13) {
              pcVar14 = "blksize is larger than max supported";
LAB_0012bd0c:
              FUN_00113d60(lVar18,"%s (%d)",pcVar14,uVar10);
              return 0x47;
            }
            if (lVar13 < 8) {
              pcVar14 = "blksize is smaller than min supported";
              uVar10 = 8;
              goto LAB_0012bd0c;
            }
            if (*(int *)(lVar8 + 0x158) < lVar13) {
              FUN_00113d60(lVar18,"%s (%ld)","server requested blksize larger than allocated",lVar13
                          );
              return 0x47;
            }
            *(int *)(lVar8 + 0x154) = (int)lVar13;
          }
          __s = __s + uVar2;
        }
        break;
      default:
        FUN_00113d60(lVar18,"%s","Internal error: Unexpected packet");
      }
      iVar6 = FUN_0010c528(param_1);
      if (iVar6 != 0) {
        FUN_0012b4c4(lVar8,5);
        return 0x2a;
      }
    }
    iVar6 = piVar16[3];
  }
  iVar6 = FUN_0012b4c4(piVar16,iVar6);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = *piVar16;
  *param_2 = iVar6 == 3;
  if (iVar6 == 3) {
    FUN_00121db4(lVar19,0xffffffff,0xffffffffffffffff,0,0xffffffff);
    return 0;
  }
  return 0;
}

