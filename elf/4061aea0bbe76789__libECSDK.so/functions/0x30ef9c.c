// 功能：功能未能确认；可见对 ECSDK_MARKUP::TokenPos::FindAttrib、ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_0030ef9c
// address: 0x30ef9c
// body: available
// range: 0x30ef9c-0x30ef9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0030ef9c(long *param_1,int param_2,string *param_3,string *param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 *apuStack_50 [2];
  undefined1 auStack_40 [16];
  int aiStack_30 [4];
  long lStack_20;
  undefined4 uStack_18;
  undefined8 uStack_8;
  
  uStack_18 = (undefined4)param_1[0xc];
  aiStack_30[0] = 0;
  aiStack_30[1] = -1;
  uVar1 = *(uint *)((long)param_1 + 0x44);
  lStack_20 = *param_1;
  uStack_8 = 0;
  if ((uVar1 == 0) || (*(int *)((long)param_1 + 0x54) != 1)) {
    if (*(int *)((long)param_1 + 0x5c) == 0) {
      return '\0';
    }
    if (*(int *)((long)param_1 + 0x54) != 0x10) {
      return '\0';
    }
    aiStack_30[2] = (int)param_1[0xb] + 2;
  }
  else {
    aiStack_30[2] =
         *(int *)(*(long *)(*(long *)param_1[0xf] + (long)((int)uVar1 >> 0x10) * 8) +
                 ((ulong)uVar1 & 0xffff) * 0x20) + 1;
  }
  cVar2 = ECSDK_MARKUP::TokenPos::FindAttrib((TokenPos *)aiStack_30,(char *)0x0,param_2,param_3);
  if (cVar2 == '\0') {
    return '\0';
  }
  ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
            ((CMarkup *)apuStack_50,lStack_20 + aiStack_30[0],(aiStack_30[1] - aiStack_30[0]) + 1,
             (int)param_1[0xc]);
  std::__cxx11::string::operator=(param_4,(string *)apuStack_50);
  if (apuStack_50[0] == auStack_40) {
    return cVar2;
  }
  operator_delete(apuStack_50[0]);
  return cVar2;
}

