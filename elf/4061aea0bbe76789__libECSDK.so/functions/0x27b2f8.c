// 功能：xHttp：判断是否为 LicenseSiteAvaliable。
// rea decompile_all
// name: CarbitECSDK::xHttp::isLicenseSiteAvaliable
// address: 0x27b2f8
// body: available
// range: 0x27b2f8-0x27b427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::xHttp::isLicenseSiteAvaliable(char const*) */

undefined8 __thiscall CarbitECSDK::xHttp::isLicenseSiteAvaliable(xHttp *this,char *param_1)

{
  int iVar1;
  long lVar2;
  long local_8;
  
  lVar2 = FUN_00321ad8();
  if (lVar2 == 0) {
    ecLog(1,4,"ERROR","[xHttp]isLicenseSiteAvaliable:curl_easy_setopt eror");
    return 0;
  }
  FUN_00331300(lVar2,0x2712,param_1);
  FUN_00331300(lVar2,0x40,0);
  iVar1 = FUN_00321b20(lVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_00321ce0(lVar2,0x100012,&local_8);
    if ((iVar1 == 0) && (local_8 != 0)) {
      ecLog(1,1,"DEBUG","[xHttp]%s isLicenseSiteAvaliable: received Content-Type: %s",param_1);
      return 1;
    }
    ecLog(1,1,"DEBUG","[xHttp]%s isLicenseSiteAvaliable:curl_easy_getinfo =%d",param_1,iVar1);
  }
  else {
    ecLog(1,4,"ERROR","[xHttp]%s isLicenseSiteAvaliable:curl_easy_perform eror,res=%d",param_1,iVar1
         );
  }
  FUN_00321cc0(lVar2);
  return 0;
}

