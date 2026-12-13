// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_002bc390
// address: 0x2bc390
// body: available
// range: 0x2bc390-0x2bc83f inclusive
// range: 0x2bc89c-0x2bc8ab inclusive
// range: 0x2bc8e0-0x2bc933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bc390(int *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  Value *pVVar10;
  int *piVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 local_1b0;
  undefined4 local_1a8;
  void *local_1a0;
  undefined8 local_198;
  int local_190;
  undefined4 uStack_18c;
  char *local_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 auStack_170 [16];
  Value aVStack_160 [40];
  char *local_138 [2];
  char acStack_128 [24];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  iVar8 = FUN_002bb040();
  if (iVar8 < 0) {
    piVar11 = __errno_location();
    iVar8 = *piVar11;
    pcVar12 = strerror(iVar8);
    ecLog(1,4,"ERROR","sdkCoreReqDeviceInfo failed to connect local server of sdkCore, errno=%d, %s"
          ,iVar8,pcVar12);
    return -1;
  }
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 002bc3dc to 002bc3df has its CatchHandler @ 002bc8c4 */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 002bc3ec to 002bc403 has its CatchHandler @ 002bc8b4 */
  pVVar10 = (Value *)Json::Value::operator[](aVStack_160,"source");
  Json::Value::Value((Value *)local_138,*param_1);
                    /* try { // try from 002bc40c to 002bc40f has its CatchHandler @ 002bc8cc */
  Json::Value::operator=(pVVar10,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
                    /* try { // try from 002bc424 to 002bc427 has its CatchHandler @ 002bc8b4 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 002bc43c to 002bc43f has its CatchHandler @ 002bc8ac */
  iVar9 = FUN_002bb450(iVar8,0x100020,local_180,local_178);
  if (iVar9 != 0) {
                    /* try { // try from 002bc644 to 002bc647 has its CatchHandler @ 002bc8ac */
    close(iVar8);
    iVar9 = -1;
    goto LAB_002bc4b0;
  }
  local_1a0 = malloc(0);
  local_1b0 = 0;
  local_1a8 = 0;
  local_198 = 0;
                    /* try { // try from 002bc464 to 002bc4a3 has its CatchHandler @ 002bc8bc */
  iVar9 = FUN_002bb7f8(iVar8,&local_1b0,&local_1a0);
  if ((iVar9 == 0) && ((int)local_1b0 == 0x100021)) {
                    /* try { // try from 002bc6a8 to 002bc6c7 has its CatchHandler @ 002bc8bc */
    Json::Value::clear(aVStack_160);
    local_138[0] = acStack_128;
    FUN_002bb718((Value *)local_138,local_1a0,(long)local_1a0 + (long)(int)local_198);
                    /* try { // try from 002bc6d8 to 002bc6db has its CatchHandler @ 002bc8dc */
    cVar7 = Json::Reader::parse((Reader *)local_110,(string *)local_138,aVStack_160,true);
    if (local_138[0] != acStack_128) {
      operator_delete(local_138[0]);
    }
    if (cVar7 == '\0') {
      iVar9 = -1;
LAB_002bc73c:
      close(iVar8);
    }
    else {
                    /* try { // try from 002bc708 to 002bc75b has its CatchHandler @ 002bc8bc */
      pVVar10 = (Value *)Json::Value::operator[](aVStack_160,"deviceName");
      cVar7 = Json::Value::isString(pVVar10);
      if (cVar7 == '\0') {
        ecLog(1,4,"ERROR","no deviceName in the rlyData of REQ_DEVICE_INFO");
        goto LAB_002bc49c;
      }
      Json::Value::operator[](aVStack_160,"deviceName");
      Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002bc784 to 002bc7bf has its CatchHandler @ 002bc840 */
      ecLog(1,1,"DEBUG","%s addDevice deviceFd=%d, deviceName=%s, begin to addDevice",
            "sdkCoreReqDeviceInfo",0xffffffff,local_138[0]);
      if (*param_1 == 0) {
                    /* try { // try from 002bc830 to 002bc833 has its CatchHandler @ 002bc840 */
        iVar9 = addAndroidDevice(0xffffffff,local_138[0]);
      }
      else {
        iVar9 = -1;
        if (*param_1 == 1) {
                    /* try { // try from 002bc8a4 to 002bc90b has its CatchHandler @ 002bc840 */
          iVar9 = addIphDevice(-1,local_138[0]);
        }
      }
      ecLog(1,1,"DEBUG","%s addDevice deviceFd=%d, deviceName=%s, end to addDevice",
            "sdkCoreReqDeviceInfo",0xffffffff,local_138[0]);
      if ((*param_1 != 0) || (1 < iVar9 + 4U)) {
        if (local_138[0] != acStack_128) {
          operator_delete(local_138[0]);
        }
        goto LAB_002bc73c;
      }
      close(iVar8);
      local_190 = *param_1;
      uStack_18c = 0;
      if (iVar9 == -3) {
        local_188 = "EC_TRANSPORT_ANDROID_USB_ADB";
      }
      else {
        local_188 = "EC_TRANSPORT_ANDORID_USB_AOA";
      }
      iVar9 = FUN_002bb548(&local_190);
      if (local_138[0] != acStack_128) {
        operator_delete(local_138[0]);
      }
    }
  }
  else {
    ecLog(1,4,"ERROR","failed to read rly of REQ_DEVICE_INFO, recv cmd=0X%X");
LAB_002bc49c:
    close(iVar8);
    iVar9 = -1;
  }
  free(local_1a0);
LAB_002bc4b0:
  if (local_180 != auStack_170) {
    operator_delete(local_180);
  }
  Json::Value::~Value(aVStack_160);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar14 = local_98;
  plVar4 = local_78;
  plVar5 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar14 = local_98;
    plVar4 = local_78;
    plVar5 = local_98;
  }
  while( true ) {
    local_98 = plVar5;
    local_78 = plVar4;
    plVar4 = local_78;
    plVar5 = local_98;
    plVar14 = plVar14 + 1;
    if (local_78 <= plVar14) break;
    lVar13 = *plVar14;
    lVar1 = lVar13 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar13 + 0x18) != (void *)(lVar13 + 0x28)) {
        operator_delete(*(void **)(lVar13 + 0x18));
      }
      lVar13 = lVar13 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar1 != lVar13);
  }
  bVar6 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar2;
  local_78 = plVar3;
  if (bVar6) {
    for (; lVar1 != local_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != local_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; local_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar14 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar14;
      } while (plVar14 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] == (void *)0x0) {
    return iVar9;
  }
  if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
    do {
      puVar15 = local_e8 + 1;
      operator_delete((void *)*local_e8);
      local_e8 = puVar15;
    } while (puVar15 < (undefined8 *)(local_c8 + 8U));
  }
  operator_delete(local_110[0]);
  return iVar9;
}

