// 功能：功能未能确认；可见对 OPENSSL_sk_find 的调用。
// rea decompile_all
// name: FUN_00144668
// address: 0x144668
// body: available
// range: 0x144668-0x14481b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00144668(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = FUN_0012ea6c(param_1,param_2,0);
  if (lVar3 == 0) {
    uVar8 = 0x543;
    uVar7 = 0xf8;
LAB_00144698:
    FUN_0014345c(param_1,0x2f,0x21c,uVar7,"ssl/statem/statem_clnt.c",uVar8);
    return 0;
  }
  iVar2 = FUN_001544b8(param_1,lVar3,0x10003,1);
  if (iVar2 != 0) {
    uVar8 = 0x54c;
    uVar7 = 0x105;
    goto LAB_00144698;
  }
  uVar7 = FUN_001329f4(param_1);
  iVar2 = OPENSSL_sk_find(uVar7,lVar3);
  if (iVar2 < 0) {
    uVar7 = 0x555;
  }
  else {
    piVar4 = *(int **)(param_1 + 8);
    uVar1 = *(uint *)(*(long *)(piVar4 + 0x30) + 0x60);
    if (((((uVar1 >> 3 & 1) != 0) || (*piVar4 < 0x304)) || (*piVar4 == 0x10000)) ||
       ((lVar6 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238), lVar6 == 0 ||
        (*(int *)(lVar6 + 0x18) == *(int *)(lVar3 + 0x18))))) {
      lVar6 = *(long *)(param_1 + 0x510);
      if (*(long *)(lVar6 + 0x1f8) != 0) {
        *(ulong *)(lVar6 + 0x200) = (ulong)*(uint *)(*(long *)(lVar6 + 0x1f8) + 0x18);
      }
      if ((*(int *)(param_1 + 200) == 0) ||
         (*(ulong *)(lVar6 + 0x200) == (ulong)*(uint *)(lVar3 + 0x18))) {
LAB_0014480c:
        *(long *)(*(long *)(param_1 + 0xa8) + 0x238) = lVar3;
        return 1;
      }
      if (((uVar1 & 8) == 0) && ((0x303 < *piVar4 && (*piVar4 != 0x10000)))) {
        lVar6 = FUN_0012d94c(*(undefined4 *)(lVar3 + 0x40));
        lVar5 = FUN_0012d94c(*(undefined4 *)(*(long *)(*(long *)(param_1 + 0x510) + 0x1f8) + 0x40));
        if (lVar6 == lVar5) goto LAB_0014480c;
        uVar7 = 0x572;
        uVar8 = 0xda;
      }
      else {
        uVar7 = 0x57b;
        uVar8 = 0xc5;
      }
      goto LAB_0014471c;
    }
    uVar7 = 0x55d;
  }
  uVar8 = 0x105;
LAB_0014471c:
  FUN_0014345c(param_1,0x2f,0x21c,uVar8,"ssl/statem/statem_clnt.c",uVar7);
  return 0;
}

