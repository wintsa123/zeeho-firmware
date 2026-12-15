// 功能：ECSDKFrameContext：更新 Flavor。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::updateFlavor
// address: 0x165908
// body: available
// range: 0x165908-0x166267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* ECSDKFrameWork::ECSDKFrameContext::updateFlavor(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::updateFlavor(ECSDKFrameContext *this,Value *param_1)

{
  uint uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  char *pcVar7;
  uint local_134;
  bool local_115;
  uint local_114;
  undefined1 *local_110;
  char *local_108;
  undefined1 local_100 [16];
  undefined1 *local_f0;
  char *local_e8;
  undefined1 local_e0 [16];
  undefined1 *local_d0;
  char *local_c8;
  undefined1 local_c0 [16];
  undefined1 *local_b0;
  char *local_a8;
  undefined1 local_a0 [16];
  undefined1 *local_90;
  char *local_88;
  undefined1 local_80 [16];
  undefined1 *local_70;
  char *local_68;
  undefined1 local_60 [16];
  Value aVStack_50 [40];
  ulong *local_28;
  size_t local_20;
  ulong local_18 [3];
  
  local_110 = local_100;
  local_f0 = local_e0;
  local_d0 = local_c0;
  local_b0 = local_a0;
  local_90 = local_80;
  local_70 = local_60;
  local_115 = true;
  local_114 = 0;
  local_108 = (char *)0x0;
  local_100[0] = 0;
  local_e8 = (char *)0x0;
  local_e0[0] = 0;
  local_c8 = (char *)0x0;
  local_c0[0] = 0;
  local_a8 = (char *)0x0;
  local_a0[0] = 0;
  local_88 = (char *)0x0;
  local_80[0] = 0;
  local_68 = (char *)0x0;
  local_60[0] = 0;
  if (((DAT_001d4088 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_001d4088), iVar4 != 0)) {
    DAT_001d4090 = (ulong *)&DAT_001d40a0;
    DAT_001d4098 = 0;
    _DAT_001d40a0 = _DAT_001d40a0 & 0xffffffffffffff00;
    __cxa_guard_release(&DAT_001d4088);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001d4090,&PTR_LOOP_001d15d8);
  }
                    /* try { // try from 001659b8 to 001659bb has its CatchHandler @ 00166318 */
  Json::Value::Value(aVStack_50,0);
  uVar1 = *(uint *)(this + 0xe50);
  if (uVar1 == 2) {
    std::__cxx11::string::_M_replace((ulong)&local_110,0,local_108,0x19e168);
    std::__cxx11::string::_M_replace((ulong)&local_f0,0,local_e8,0x19e100);
    std::__cxx11::string::_M_replace((ulong)&local_d0,0,local_c8,0x19e010);
    std::__cxx11::string::_M_replace((ulong)&local_b0,0,local_a8,0x19e188);
    std::__cxx11::string::_M_replace((ulong)&local_90,0,local_88,0x19e030);
    std::__cxx11::string::_M_replace((ulong)&local_70,0,local_68,0x19e1a0);
    local_134 = 1;
  }
  else if (uVar1 < 3) {
    if (uVar1 == 0) {
      std::__cxx11::string::_M_replace((ulong)&local_110,0,local_108,0x19dfd8);
      std::__cxx11::string::_M_replace((ulong)&local_f0,0,local_e8,0x19dfe8);
      std::__cxx11::string::_M_replace((ulong)&local_d0,0,local_c8,0x19e010);
      std::__cxx11::string::_M_replace((ulong)&local_b0,0,local_a8,0x19e018);
      std::__cxx11::string::_M_replace((ulong)&local_90,0,local_88,0x19e030);
      std::__cxx11::string::_M_replace((ulong)&local_70,0,local_68,0x19e038);
      local_28 = local_18;
      FUN_00164680((string *)&local_28,"fw_appType","");
                    /* try { // try from 00165ed8 to 00165edb has its CatchHandler @ 00166320 */
      bVar3 = getValue<unsigned_int>(this,param_1,(string *)&local_28,&local_114);
      if (local_28 != local_18) {
        operator_delete(local_28);
      }
      if (bVar3) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameContext]updateFlavor fw_appType=%d",local_114);
        uVar6 = (ulong)local_114;
        if (local_114 < 2) {
          local_134 = *(uint *)(&DAT_0019dd10 + uVar6 * 4);
          pcVar7 = (&OPT_PHONE_APP_PACKAGE_ARRAY)[uVar6];
          strlen(pcVar7);
          std::__cxx11::string::_M_replace((ulong)&local_110,0,local_108,(ulong)pcVar7);
          pcVar7 = (&OPT_PHONE_APP_MAIN_ACTIVITY_ARRAY)[local_114];
          strlen(pcVar7);
          std::__cxx11::string::_M_replace((ulong)&local_f0,0,local_e8,(ulong)pcVar7);
          pcVar7 = (&OPT_AOA_MODEL_ARRAY)[local_114];
          strlen(pcVar7);
          std::__cxx11::string::_M_replace((ulong)&local_b0,0,local_a8,(ulong)pcVar7);
          pcVar7 = (&OPT_AOA_URI_ARRAY)[local_114];
          strlen(pcVar7);
          std::__cxx11::string::_M_replace((ulong)&local_70,0,local_68,(ulong)pcVar7);
          goto LAB_00165a84;
        }
        ecLog(0x10,4,"ERROR","[ECSDKFrameContext]updateFlavor appType is [%d] >= [%d] ",uVar6,2);
      }
      local_134 = 0x10001;
    }
    else {
      if (uVar1 != 1) goto LAB_00166174;
                    /* try { // try from 001659f0 to 00165aa7 has its CatchHandler @ 0016630c */
      std::__cxx11::string::_M_replace((ulong)&local_110,0,local_108,0x19e0e8);
      std::__cxx11::string::_M_replace((ulong)&local_f0,0,local_e8,0x19e100);
      std::__cxx11::string::_M_replace((ulong)&local_d0,0,local_c8,0x19e010);
      std::__cxx11::string::_M_replace((ulong)&local_b0,0,local_a8,0x19e128);
      std::__cxx11::string::_M_replace((ulong)&local_90,0,local_88,0x19e030);
      std::__cxx11::string::_M_replace((ulong)&local_70,0,local_68,0x19e140);
      local_134 = 0;
    }
  }
  else if (uVar1 < 5) {
    local_134 = 4;
    if (uVar1 != 4) {
      local_134 = 2;
    }
                    /* try { // try from 00165fb4 to 00166263 has its CatchHandler @ 0016630c */
    std::__cxx11::string::_M_replace((ulong)&local_110,0,local_108,0x19e1c8);
    std::__cxx11::string::_M_replace((ulong)&local_f0,0,local_e8,0x19e100);
    std::__cxx11::string::_M_replace((ulong)&local_d0,0,local_c8,0x19e010);
    std::__cxx11::string::_M_replace((ulong)&local_b0,0,local_a8,0x19e1e0);
    std::__cxx11::string::_M_replace((ulong)&local_90,0,local_88,0x19e030);
    std::__cxx11::string::_M_replace((ulong)&local_70,0,local_68,0x19e1f8);
  }
  else {
LAB_00166174:
    ecLog(0x10,3,&DAT_001973f8,
          "[ECSDKFrameContext]updateFlavor project flavor=%d,Please set correct flavor");
  }
LAB_00165a84:
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"channel");
  Json::Value::Value((Value *)&local_28,0x9235);
                    /* try { // try from 00165ab0 to 00165ab3 has its CatchHandler @ 00166314 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165ac8 to 00165adb has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"flavor");
  Json::Value::Value((Value *)&local_28,local_134);
                    /* try { // try from 00165ae4 to 00165ae7 has its CatchHandler @ 00166268 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165afc to 00165b0f has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"phoneAppPackage");
  Json::Value::Value((Value *)&local_28,(string *)&local_110);
                    /* try { // try from 00165b18 to 00165b1b has its CatchHandler @ 00166300 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165b30 to 00165b43 has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"phoneAppMainActivity");
  Json::Value::Value((Value *)&local_28,(string *)&local_f0);
                    /* try { // try from 00165b4c to 00165b4f has its CatchHandler @ 00166304 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165b64 to 00165b77 has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"aoaManufacturer");
  Json::Value::Value((Value *)&local_28,(string *)&local_d0);
                    /* try { // try from 00165b80 to 00165b83 has its CatchHandler @ 00166308 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165b98 to 00165bab has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"aoaModel");
  Json::Value::Value((Value *)&local_28,(string *)&local_b0);
                    /* try { // try from 00165bb4 to 00165bb7 has its CatchHandler @ 00166340 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165bcc to 00165bdf has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"aoaVersion");
  Json::Value::Value((Value *)&local_28,(string *)&local_90);
                    /* try { // try from 00165be8 to 00165beb has its CatchHandler @ 00166344 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165c00 to 00165c13 has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"aoaUri");
  Json::Value::Value((Value *)&local_28,(string *)&local_70);
                    /* try { // try from 00165c1c to 00165c1f has its CatchHandler @ 00166348 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165c34 to 00165c47 has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"enableHdc");
  Json::Value::Value((Value *)&local_28,false);
                    /* try { // try from 00165c50 to 00165c53 has its CatchHandler @ 0016634c */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  local_28 = local_18;
                    /* try { // try from 00165c78 to 00165c7b has its CatchHandler @ 0016630c */
  FUN_00164680((Value *)&local_28,"opt_useHttps","");
                    /* try { // try from 00165c8c to 00165c8f has its CatchHandler @ 00166350 */
  getValue<bool>(this,param_1,(string *)&local_28,&local_115);
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
                    /* try { // try from 00165cb0 to 00165cc3 has its CatchHandler @ 0016630c */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_50,"useHttps");
  Json::Value::Value((Value *)&local_28,local_115);
                    /* try { // try from 00165ccc to 00165ccf has its CatchHandler @ 00166354 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00165ce0 to 00165ec7 has its CatchHandler @ 0016630c */
  Json::Value::toStyledString_abi_cxx11_();
  uVar6 = _DAT_001d40a0;
  puVar2 = DAT_001d4090;
  if (local_28 == local_18) {
    if (local_20 != 0) {
      if (local_20 == 1) {
        *(undefined1 *)DAT_001d4090 = (undefined1)local_18[0];
      }
      else {
        memcpy(DAT_001d4090,local_28,local_20);
      }
    }
    DAT_001d4098 = local_20;
    *(undefined1 *)((long)DAT_001d4090 + local_20) = 0;
  }
  else {
    if (DAT_001d4090 != (ulong *)&DAT_001d40a0) {
      DAT_001d4090 = local_28;
      DAT_001d4098 = local_20;
      _DAT_001d40a0 = local_18[0];
      if (puVar2 != (ulong *)0x0) {
        local_28 = puVar2;
        local_18[0] = uVar6;
        goto LAB_00165d28;
      }
    }
    _DAT_001d40a0 = local_18[0];
    DAT_001d4098 = local_20;
    DAT_001d4090 = local_28;
    local_28 = local_18;
  }
LAB_00165d28:
  local_20 = 0;
  *(undefined1 *)local_28 = 0;
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  if (DAT_001d4098 != 0) {
    *(ulong **)(this + 0x2784) = DAT_001d4090;
  }
  Json::Value::~Value(aVStack_50);
  if (local_70 != local_60) {
    operator_delete(local_70);
  }
  if (local_90 != local_80) {
    operator_delete(local_90);
  }
  if (local_b0 != local_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != local_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != local_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != local_100) {
    operator_delete(local_110);
  }
  return;
}

