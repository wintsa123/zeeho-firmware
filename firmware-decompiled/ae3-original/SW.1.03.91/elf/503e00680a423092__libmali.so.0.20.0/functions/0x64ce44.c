// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_0064ce44
// address: 0x64ce44
// body: available
// range: 0x64ce44-0x64d4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0064ce44(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  undefined1 *local_40;
  uint local_38;
  uint local_34;
  undefined1 local_30 [48];
  
  local_60 = *(long *)(param_2 + 0x40);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  plVar5 = *(long **)(param_2 + 0x20);
  puVar3 = *(undefined8 **)(*(long *)(*plVar5 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(*plVar5 + 0x50) + 0x20)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  iVar2 = (int)puVar3;
  switch(iVar2) {
  case 0x51c:
    uVar7 = 1;
    goto LAB_0064d42c;
  case 0x51d:
    uVar7 = 0;
LAB_0064d42c:
    auVar11 = FUN_0063c1ac(param_1,param_2,param_3,param_4,uVar7);
    break;
  default:
    auVar11 = ZEXT816(0);
    break;
  case 0x529:
    uVar7 = 1;
    goto LAB_0064d408;
  case 0x52a:
    uVar7 = 0;
LAB_0064d408:
    auVar11 = FUN_0063b544(param_1,param_2,param_3,param_4,uVar7);
    break;
  case 0x52b:
    auVar11 = FUN_0063ba94(param_1,param_2,param_3,param_4);
    break;
  case 0x530:
    uVar7 = 1;
    goto LAB_0064d3c4;
  case 0x531:
    uVar7 = 0;
LAB_0064d3c4:
    auVar11 = FUN_0063bf74(param_1,param_2,param_3,param_4,uVar7);
    break;
  case 0x532:
    auVar11 = FUN_00638ea0(param_1,param_2,param_3,param_4);
    break;
  case 0x535:
  case 0x536:
  case 0x643:
  case 0x644:
    auVar11 = FUN_0071f9fc(param_2,param_3,param_4);
    break;
  case 0x53d:
  case 0x53f:
    uVar6 = 2;
    if (iVar2 != 0x53f) {
      uVar6 = 1;
    }
    auVar11 = FUN_00637f5c(param_1,param_2,param_3,param_4,uVar6);
    break;
  case 0x53e:
  case 0x540:
    uVar6 = 2;
    if (iVar2 != 0x540) {
      uVar6 = 1;
    }
    auVar11 = FUN_00638904(param_1,param_2,param_3,param_4,uVar6);
    break;
  case 0x550:
    auVar11 = FUN_0063cbbc(param_1,param_2,param_3,param_4);
    break;
  case 0x56e:
    auVar11 = FUN_00636b64(param_1,"core_id",5,0,param_4,1);
    break;
  case 0x56f:
    uVar7 = 2;
    goto LAB_0064d188;
  case 0x570:
    uVar7 = 3;
    goto LAB_0064d240;
  case 0x571:
    puVar3 = *(undefined8 **)(*(long *)(plVar5[5] + 0x50) + 0x18);
    if (0x40 < *(uint *)(*(long *)(plVar5[5] + 0x50) + 0x20)) {
      puVar3 = (undefined8 *)*puVar3;
    }
    if ((int)puVar3 == 1) {
      uVar7 = 0xc;
    }
    else if ((int)puVar3 == 2) {
      uVar7 = 0xb;
    }
    else {
      uVar7 = 0xd;
    }
    goto LAB_0064d1d8;
  case 0x574:
    uVar7 = 6;
    goto LAB_0064d188;
  case 0x575:
    uVar7 = 8;
    goto LAB_0064d188;
  case 0x576:
    auVar11 = FUN_00636b64(param_1,"lane_id",5,0,param_4,1);
    break;
  case 0x577:
    uVar7 = 0x12;
    goto LAB_0064d240;
  case 0x578:
    uVar7 = 0x11;
LAB_0064d240:
    auVar11 = FUN_0064cd90(param_1,param_2,param_3,param_4,uVar7);
    break;
  case 0x579:
    uVar7 = 4;
    goto LAB_0064d188;
  case 0x57a:
    uVar7 = 5;
    goto LAB_0064d188;
  case 0x57c:
    uVar7 = 1;
    goto LAB_0064d188;
  case 0x57d:
    auVar11 = FUN_00636b64(param_1,"sample",6,0,param_4,0);
    break;
  case 0x580:
    uVar7 = 7;
LAB_0064d188:
    auVar11 = FUN_0064cbb4(param_1,param_2,param_3,param_4,uVar7);
    break;
  case 0x581:
    puVar3 = *(undefined8 **)(*(long *)(plVar5[5] + 0x50) + 0x18);
    if (0x40 < *(uint *)(*(long *)(plVar5[5] + 0x50) + 0x20)) {
      puVar3 = (undefined8 *)*puVar3;
    }
    if ((int)puVar3 == 1) {
      uVar7 = 0xf;
    }
    else if ((int)puVar3 == 2) {
      uVar7 = 0xe;
    }
    else {
      uVar7 = 0x10;
    }
LAB_0064d1d8:
    auVar11 = FUN_0064cbb4(param_1,param_2,param_3,param_4,uVar7);
    break;
  case 0x5e0:
    lVar10 = *(long *)(plVar5[5] + 0x50);
    if (*(uint *)(lVar10 + 0x20) < 0x41) {
      uVar9 = *(ulong *)(lVar10 + 0x18);
    }
    else {
      uVar9 = **(ulong **)(lVar10 + 0x18);
    }
    uVar4 = FUN_006ccf80();
    uVar7 = 6;
    uVar4 = FUN_0062c7fc(uVar4,uVar9 & 0xffffffff,param_4,1);
    uVar8 = 0;
    goto LAB_0064d0cc;
  case 0x5e1:
    lVar10 = *(long *)(plVar5[5] + 0x50);
    if (*(uint *)(lVar10 + 0x20) < 0x41) {
      uVar9 = *(ulong *)(lVar10 + 0x18);
    }
    else {
      uVar9 = **(ulong **)(lVar10 + 0x18);
    }
    uVar4 = FUN_006ccf80();
    uVar7 = 5;
    uVar4 = FUN_0062c7fc(uVar4,uVar9 & 0xffffffff,param_4,0);
    uVar8 = 2;
    goto LAB_0064d0cc;
  case 0x5e2:
    lVar10 = *(long *)(plVar5[5] + 0x50);
    if (*(uint *)(lVar10 + 0x20) < 0x41) {
      uVar9 = *(ulong *)(lVar10 + 0x18);
    }
    else {
      uVar9 = **(ulong **)(lVar10 + 0x18);
    }
    uVar4 = FUN_006ccf80();
    uVar7 = 5;
    uVar4 = FUN_0062c7fc(uVar4,uVar9 & 0xffffffff,param_4,1);
    uVar8 = 1;
LAB_0064d0cc:
    auVar12 = FUN_00636b64(param_1,uVar4,uVar7,0,param_4,uVar8);
    auVar11._8_8_ = auVar12._8_8_ & 0xffffffff;
    auVar11._0_8_ = auVar12._0_8_;
    break;
  case 0x5ed:
    local_40 = *(undefined1 **)(param_2 + 0x40);
    lVar10 = (param_3 & 0xffffffff) * 0x10;
    FUN_00620e6c(&local_40);
    local_38 = *(uint *)(param_2 + 0x3c);
    auVar11 = FUN_007e3d8c(param_4,0x35,&local_40,
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
    if (local_40 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_40);
    }
    break;
  case 0x63e:
    uVar1 = *(ushort *)(param_2 + 0x38);
    local_38 = 0;
    local_34 = 3;
    local_40 = local_30;
    if (1 < uVar1) {
      lVar10 = 0x28;
      while( true ) {
        puVar3 = (undefined8 *)((long)plVar5 + lVar10);
        if (local_34 <= local_38) {
          FUN_00ffe354(&local_40,local_30,0,0x10);
        }
        uVar7 = puVar3[1];
        lVar10 = lVar10 + 0x28;
        *(undefined8 *)(local_40 + (ulong)local_38 * 0x10) = *puVar3;
        *(undefined8 *)((long)(local_40 + (ulong)local_38 * 0x10) + 8) = uVar7;
        local_38 = local_38 + 1;
        if (lVar10 == (ulong)(uVar1 - 2) * 0x28 + 0x50) break;
        plVar5 = *(long **)(param_2 + 0x20);
      }
    }
    local_50 = *(long *)(param_2 + 0x40);
    lVar10 = (param_3 & 0xffffffff) * 0x10;
    FUN_00620e6c(&local_50);
    local_48 = *(undefined4 *)(param_2 + 0x3c);
    auVar11 = FUN_007e1d48(param_4,0x89,&local_50,
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8),local_40,local_38
                           ,0);
    if (local_50 != 0) {
      FUN_00ef1b74(&local_50);
    }
    if (local_40 != local_30) {
      free(local_40);
    }
    break;
  case 0x657:
  case 0x658:
    auVar11 = FUN_0063d858(param_1,param_2,param_3,param_4,*(ushort *)(param_2 + 0x38) - 6);
    break;
  case 0x664:
    auVar11 = FUN_00638cd8(param_1,param_2,param_3,param_4);
    break;
  case 0x665:
    auVar11 = FUN_00639000(param_1,param_2,param_3,param_4);
  }
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return auVar11;
}

