// 功能：WeatherManagerService：显示 DisasterAlarm。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::showDisasterAlarm
// address: 0x198310
// body: available
// range: 0x198310-0x198683 inclusive
// range: 0x1986b0-0x1986bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::showDisasterAlarm(int) */

void __thiscall
mmi::weather::WeatherManagerService::showDisasterAlarm(WeatherManagerService *this,int param_1)

{
  long *plVar1;
  code *pcVar2;
  shared_ptr<mmi::notification::NotificationInfo> asStack_40 [16];
  ulong local_30;
  __shared_ptr_access<mmi::notification::INotificationManager2,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [16];
  undefined4 local_18;
  NotificationType2 local_13;
  bool local_12;
  bool local_11;
  shared_ptr<mmi::notification::NotificationInfo> asStack_10 [16];
  
  switch(param_1) {
  case 1:
    local_18 = 0x86;
    break;
  case 2:
    local_18 = 0x87;
    break;
  case 3:
    local_18 = 0x88;
    break;
  case 4:
    local_18 = 0x89;
    break;
  case 5:
    local_18 = 0x8a;
    break;
  case 6:
    local_18 = 0x8b;
    break;
  case 7:
    local_18 = 0x8c;
    break;
  case 8:
    local_18 = 0x8e;
    break;
  case 9:
    local_18 = 0x8d;
    break;
  case 10:
    local_18 = 0x98;
    break;
  case 0xb:
    local_18 = 0x99;
    break;
  case 0xc:
    local_18 = 0x9a;
    break;
  case 0xd:
    local_18 = 0x9b;
    break;
  case 0xe:
    local_18 = 0x9c;
    break;
  case 0xf:
    local_18 = 0x9d;
    break;
  case 0x10:
    local_18 = 0x9e;
    break;
  case 0x11:
    local_18 = 0x9f;
    break;
  case 0x12:
    local_18 = 0xa0;
    break;
  case 0x13:
    local_18 = 0x90;
    break;
  case 0x14:
    local_18 = 0xb4;
    break;
  case 0x15:
    local_18 = 0x91;
    break;
  case 0x16:
    local_18 = 0xb2;
    break;
  case 0x17:
    local_18 = 0xb3;
    break;
  case 0x18:
    local_18 = 0x92;
    break;
  case 0x19:
    local_18 = 0x93;
    break;
  case 0x1a:
    local_18 = 0x94;
    break;
  case 0x1b:
    local_18 = 0xb1;
    break;
  case 0x1c:
    local_18 = 0xa1;
    break;
  case 0x1d:
    local_18 = 0xa2;
    break;
  case 0x1e:
    local_18 = 0x95;
    break;
  case 0x1f:
    local_18 = 0x96;
    break;
  case 0x20:
    local_18 = 0xb0;
    break;
  case 0x21:
    local_18 = 0xa3;
    break;
  case 0x22:
    local_18 = 0xa4;
    break;
  case 0x23:
    local_18 = 0xa5;
    break;
  case 0x24:
    local_18 = 0xa6;
    break;
  case 0x25:
    local_18 = 0xa7;
    break;
  case 0x26:
    local_18 = 0x97;
    break;
  case 0x27:
    local_18 = 0xa8;
    break;
  case 0x28:
    local_18 = 0x82;
    break;
  case 0x29:
    local_18 = 0xa9;
    break;
  case 0x2a:
    local_18 = 0x83;
    break;
  case 0x2b:
    local_18 = 0xaa;
    break;
  case 0x2c:
    local_18 = 0xab;
    break;
  case 0x2d:
    local_18 = 0xac;
    break;
  case 0x2e:
    local_18 = 0x85;
    break;
  case 0x2f:
    local_18 = 0xad;
    break;
  case 0x30:
    local_18 = 0xae;
    break;
  case 0x31:
    local_18 = 0xaf;
    break;
  default:
    _mmi_vlog(4,PTR_s_Weather_001fcdb8,0xa9,"failed to find id for code: 0x%x",param_1);
    return;
  }
  _mmi_vlog(6,PTR_s_Weather_001fcdb8,0xae,"notification bad weather");
  mmi::notification::defaultNotificationManager2();
                    /* try { // try from 001985f4 to 00198633 has its CatchHandler @ 0019869c */
  local_30 = mmi::GetSystemUtcTimeMs();
  local_13 = 4;
  local_12 = true;
  local_11 = true;
  std::
  make_shared<mmi::notification::NotificationInfo,unsigned_long&,mmi::notification::NotificationID2&,mmi::notification::NotificationType2,bool,bool>
            (&local_30,(NotificationID2 *)&local_18,&local_13,&local_12,&local_11);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::notification::INotificationManager2,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_28);
  pcVar2 = *(code **)(*plVar1 + 0x20);
  std::shared_ptr<mmi::notification::NotificationInfo>::shared_ptr(asStack_10,asStack_40);
                    /* try { // try from 00198664 to 00198667 has its CatchHandler @ 00198684 */
  (*pcVar2)(plVar1,asStack_10);
  std::shared_ptr<mmi::notification::NotificationInfo>::~shared_ptr(asStack_10);
  std::shared_ptr<mmi::notification::NotificationInfo>::~shared_ptr(asStack_40);
  std::shared_ptr<mmi::notification::INotificationManager2>::~shared_ptr
            ((shared_ptr<mmi::notification::INotificationManager2> *)a_Stack_28);
  return;
}

