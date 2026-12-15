// 功能：NetworkLicense：检查 UuidThread。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::checkUuidThread
// address: 0x25ad78
// body: available
// range: 0x25ad78-0x25b39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::checkUuidThread(void*) */

void CarbitECSDK::NetworkLicense::checkUuidThread(void *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  Value *pVVar9;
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
    ecLog(1,4,"ERROR","NetworkLicense]:checkUuidThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:checkUuidThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined8 *)((long)param_1 + 0x48),
        *(undefined4 *)((long)param_1 + 4));
  Json::Value::Value(aVStack_9d0,0);
  local_a00[0] = local_a00[0] & 0xffffffffffffff00;
  local_a10 = local_a00;
  local_a08 = 0;
  memset(acStack_900,0,0x100);
  memset(acStack_800,0,0x400);
  memset(acStack_400,0,0x400);
                    /* try { // try from 0025ae34 to 0025aefb has its CatchHandler @ 0025b424 */
  lVar5 = Util::getTimestamp();
  lVar6 = Util::getTimestamp();
  sprintf(acStack_900,"%s.%s",*(char **)((long)param_1 + 0x48),*(char **)((long)param_1 + 0x28));
  sVar7 = strlen(acStack_900);
  encodeURL(acStack_900,(int)sVar7);
  sprintf(acStack_800,"cmd=checkstatus&hardware_id=%s&password=%s&client_set=%s",acStack_900,
          *(char **)((long)param_1 + 0x68),*(char **)((long)param_1 + 0xa8));
  while( true ) {
    memset(acStack_400,0,0x400);
    cVar3 = decodeHttpRequest(*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,acStack_800,
                              acStack_400,0x400);
    if (cVar3 == '\0') {
      iVar4 = -100;
      cVar3 = false;
      goto LAB_0025b0d4;
    }
    ecLog(1,1,"DEBUG","[NetworkLicense]:checkUuidThread decodeHttpRequest response =%s ",acStack_400
         );
    local_960 = local_950;
    local_978 = 0;
    local_970[0] = 0;
    uStack_958 = 0;
    local_950[0] = 0;
    local_980 = local_970;
                    /* try { // try from 0025af18 to 0025af27 has its CatchHandler @ 0025b42c */
    ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_980);
    ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,(char *)0x0);
                    /* try { // try from 0025af30 to 0025b01b has its CatchHandler @ 0025b414 */
    cVar3 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_980,acStack_400);
    if (((cVar3 == '\0') ||
        (cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,&DAT_003fc6b0), cVar3 == '\0'
        )) || (cVar3 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_980), cVar3 == '\0'))
    break;
    cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"setInfo");
    iVar4 = (int)(CMarkup *)&local_980;
    if (cVar3 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar4);
      uVar2 = local_a00[0];
      puVar1 = local_a10;
      if (local_9f0 == local_9e0) {
        if (local_9e8 != 0) {
          if (local_9e8 == 1) {
            *(undefined1 *)local_a10 = (undefined1)local_9e0[0];
            local_a08 = local_9e8;
            *(undefined1 *)((long)local_a10 + local_9e8) = 0;
            goto LAB_0025afc8;
          }
          memcpy(local_a10,local_9e0,local_9e8);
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
            goto LAB_0025afc8;
          }
        }
        local_a00[0] = local_9e0[0];
        local_a08 = local_9e8;
        local_a10 = local_9f0;
        local_9f0 = local_9e0;
      }
LAB_0025afc8:
      local_9e8 = 0;
      *(undefined1 *)local_9f0 = 0;
      if (local_9f0 != local_9e0) {
        operator_delete(local_9f0);
      }
    }
    ECSDK_MARKUP::CMarkup::x_SetPos((CMarkup *)&local_980,local_940,0,0);
    cVar3 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_980,"state");
    if (cVar3 != '\0') {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_(iVar4);
      lVar8 = strtol(local_9a8[0],(char **)0x0,10);
      if (local_9a8[0] != acStack_998) {
        operator_delete(local_9a8[0]);
      }
      if ((int)lVar8 == 1) {
        iVar4 = 0;
        goto LAB_0025b32c;
      }
    }
    ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_980);
                    /* try { // try from 0025b060 to 0025b0fb has its CatchHandler @ 0025b424 */
    lVar8 = Util::getTimestamp();
    if ((ulong)(lVar8 - lVar6) < 2000) {
      iVar4 = Util::getTimestamp();
      Util::sleep(((int)lVar6 + 2000) - iVar4);
    }
    lVar6 = Util::getTimestamp();
    sprintf(acStack_800,"cmd=loopCheckStatus&hardware_id=%s&password=%s&client_set=%s",acStack_900,
            *(char **)((long)param_1 + 0x68),*(char **)((long)param_1 + 0xa8));
    if ((*(int *)((long)param_1 + 4) != 1) ||
       (lVar8 = Util::getTimestamp(), 179999 < (ulong)(lVar8 - lVar5))) {
      iVar4 = 0;
      cVar3 = false;
LAB_0025b0d4:
      pVVar9 = (Value *)Json::Value::operator[](aVStack_9d0,"isOk");
      Json::Value::Value((Value *)local_9a8,(bool)cVar3);
                    /* try { // try from 0025b104 to 0025b12b has its CatchHandler @ 0025b3e0 */
      Json::Value::operator=(pVVar9,(Value *)local_9a8);
      pVVar9 = (Value *)Json::Value::operator[](aVStack_9d0,"errCode");
      Json::Value::Value((Value *)&local_980,iVar4);
                    /* try { // try from 0025b134 to 0025b137 has its CatchHandler @ 0025b3f0 */
      Json::Value::operator=(pVVar9,(Value *)&local_980);
      Json::Value::~Value((Value *)&local_980);
      Json::Value::~Value((Value *)local_9a8);
                    /* try { // try from 0025b154 to 0025b167 has its CatchHandler @ 0025b424 */
      pVVar9 = (Value *)Json::Value::operator[](aVStack_9d0,"isLocalNetWork");
      Json::Value::Value((Value *)&local_980,true);
                    /* try { // try from 0025b170 to 0025b173 has its CatchHandler @ 0025b400 */
      Json::Value::operator=(pVVar9,(Value *)&local_980);
      Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025b188 to 0025b19b has its CatchHandler @ 0025b424 */
      pVVar9 = (Value *)Json::Value::operator[](aVStack_9d0,"client_set");
      Json::Value::Value((Value *)&local_980,(string *)&local_a10);
                    /* try { // try from 0025b1a4 to 0025b1a7 has its CatchHandler @ 0025b410 */
      Json::Value::operator=(pVVar9,(Value *)&local_980);
      Json::Value::~Value((Value *)&local_980);
                    /* try { // try from 0025b1b8 to 0025b1bb has its CatchHandler @ 0025b424 */
      Json::Value::toStyledString_abi_cxx11_(aVStack_9d0);
                    /* try { // try from 0025b1d4 to 0025b203 has its CatchHandler @ 0025b39c */
      postLicenseResult(param_1,*(undefined4 *)((long)param_1 + 4),(long)param_1 + 0x48,0xd,
                        local_980,local_978 & 0xffffffff);
      ecLog(1,2,&DAT_003e7610,
            "[NetworkLicense]:checkUuidThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
            ,*(undefined4 *)param_1,*(undefined4 *)((long)param_1 + 4),
            *(undefined8 *)((long)param_1 + 0x48),cVar3,iVar4);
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
  }
  iVar4 = -100;
  cVar3 = '\0';
LAB_0025b32c:
  ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_980);
  goto LAB_0025b0d4;
}

