// 功能：功能未能确认；根据 *piVar9 分派处理分支。
// rea decompile_all
// name: FUN_00137a50
// address: 0x137a50
// body: available
// range: 0x137a50-0x137ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00137a50(long *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined2 uStack_1d;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined4 local_15;
  undefined3 uStack_11;
  long local_e;
  undefined1 local_6;
  
  piVar9 = *(int **)(*param_1 + 0x1e8);
  local_28 = 0;
  if (*piVar9 == 0) {
    iVar2 = FUN_0013785c();
    if (iVar2 == 0) {
      **(undefined4 **)(*param_1 + 0x1e8) = 1;
      goto LAB_00137ac8;
    }
    goto LAB_00137a90;
  }
LAB_00137ac8:
  iVar2 = FUN_001373dc(param_1,&local_28);
  lVar8 = local_28;
  if (iVar2 != 0x51 && iVar2 != 0) goto LAB_00137a90;
  if (local_28 == 0) goto LAB_00137ee0;
  switch(*piVar9) {
  case 1:
    iVar2 = *(int *)(local_28 + 9);
    if (iVar2 != 0) {
      piVar9[5] = 0x4e;
      if (iVar2 == 0x50001) {
        piVar9[5] = 9;
      }
      goto switchD_00137b14_caseD_6;
    }
    *(undefined2 *)(piVar9 + 4) = *(undefined2 *)(local_28 + 0x1c);
    param_1[0xb0] = 0;
    iVar2 = FUN_00137970(param_1);
    uVar3 = 2;
    break;
  case 2:
    if ((*(int *)(local_28 + 9) != 0) || ((ulong)param_1[0xb0] < 100)) {
      piVar9[5] = 0x4e;
      goto switchD_00137b14_caseD_5;
    }
    *(undefined2 *)((long)piVar9 + 0x12) = *(undefined2 *)(local_28 + 0x2a);
    lVar5 = *param_1;
    *(undefined8 *)(lVar5 + 0x178) = 0;
    if ((*(byte *)(lVar5 + 0xf23) >> 1 & 1) == 0) {
      lVar12 = *(long *)(local_28 + 0x5c);
      *(long *)(lVar5 + 0xf0) = lVar12;
      if (lVar12 < 0) {
        iVar2 = 8;
        goto LAB_00137cdc;
      }
      FUN_0010c4e0();
      if ((*(byte *)(*param_1 + 0xf21) >> 1 & 1) != 0) {
        *(long *)(*param_1 + 0x15f8) = (*(long *)(lVar8 + 0x48) + -0x19db1ded53e8000) / 10000000;
      }
LAB_00137d1c:
      param_1[0xb0] = 0;
      uVar6 = *(ulong *)(*param_1 + 0x178);
      uStack_1e = 0;
      uStack_1d = 0;
      uStack_11 = 0;
      local_6 = 0;
      local_20 = 0xc;
      uStack_1f = 0xff;
      uVar1 = *(undefined2 *)(*(long *)(*param_1 + 0x1e8) + 0x12);
      uStack_19 = (undefined1)uVar6;
      uStack_18 = (undefined1)(uVar6 >> 8);
      uStack_17 = (undefined1)(uVar6 >> 0x10);
      uStack_16 = (undefined1)(uVar6 >> 0x18);
      local_e = (uVar6 >> 0x20) << 0x18;
      uStack_1b = (undefined1)uVar1;
      uStack_1a = (undefined1)((ushort)uVar1 >> 8);
      local_15 = 0x80008000;
      iVar2 = FUN_001377b4(param_1,0x2e,&local_20,0x1b);
      uVar3 = 3;
      break;
    }
    *(undefined8 *)(lVar5 + 0xf0) = *(undefined8 *)(lVar5 + 0x1508);
    FUN_0010c504();
LAB_00137be8:
    lVar5 = *param_1;
    param_1[0xb0] = 0;
    lVar8 = *(long *)(lVar5 + 0xf0);
    lVar12 = *(long *)(lVar5 + 0x100);
    uVar10 = *(undefined8 *)(lVar5 + 0x178);
    lVar5 = *(long *)(lVar5 + 0x1e8);
    iVar2 = FUN_001205b0();
    if (iVar2 != 0) goto LAB_00137a90;
    lVar8 = lVar8 - lVar12;
    puVar7 = *(undefined8 **)(*param_1 + 0x1118);
    if (0x7fff < lVar8) {
      lVar8 = 0x7fff;
    }
    puVar7[4] = 0;
    puVar7[5] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined2 *)((long)puVar7 + 0x24) = 0xff0e;
    puVar7[6] = 0;
    puVar7[7] = 0;
    *(undefined4 *)(puVar7 + 8) = 0;
    *(undefined2 *)((long)puVar7 + 0x29) = *(undefined2 *)(lVar5 + 0x12);
    *(int *)((long)puVar7 + 0x2b) = (int)uVar10;
    *(short *)((long)puVar7 + 0x39) = (short)lVar8;
    *(undefined2 *)((long)puVar7 + 0x3b) = 0x40;
    *(int *)((long)puVar7 + 0x3d) = (int)((ulong)uVar10 >> 0x20);
    *(short *)((long)puVar7 + 0x41) = (short)lVar8 + 1;
    FUN_0013735c(param_1,puVar7,0x2f,lVar8 + 0x20);
    iVar2 = FUN_00113978(param_1,0,*(undefined8 *)(*param_1 + 0x1118),0x44,&local_20);
    if (iVar2 != 0) goto LAB_00137a90;
    lVar5 = CONCAT17(uStack_19,
                     CONCAT16(uStack_1a,
                              CONCAT15(uStack_1b,
                                       CONCAT23(uStack_1d,
                                                CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))))))
    ;
    if (lVar5 != 0x44) {
      param_1[0xae] = 0x44;
      param_1[0xaf] = lVar5;
    }
    uVar3 = 4;
    param_1[0xad] = lVar8;
    goto LAB_00137cbc;
  case 3:
    if ((*(int *)(local_28 + 9) == 0) && (0x31 < (ulong)param_1[0xb0])) {
      uVar4 = FUN_00138204(local_28 + 0x2f);
      uVar4 = uVar4 & 0xffff;
      uVar11 = (ulong)uVar4;
      uVar6 = FUN_00138204(local_28 + 0x31);
      if (uVar4 != 0) {
        if ((ulong)param_1[0xb0] < (uVar6 & 0xffff) + uVar11 + 4) {
          FUN_00113d60(*param_1,"Invalid input packet");
          goto LAB_00137d94;
        }
        iVar2 = FUN_00114058(param_1,1,local_28 + (uVar6 & 0xffff) + 4,uVar11);
        if (iVar2 != 0) goto LAB_00137cdc;
      }
      lVar8 = *param_1;
      *(ulong *)(lVar8 + 0x100) = uVar11 + *(long *)(lVar8 + 0x100);
      *(ulong *)(lVar8 + 0x178) = *(long *)(lVar8 + 0x178) + uVar11;
      FUN_0010c3d8();
      if (uVar4 >> 0xf != 0) goto LAB_00137d1c;
    }
    else {
LAB_00137d94:
      iVar2 = 0x38;
LAB_00137cdc:
      piVar9[5] = iVar2;
    }
    goto LAB_00137e30;
  case 4:
    if ((*(int *)(local_28 + 9) != 0) || ((ulong)param_1[0xb0] < 0x2a)) {
      iVar2 = 0x19;
      goto LAB_00137cdc;
    }
    uVar6 = FUN_00138204(local_28 + 0x29);
    lVar8 = *param_1;
    *(ulong *)(lVar8 + 0x100) = (uVar6 & 0xffff) + *(long *)(lVar8 + 0x100);
    *(ulong *)(lVar8 + 0x178) = *(long *)(lVar8 + 0x178) + (uVar6 & 0xffff);
    FUN_0010c4d8(lVar8);
    if (*(long *)(*param_1 + 0x100) < *(long *)(*param_1 + 0xf0)) goto LAB_00137be8;
LAB_00137e30:
    param_1[0xb0] = 0;
    uStack_1d = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0;
    local_20 = 3;
    uVar1 = *(undefined2 *)(*(long *)(*param_1 + 0x1e8) + 0x12);
    uStack_1f = (undefined1)uVar1;
    uStack_1e = (undefined1)((ushort)uVar1 >> 8);
    iVar2 = FUN_001377b4(param_1,4,&local_20,9);
    uVar3 = 5;
    break;
  case 5:
switchD_00137b14_caseD_5:
    param_1[0xb0] = 0;
    local_20 = 0;
    uStack_1f = 0;
    uStack_1e = 0;
    iVar2 = FUN_001377b4(param_1,0x71,&local_20,3);
    uVar3 = 6;
    break;
  case 6:
switchD_00137b14_caseD_6:
    param_1[0xb0] = 0;
    iVar2 = piVar9[5];
    *param_2 = 1;
    uVar3 = 7;
    break;
  default:
    param_1[0xb0] = 0;
    goto LAB_00137ee0;
  }
  if (iVar2 == 0) {
LAB_00137cbc:
    **(undefined4 **)(*param_1 + 0x1e8) = uVar3;
LAB_00137ee0:
    iVar2 = 0;
  }
  else {
LAB_00137a90:
    FUN_001251b0(param_1,1);
  }
  return iVar2;
}

