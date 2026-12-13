// 功能：功能未能确认；可见对 function、plist_new_dict 的调用。
// rea decompile_all
// name: FUN_001ad754
// address: 0x1ad754
// body: available
// range: 0x1ad754-0x1ad757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ad9bc) */
/* WARNING: Removing unreachable block (ram,0x001ad9cc) */
/* WARNING: Removing unreachable block (ram,0x001ad9dc) */

undefined8 FUN_001ad754(long *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  imuxUsbDevice *this;
  long *plVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  undefined8 *puStack_20;
  undefined8 *puStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  puStack_20 = &uStack_50;
  puStack_18 = &uStack_48;
  uStack_50 = 0;
  uStack_48 = 0;
  pcStack_10 = FUN_001ac340;
  uStack_8 = 0x1ac4e0;
  std::function<void()>::function(afStack_40,(function *)&puStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&puStack_20,(function *)&puStack_20,3);
  }
  uStack_50 = plist_new_dict();
  uStack_48 = plist_new_dict();
  uVar7 = uStack_50;
  uVar10 = plist_new_string("Attached");
  plist_dict_set_item(uVar7,"MessageType",uVar10);
  uVar7 = uStack_50;
  uVar10 = plist_new_uint((long)*(int *)(*param_1 + 0x14));
  plist_dict_set_item(uVar7,"DeviceID",uVar10);
  uVar7 = uStack_48;
  uVar10 = plist_new_uint((long)*(int *)(*param_1 + 0x14));
  plist_dict_set_item(uVar7,"DeviceID",uVar10);
  uVar7 = uStack_48;
  this = (imuxUsbDevice *)*param_1;
  if (*(int *)(this + 0x10) == 1) {
    plVar11 = (long *)param_1[1];
    if (plVar11 != (long *)0x0) {
      plVar1 = plVar11 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    CarbitECSDK::imuxUsbDevice::get_usb_speed(this);
    uVar10 = plist_new_uint();
    plist_dict_set_item(uVar7,"ConnectionSpeed",uVar10);
    uVar7 = uStack_48;
    uVar10 = plist_new_string(&DAT_002e8d48);
    plist_dict_set_item(uVar7,"ConnectionType",uVar10);
    uVar7 = uStack_48;
    uVar9 = CarbitECSDK::imuxUsbDevice::usb_location(this);
    uVar10 = plist_new_uint(uVar9);
    plist_dict_set_item(uVar7,"LocationID",uVar10);
    uVar7 = uStack_48;
    uVar8 = CarbitECSDK::imuxUsbDevice::get_usb_pid(this);
    uVar10 = plist_new_uint(uVar8);
    plist_dict_set_item(uVar7,"ProductID",uVar10);
    if (plVar11 != (long *)0x0) {
      plVar1 = plVar11 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        piVar2 = (int *)((long)plVar11 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    this = (imuxUsbDevice *)*param_1;
  }
  uVar7 = uStack_48;
  uVar10 = plist_new_string(this + 0x18);
  plist_dict_set_item(uVar7,"SerialNumber",uVar10);
  plist_dict_set_item(uStack_50,"Properties",uStack_48);
  uVar7 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  if (pcStack_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_28)(afStack_40);
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(afStack_40,afStack_40,3);
  }
  return uVar7;
}

