// 功能：功能未能确认；可见对 std::locale::locale、auto_ptr 的调用。
// rea decompile_all
// name: FUN_001cbb38
// address: 0x1cbb38
// body: available
// range: 0x1cbb38-0x1cbc4f inclusive
// range: 0x1cbc7c-0x1cbc8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cbb38(long param_1,undefined8 param_2,locale *param_3)

{
  int iVar1;
  int iVar2;
  Catalog_info *pCVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  auto_ptr<std::Catalog_info> aaStack_20 [8];
  undefined1 auStack_18 [8];
  locale alStack_10 [8];
  undefined8 local_8;
  
  FUN_001ad310(auStack_18,param_1);
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = FUN_001cb498();
  if (iVar1 == iVar2) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x30) = iVar1 + 1;
    std::locale::locale(alStack_10,param_3);
                    /* try { // try from 001cbbb0 to 001cbbb3 has its CatchHandler @ 001cbc50 */
    pCVar3 = operator_new(0x18);
    FUN_001cb4f0(pCVar3,iVar1,param_2,alStack_10);
    std::auto_ptr<std::Catalog_info>::auto_ptr(aaStack_20,pCVar3);
    std::locale::~locale(alStack_10);
    lVar4 = std::auto_ptr<std::Catalog_info>::operator->(aaStack_20);
    if (*(long *)(lVar4 + 8) == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      local_8 = std::auto_ptr<std::Catalog_info>::get(aaStack_20);
                    /* try { // try from 001cbc28 to 001cbc2b has its CatchHandler @ 001cbc60 */
      FUN_001cc178(param_1 + 0x38,&local_8);
      puVar5 = (undefined4 *)std::auto_ptr<std::Catalog_info>::release(aaStack_20);
      uVar6 = *puVar5;
    }
    std::auto_ptr<std::Catalog_info>::~auto_ptr(aaStack_20);
  }
  FUN_001ad344(auStack_18);
  return uVar6;
}

