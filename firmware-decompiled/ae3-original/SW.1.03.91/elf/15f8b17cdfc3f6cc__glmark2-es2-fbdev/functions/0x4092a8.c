// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_004092a8
// address: 0x4092a8
// body: available
// range: 0x4092a8-0x4094fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004092a8(long param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  int local_28;
  undefined1 auStack_20 [32];
  
  if ((*(int *)(param_1 + 0x88) != 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    return 1;
  }
  local_40 = 0x100000001;
  local_38 = 0x100000001;
  local_30 = 1;
  local_28 = 1;
  (**(code **)(**(long **)(param_1 + 0x78) + 0x48))(*(long **)(param_1 + 0x78),&local_40);
  *(undefined8 *)(param_1 + 0x88) = 0;
  FUN_00408d44(auStack_20,"GL_ARM_rgba8");
                    /* try { // try from 00409318 to 0040931b has its CatchHandler @ 004094fc */
  cVar1 = FUN_0040ce88(auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_00408d44(auStack_20,"GL_OES_rgb8_rgba8");
                    /* try { // try from 0040933c to 0040933f has its CatchHandler @ 00409510 */
  cVar2 = FUN_0040ce88(auStack_20);
  std::__cxx11::string::_M_dispose();
  if (cVar2 != '\0') {
    cVar1 = cVar2;
  }
  FUN_00408d44(auStack_20,"GL_OES_depth24");
                    /* try { // try from 00409368 to 0040936b has its CatchHandler @ 00409524 */
  cVar3 = FUN_0040ce88(auStack_20);
  std::__cxx11::string::_M_dispose();
  FUN_00408d44(auStack_20,"GL_OES_depth32");
                    /* try { // try from 0040938c to 0040938f has its CatchHandler @ 00409538 */
  cVar4 = FUN_0040ce88(auStack_20);
  std::__cxx11::string::_M_dispose();
  if (local_28 == 0x20) {
    if (cVar1 == '\0') {
LAB_00409470:
      uVar5 = 0x8056;
    }
    else {
      uVar5 = 0x8058;
    }
LAB_004093b0:
    *(undefined4 *)(param_1 + 0x88) = uVar5;
  }
  else {
    if (local_28 == 0x18) {
      if (cVar2 == '\0') {
LAB_004094c8:
        uVar5 = 0x8d62;
      }
      else {
        uVar5 = 0x8051;
      }
      goto LAB_004093b0;
    }
    if (local_28 == 0x10) {
      if ((int)local_40 == 4) {
        if (((local_40._4_4_ == 4) && ((int)local_38 == 4)) && (local_38._4_4_ == 4))
        goto LAB_00409470;
      }
      else if ((int)local_40 == 5) {
        if (local_40._4_4_ == 5) {
          if (((int)local_38 == 5) && (local_38._4_4_ == 1)) {
            uVar5 = 0x8057;
            goto LAB_004093b0;
          }
        }
        else if (((local_40._4_4_ == 6) && ((int)local_38 == 5)) && (local_38._4_4_ == 0))
        goto LAB_004094c8;
      }
    }
  }
  if ((int)local_30 == 0x20) {
    if (cVar4 == '\0') {
LAB_004094d8:
      if (cVar3 == '\0') goto LAB_004093cc;
      uVar5 = 0x81a6;
    }
    else {
      uVar5 = 0x81a7;
    }
  }
  else {
    if (0x17 < (int)local_30) goto LAB_004094d8;
    if ((int)local_30 != 0x10) goto LAB_004093cc;
    uVar5 = 0x81a5;
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar5;
LAB_004093cc:
  uVar6 = FUN_004091c0(param_1,*(undefined4 *)(param_1 + 0x88));
  uVar7 = FUN_004091c0(param_1,*(undefined4 *)(param_1 + 0x8c));
  FUN_00441140("Selected Renderbuffer ColorFormat: %s DepthFormat: %s\n",uVar6,uVar7);
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if (*(int *)(param_1 + 0x8c) != 0) {
      uVar5 = 1;
    }
  }
  return uVar5;
}

