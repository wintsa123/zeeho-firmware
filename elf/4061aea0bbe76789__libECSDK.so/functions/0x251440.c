// 功能：LicenseManager：写入 ClientSet。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::writeClientSet
// address: 0x251440
// body: available
// range: 0x251440-0x251763 inclusive
// range: 0x2517bc-0x2517d3 inclusive
// range: 0x25181c-0x251827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x251760 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2517d0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x251824 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00251678) */
/* WARNING: Removing unreachable block (ram,0x00251684) */
/* WARNING: Removing unreachable block (ram,0x002517bc) */
/* CarbitECSDK::LicenseManager::writeClientSet(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, unsigned int) */

char CarbitECSDK::LicenseManager::writeClientSet
               (string *param_1,string *param_2,string *param_3,uint param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  byte *local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  size_t local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  size_t local_18;
  undefined1 local_10 [16];
  
  ecLog(1,1,"DEBUG","[LicenseManager]writeClientSet");
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if (*(long *)(param_3 + 8) == 0) {
    cVar3 = '\0';
    goto LAB_00251654;
  }
  local_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 002514cc to 002514cf has its CatchHandler @ 002517ac */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%u",(string *)&local_20,(ulong)param_4);
  if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00251824 to 00251827 has its CatchHandler @ 002517f4 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 002514f0 to 002514f3 has its CatchHandler @ 002517f4 */
  puVar5 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_20,":",1);
  local_60 = (byte *)&local_50;
  if ((byte *)*puVar5 == (byte *)(puVar5 + 2)) {
    local_50 = puVar5[2];
    uStack_48 = puVar5[3];
  }
  else {
    local_50 = puVar5[2];
    local_60 = (byte *)*puVar5;
  }
  local_58 = puVar5[1];
  *puVar5 = puVar5 + 2;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  local_40 = local_30;
  local_38 = 0;
  local_30[0] = 0;
                    /* try { // try from 00251564 to 002516ab has its CatchHandler @ 00251764 */
  MD5(*(uchar **)param_3,*(size_t *)(param_3 + 8),(uchar *)&local_70);
  lVar7 = 0;
  do {
    local_20 = (undefined1 *)((ulong)local_20 & 0xffffffffff000000);
    sprintf((char *)&local_20,"%02x",(ulong)*(byte *)((long)&local_70 + lVar7));
    sVar6 = strlen((char *)&local_20);
    if (0x7fffffffffffffffU - local_58 < sVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00251760 to 00251763 has its CatchHandler @ 00251764 */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_60,(char *)&local_20,sVar6);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x10);
  pbVar1 = local_60 + local_58;
  for (pbVar8 = local_60; pbVar1 != pbVar8; pbVar8 = pbVar8 + 1) {
    iVar4 = toupper((uint)*pbVar8);
    *pbVar8 = (byte)iVar4;
  }
  std::__cxx11::string::_M_append((string *)&local_60,*(char **)param_3,*(ulong *)(param_3 + 8));
  iVar4 = aesEncryptedBase64String(param_2,(string *)&local_60,(string *)&local_40);
  cVar3 = '\0';
  if (iVar4 == 0) {
    cVar3 = haveLicense(param_1);
    if (cVar3 != '\0') {
      local_20 = local_10;
      local_10[0] = 0;
      local_18 = 0;
                    /* try { // try from 002516c8 to 002516cb has its CatchHandler @ 002517d4 */
      getLicenseContent(param_1,(string *)&local_20);
      puVar2 = local_20;
      if ((local_18 == local_38) &&
         ((local_18 == 0 || (iVar4 = memcmp(local_20,local_40,local_18), iVar4 == 0)))) {
                    /* try { // try from 0025173c to 0025173f has its CatchHandler @ 002517d4 */
        ecLog(1,2,&DAT_003e7610,"[LicenseManager]writeClientSet file is exsit");
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        goto LAB_00251610;
      }
      if (puVar2 != local_10) {
        operator_delete(puVar2);
      }
    }
                    /* try { // try from 002516f8 to 002516fb has its CatchHandler @ 00251764 */
    cVar3 = writeLicense(param_1,(string *)&local_40);
  }
LAB_00251610:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != (byte *)&local_50) {
    operator_delete(local_60);
  }
LAB_00251654:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return cVar3;
}

