// 功能：功能未能确认；记录 PageManager 日志“mPowerOffPages is emtry”。
// rea decompile_all
// name: FUN_005f2548
// address: 0x5f2548
// body: available
// range: 0x5f2548-0x5f2ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005f2548(long param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  StackController *pSVar6;
  size_t sVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *local_20;
  size_t sStack_18;
  undefined1 auStack_10 [16];
  
  _mmi_vlog(3,"PageManager",0x16a,"mPowerOffPages %s",*param_2);
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  puVar4 = *(undefined8 **)(param_1 + 0x60);
  if (puVar4 == puVar5) {
    pSVar6 = (StackController *)FUN_005ff358();
    StackController::signalHidePowerOffPage(pSVar6);
    _mmi_vlog(3,"PageManager",0x16d,"mPowerOffPages is emtry");
    return (ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 3 & 0xffffffff;
  }
  lVar3 = (long)puVar4 - (long)puVar5;
  lVar9 = lVar3 >> 5;
  if (0 < lVar9) {
    do {
      (**(code **)(*(long *)*puVar5 + 0xc0))(&local_20,(long *)*puVar5);
      puVar8 = local_20;
      sVar7 = param_2[1];
      if ((sVar7 == sStack_18) &&
         ((sVar7 == 0 || (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) {
        if (puVar8 != auStack_10) {
          operator_delete(puVar8);
        }
        goto LAB_005f26d8;
      }
      if (puVar8 != auStack_10) {
        operator_delete(puVar8);
      }
      (**(code **)(*(long *)puVar5[1] + 0xc0))(&local_20,(long *)puVar5[1]);
      puVar8 = local_20;
      sVar7 = param_2[1];
      if ((sVar7 == sStack_18) &&
         ((sVar7 == 0 || (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) {
        if (puVar8 != auStack_10) {
          operator_delete(puVar8);
        }
        puVar4 = *(undefined8 **)(param_1 + 0x58);
        puVar5 = puVar5 + 1;
        if (puVar5 != puVar4) goto LAB_005f26e4;
        goto LAB_005f2788;
      }
      if (puVar8 != auStack_10) {
        operator_delete(puVar8);
      }
      (**(code **)(*(long *)puVar5[2] + 0xc0))(&local_20,(long *)puVar5[2]);
      puVar8 = local_20;
      sVar7 = param_2[1];
      if ((sVar7 == sStack_18) &&
         ((sVar7 == 0 || (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) {
        if (puVar8 != auStack_10) {
          operator_delete(puVar8);
        }
        puVar5 = puVar5 + 2;
        goto LAB_005f26d8;
      }
      if (puVar8 != auStack_10) {
        operator_delete(puVar8);
      }
      (**(code **)(*(long *)puVar5[3] + 0xc0))(&local_20,(long *)puVar5[3]);
      puVar8 = local_20;
      sVar7 = param_2[1];
      if ((sVar7 == sStack_18) &&
         ((sVar7 == 0 || (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) {
        if (puVar8 != auStack_10) {
          operator_delete(puVar8);
        }
        puVar5 = puVar5 + 3;
        goto LAB_005f26d8;
      }
      if (puVar8 != auStack_10) {
        operator_delete(puVar8);
      }
      puVar5 = puVar5 + 4;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    lVar3 = (long)puVar4 - (long)puVar5;
  }
  lVar3 = lVar3 >> 3;
  if (lVar3 == 2) {
LAB_005f29c4:
    (**(code **)(*(long *)*puVar5 + 0xc0))(&local_20,(long *)*puVar5);
    puVar8 = local_20;
    sVar7 = param_2[1];
    if ((sVar7 == sStack_18) &&
       ((sVar7 == 0 || (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) {
      if (puVar8 == auStack_10) goto LAB_005f26d8;
LAB_005f2a88:
      operator_delete(puVar8);
      goto LAB_005f26d8;
    }
    if (puVar8 != auStack_10) {
      operator_delete(puVar8);
    }
    puVar5 = puVar5 + 1;
LAB_005f2a04:
    (**(code **)(*(long *)*puVar5 + 0xc0))(&local_20,(long *)*puVar5);
    sVar7 = param_2[1];
    if ((sVar7 == sStack_18) &&
       ((puVar8 = local_20, sVar7 == 0 ||
        (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 == 0)))) goto LAB_005f2a7c;
    if (local_20 != auStack_10) {
      operator_delete(local_20);
      puVar5 = puVar4;
      goto LAB_005f26d8;
    }
  }
  else {
    if (lVar3 == 3) {
      (**(code **)(*(long *)*puVar5 + 0xc0))(&local_20,(long *)*puVar5);
      puVar8 = local_20;
      sVar7 = param_2[1];
      if ((sVar7 != sStack_18) ||
         ((sVar7 != 0 && (iVar2 = memcmp((void *)*param_2,local_20,sVar7), iVar2 != 0)))) {
        if (puVar8 != auStack_10) {
          operator_delete(puVar8);
        }
        puVar5 = puVar5 + 1;
        goto LAB_005f29c4;
      }
LAB_005f2a7c:
      if (puVar8 == auStack_10) goto LAB_005f26d8;
      goto LAB_005f2a88;
    }
    if (lVar3 == 1) goto LAB_005f2a04;
  }
  puVar5 = puVar4;
LAB_005f26d8:
  puVar4 = *(undefined8 **)(param_1 + 0x58);
  if (puVar5 == puVar4) {
LAB_005f2788:
    (**(code **)(*(long *)*puVar5 + 0xa8))((long *)*puVar5);
    puVar4 = (undefined8 *)(param_1 + 0x58);
    (**(code **)(**(long **)*puVar4 + 0x78))(*(long **)*puVar4);
    FUN_005f3168(puVar4,puVar5);
    _mmi_vlog(3,"PageManager",0x179,"toppage remove %s",*param_2);
    puVar5 = *(undefined8 **)(param_1 + 0x58);
    if (puVar5 != *(undefined8 **)(param_1 + 0x60)) {
      do {
        cVar1 = (**(code **)(*(long *)*puVar5 + 0x88))((long *)*puVar5);
        lVar9 = *(long *)**(undefined8 **)(param_1 + 0x58);
        if (cVar1 == '\0') {
          iVar2 = (**(code **)(lVar9 + 0xe8))();
          if (iVar2 == 0) {
            (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x58) + 0x70))
                      ((long *)**(undefined8 **)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x98));
          }
          (**(code **)(*(long *)**(undefined8 **)(param_1 + 0x58) + 0x98))
                    ((long *)**(undefined8 **)(param_1 + 0x58));
          puVar4 = *(undefined8 **)(param_1 + 0x58);
          puVar5 = *(undefined8 **)(param_1 + 0x60);
          if (puVar5 != puVar4) goto LAB_005f2724;
          break;
        }
        (**(code **)(lVar9 + 0x78))((long *)**(undefined8 **)(param_1 + 0x58));
        FUN_005f3168(puVar4,*(undefined8 *)(param_1 + 0x58));
        puVar5 = *(undefined8 **)(param_1 + 0x58);
      } while (*(undefined8 **)(param_1 + 0x60) != puVar5);
    }
    _mmi_vlog(3,"PageManager",0x187,"all page removed");
    pSVar6 = (StackController *)FUN_005ff358();
    StackController::signalHidePowerOffPage(pSVar6);
    puVar4 = *(undefined8 **)(param_1 + 0x58);
    puVar5 = *(undefined8 **)(param_1 + 0x60);
  }
  else {
LAB_005f26e4:
    if (puVar5 != *(undefined8 **)(param_1 + 0x60)) {
      _mmi_vlog(3,"PageManager",0x18d," remove page %s",*param_2);
      (**(code **)(*(long *)*puVar5 + 0x80))((long *)*puVar5);
      puVar4 = *(undefined8 **)(param_1 + 0x58);
      puVar5 = *(undefined8 **)(param_1 + 0x60);
    }
  }
LAB_005f2724:
  return (ulong)((long)puVar5 - (long)puVar4) >> 3 & 0xffffffff;
}

