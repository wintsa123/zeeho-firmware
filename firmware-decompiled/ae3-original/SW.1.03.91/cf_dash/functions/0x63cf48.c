// 功能：VehicleControllerData：初始化 VehicleConfig。
// rea decompile_all
// name: VehicleControllerData::initializeVehicleConfig
// address: 0x63cf48
// body: available
// range: 0x63cf48-0x63d317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0063d27c) */
/* WARNING: Removing unreachable block (ram,0x0063d28c) */
/* WARNING: Removing unreachable block (ram,0x0063d234) */
/* WARNING: Removing unreachable block (ram,0x0063d244) */
/* VehicleControllerData::initializeVehicleConfig() */

void __thiscall VehicleControllerData::initializeVehicleConfig(VehicleControllerData *this)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  VehicleControllerData VVar6;
  long *plVar7;
  long *plVar8;
  long *local_10;
  long *local_8;
  
  if (*(long **)(this + 0x40) == (long *)0x0) {
    _mmi_vlog(3,"VehicleControllerData",0x26,
              "SystemManager is null, cannot initialize vehicle config");
    return;
  }
  (**(code **)(**(long **)(this + 0x40) + 0x48))(&local_10);
  plVar7 = local_10;
  plVar8 = *(long **)(this + 0x58);
  *(long **)(this + 0x50) = local_10;
  *(long **)(this + 0x58) = local_8;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    plVar7 = plVar8 + 1;
    do {
      lVar5 = *plVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar4) {
        *(int *)plVar7 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
      plVar7 = local_8;
      if (local_8 != (long *)0x0) {
        plVar8 = local_8 + 1;
        do {
          lVar5 = *plVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
          if (bVar4) {
            *(int *)plVar8 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar7 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
    }
    plVar7 = *(long **)(this + 0x50);
  }
  if (plVar7 == (long *)0x0) {
    _mmi_vlog(3,"VehicleControllerData",0x2c,"Failed to get system config");
    return;
  }
  VVar6 = (VehicleControllerData)(**(code **)(*plVar7 + 0x68))(plVar7,2);
  this[0x80] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),10);
  this[0x83] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),1);
  this[0x81] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),0);
  this[0x82] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),0xc);
  this[0x84] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),0xd);
  this[0x85] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x68))(*(long **)(this + 0x50),0xe);
  this[0x86] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x18))(*(long **)(this + 0x50));
  this[0x8b] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 8))(*(long **)(this + 0x50));
  this[0x87] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x10))(*(long **)(this + 0x50));
  this[0x88] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)**(undefined8 **)(this + 0x50))(*(undefined8 **)(this + 0x50));
  this[0x89] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x28))(*(long **)(this + 0x50));
  this[0x8a] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x40))(*(long **)(this + 0x50));
  this[0x8c] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x58))(*(long **)(this + 0x50));
  this[0x8d] = VVar6;
  VVar6 = (VehicleControllerData)
          (**(code **)(**(long **)(this + 0x50) + 0x60))(*(long **)(this + 0x50));
  this[0x8e] = VVar6;
  _mmi_vlog(6,"VehicleControllerData",0x42,
            "Vehicle config initialized: ABSIndicator=%d, Carplay=%d, MotoPlay=%d, Power=%d, Type=%d, TireSensorType=%d, vehicleLevel=%d"
            ,this[0x83],this[0x81],this[0x82],this[0x87],this[0x88],this[0x8b],this[0x8d]);
  configFeatureChanged(this);
  vehicleConfigChanged(this);
  return;
}

