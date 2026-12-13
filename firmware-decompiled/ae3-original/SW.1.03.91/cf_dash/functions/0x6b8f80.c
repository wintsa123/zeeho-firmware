// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006b8f80
// address: 0x6b8f80
// body: available
// range: 0x6b8f80-0x6b928f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b8f80(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  QArrayData *pQVar6;
  int iVar7;
  undefined8 uVar8;
  QArrayData *local_8;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar5 = operator_new(0x10);
                    /* try { // try from 006b9020 to 006b9023 has its CatchHandler @ 006b92d8 */
      FUN_005c34f8(pvVar5,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar5 = operator_new(0x10);
                    /* try { // try from 006b8fd0 to 006b8fd3 has its CatchHandler @ 006b92ec */
      FUN_005c34f8(pvVar5,0);
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = pvVar5;
    return;
  }
  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  case 0:
    FUN_005c3638(*(undefined4 *)param_4[1]);
    break;
  case 1:
    uVar4 = FUN_005c3678();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 2:
    FUN_005c36b8(*(undefined4 *)param_4[1]);
    break;
  case 3:
    FUN_005c3700(*(undefined4 *)param_4[1]);
    break;
  case 4:
    FUN_005c3748(*(undefined4 *)param_4[1]);
    break;
  case 5:
    uVar4 = FUN_005c3788();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
    }
    break;
  case 6:
    FUN_005c37c8(*(undefined1 *)param_4[1]);
    break;
  case 7:
    uVar3 = FUN_005c3808();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 8:
    uVar3 = FUN_005c4410(param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 9:
    FUN_005c3848(&local_8);
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*param_4;
      *param_4 = local_8;
      local_8 = pQVar6;
    }
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar7 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar7;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_006b9084:
      if (iVar7 != 0) {
        return;
      }
    }
    goto LAB_006b9088;
  case 10:
    uVar3 = FUN_005c4630(param_4[1],param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 0xb:
    uVar8 = param_4[1];
    local_8 = (QArrayData *)QString::fromAscii_helper((char *)&PTR_DAT_00f82708,3);
                    /* try { // try from 006b9110 to 006b9113 has its CatchHandler @ 006b9290 */
    uVar3 = FUN_005c4630(uVar8);
    if (*(int *)local_8 == 0) {
LAB_006b9268:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar7 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar7 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar7 + -1 == 0) goto LAB_006b9268;
    }
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 0xc:
    FUN_005c38c8(&local_8);
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*param_4;
      *param_4 = local_8;
      local_8 = pQVar6;
    }
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar7 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar7;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_006b9084;
    }
    goto LAB_006b9088;
  case 0xd:
    FUN_005c3948(param_4[1]);
    break;
  case 0xe:
    FUN_005c3988(&local_8);
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*param_4;
      *param_4 = local_8;
      local_8 = pQVar6;
    }
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) {
        return;
      }
      do {
        iVar7 = *(int *)local_8 + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar7;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_006b9084;
    }
LAB_006b9088:
    QArrayData::deallocate(local_8,2,8);
    break;
  case 0xf:
    FUN_005c3a08();
    break;
  case 0x10:
    FUN_005c3a60(param_4[1]);
    break;
  case 0x11:
    FUN_005c3b48(*(undefined4 *)param_4[1],param_4[2]);
  }
  return;
}

