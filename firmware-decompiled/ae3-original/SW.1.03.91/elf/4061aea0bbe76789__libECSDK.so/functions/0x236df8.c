// 功能：功能未能确认；可见对 exeCommand、trimString 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::adbCheckStatus
// address: 0x236df8
// body: available
// range: 0x236df8-0x2371ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::adbCheckStatus() */

undefined8 __thiscall CarbitECSDK::DeviceManager::adbCheckStatus(DeviceManager *this)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  string *psVar6;
  undefined8 uVar7;
  string *local_58;
  string *psStack_50;
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_40 = local_30;
  local_20 = local_10;
  local_38 = 0;
  local_30[0] = local_30[0] & 0xffffffffffffff00;
                    /* try { // try from 00236e3c to 00236e3f has its CatchHandler @ 002371ac */
  FUN_00233d80((string *)&local_20,"devices","");
                    /* try { // try from 00236e4c to 00236e4f has its CatchHandler @ 002371d0 */
  iVar3 = exeCommand(this,(string *)&local_20,(string *)&local_40);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 00236e74 to 00236efb has its CatchHandler @ 002371ac */
  trimString((string *)this);
  uVar2 = local_30[0];
  puVar1 = local_40;
  if (local_20 == local_10) {
    sVar5 = local_18;
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)local_40 = (undefined1)local_10[0];
        sVar5 = local_18;
      }
      else {
        memcpy(local_40,local_20,local_18);
        sVar5 = local_18;
      }
    }
    *(undefined1 *)((long)local_40 + sVar5) = 0;
    local_38 = sVar5;
  }
  else {
    if (local_40 != local_30) {
      local_40 = local_20;
      local_38 = local_18;
      local_30[0] = local_10[0];
      if (puVar1 != (ulong *)0x0) {
        local_20 = puVar1;
        local_10[0] = uVar2;
        goto LAB_00236eb4;
      }
    }
    local_30[0] = local_10[0];
    local_38 = local_18;
    local_40 = local_20;
    local_20 = local_10;
  }
LAB_00236eb4:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if ((iVar3 != 0) || (local_38 == 0)) {
    uVar7 = 7;
    goto LAB_00236fc8;
  }
  local_20 = local_10;
  FUN_00233d80((string *)&local_20,&DAT_003f7740,&DAT_003f7741);
                    /* try { // try from 00236f14 to 00236f17 has its CatchHandler @ 002371f4 */
  splitString((string *)this,(string *)&local_40);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if ((ulong)((long)psStack_50 - (long)local_58) < 0x40) {
LAB_00237088:
    psVar6 = local_58;
    if (local_58 != psStack_50) {
      do {
        if (*(string **)psVar6 != psVar6 + 0x10) {
          operator_delete(*(string **)psVar6);
        }
        psVar6 = psVar6 + 0x20;
      } while (psVar6 != psStack_50);
      psStack_50 = local_58;
    }
    if (psStack_50 != (string *)0x0) {
      operator_delete(psStack_50);
    }
    uVar7 = 7;
    goto LAB_00236fc8;
  }
  iVar3 = std::__cxx11::string::compare(local_58 + 0x20,"device");
  if (iVar3 == 0) {
    iVar3 = std::__cxx11::string::compare(local_58,"EC_TRANSPORT_ANDROID_USB_ADB");
    if (iVar3 == 0) {
      uVar7 = 0;
    }
    else {
      iVar3 = std::__cxx11::string::compare(local_58,"EC_TRANSPORT_ANDORID_USB_AOA");
      if (iVar3 == 0) {
LAB_002370e0:
        uVar7 = 3;
      }
      else {
        uVar7 = 5;
        iVar3 = std::__cxx11::string::compare(local_58,"EC_TRANSPORT_IOS_USB_EAP");
        if (iVar3 != 0) {
          uVar7 = 0;
        }
      }
    }
  }
  else {
    uVar7 = 1;
    iVar3 = std::__cxx11::string::compare(local_58 + 0x20,"unauthorized");
    if (iVar3 != 0) {
      iVar3 = std::__cxx11::string::compare(local_58 + 0x20,"offline");
      if (iVar3 == 0) {
        iVar3 = std::__cxx11::string::compare(local_58,"EC_TRANSPORT_ANDROID_USB_ADB");
        if (iVar3 == 0) {
          uVar7 = 2;
        }
        else {
          iVar3 = std::__cxx11::string::compare(local_58,"EC_TRANSPORT_ANDORID_USB_AOA");
          if (iVar3 == 0) goto LAB_00237150;
          uVar7 = 6;
          lVar4 = std::__cxx11::string::find(local_58,"EC_TRANSPORT_IOS_USB_EAP",0,0x18);
          if (lVar4 == -1) {
                    /* try { // try from 002371a0 to 002371a3 has its CatchHandler @ 00237218 */
            ecLog(1,3,&DAT_003e7808,"[DeviceManager]adbCheckStatus: invalid offline status, %s %s",
                  *(undefined8 *)local_58,*(undefined8 *)(local_58 + 0x20));
            uVar7 = 2;
          }
        }
      }
      else {
        iVar3 = std::__cxx11::string::compare(local_58 + 0x20,"device[aoa]");
        if (iVar3 == 0) goto LAB_002370e0;
        iVar3 = std::__cxx11::string::compare(local_58 + 0x20,"offline[aoa]");
        if (iVar3 != 0) goto LAB_00237088;
LAB_00237150:
        uVar7 = 4;
      }
    }
  }
  psVar6 = local_58;
  if (local_58 != psStack_50) {
    do {
      if (*(string **)psVar6 != psVar6 + 0x10) {
        operator_delete(*(string **)psVar6);
      }
      psVar6 = psVar6 + 0x20;
    } while (psStack_50 != psVar6);
    psStack_50 = local_58;
  }
  if (psStack_50 != (string *)0x0) {
    operator_delete(psStack_50);
  }
LAB_00236fc8:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return uVar7;
}

