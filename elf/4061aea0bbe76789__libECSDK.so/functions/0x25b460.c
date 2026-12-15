// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::downloadThread
// address: 0x25b460
// body: available
// range: 0x25b460-0x25ba23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::downloadThread(void*) */

void CarbitECSDK::NetworkLicense::downloadThread(void *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  Value *pVVar8;
  long lVar9;
  ulong *local_a10;
  size_t local_a08;
  ulong local_a00 [2];
  ulong *local_9f0;
  size_t local_9e8;
  ulong local_9e0 [2];
  Value aVStack_9d0 [40];
  char *local_9a8 [2];
  char acStack_998 [24];
  undefined1 *local_980;
  ulong local_978;
  undefined1 local_970 [16];
  undefined1 *local_960;
  undefined8 uStack_958;
  undefined1 local_950 [16];
  int local_940;
  char acStack_900 [256];
  char acStack_800 [1024];
  char acStack_400 [1024];
  
  if (param_1 == (void *)0x0) {
    ecLog(1,4,"ERROR","NetworkLicense]:downloadThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:downloadThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined8 *)((long)param_1 + 0x48),
        *(undefined4 *)((long)param_1 + 4));
  Json::Value::Value(aVStack_9d0,0);
  local_a00[0] = local_a00[0] & 0xffffffffffffff00;
  local_a10 = local_a00;
  local_a08 = 0;
  memset(acStack_800,0,0x400);
  memset(acStack_900,0,0x100);
  memset(acStack_400,0,0x400);
  sprintf(acStack_900,"%s.%s",*(char **)((long)param_1 + 0x48),*(char **)((long)param_1 + 0x28));
  sVar7 = strlen(acStack_900);
                    /* try { // try from 0025b534 to 0025b5a7 has its CatchHandler @ 0025ba78 */
  encodeURL(acStack_900,(int)sVar7);
  sprintf(acStack_800,"cmd=downloadcert&sn=%s&hardware_id=%s&password=%s&version=%s&client_set=%s",
          *(char **)((long)param_1 + 8),acStack_900,*(char **)((long)param_1 + 0x68),
          *(char **)((long)param_1 + 0x88),*(char **)((long)param_1 + 0xa8));
  cVar3 = decodeHttpRequest(*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,acStack_800,
                            acStack_400,0x400);
  if (cVar3 == '\0') {
    iVar6 = -100;
    cVar3 = false;
    goto LAB_0025b584;
  }
                    /* try { // try from 0025b79c to 0025b79f has its CatchHandler @ 0025ba78 */
  ecLog(1,1,"DEBUG","[NetworkLicense]:downloadThread decodeHttpRequest response =%s ",acStack_400);
  local_970[0] = 0;
  local_980 = local_970;
  local_960 = local_950;
  local_978 = 0;
  uStack_958 = 0;
  local_950[0] = 0;
                    /* try { // try from 0025b7c0 to 0025b7cf has its CatchHandler @ 0025bad4 */
  ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_980);
  ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,(char *)0x0);
                    /* try { // try from 0025b7d8 to 0025b7db has its CatchHandler @ 0025bb04 */
  cVar3 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,acStack_400);
                    /* try { // try from 0025b834 to 0025b9d3 has its CatchHandler @ 0025bb04 */
  if (((cVar3 == '\0') ||
      (cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,&DAT_003fc6b0), cVar3 == '\0'))
     || (cVar3 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_980), cVar3 == '\0')) {
    iVar6 = -100;
    cVar3 = '\0';
  }
  else {
    cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"setInfo");
    iVar5 = (int)(CMarkup *)&local_980;
    if (cVar3 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar5);
      uVar2 = local_a00[0];
      puVar1 = local_a10;
      if (local_9f0 == local_9e0) {
        if (local_9e8 != 0) {
          if (local_9e8 == 1) {
            *(undefined1 *)local_a10 = (undefined1)local_9e0[0];
          }
          else {
            memcpy(local_a10,local_9f0,local_9e8);
          }
        }
        *(undefined1 *)((long)local_a10 + local_9e8) = 0;
        local_a08 = local_9e8;
      }
      else {
        if (local_a10 != local_a00) {
          local_a10 = local_9f0;
          local_a08 = local_9e8;
          local_a00[0] = local_9e0[0];
          if (puVar1 != (ulong *)0x0) {
            local_9f0 = puVar1;
            local_9e0[0] = uVar2;
            goto LAB_0025b8bc;
          }
        }
        local_a00[0] = local_9e0[0];
        local_a08 = local_9e8;
        local_a10 = local_9f0;
        local_9f0 = local_9e0;
      }
LAB_0025b8bc:
      local_9e8 = 0;
      *(undefined1 *)local_9f0 = 0;
      if (local_9f0 != local_9e0) {
        operator_delete(local_9f0);
      }
    }
    ECSDK_MARKUP::CMarkup::x_SetPos((CMarkup *)&local_980,local_940,0,0);
    cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"state");
    iVar6 = 0;
    if (cVar3 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar5);
      lVar9 = strtol(local_9a8[0],(char **)0x0,10);
      iVar6 = (int)lVar9;
      if (local_9a8[0] != acStack_998) {
        operator_delete(local_9a8[0]);
      }
      if (iVar6 == 1) {
        cVar4 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"data");
        if (cVar4 != '\0') {
          pVVar8 = (Value *)Json::Value::operator[](aVStack_9d0,"license");
          ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar5);
                    /* try { // try from 0025b9dc to 0025b9df has its CatchHandler @ 0025ba70 */
          Json::Value::Value((Value *)local_9a8,(char *)local_9f0);
                    /* try { // try from 0025b9e8 to 0025b9eb has its CatchHandler @ 0025ba24 */
          Json::Value::operator=(pVVar8,(Value *)local_9a8);
          Json::Value::~Value((Value *)local_9a8);
          if (local_9f0 != local_9e0) {
            operator_delete(local_9f0);
          }
          cVar3 = cVar4;
        }
      }
      else {
        cVar3 = '\0';
      }
    }
  }
  ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_980);
LAB_0025b584:
  pVVar8 = (Value *)Json::Value::operator[](aVStack_9d0,"isOk");
  Json::Value::Value((Value *)local_9a8,(bool)cVar3);
                    /* try { // try from 0025b5b0 to 0025b5d7 has its CatchHandler @ 0025ba80 */
  Json::Value::operator=(pVVar8,(Value *)local_9a8);
  pVVar8 = (Value *)Json::Value::operator[](aVStack_9d0,"errCode");
  Json::Value::Value((Value *)&local_980,iVar6);
                    /* try { // try from 0025b5e0 to 0025b5e3 has its CatchHandler @ 0025ba90 */
  Json::Value::operator=(pVVar8,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
  Json::Value::~Value((Value *)local_9a8);
                    /* try { // try from 0025b600 to 0025b613 has its CatchHandler @ 0025ba78 */
  pVVar8 = (Value *)Json::Value::operator[](aVStack_9d0,"isLocalNetWork");
  Json::Value::Value((Value *)&local_980,true);
                    /* try { // try from 0025b61c to 0025b61f has its CatchHandler @ 0025baa0 */
  Json::Value::operator=(pVVar8,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025b634 to 0025b647 has its CatchHandler @ 0025ba78 */
  pVVar8 = (Value *)Json::Value::operator[](aVStack_9d0,"client_set");
  Json::Value::Value((Value *)&local_980,(string *)&local_a10);
                    /* try { // try from 0025b650 to 0025b653 has its CatchHandler @ 0025bab0 */
  Json::Value::operator=(pVVar8,(Value *)&local_980);
  Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025b664 to 0025b667 has its CatchHandler @ 0025ba78 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_9d0);
                    /* try { // try from 0025b680 to 0025b6af has its CatchHandler @ 0025bab4 */
  postLicenseResult(param_1,*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,0x10,local_980,
                    local_978 & 0xffffffff);
  ecLog(1,2,&DAT_003e7610,
        "[NetworkLicense]:downloadThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
        ,*(undefined4 *)param_1,*(undefined4 *)((long)param_1 + 4),
        *(undefined8 *)((long)param_1 + 0x48),cVar3,iVar6);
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

