// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00100a54
// address: 0x100a54
// body: available
// range: 0x100a54-0x100bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d16f566b264dfffc6f4db2afd6d54d25a221eaa0a92ce403c7ca430cadfbe3cb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100ac0 to 0x100970 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100a54(long param_1)

{
  int iVar1;
  char *__format;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  
  piVar2 = (int *)(param_1 + 0x58);
  uVar3 = 0;
  printf(" \"");
  do {
    if (*(byte *)(param_1 + 0x7bc) <= uVar3) {
      iVar1 = putchar(0x22);
      return iVar1;
    }
    if (uVar3 != 0) {
      printf("&&");
    }
    printf("0x%x",(ulong)(uint)piVar2[-0x16]);
    puVar5 = (uint *)(piVar2 + -0x14);
    for (uVar4 = 1; uVar4 < *(byte *)(piVar2 + 0x16); uVar4 = uVar4 + 1) {
      switch((char)puVar5[1]) {
      case '\0':
        iVar1 = 0x26;
        break;
      case '\x01':
        __format = "<<";
        goto LAB_00100b60;
      case '\x02':
        __format = ">>";
LAB_00100b60:
        printf(__format);
        goto switchD_00100b48_default;
      case '\x03':
        iVar1 = 0x40;
        break;
      default:
        goto switchD_00100b48_default;
      }
      putchar(iVar1);
switchD_00100b48_default:
      printf("0x%x",(ulong)*puVar5);
      puVar5 = puVar5 + 2;
    }
    putchar(0x3d);
    piVar6 = piVar2;
    for (uVar4 = 0; uVar4 < *(byte *)((long)piVar2 + 0x59); uVar4 = uVar4 + 1) {
      if (uVar4 != 0) {
        putchar(0x2c);
      }
      if (*piVar6 == piVar6[1]) {
        printf("0x%x");
      }
      else {
        printf("0x%x:0x%x");
      }
      piVar6 = piVar6 + 2;
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 0x2d;
  } while( true );
}

