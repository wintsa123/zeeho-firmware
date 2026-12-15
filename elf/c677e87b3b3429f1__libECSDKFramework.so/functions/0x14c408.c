// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
// address: 0x14c408
// body: available
// range: 0x14c408-0x14c713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c680 to 0x1372e0 std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::_M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>
   >::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>(ECSDKFrameWork::ECOTAUpdateSoftware&&) */

void __thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
          (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *this,ECOTAUpdateSoftware *param_1)

{
  long *plVar1;
  undefined4 uVar2;
  ECOTAUpdateSoftware EVar3;
  long lVar4;
  
  plVar1 = *(long **)(this + 8);
  if (plVar1 == *(long **)(this + 0x10)) {
    _M_realloc_insert<ECSDKFrameWork::ECOTAUpdateSoftware>(this,plVar1,param_1);
    return;
  }
  lVar4 = 0;
  if (plVar1 != (long *)0x0) {
    *plVar1 = (long)(plVar1 + 2);
    if (*(ECOTAUpdateSoftware **)param_1 == param_1 + 0x10) {
      lVar4 = *(long *)(param_1 + 0x18);
      plVar1[2] = *(long *)(param_1 + 0x10);
      plVar1[3] = lVar4;
    }
    else {
      *plVar1 = (long)*(ECOTAUpdateSoftware **)param_1;
      plVar1[2] = *(long *)(param_1 + 0x10);
    }
    plVar1[1] = *(long *)(param_1 + 8);
    *(ECOTAUpdateSoftware **)param_1 = param_1 + 0x10;
    *(undefined8 *)(param_1 + 8) = 0;
    param_1[0x10] = (ECOTAUpdateSoftware)0x0;
    plVar1[4] = (long)(plVar1 + 6);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x20) == param_1 + 0x30) {
      lVar4 = *(long *)(param_1 + 0x38);
      plVar1[6] = *(long *)(param_1 + 0x30);
      plVar1[7] = lVar4;
    }
    else {
      plVar1[4] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x20);
      plVar1[6] = *(long *)(param_1 + 0x30);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    plVar1[5] = *(long *)(param_1 + 0x28);
    *(ECOTAUpdateSoftware **)(param_1 + 0x20) = param_1 + 0x30;
    *(undefined8 *)(param_1 + 0x28) = 0;
    param_1[0x30] = (ECOTAUpdateSoftware)0x0;
    plVar1[8] = *(long *)(param_1 + 0x40);
    *(undefined4 *)(plVar1 + 9) = uVar2;
    plVar1[10] = (long)(plVar1 + 0xc);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x50) == param_1 + 0x60) {
      lVar4 = *(long *)(param_1 + 0x68);
      plVar1[0xc] = *(long *)(param_1 + 0x60);
      plVar1[0xd] = lVar4;
    }
    else {
      plVar1[10] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x50);
      plVar1[0xc] = *(long *)(param_1 + 0x60);
    }
    plVar1[0xb] = *(long *)(param_1 + 0x58);
    *(ECOTAUpdateSoftware **)(param_1 + 0x50) = param_1 + 0x60;
    *(undefined8 *)(param_1 + 0x58) = 0;
    param_1[0x60] = (ECOTAUpdateSoftware)0x0;
    plVar1[0xe] = (long)(plVar1 + 0x10);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x70) == param_1 + 0x80) {
      lVar4 = *(long *)(param_1 + 0x88);
      plVar1[0x10] = *(long *)(param_1 + 0x80);
      plVar1[0x11] = lVar4;
    }
    else {
      plVar1[0xe] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x70);
      plVar1[0x10] = *(long *)(param_1 + 0x80);
    }
    plVar1[0xf] = *(long *)(param_1 + 0x78);
    *(ECOTAUpdateSoftware **)(param_1 + 0x70) = param_1 + 0x80;
    *(undefined8 *)(param_1 + 0x78) = 0;
    param_1[0x80] = (ECOTAUpdateSoftware)0x0;
    plVar1[0x12] = (long)(plVar1 + 0x14);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x90) == param_1 + 0xa0) {
      lVar4 = *(long *)(param_1 + 0xa8);
      plVar1[0x14] = *(long *)(param_1 + 0xa0);
      plVar1[0x15] = lVar4;
    }
    else {
      plVar1[0x12] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x90);
      plVar1[0x14] = *(long *)(param_1 + 0xa0);
    }
    plVar1[0x13] = *(long *)(param_1 + 0x98);
    *(ECOTAUpdateSoftware **)(param_1 + 0x90) = param_1 + 0xa0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    param_1[0xa0] = (ECOTAUpdateSoftware)0x0;
    plVar1[0x16] = (long)(plVar1 + 0x18);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0xb0) == param_1 + 0xc0) {
      lVar4 = *(long *)(param_1 + 200);
      plVar1[0x18] = *(long *)(param_1 + 0xc0);
      plVar1[0x19] = lVar4;
    }
    else {
      plVar1[0x16] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0xb0);
      plVar1[0x18] = *(long *)(param_1 + 0xc0);
    }
    plVar1[0x17] = *(long *)(param_1 + 0xb8);
    *(ECOTAUpdateSoftware **)(param_1 + 0xb0) = param_1 + 0xc0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    param_1[0xc0] = (ECOTAUpdateSoftware)0x0;
    plVar1[0x1a] = (long)(plVar1 + 0x1c);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0xd0) == param_1 + 0xe0) {
      lVar4 = *(long *)(param_1 + 0xe8);
      plVar1[0x1c] = *(long *)(param_1 + 0xe0);
      plVar1[0x1d] = lVar4;
    }
    else {
      plVar1[0x1a] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0xd0);
      plVar1[0x1c] = *(long *)(param_1 + 0xe0);
    }
    plVar1[0x1b] = *(long *)(param_1 + 0xd8);
    *(ECOTAUpdateSoftware **)(param_1 + 0xd0) = param_1 + 0xe0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    param_1[0xe0] = (ECOTAUpdateSoftware)0x0;
    *(ECOTAUpdateSoftware *)(plVar1 + 0x1e) = param_1[0xf0];
    plVar1[0x1f] = (long)(plVar1 + 0x21);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0xf8) == param_1 + 0x108) {
      lVar4 = *(long *)(param_1 + 0x110);
      plVar1[0x21] = *(long *)(param_1 + 0x108);
      plVar1[0x22] = lVar4;
    }
    else {
      plVar1[0x1f] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0xf8);
      plVar1[0x21] = *(long *)(param_1 + 0x108);
    }
    plVar1[0x20] = *(long *)(param_1 + 0x100);
    *(ECOTAUpdateSoftware **)(param_1 + 0xf8) = param_1 + 0x108;
    *(undefined8 *)(param_1 + 0x100) = 0;
    param_1[0x108] = (ECOTAUpdateSoftware)0x0;
    plVar1[0x23] = (long)(plVar1 + 0x25);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x118) == param_1 + 0x128) {
      lVar4 = *(long *)(param_1 + 0x130);
      plVar1[0x25] = *(long *)(param_1 + 0x128);
      plVar1[0x26] = lVar4;
    }
    else {
      plVar1[0x23] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x118);
      plVar1[0x25] = *(long *)(param_1 + 0x128);
    }
    plVar1[0x24] = *(long *)(param_1 + 0x120);
    *(ECOTAUpdateSoftware **)(param_1 + 0x118) = param_1 + 0x128;
    *(undefined8 *)(param_1 + 0x120) = 0;
    param_1[0x128] = (ECOTAUpdateSoftware)0x0;
    plVar1[0x27] = (long)(plVar1 + 0x29);
    if (*(ECOTAUpdateSoftware **)(param_1 + 0x138) == param_1 + 0x148) {
      lVar4 = *(long *)(param_1 + 0x150);
      plVar1[0x29] = *(long *)(param_1 + 0x148);
      plVar1[0x2a] = lVar4;
    }
    else {
      plVar1[0x27] = (long)*(ECOTAUpdateSoftware **)(param_1 + 0x138);
      plVar1[0x29] = *(long *)(param_1 + 0x148);
    }
    EVar3 = param_1[0x158];
    plVar1[0x28] = *(long *)(param_1 + 0x140);
    param_1[0x148] = (ECOTAUpdateSoftware)0x0;
    *(ECOTAUpdateSoftware **)(param_1 + 0x138) = param_1 + 0x148;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(ECOTAUpdateSoftware *)(plVar1 + 0x2b) = EVar3;
    lVar4 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar4 + 0x160;
  return;
}

