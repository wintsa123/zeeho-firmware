// 功能：OTAManager：检查 Config。
// rea decompile_all
// name: CarbitECSDK::OTAManager::checkConfig
// address: 0x2610c8
// body: available
// range: 0x2610c8-0x2613ef inclusive
// range: 0x261414-0x26141f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2613ec to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26141c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::checkConfig(char const*, char const*) */

undefined8 __thiscall
CarbitECSDK::OTAManager::checkConfig(OTAManager *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined8 *puVar3;
  OTAManager *__dest;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 *local_140;
  long local_138;
  undefined1 auStack_130 [16];
  OTAManager *local_120;
  size_t local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  stat sStack_100;
  uint local_70;
  
  if (((param_1 == (char *)0x0 || param_2 == (char *)0x0) || (*param_1 == '\0')) ||
     (*param_2 == '\0')) {
    ecLog(1,4,"ERROR","[OTAManager]checkConfig: otaConfigPath or otaPackagePath is invalid");
    return 0xfffffffe;
  }
  iVar1 = __xstat(0,param_1,&sStack_100);
  if ((iVar1 == 0) && (iVar1 = __xstat(0,param_2,(stat *)(sStack_100.__unused + 1)), iVar1 == 0)) {
    if ((((uint)sStack_100.st_nlink >> 0xe & 1) != 0) && ((local_70 >> 0xe & 1) != 0)) {
      if ((((uint)sStack_100.st_nlink >> 7 & 1) == 0) || ((local_70 >> 7 & 1) == 0)) {
        ecLog(1,4,"ERROR",
              "[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s doesn\'t have write permission"
              ,param_1,param_2);
      }
      sVar2 = strlen(param_1);
      std::__cxx11::string::_M_replace((string *)this,0,*(ulong *)(this + 8),param_1,sVar2);
      sVar2 = strlen(param_2);
      std::__cxx11::string::_M_replace
                ((string *)(this + 0x20),0,*(ulong *)(this + 0x28),param_2,sVar2);
      local_140 = auStack_130;
      FUN_0025f3f8((string *)&local_140,*(long *)(this + 0x20),
                   *(long *)(this + 0x20) + *(long *)(this + 0x28));
      if (local_138 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026141c to 0026141f has its CatchHandler @ 00261420 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 002611b8 to 002611bb has its CatchHandler @ 00261420 */
      std::__cxx11::string::_M_append((string *)&local_140,"/",1);
      if (0x7fffffffffffffffU - local_138 < 0xe) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002613ec to 002613ef has its CatchHandler @ 002613f0 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 002611e0 to 002611e3 has its CatchHandler @ 002613f0 */
      puVar3 = (undefined8 *)
               std::__cxx11::string::_M_append((string *)&local_140,"carbit_ota_tmp",0xe);
      local_120 = (OTAManager *)&local_110;
      if ((OTAManager *)*puVar3 == (OTAManager *)(puVar3 + 2)) {
        local_110 = puVar3[2];
        uStack_108 = puVar3[3];
      }
      else {
        local_110 = puVar3[2];
        local_120 = (OTAManager *)*puVar3;
      }
      local_118 = puVar3[1];
      *puVar3 = (OTAManager *)(puVar3 + 2);
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      __dest = *(OTAManager **)(this + 0x40);
      if (local_120 == (OTAManager *)&local_110) {
        if (local_118 != 0) {
          if (local_118 == 1) {
            *__dest = local_110._0_1_;
            __dest = *(OTAManager **)(this + 0x40);
          }
          else {
            memcpy(__dest,local_120,local_118);
            __dest = *(OTAManager **)(this + 0x40);
          }
        }
        *(size_t *)(this + 0x48) = local_118;
        __dest[local_118] = (OTAManager)0x0;
      }
      else {
        if (__dest == this + 0x50) {
          *(OTAManager **)(this + 0x40) = local_120;
          *(size_t *)(this + 0x48) = local_118;
          *(undefined8 *)(this + 0x50) = local_110;
        }
        else {
          uVar4 = *(undefined8 *)(this + 0x50);
          *(OTAManager **)(this + 0x40) = local_120;
          *(size_t *)(this + 0x48) = local_118;
          *(undefined8 *)(this + 0x50) = local_110;
          if (__dest != (OTAManager *)0x0) {
            local_120 = __dest;
            local_110 = uVar4;
            goto LAB_0026125c;
          }
        }
        local_120 = (OTAManager *)&local_110;
      }
LAB_0026125c:
      local_118 = 0;
      *local_120 = (OTAManager)0x0;
      if (local_120 != (OTAManager *)&local_110) {
        operator_delete(local_120);
      }
      if (local_140 != auStack_130) {
        operator_delete(local_140);
      }
      uVar4 = createDir(this,*(char **)(this + 0x40));
      if ((int)uVar4 == 0) {
        return uVar4;
      }
      ecLog(1,4,"ERROR","[OTAManager]openOTAUpdateService: failed to create dir of %s",
            *(undefined8 *)(this + 0x40));
      return 0xfffffffd;
    }
    pcVar5 = "[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s is not a directory";
  }
  else {
    pcVar5 = "[OTAManager]checkOTAUpdate: configPath=%s or packagePath=%s doesn\'t existed";
  }
  ecLog(1,4,"ERROR",pcVar5,param_1,param_2);
  return 0xfffffffe;
}

