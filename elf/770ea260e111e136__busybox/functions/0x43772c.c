// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_0043772c
// address: 0x43772c
// body: available
// range: 0x43772c-0x437a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4378b0 to 0x4365f4 FUN_004365f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043772c(int *param_1)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
LAB_00437750:
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    switch(*param_1) {
    case 0:
      for (lVar3 = *(long *)(param_1 + 4); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
        FUN_0043772c(lVar3);
        if (*(long *)(lVar3 + 8) != 0) {
          FUN_004365f4(&DAT_0049f363);
        }
      }
      for (lVar3 = *(long *)(param_1 + 6); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
        FUN_004365f4(&DAT_0049f363);
        FUN_0043772c(lVar3);
      }
      return;
    default:
      plVar1 = *(long **)(param_1 + 2);
      while( true ) {
        FUN_0043772c(plVar1[1]);
        plVar1 = (long *)*plVar1;
        if (plVar1 == (long *)0x0) break;
        FUN_004365f4(&DAT_004a3186);
      }
      return;
    case 4:
      FUN_004365f4("(");
      uVar5 = *(undefined8 *)(param_1 + 2);
      pcVar2 = ")";
      goto LAB_00437898;
    case 5:
      puVar4 = &UNK_004a3140;
      goto LAB_004377e4;
    case 6:
      puVar4 = &UNK_004a3145;
      goto LAB_004377e4;
    case 7:
      puVar4 = &DAT_004a31af;
LAB_004377e4:
      FUN_0043772c(*(undefined8 *)(param_1 + 2));
      FUN_004365f4(puVar4);
      param_1 = *(int **)(param_1 + 4);
      goto LAB_00437750;
    case 8:
      FUN_004365f4(&DAT_004a318a);
      FUN_0043772c(*(undefined8 *)(param_1 + 2));
      FUN_004365f4("; then ");
      if (*(long *)(param_1 + 6) == 0) {
        uVar5 = *(undefined8 *)(param_1 + 4);
      }
      else {
        FUN_0043772c(*(undefined8 *)(param_1 + 4));
        FUN_004365f4("; else ");
        uVar5 = *(undefined8 *)(param_1 + 6);
      }
      pcVar2 = "; fi";
      goto LAB_00437898;
    case 9:
      pcVar2 = "while ";
      goto LAB_004377b4;
    case 10:
      pcVar2 = "until ";
LAB_004377b4:
      FUN_004365f4(pcVar2);
      FUN_0043772c(*(undefined8 *)(param_1 + 2));
      goto LAB_004377c0;
    case 0xb:
      FUN_004365f4(&DAT_004a31a4);
      FUN_004365f4(*(undefined8 *)(param_1 + 6));
      FUN_004365f4(&DAT_004a31a9);
      for (lVar3 = *(long *)(param_1 + 2); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
        FUN_0043772c(lVar3);
        if (*(long *)(lVar3 + 8) != 0) {
          FUN_004365f4(&DAT_0049f363);
        }
      }
LAB_004377c0:
      uVar5 = *(undefined8 *)(param_1 + 4);
      FUN_004365f4("; do ");
      pcVar2 = "; done";
LAB_00437898:
      FUN_0043772c(uVar5);
      goto LAB_004378a4;
    case 0xc:
      FUN_004365f4("case ");
      FUN_004365f4(*(undefined8 *)(*(long *)(param_1 + 2) + 0x10));
      FUN_004365f4(&DAT_004a31a9);
      for (lVar3 = *(long *)(param_1 + 4); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
        FUN_0043772c(*(undefined8 *)(lVar3 + 0x10));
        FUN_004365f4(") ");
        FUN_0043772c(*(undefined8 *)(lVar3 + 0x18));
        FUN_004365f4(&DAT_004a31ae);
      }
      pcVar2 = "esac";
LAB_004378a4:
      FUN_004365f4(pcVar2);
      return;
    case 0xe:
      pcVar2 = "() { ... }";
      FUN_004365f4(*(undefined8 *)(param_1 + 2));
      goto LAB_004378a4;
    case 0xf:
      pcVar2 = *(char **)(param_1 + 4);
      goto LAB_004378a4;
    case 0x10:
      pcVar2 = ">";
      break;
    case 0x11:
    case 0x16:
      pcVar2 = ">&";
      break;
    case 0x12:
      pcVar2 = ">|";
      break;
    case 0x13:
      pcVar2 = "<";
      break;
    case 0x14:
      pcVar2 = "<>";
      break;
    case 0x15:
      pcVar2 = ">>";
      break;
    case 0x17:
      pcVar2 = "<&";
      break;
    case 0x18:
    case 0x19:
      pcVar2 = "<<...";
      goto LAB_004378a4;
    case 0x1a:
      FUN_004365f4(&DAT_004a074a);
    case 2:
    case 3:
      param_1 = *(int **)(param_1 + 2);
      goto LAB_00437750;
    }
    FUN_004085d8(param_1[4]);
    FUN_004365f4();
    FUN_004365f4(pcVar2);
    if (*param_1 - 0x16U < 2) {
      if (param_1[5] < 0) {
        pcVar2 = "-";
      }
      else {
        pcVar2 = (char *)FUN_004085d8();
      }
      goto LAB_004378a4;
    }
    param_1 = *(int **)(param_1 + 6);
  } while( true );
}

