// 功能：功能未能确认；可见对 imux_log、libusb_release_interface 的调用。
// rea decompile_all
// name: FUN_001b8650
// address: 0x1b8650
// body: available
// range: 0x1b8650-0x1b8913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b8818 to 0x196cd0 imux_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b8890 to 0x196cd0 imux_log (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b881c) */
/* WARNING: Removing unreachable block (ram,0x001b882c) */
/* WARNING: Removing unreachable block (ram,0x001b884c) */
/* WARNING: Removing unreachable block (ram,0x001b885c) */

void FUN_001b8650(void *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  imux_log(4,"usb_disconnect");
  lVar6 = *(long *)((long)param_1 + 8);
  if (lVar6 == 0) {
    imux_log(3,"!dev->handler");
    return;
  }
  plVar7 = *(long **)((long)param_1 + 0x148);
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x18))(plVar7);
    plVar7 = *(long **)((long)param_1 + 0x150);
    *(undefined8 *)((long)param_1 + 0x148) = 0;
    *(undefined8 *)((long)param_1 + 0x150) = 0;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        piVar2 = (int *)((long)plVar7 + 0xc);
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
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    lVar6 = *(long *)((long)param_1 + 8);
  }
  libusb_release_interface(lVar6,*(undefined1 *)((long)param_1 + 0x11c));
  libusb_close(*(undefined8 *)((long)param_1 + 8));
  *(undefined8 *)((long)param_1 + 8) = 0;
  puVar8 = DAT_0035e688;
  if ((undefined8 **)DAT_0035e688 != &DAT_0035e688) {
    do {
      while (puVar9 = (undefined8 *)*puVar8, (void *)puVar8[2] == param_1) {
        DAT_0035e698 = DAT_0035e698 + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(puVar8);
        puVar8 = puVar9;
        if ((undefined8 **)puVar9 == &DAT_0035e688) goto LAB_001b875c;
      }
      puVar8 = puVar9;
    } while ((undefined8 **)puVar9 != &DAT_0035e688);
  }
LAB_001b875c:
  puVar8 = *(undefined8 **)((long)param_1 + 0x138);
  if (puVar8 != (undefined8 *)0x0) {
    libusb_free_transfer(puVar8[4]);
    std::condition_variable::~condition_variable((condition_variable *)(puVar8 + 6));
    if ((undefined8 *)*puVar8 != puVar8 + 2) {
      operator_delete((undefined8 *)*puVar8);
    }
    operator_delete(puVar8);
  }
  puVar8 = *(undefined8 **)((long)param_1 + 0x140);
  if (puVar8 != (undefined8 *)0x0) {
    libusb_free_transfer(puVar8[4]);
    std::condition_variable::~condition_variable((condition_variable *)(puVar8 + 6));
    if ((undefined8 *)*puVar8 != puVar8 + 2) {
      operator_delete((undefined8 *)*puVar8);
    }
    operator_delete(puVar8);
  }
  plVar7 = *(long **)((long)param_1 + 0x150);
  if (plVar7 != (long *)0x0) {
    plVar1 = plVar7 + 1;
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
      (**(code **)(*plVar7 + 0x10))(plVar7);
      piVar2 = (int *)((long)plVar7 + 0xc);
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
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  operator_delete(param_1);
  imux_log(4,"usb_disconnect end");
  return;
}

