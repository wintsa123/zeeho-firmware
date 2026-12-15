// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0018cd7c
// address: 0x18cd7c
// body: available
// range: 0x18cd7c-0x18ce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018cd7c(char *param_1,long param_2,int param_3,ulong param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  *(undefined1 *)(param_2 + -1) = 0;
  pcVar2 = (char *)(param_2 + -1);
  bVar1 = false;
  iVar5 = 1;
  iVar3 = 0;
  do {
    do {
      if ((pcVar2 <= param_1) || (param_4 == 0 && iVar5 <= iVar3)) {
        return;
      }
      switch(param_3) {
      case 2:
        iVar5 = param_3;
      case 1:
        uVar4 = param_4 / 10;
        pcVar2[-1] = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
        goto LAB_0018ce54;
      case 4:
        iVar5 = 2;
      case 3:
        uVar4 = param_4 >> 4;
        pcVar2[-1] = "0123456789ABCDEF0123456789ABCDEF"[(param_4 & 0xf) + 0x10];
LAB_0018ce54:
        pcVar2 = pcVar2 + -1;
        break;
      case 5:
        if ((bVar1) || (param_4 % 10 != 0)) {
          pcVar2 = pcVar2 + -1;
          *pcVar2 = "0123456789ABCDEF0123456789ABCDEF"[param_4 % 10 + 0x10];
          bVar1 = true;
        }
        uVar4 = param_4 / 10;
        iVar5 = param_3;
        break;
      default:
        uVar4 = 0;
      }
      iVar3 = iVar3 + 1;
      param_4 = uVar4;
    } while (param_3 != 5 || iVar3 != 5);
    if (param_1 < pcVar2) {
      if (bVar1) {
        pcVar2[-1] = '.';
      }
      else {
        if (uVar4 != 0) goto LAB_0018ce34;
        pcVar2[-1] = '0';
      }
      pcVar2 = pcVar2 + -1;
    }
LAB_0018ce34:
    iVar3 = 5;
  } while( true );
}

