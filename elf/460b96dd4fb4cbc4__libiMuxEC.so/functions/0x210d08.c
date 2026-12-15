// 功能：功能未能确认；可见对 ERR_put_error、__errno_location 的调用。
// rea decompile_all
// name: ssl3_write_pending
// address: 0x210d08
// body: available
// range: 0x210d08-0x210e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl3_write_pending(long param_1,int param_2,long param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  BIO *b;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x80);
  if ((param_4 < *(int *)(lVar5 + 0x1a4)) ||
     (((((uint)*(undefined8 *)(param_1 + 0x1b0) >> 1 & 1) == 0 &&
       (*(long *)(lVar5 + 0x1b0) != param_3)) || (*(int *)(lVar5 + 0x1a8) != param_2)))) {
    ERR_put_error(0x14,0x9f,0x7f,"s3_pkt.c",0x44f);
    iVar1 = -1;
  }
  else {
    piVar2 = __errno_location();
    while( true ) {
      b = *(BIO **)(param_1 + 0x18);
      *piVar2 = 0;
      if (b == (BIO *)0x0) break;
      lVar4 = *(long *)(lVar5 + 0x108);
      iVar1 = *(int *)(lVar5 + 0x11c);
      iVar3 = *(int *)(lVar5 + 0x118);
      *(undefined4 *)(param_1 + 0x28) = 2;
      iVar1 = BIO_write(b,(void *)(lVar4 + iVar3),iVar1);
      iVar3 = *(int *)(lVar5 + 0x11c);
      if (iVar3 == iVar1) goto LAB_00210e2c;
      if (iVar1 < 1) goto LAB_00210dc8;
      *(int *)(lVar5 + 0x118) = *(int *)(lVar5 + 0x118) + iVar1;
      *(int *)(lVar5 + 0x11c) = iVar3 - iVar1;
    }
    ERR_put_error(0x14,0x9f,0x80,"s3_pkt.c",0x45b);
    iVar3 = *(int *)(lVar5 + 0x11c);
    iVar1 = -1;
    if (iVar3 == -1) {
LAB_00210e2c:
      iVar1 = *(int *)(*(long *)(param_1 + 0x80) + 0x1ac);
      *(int *)(lVar5 + 0x118) = *(int *)(lVar5 + 0x118) + iVar3;
      *(undefined4 *)(lVar5 + 0x11c) = 0;
      *(undefined4 *)(param_1 + 0x28) = 1;
      return iVar1;
    }
LAB_00210dc8:
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 3 & 1) != 0) {
      *(undefined4 *)(lVar5 + 0x11c) = 0;
      return iVar1;
    }
  }
  return iVar1;
}

