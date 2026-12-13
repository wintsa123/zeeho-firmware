// 功能：NetworkLicense：检查 SNThread。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::checkSNThread
// address: 0x25a778
// body: available
// range: 0x25a778-0x25acb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::checkSNThread(void*) */

void CarbitECSDK::NetworkLicense::checkSNThread(void *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  Value *pVVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  ulong *local_a10;
  size_t local_a08;
  ulong local_a00 [2];
  char *local_9f0;
  char acStack_9e0 [16];
  Value aVStack_9d0 [40];
  ulong *local_9a8;
  size_t local_9a0;
  ulong local_998 [3];
  undefined1 *local_980;
  ulong local_978;
  undefined1 local_970 [16];
  undefined1 *local_960;
  undefined8 uStack_958;
  undefined1 local_950 [80];
  char acStack_900 [256];
  char acStack_800 [1024];
  char acStack_400 [1024];
  
  if (param_1 == (void *)0x0) {
    ecLog(1,4,"ERROR","NetworkLicense]:checkSNThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:checkSNThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined8 *)((long)param_1 + 0x48),
        *(undefined4 *)((long)param_1 + 4));
  Json::Value::Value(aVStack_9d0,0);
  local_a00[0] = local_a00[0] & 0xffffffffffffff00;
  local_a10 = local_a00;
  local_a08 = 0;
  memset(acStack_900,0,0x100);
  memset(acStack_800,0,0x400);
  memset(acStack_400,0,0x400);
  if (*(int *)((long)param_1 + 200) == 3) {
    snprintf(acStack_900,0x100,"%s.%s",*(char **)((long)param_1 + 0x48),
             *(char **)((long)param_1 + 0x28));
    sVar7 = strlen(acStack_900);
                    /* try { // try from 0025ab00 to 0025ab03 has its CatchHandler @ 0025ad2c */
    encodeURL(acStack_900,(int)sVar7);
    sprintf(acStack_800,"cmd=onlinecheck&hardware_id=%s",acStack_900);
  }
  else {
    sprintf(acStack_800,"cmd=onlinecheck&sn=%s&client_set=%s",*(char **)((long)param_1 + 8),
            *(char **)((long)param_1 + 0xa8));
  }
                    /* try { // try from 0025a85c to 0025a883 has its CatchHandler @ 0025ad2c */
  cVar4 = decodeHttpRequest(*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,acStack_800,
                            acStack_400,0x400);
  if (cVar4 == '\0') {
    iVar9 = -100;
    bVar3 = false;
    goto LAB_0025a8d8;
  }
  ecLog(1,1,"DEBUG","[NetworkLicense]:checkSNThread decodeHttpRequest response =%s ",acStack_400);
  local_970[0] = 0;
  local_980 = local_970;
  local_960 = local_950;
  local_978 = 0;
  uStack_958 = 0;
  local_950[0] = 0;
                    /* try { // try from 0025a8a4 to 0025a8b3 has its CatchHandler @ 0025ad34 */
  ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_980);
  ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,(char *)0x0);
                    /* try { // try from 0025a8bc to 0025a8bf has its CatchHandler @ 0025ad64 */
  cVar4 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,acStack_400);
                    /* try { // try from 0025ab5c to 0025ac03 has its CatchHandler @ 0025ad64 */
  if (((cVar4 == '\0') ||
      (cVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,&DAT_003fc6b0), cVar4 == '\0'))
     || (cVar4 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_980), cVar4 == '\0')) {
    iVar9 = -100;
    bVar3 = false;
  }
  else {
    cVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"state");
    iVar5 = (int)(CMarkup *)&local_980;
    bVar3 = false;
    if (cVar4 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar5);
      lVar8 = strtol(local_9f0,(char **)0x0,10);
      bVar3 = (int)lVar8 == 1;
      if (local_9f0 != acStack_9e0) {
        operator_delete(local_9f0);
      }
    }
    cVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"setInfo");
    iVar9 = 0;
    if (cVar4 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar5);
      uVar2 = local_a00[0];
      puVar1 = local_a10;
      if (local_9a8 == local_998) {
        sVar7 = local_9a0;
        if (local_9a0 != 0) {
          if (local_9a0 == 1) {
            *(undefined1 *)local_a10 = (undefined1)local_998[0];
            sVar7 = local_9a0;
          }
          else {
            memcpy(local_a10,local_9a8,local_9a0);
            sVar7 = local_9a0;
          }
        }
        *(undefined1 *)((long)local_a10 + sVar7) = 0;
        local_a08 = sVar7;
      }
      else {
        if (local_a10 != local_a00) {
          local_a10 = local_9a8;
          local_a08 = local_9a0;
          local_a00[0] = local_998[0];
          if (puVar1 != (ulong *)0x0) {
            local_9a8 = puVar1;
            local_998[0] = uVar2;
            goto LAB_0025ac44;
          }
        }
        local_a00[0] = local_998[0];
        local_a08 = local_9a0;
        local_a10 = local_9a8;
        local_9a8 = local_998;
      }
LAB_0025ac44:
      local_9a0 = 0;
      *(undefined1 *)local_9a8 = 0;
      if (local_9a8 != local_998) {
        operator_delete(local_9a8);
      }
      iVar9 = 0;
    }
  }
  ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_980);
LAB_0025a8d8:
                    /* try { // try from 0025a8e4 to 0025a8fb has its CatchHandler @ 0025ad2c */
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9d0,"isOk");
  Json::Value::Value((Value *)&local_9a8,bVar3);
                    /* try { // try from 0025a904 to 0025a92b has its CatchHandler @ 0025acb8 */
  Json::Value::operator=(pVVar6,(Value *)&local_9a8);
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9d0,"errCode");
  Json::Value::Value((Value *)&local_980,iVar9);
                    /* try { // try from 0025a934 to 0025a937 has its CatchHandler @ 0025ace8 */
  Json::Value::operator=(pVVar6,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
  Json::Value::~Value((Value *)&local_9a8);
                    /* try { // try from 0025a954 to 0025a967 has its CatchHandler @ 0025ad2c */
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9d0,"isLocalNetWork");
  Json::Value::Value((Value *)&local_980,true);
                    /* try { // try from 0025a970 to 0025a973 has its CatchHandler @ 0025acf8 */
  Json::Value::operator=(pVVar6,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025a988 to 0025a99b has its CatchHandler @ 0025ad2c */
  pVVar6 = (Value *)Json::Value::operator[](aVStack_9d0,"client_set");
  Json::Value::Value((Value *)&local_980,(string *)&local_a10);
                    /* try { // try from 0025a9a4 to 0025a9a7 has its CatchHandler @ 0025ad08 */
  Json::Value::operator=(pVVar6,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025a9b8 to 0025a9bb has its CatchHandler @ 0025ad2c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_9d0);
                    /* try { // try from 0025a9d4 to 0025aa03 has its CatchHandler @ 0025ad0c */
  postLicenseResult(param_1,*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,0xe,local_980,
                    local_978 & 0xffffffff);
  ecLog(1,2,&DAT_003e7610,
        "[NetworkLicense]:checkSNThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
        ,*(undefined4 *)param_1,*(undefined4 *)((long)param_1 + 4),
        *(undefined8 *)((long)param_1 + 0x48),bVar3,iVar9);
  if (*(void **)((long)param_1 + 0xa8) != (void *)((long)param_1 + 0xb8)) {
    operator_delete(*(void **)((long)param_1 + 0xa8));
  }
  if (*(void **)((long)param_1 + 0x88) != (void *)((long)param_1 + 0x98)) {
    operator_delete(*(void **)((long)param_1 + 0x88));
  }
  if (*(void **)((long)param_1 + 0x68) != (void *)((long)param_1 + 0x78)) {
    operator_delete(*(void **)((long)param_1 + 0x68));
  }
  if (*(void **)((long)param_1 + 0x48) != (void *)((long)param_1 + 0x58)) {
    operator_delete(*(void **)((long)param_1 + 0x48));
  }
  if (*(void **)((long)param_1 + 0x28) != (void *)((long)param_1 + 0x38)) {
    operator_delete(*(void **)((long)param_1 + 0x28));
  }
  if (*(void **)((long)param_1 + 8) != (void *)((long)param_1 + 0x18)) {
    operator_delete(*(void **)((long)param_1 + 8));
  }
  operator_delete(param_1);
  if (local_980 != local_970) {
    operator_delete(local_980);
  }
  if (local_a10 != local_a00) {
    operator_delete(local_a10);
  }
  Json::Value::~Value(aVStack_9d0);
  return;
}

