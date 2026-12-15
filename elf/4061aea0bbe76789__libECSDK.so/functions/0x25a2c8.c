// 功能：功能未能确认；可见对 strlen、LicenseManager::getEncryptedBase64String 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::decodeHttpRequest
// address: 0x25a2c8
// body: available
// range: 0x25a2c8-0x25a413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::decodeHttpRequest(CarbitECSDK::ECCarAuthQueryType,
   std::__cxx11::string const&, char const*, char*, int) */

undefined1
CarbitECSDK::NetworkLicense::decodeHttpRequest
          (undefined4 param_1,undefined8 *param_2,char *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  ulong __n;
  int local_844;
  xHttp axStack_840 [64];
  char acStack_800 [2048];
  
  local_844 = 0x800;
  memset(acStack_800,0,0x800);
  iVar2 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",(char *)*param_2,(ulong *)0x0,10);
  sVar3 = strlen(param_3);
  iVar2 = LicenseManager::getEncryptedBase64String
                    (iVar2,param_1,param_3,sVar3 & 0xffffffff,acStack_800,&local_844);
  if (iVar2 == 0) {
    __n = (ulong)((local_844 + 10) * 2);
    __s = operator_new__(__n);
    memset(__s,0,__n);
    encodeURL(acStack_800,local_844);
    xHttp::xHttp(axStack_840);
    sprintf(__s,"q=%s",acStack_800);
                    /* try { // try from 0025a3e0 to 0025a3e3 has its CatchHandler @ 0025a414 */
    uVar1 = xHttp::licenseSiteHttpPost((char *)axStack_840,__s,param_4);
    operator_delete__(__s);
    xHttp::~xHttp(axStack_840);
    return uVar1;
  }
  return 0;
}

