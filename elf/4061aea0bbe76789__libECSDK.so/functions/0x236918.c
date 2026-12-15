// 功能：功能未能确认；可见对 snprintf、ecLog 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::forwardToPhone
// address: 0x236918
// body: available
// range: 0x236918-0x236d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::forwardToPhone(int&, int) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::forwardToPhone(DeviceManager *this,int *param_1,int param_2)

{
  int iVar1;
  DeviceManager DVar2;
  int iVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  int param3;
  ushort local_4c2;
  char local_4c0 [24];
  char local_4a8 [24];
  undefined8 *local_490;
  undefined8 *puStack_488;
  undefined8 *local_478;
  undefined8 *puStack_470;
  undefined1 *local_460;
  ulong local_458;
  undefined1 local_450 [16];
  undefined1 *local_440;
  ulong local_438;
  undefined1 local_430 [16];
  undefined1 *local_420;
  ulong local_418;
  undefined1 auStack_410 [16];
  char acStack_400 [1024];
  
  local_4c0[0] = '\0';
  local_4c0[1] = '\0';
  local_4c0[2] = '\0';
  local_4c0[3] = '\0';
  local_4c0[4] = '\0';
  local_4c0[5] = '\0';
  local_4c0[6] = '\0';
  local_4c0[7] = '\0';
  local_4c0[8] = '\0';
  local_4c0[9] = '\0';
  local_4c0[10] = '\0';
  local_4c0[0xb] = '\0';
  local_4c0[0xc] = '\0';
  local_4c0[0xd] = '\0';
  local_4c0[0xe] = '\0';
  local_4c0[0xf] = '\0';
  local_4c0[0x10] = '\0';
  local_4c0[0x11] = '\0';
  local_4c0[0x12] = '\0';
  local_4c0[0x13] = '\0';
  local_4a8[0] = '\0';
  local_4a8[1] = '\0';
  local_4a8[2] = '\0';
  local_4a8[3] = '\0';
  local_4a8[4] = '\0';
  local_4a8[5] = '\0';
  local_4a8[6] = '\0';
  local_4a8[7] = '\0';
  local_4a8[8] = '\0';
  local_4a8[9] = '\0';
  local_4a8[10] = '\0';
  local_4a8[0xb] = '\0';
  local_4a8[0xc] = '\0';
  local_4a8[0xd] = '\0';
  local_4a8[0xe] = '\0';
  local_4a8[0xf] = '\0';
  local_4a8[0x10] = '\0';
  local_4a8[0x11] = '\0';
  local_4a8[0x12] = '\0';
  local_4a8[0x13] = '\0';
  snprintf(local_4c0,0x14,"tcp:%d",param_2);
  param3 = *param_1;
  local_460 = local_450;
  local_440 = local_430;
  local_458 = 0;
  local_450[0] = 0;
  local_438 = 0;
  local_430[0] = 0;
                    /* try { // try from 002369b8 to 00236a57 has its CatchHandler @ 00236df0 */
  ecLog(1,2,&DAT_003e7610,"[DeviceManager]forwardToPhone: localPort=%d, remotePort=%d",param3,
        param_2);
  DVar2 = this[0x11];
  iVar1 = param3 + 0x32;
  do {
    std::__cxx11::string::_M_replace((string *)&local_460,0,local_458,"forward --list",0xe);
    std::__cxx11::string::_M_replace((string *)&local_440,0,local_438,"",0);
    iVar3 = sdkCoreCommand((string *)&local_460,(string *)&local_440,DVar2,0);
    if (iVar3 != 0) break;
    local_420 = auStack_410;
    FUN_00233d80((string *)&local_420,"\n","");
                    /* try { // try from 00236a68 to 00236a6b has its CatchHandler @ 00236d98 */
    splitString((string *)this,(string *)&local_440);
    if (local_490 != puStack_488) {
      uVar8 = 0;
      puVar5 = local_490;
      puVar6 = puStack_488;
      do {
        while (puVar5[uVar8 * 4 + 1] != 0) {
                    /* try { // try from 00236ab4 to 00236bcf has its CatchHandler @ 00236de0 */
          std::__cxx11::string::_M_replace_aux((string *)&local_420,0,local_418,1,' ');
          splitString((string *)this,(string *)(local_490 + uVar8 * 4));
          puVar6 = puStack_470;
          puVar5 = local_478;
          if ((long)puStack_470 - (long)local_478 == 0x60) {
            sVar4 = strlen(local_4c0);
            iVar3 = strncmp((char *)puVar5[8],local_4c0,sVar4);
            if (iVar3 == 0) {
              sscanf((char *)puVar5[4],"%*[a-z]:%hu",&local_4c2);
              *param_1 = (uint)local_4c2;
              puVar5 = local_478;
              if (local_478 != puStack_470) {
                do {
                  if ((undefined8 *)*puVar5 != puVar5 + 2) {
                    operator_delete((undefined8 *)*puVar5);
                  }
                  puVar5 = puVar5 + 4;
                } while (puStack_470 != puVar5);
                puStack_470 = local_478;
              }
              if (puStack_470 != (undefined8 *)0x0) {
                operator_delete(puStack_470);
              }
              puVar5 = local_490;
              if (local_490 != puStack_488) {
                do {
                  if ((undefined8 *)*puVar5 != puVar5 + 2) {
                    operator_delete((undefined8 *)*puVar5);
                  }
                  puVar5 = puVar5 + 4;
                } while (puStack_488 != puVar5);
                puStack_488 = local_490;
              }
              if (puStack_488 != (undefined8 *)0x0) {
                operator_delete(puStack_488);
              }
              uVar7 = 0;
              if (local_420 != auStack_410) {
                operator_delete(local_420);
              }
              goto LAB_00236c34;
            }
          }
          if (puVar5 != puVar6) {
            do {
              if ((undefined8 *)*puVar5 != puVar5 + 2) {
                operator_delete((undefined8 *)*puVar5);
              }
              puVar5 = puVar5 + 4;
            } while (puVar6 != puVar5);
            puVar6 = local_478;
          }
          if (puVar6 != (undefined8 *)0x0) {
            operator_delete(puVar6);
          }
          uVar8 = uVar8 + 1;
          puVar5 = local_490;
          puVar6 = puStack_488;
          if ((ulong)((long)puStack_488 - (long)local_490 >> 5) <= uVar8) goto LAB_00236b4c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((long)puVar6 - (long)puVar5 >> 5));
    }
LAB_00236b4c:
    snprintf(local_4a8,0x14,"tcp:%d",param3);
    snprintf(acStack_400,0x400,"forward %s %s",local_4a8,local_4c0);
    if (DVar2 == (DeviceManager)0x0) {
      snprintf(acStack_400,0x400,"forward --no-rebind %s %s",local_4a8,local_4c0);
    }
    sVar4 = strlen(acStack_400);
    std::__cxx11::string::_M_replace((string *)&local_460,0,local_458,acStack_400,sVar4);
    sdkCoreCommand((string *)&local_460,(string *)&local_440,DVar2,0);
    param3 = param3 + 1;
    Util::sleep(10);
    puVar6 = puStack_488;
    puVar5 = local_490;
    if (local_490 != puStack_488) {
      do {
        if ((undefined8 *)*puVar5 != puVar5 + 2) {
          operator_delete((undefined8 *)*puVar5);
        }
        puVar5 = puVar5 + 4;
      } while (puVar6 != puVar5);
      puVar6 = local_490;
    }
    if (puVar6 != (undefined8 *)0x0) {
      operator_delete(puVar6);
    }
    if (local_420 != auStack_410) {
      operator_delete(local_420);
    }
  } while (param3 != iVar1);
  uVar7 = 0xfffffffd;
LAB_00236c34:
  if (local_440 != local_430) {
    operator_delete(local_440);
  }
  if (local_460 != local_450) {
    operator_delete(local_460);
  }
  return uVar7;
}

