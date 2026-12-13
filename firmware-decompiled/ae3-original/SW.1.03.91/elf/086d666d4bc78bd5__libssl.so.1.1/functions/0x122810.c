// 功能：功能未能确认；可见对 __errno_location、BIO_write 的调用。
// rea decompile_all
// name: FUN_00122810
// address: 0x122810
// body: available
// range: 0x122810-0x122993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00122810(long param_1,int param_2,long param_3,ulong param_4,undefined8 *param_5)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  if ((param_4 < *(ulong *)(param_1 + 0x1790)) ||
     ((((*(uint *)(param_1 + 0x5d8) >> 1 & 1) == 0 && (*(long *)(param_1 + 0x17a8) != param_3)) ||
      (uVar6 = 0, *(int *)(param_1 + 0x1798) != param_2)))) {
    FUN_0014345c(param_1,0x50,0x9f,0x7f,"ssl/record/rec_layer_s3.c",0x46b);
    iVar2 = -1;
  }
  else {
LAB_00122870:
    do {
      while( true ) {
        lVar1 = param_1 + 0x860 + uVar6 * 0x28;
        lVar7 = *(long *)(lVar1 + 0x20);
        if ((lVar7 != 0) || (*(long *)(param_1 + 0x830) - 1U <= uVar6)) break;
        uVar6 = uVar6 + 1;
      }
      piVar3 = __errno_location();
      *piVar3 = 0;
      if (*(BIO **)(param_1 + 0x18) == (BIO *)0x0) {
        FUN_0014345c(param_1,0x50,0x9f,0x80,"ssl/record/rec_layer_s3.c",0x482);
        iVar2 = -1;
LAB_00122908:
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
          return iVar2;
        }
        *(undefined8 *)(lVar1 + 0x20) = 0;
        return iVar2;
      }
      lVar5 = *(long *)(param_1 + 0x860 + uVar6 * 0x28);
      lVar4 = *(long *)(lVar1 + 0x18);
      *(undefined4 *)(param_1 + 0x28) = 2;
      iVar2 = BIO_write(*(BIO **)(param_1 + 0x18),(void *)(lVar5 + lVar4),(int)lVar7);
      if (iVar2 < 1) goto LAB_00122908;
      lVar7 = *(long *)(lVar1 + 0x20);
      lVar4 = (long)iVar2;
      if (lVar7 != lVar4) {
        *(long *)(lVar1 + 0x18) = lVar4 + *(long *)(lVar1 + 0x18);
        *(long *)(lVar1 + 0x20) = lVar7 - lVar4;
        goto LAB_00122870;
      }
      *(long *)(lVar1 + 0x18) = lVar7 + *(long *)(lVar1 + 0x18);
      *(undefined8 *)(lVar1 + 0x20) = 0;
    } while (uVar6 + 1 < *(ulong *)(param_1 + 0x830));
    iVar2 = 1;
    *(undefined4 *)(param_1 + 0x28) = 1;
    *param_5 = *(undefined8 *)(param_1 + 0x17a0);
  }
  return iVar2;
}

