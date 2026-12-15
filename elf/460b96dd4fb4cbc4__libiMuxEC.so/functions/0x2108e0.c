// 功能：功能未能确认；可见对 ssl3_setup_read_buffer、memmove 的调用。
// rea decompile_all
// name: ssl3_read_n
// address: 0x2108e0
// body: available
// range: 0x2108e0-0x210c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl3_read_n(long param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  void *pvVar6;
  BIO *b;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint local_4;
  
  if (param_2 < 1) {
    return param_2;
  }
  lVar10 = *(long *)(param_1 + 0x80);
  lVar7 = *(long *)(lVar10 + 0xf0);
  if (lVar7 == 0) {
    iVar3 = ssl3_setup_read_buffer();
    if (iVar3 == 0) {
      return -1;
    }
    lVar7 = *(long *)(lVar10 + 0xf0);
  }
  iVar3 = *(int *)(lVar10 + 0x104);
  uVar9 = -lVar7 - 5U & 7;
  if (param_4 == 0) {
    if (iVar3 == 0) {
LAB_0021093c:
      pvVar6 = (void *)(lVar7 + uVar9);
      *(int *)(lVar10 + 0x100) = (int)uVar9;
    }
    else {
      pvVar6 = (void *)(lVar7 + *(int *)(lVar10 + 0x100));
      if (((uVar9 != 0 && 4 < iVar3) && (*(char *)(lVar7 + *(int *)(lVar10 + 0x100)) == '\x17')) &&
         (0x7f < (ushort)(*(ushort *)((long)pvVar6 + 3) >> 8 | *(ushort *)((long)pvVar6 + 3) << 8)))
      {
        memmove((void *)(lVar7 + uVar9),pvVar6,(long)iVar3);
        lVar7 = *(long *)(lVar10 + 0xf0);
        goto LAB_0021093c;
      }
    }
    uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70);
    *(void **)(param_1 + 0x68) = pvVar6;
    *(undefined4 *)(param_1 + 0x70) = 0;
    local_4 = uVar1 & 8;
    if ((uVar1 >> 3 & 1) != 0) {
      local_4 = 0;
      goto LAB_00210968;
    }
  }
  else if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) == 0) {
    local_4 = *(uint *)(param_1 + 0x70);
  }
  else {
    if (iVar3 == 0) {
      return 0;
    }
    local_4 = *(uint *)(param_1 + 0x70);
LAB_00210968:
    if (0 < iVar3 && iVar3 < param_2) {
      iVar2 = 0;
      param_2 = iVar3;
      goto LAB_0021097c;
    }
  }
  if (iVar3 < param_2) {
    pvVar6 = (void *)(lVar7 + uVar9);
    if (pvVar6 == *(void **)(param_1 + 0x68)) {
      iVar2 = *(int *)(lVar10 + 0x100);
    }
    else {
      iVar2 = local_4 + (int)uVar9;
      memmove(pvVar6,*(void **)(param_1 + 0x68),(long)(int)(iVar3 + local_4));
      *(void **)(param_1 + 0x68) = pvVar6;
      *(int *)(lVar10 + 0x100) = iVar2;
    }
    iVar2 = (int)*(undefined8 *)(lVar10 + 0xf8) - iVar2;
    if (iVar2 < param_2) {
      ERR_put_error(0x14,0x95,0x44,"s3_pkt.c",0xe9);
      return -1;
    }
    iVar8 = param_2;
    if (((*(int *)(param_1 + 0x90) != 0) ||
        ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) != 0)) &&
       ((param_2 <= param_3 && (iVar8 = param_3, iVar2 < param_3)))) {
      iVar8 = iVar2;
    }
    piVar4 = __errno_location();
    do {
      b = *(BIO **)(param_1 + 0x10);
      *piVar4 = 0;
      if (b == (BIO *)0x0) {
        iVar2 = -1;
        ERR_put_error(0x14,0x95,0xd3,"s3_pkt.c",0x104);
LAB_00210b88:
        uVar5 = *(undefined8 *)(param_1 + 0x1b0);
        *(int *)(lVar10 + 0x104) = iVar3;
        if (((((uint)uVar5 >> 4 & 1) == 0) ||
            ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) != 0)) ||
           (local_4 + iVar3 != 0)) {
          return iVar2;
        }
        ssl3_release_read_buffer(param_1);
        return iVar2;
      }
      *(undefined4 *)(param_1 + 0x28) = 3;
      iVar2 = BIO_read(b,(void *)((long)pvVar6 + (long)(int)local_4 + (long)iVar3),iVar8 - iVar3);
      if (iVar2 < 1) goto LAB_00210b88;
      iVar3 = iVar3 + iVar2;
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) & 8) != 0 && iVar3 < param_2) {
        iVar2 = 0;
        param_2 = iVar3;
        goto LAB_00210aac;
      }
      if (param_2 <= iVar3) {
        iVar2 = iVar3 - param_2;
LAB_00210aac:
        iVar3 = *(int *)(param_1 + 0x70);
        *(int *)(lVar10 + 0x104) = iVar2;
        *(int *)(lVar10 + 0x100) = *(int *)(lVar10 + 0x100) + param_2;
        *(undefined4 *)(param_1 + 0x28) = 1;
        *(int *)(param_1 + 0x70) = iVar3 + param_2;
        return param_2;
      }
    } while( true );
  }
  iVar2 = iVar3 - param_2;
LAB_0021097c:
  iVar3 = *(int *)(lVar10 + 0x100);
  *(uint *)(param_1 + 0x70) = param_2 + local_4;
  *(int *)(lVar10 + 0x100) = iVar3 + param_2;
  *(int *)(lVar10 + 0x104) = iVar2;
  return param_2;
}

