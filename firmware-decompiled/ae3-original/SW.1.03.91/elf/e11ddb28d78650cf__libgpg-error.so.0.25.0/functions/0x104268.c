// 功能：功能未能确认；可见调用方 gpgrt_argparse。
// rea decompile_all
// name: FUN_00104268
// address: 0x104268
// body: available
// range: 0x104268-0x1043cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1043c8 to 0x10fc98 FUN_0010fc98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104268(void)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  
  uVar1 = FUN_001100dc(0xb);
  FUN_0010fa04(0,uVar1,0);
  lVar2 = FUN_001100dc(0xc);
  if (lVar2 != 0) {
    FUN_0010fa04(0,&DAT_00115ba7,lVar2,&DAT_00111ba4,0);
  }
  iVar3 = 0x14;
  uVar1 = FUN_001100dc(0xd);
  FUN_0010fa04(0,&DAT_00115bbe,uVar1,"\n",0);
  do {
    lVar2 = FUN_001100dc(iVar3);
    if (lVar2 != 0) {
      FUN_0010fa04(0,lVar2,"\n",0);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1e);
  lVar2 = FUN_001100dc(0xe);
  if (lVar2 != 0) {
    FUN_0010fa04(0,lVar2,"\n",0);
  }
  lVar2 = FUN_001100dc(10);
  if (lVar2 != 0) {
    FUN_0010fa04(0,lVar2,"\n",0);
  }
  lVar2 = FUN_001100dc(0xf);
  if (lVar2 != 0) {
    FUN_0010fa04(0,lVar2,0);
  }
  lVar2 = FUN_001100dc(0x12);
  iVar3 = 0x1e;
  if (lVar2 != 0) {
    FUN_0010fa04(0,lVar2,0);
  }
  do {
    lVar2 = FUN_001100dc(iVar3);
    if (lVar2 != 0) {
      FUN_0010fa04(0,lVar2,0);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x28);
  FUN_0010fc98(0);
  return;
}

