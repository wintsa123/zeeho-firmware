// 功能：imuxClientManager：处理 client。
// rea decompile_all
// name: CarbitECSDK::imuxClientManager::handle_client
// address: 0x1a3b10
// body: available
// range: 0x1a3b10-0x1a3db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a3d70) */
/* WARNING: Removing unreachable block (ram,0x001a3d80) */
/* WARNING: Removing unreachable block (ram,0x001a3c00) */
/* WARNING: Removing unreachable block (ram,0x001a3d28) */
/* WARNING: Removing unreachable block (ram,0x001a3d38) */
/* WARNING: Removing unreachable block (ram,0x001a3d58) */
/* WARNING: Removing unreachable block (ram,0x001a3ce0) */
/* WARNING: Removing unreachable block (ram,0x001a3cf0) */
/* CarbitECSDK::imuxClientManager::handle_client(int) */

undefined8 __thiscall
CarbitECSDK::imuxClientManager::handle_client(imuxClientManager *this,int param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  Muxer *pMVar9;
  ulong uVar10;
  long *plVar11;
  long local_10;
  long *local_8;
  
  uVar10 = *(ulong *)(this + 0x40);
  *(ulong *)(this + 0x40) = uVar10 + 1;
                    /* try { // try from 001a3b38 to 001a3b3b has its CatchHandler @ 001a3dec */
  plVar7 = operator_new(0xe0);
  pMVar9 = *(Muxer **)(this + 0x38);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_00346680;
                    /* try { // try from 001a3b68 to 001a3b6b has its CatchHandler @ 001a3db8 */
  imuxClient::imuxClient((imuxClient *)(plVar7 + 2),pMVar9,param_1,uVar10);
  local_10 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if ((local_10 == 0) ||
     ((*(long *)(local_10 + 0x40) != 0 && (*(int *)(*(long *)(local_10 + 0x40) + 8) != 0)))) {
    pMVar9 = *(Muxer **)(this + 0x38);
    goto LAB_001a3c28;
  }
  *(long *)(local_10 + 0x38) = local_10;
  piVar1 = (int *)((long)plVar7 + 0xc);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  plVar8 = *(long **)(local_10 + 0x40);
  piVar1 = (int *)((long)plVar8 + 0xc);
  if (plVar8 == (long *)0x0) {
LAB_001a3be8:
    *(long **)(local_10 + 0x40) = plVar7;
  }
  else {
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 != 1) goto LAB_001a3be8;
    (**(code **)(*plVar8 + 0x18))();
    *(long **)(local_10 + 0x40) = plVar7;
  }
  pMVar9 = *(Muxer **)(this + 0x38);
LAB_001a3c28:
  do {
    plVar8 = plVar7 + 1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar5) {
      *(int *)plVar8 = (int)*plVar8 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  plVar11 = plVar7 + 1;
  local_8 = plVar7;
                    /* try { // try from 001a3c3c to 001a3c3f has its CatchHandler @ 001a3dcc */
  Muxer::add_client(pMVar9,&local_10);
  plVar8 = local_8;
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar6 = *plVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar5) {
        *(int *)plVar2 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  do {
    lVar6 = *plVar11;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
    if (bVar5) {
      *(int *)plVar11 = (int)lVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar6 == 1) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    piVar1 = (int *)((long)plVar7 + 0xc);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  return 0;
}

