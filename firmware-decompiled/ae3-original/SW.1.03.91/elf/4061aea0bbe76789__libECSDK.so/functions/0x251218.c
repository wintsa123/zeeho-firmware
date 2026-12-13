// 功能：功能未能确认；可见对 base64Decode、decryptData 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::decryptBase64String
// address: 0x251218
// body: available
// range: 0x251218-0x2513b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::decryptBase64String(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptBase64String
          (LicenseManager *this,string *param_1,string *param_2)

{
  int iVar1;
  string *__dest;
  undefined8 uVar2;
  int local_2028;
  int local_2024;
  string *local_2020;
  size_t local_2018;
  undefined8 local_2010 [2];
  undefined1 auStack_2000 [4096];
  undefined1 auStack_1000 [4096];
  
  *(undefined8 *)(param_2 + 8) = 0;
  local_2028 = 0;
  local_2024 = 0;
  **(undefined1 **)param_2 = 0;
  iVar1 = base64Decode(*(void **)param_1,*(int *)(param_1 + 8),auStack_2000,&local_2028);
  if ((iVar1 == 0) && (local_2028 != 0)) {
    iVar1 = decryptData(this,auStack_2000,local_2028,auStack_1000,&local_2024);
    if (iVar1 == 0) {
      local_2020 = (string *)local_2010;
      FUN_0024f5c8(&local_2020,auStack_1000,auStack_1000 + local_2024);
      __dest = *(string **)param_2;
      if (local_2020 == (string *)local_2010) {
        if (local_2018 != 0) {
          if (local_2018 == 1) {
            *__dest = local_2010[0]._0_1_;
            __dest = *(string **)param_2;
          }
          else {
            memcpy(__dest,local_2020,local_2018);
            __dest = *(string **)param_2;
          }
        }
        *(size_t *)(param_2 + 8) = local_2018;
        __dest[local_2018] = (string)0x0;
      }
      else {
        if (__dest == param_2 + 0x10) {
          *(string **)param_2 = local_2020;
          *(size_t *)(param_2 + 8) = local_2018;
          *(undefined8 *)(param_2 + 0x10) = local_2010[0];
        }
        else {
          uVar2 = *(undefined8 *)(param_2 + 0x10);
          *(string **)param_2 = local_2020;
          *(size_t *)(param_2 + 8) = local_2018;
          *(undefined8 *)(param_2 + 0x10) = local_2010[0];
          if (__dest != (string *)0x0) {
            local_2020 = __dest;
            local_2010[0] = uVar2;
            goto LAB_002512f0;
          }
        }
        local_2020 = (string *)local_2010;
      }
LAB_002512f0:
      local_2018 = 0;
      *local_2020 = (string)0x0;
      if (local_2020 == (string *)local_2010) {
        return 0;
      }
      operator_delete(local_2020);
      return 0;
    }
  }
  return 0xfffffffd;
}

