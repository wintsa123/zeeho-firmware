// 功能：NetworkOTA：处理 Listener 事件。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::onListener
// address: 0x25cc70
// body: available
// range: 0x25cc70-0x25cdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::onListener(void*, unsigned long, unsigned long, void*) */

size_t CarbitECSDK::NetworkOTA::onListener(void *param_1,ulong param_2,ulong param_3,void *param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t __size;
  float fVar7;
  
  __size = 0;
  if (param_4 != (void *)0x0) {
    __size = param_2 * param_3;
    if (*(FILE **)param_4 != (FILE *)0x0) {
      fwrite(param_1,__size,1,*(FILE **)param_4);
    }
    if (*(long *)((long)param_4 + 8) == 0) {
      return __size;
    }
    lVar5 = Util::getTimestamp();
    lVar1 = __size + *(long *)((long)param_4 + 0x28);
    uVar2 = __size + *(long *)((long)param_4 + 0x20);
    *(ulong *)((long)param_4 + 0x20) = uVar2;
    *(long *)((long)param_4 + 0x28) = lVar1;
    if (999 < (ulong)(lVar5 - *(long *)((long)param_4 + 0x18))) {
      lVar3 = *(long *)((long)param_4 + 8);
      lVar4 = *(long *)((long)param_4 + 0x10);
      uVar6 = *(long *)(lVar3 + 0x180) - lVar1;
      *(ulong *)(lVar3 + 0x180) = uVar6;
      *(undefined4 *)(lVar3 + 0x10) = 1;
      fVar7 = ((float)uVar2 / (float)(ulong)(lVar5 - lVar4)) * 1000.0;
      *(float *)(lVar3 + 0x170) = (float)uVar2 / (float)*(ulong *)(lVar3 + 0x58);
      *(int *)(lVar3 + 0x174) = (int)((float)(*(ulong *)(lVar3 + 0x58) - uVar2) / fVar7);
      *(int *)(lVar3 + 0x178) = (int)((float)uVar6 / fVar7);
      *(long *)((long)param_4 + 0x18) = lVar5;
      *(undefined8 *)((long)param_4 + 0x28) = 0;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                 Singleton<CarbitECSDK::OTAManager>::createInstance);
      OTAManager::notifyDownloading
                (Singleton<CarbitECSDK::OTAManager>::sInstance,*(OTAResult **)((long)param_4 + 8));
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
                 Singleton<CarbitECSDK::NetworkOTA>::createInstance);
      continueTimeout((int)Singleton<CarbitECSDK::NetworkOTA>::sInstance);
      return __size;
    }
  }
  return __size;
}

