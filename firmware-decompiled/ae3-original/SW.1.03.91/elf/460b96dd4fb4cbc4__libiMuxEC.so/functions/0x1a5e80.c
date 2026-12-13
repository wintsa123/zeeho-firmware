// 功能：功能未能确认；可见对 imux_log、send_packet 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::device_version_input
// address: 0x1a5e80
// body: available
// range: 0x1a5e80-0x1a6117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a5fd0) */
/* WARNING: Removing unreachable block (ram,0x001a5fe0) */
/* CarbitECSDK::imuxUsbDevice::device_version_input(CarbitECSDK::imuxUsbDevice::mux_version_header*)
    */

undefined8 __thiscall
CarbitECSDK::imuxUsbDevice::device_version_input(imuxUsbDevice *this,mux_version_header *param_1)

{
  imuxUsbDevice *piVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  int iVar9;
  Muxer *pMVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  ulong in_x5;
  long *plVar14;
  undefined1 auVar15 [16];
  undefined8 local_10;
  long *local_8;
  
  piVar1 = this + 0x18;
  if (*(int *)(this + 0x1b0) != 0) {
    imux_log(6,"Version packet from already initialized device %s",piVar1);
    return 0xffffffff;
  }
  iVar9 = *(int *)param_1;
  if (iVar9 - 1U < 2) {
    *(int *)(this + 0x168) = iVar9;
    uVar12 = 1;
    if (iVar9 == 2) {
      send_packet(this,2,&DAT_002e7398,1,0);
      uVar12 = *(undefined4 *)(this + 0x168);
    }
    imux_log(4,"Connected to v%d.%d device %s",uVar12,*(undefined4 *)(param_1 + 4),piVar1);
    local_8 = *(long **)(this + 0x120);
    *(undefined4 *)(this + 0x1b0) = 1;
    if (local_8 == (long *)0x0) goto LAB_001a60f0;
    puVar11 = (uint *)(local_8 + 1);
    auVar6._8_8_ = puVar11;
    auVar6._0_8_ = *(undefined8 *)(this + 8);
    auVar15._8_8_ = puVar11;
    auVar15._0_8_ = *(undefined8 *)(this + 8);
    uVar13 = *puVar11;
    if (uVar13 == 0) goto LAB_001a60f0;
    in_x5 = (ulong)*puVar11;
    bVar8 = false;
    if (*puVar11 == uVar13) {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar8) {
        *puVar11 = uVar13 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar5 == '\0';
      auVar15 = auVar6;
    }
    while (!bVar8) {
      while( true ) {
        puVar11 = auVar15._8_8_;
        uVar13 = (uint)in_x5;
        if (uVar13 != 0) break;
LAB_001a60f0:
        auVar15 = std::__throw_bad_weak_ptr();
      }
      uVar4 = *puVar11;
      bVar8 = false;
      if (uVar4 == uVar13) {
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar8) {
          *puVar11 = uVar13 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar5 == '\0';
      }
      in_x5 = (ulong)uVar4;
    }
    local_10 = *(undefined8 *)(this + 0x118);
    Muxer::add_device(auVar15._0_8_,&local_10);
    plVar14 = local_8;
    if (local_8 == (long *)0x0) {
      return 0;
    }
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 != 1) {
      return 0;
    }
    (**(code **)(*local_8 + 0x10))(local_8);
    piVar3 = (int *)((long)plVar14 + 0xc);
    do {
      iVar9 = *piVar3;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar8) {
        *piVar3 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else {
    imux_log(6,"Device %s has unknown version %d.%d",piVar1,iVar9,*(undefined4 *)(param_1 + 4));
    local_8 = *(long **)(this + 0x120);
    pMVar10 = *(Muxer **)(this + 8);
    if (local_8 == (long *)0x0) goto LAB_001a60f0;
    puVar11 = (uint *)(local_8 + 1);
    uVar13 = *puVar11;
    if (uVar13 == 0) goto LAB_001a60f0;
    in_x5 = (ulong)*puVar11;
    bVar8 = false;
    if (*puVar11 == uVar13) {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar8) {
        *puVar11 = uVar13 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar5 == '\0';
    }
    while (!bVar8) {
      uVar13 = (uint)in_x5;
      if (uVar13 == 0) goto LAB_001a60f0;
      uVar4 = *puVar11;
      bVar8 = false;
      if (uVar4 == uVar13) {
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar8) {
          *puVar11 = uVar13 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar5 == '\0';
      }
      in_x5 = (ulong)uVar4;
    }
    local_10 = *(undefined8 *)(this + 0x118);
    Muxer::delete_device(pMVar10,&local_10);
    plVar14 = local_8;
    if (local_8 == (long *)0x0) {
      return 0;
    }
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 != 1) {
      return 0;
    }
    (**(code **)(*local_8 + 0x10))(local_8);
    piVar3 = (int *)((long)plVar14 + 0xc);
    do {
      iVar9 = *piVar3;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar8) {
        *piVar3 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  if (iVar9 == 1) {
    (**(code **)(*plVar14 + 0x18))(plVar14);
  }
  return 0;
}

