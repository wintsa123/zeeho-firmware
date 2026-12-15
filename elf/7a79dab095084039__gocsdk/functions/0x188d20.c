// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00188d20
// address: 0x188d20
// body: available
// range: 0x188d20-0x189003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00188d20(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 local_1c8;
  int local_1c4;
  long local_1c0 [44];
  long local_60;
  allocator aaStack_58 [8];
  long local_50;
  allocator aaStack_48 [8];
  long local_40;
  allocator aaStack_38 [8];
  long local_30;
  allocator aaStack_28 [40];
  
  plVar6 = (long *)(**(code **)(*param_1 + 0xf0))();
  cVar4 = (**(code **)(*plVar6 + 8))();
  if (cVar4 != '\0') {
    if (*(int *)((long)param_1 + 0x154) == -1) {
      plVar6 = (long *)(**(code **)(*param_1 + 0xf0))(param_1);
      cVar4 = (**(code **)(*plVar6 + 0x40))();
    }
    else {
      cVar4 = '\0';
    }
    if (cVar4 != '\0') {
      *(undefined4 *)((long)param_1 + 0x154) = 0;
    }
    if ((int)param_1[0x28] == -1) {
      plVar6 = (long *)(**(code **)(*param_1 + 0xf0))(param_1);
      cVar4 = (**(code **)(*plVar6 + 0x40))();
    }
    else {
      cVar4 = '\0';
    }
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    iVar1 = *(int *)((long)param_1 + 0x1a4) - *(int *)((long)param_1 + 0x14c);
    if ((0x3c < iVar1) && (*(int *)((long)param_1 + 0x14c) != 0)) {
      std::string::string((string *)&local_60,"WebRTC.Audio.PlatformReportedStreamDelayJump",
                          aaStack_58);
      uVar7 = FUN_001e4fa8((string *)&local_60,0x3c,1000,100);
      std::string::_Rep::_M_dispose((allocator *)(local_60 + -0x18));
      std::string::string((string *)&local_50,"WebRTC.Audio.PlatformReportedStreamDelayJump",
                          aaStack_48);
      FUN_001e4fb8(uVar7,(string *)&local_50,iVar1);
      std::string::_Rep::_M_dispose((allocator *)(local_50 + -0x18));
      if (*(int *)((long)param_1 + 0x154) == -1) {
        *(undefined4 *)((long)param_1 + 0x154) = 0;
      }
      *(int *)((long)param_1 + 0x154) = *(int *)((long)param_1 + 0x154) + 1;
    }
    *(undefined4 *)((long)param_1 + 0x14c) = *(undefined4 *)((long)param_1 + 0x1a4);
    lVar3 = param_1[0x34];
    local_1c4 = (int)lVar3 % 1000;
    local_1c8 = 0;
    if (local_1c4 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_001e6bc4(&local_1c4,&local_1c8,"a % b == static_cast<T>(0)");
    }
    if (lVar8 != 0) {
      param_1 = local_1c0;
      FUN_001e61f8(param_1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/checks.h"
                   ,0xdf,lVar8);
      FUN_001e6180(param_1);
    }
    iVar2 = (int)lVar3 / 1000;
    plVar6 = (long *)(**(code **)(*param_1 + 0xf0))(param_1);
    (**(code **)(*plVar6 + 0x80))();
    iVar5 = FUN_001be770();
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar5 / iVar2;
    }
    iVar2 = iVar1 - (int)param_1[0x2a];
    if ((0x3c < iVar2) && ((int)param_1[0x2a] != 0)) {
      std::string::string((string *)&local_40,"WebRTC.Audio.AecSystemDelayJump",aaStack_38);
      uVar7 = FUN_001e4fa8((string *)&local_40,0x3c,1000,100);
      std::string::_Rep::_M_dispose((allocator *)(local_40 + -0x18));
      std::string::string((string *)&local_30,"WebRTC.Audio.AecSystemDelayJump",aaStack_28);
      FUN_001e4fb8(uVar7,(string *)&local_30,iVar2);
      std::string::_Rep::_M_dispose((allocator *)(local_30 + -0x18));
      if ((int)param_1[0x28] == -1) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      *(int *)(param_1 + 0x28) = (int)param_1[0x28] + 1;
    }
    *(int *)(param_1 + 0x2a) = iVar1;
  }
  return;
}

