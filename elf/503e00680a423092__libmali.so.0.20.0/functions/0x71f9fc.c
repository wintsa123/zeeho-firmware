// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007df47c。
// rea decompile_all
// name: FUN_0071f9fc
// address: 0x71f9fc
// body: available
// range: 0x71f9fc-0x71fccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0071f9fc(ulong *param_1,ulong param_2,long param_3)

{
  short sVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  short sVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong unaff_x19;
  long unaff_x20;
  undefined1 auVar14 [16];
  long local_10;
  undefined4 local_8;
  
  plVar12 = *(long **)((long)param_1 + 0x20);
  uVar7 = *(uint *)(*(long *)(*plVar12 + 0x50) + 0x20);
  puVar8 = (undefined8 *)(ulong)uVar7;
  puVar5 = *(undefined8 **)(*(long *)(*plVar12 + 0x50) + 0x18);
  uVar2 = (ulong)param_1;
  lVar4 = param_3;
  if (uVar7 < 0x41) {
    if (puVar5 == (undefined8 *)0x536) {
      puVar13 = (undefined8 *)0x644;
    }
    else {
      uVar2 = unaff_x19;
      lVar4 = unaff_x20;
      if (puVar5 < (undefined8 *)0x537) goto LAB_0071fcac;
      if (puVar5 == (undefined8 *)0x643) {
LAB_0071fc30:
        puVar13 = (undefined8 *)&DAT_00000535;
        goto LAB_0071fc34;
      }
      puVar13 = (undefined8 *)0x536;
      uVar2 = (ulong)param_1;
      lVar4 = param_3;
      if (puVar5 != (undefined8 *)0x644) goto LAB_0071fca4;
    }
  }
  else {
    puVar10 = (undefined8 *)*puVar5;
    if (puVar10 == (undefined8 *)0x536) {
      puVar13 = (undefined8 *)0x644;
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      puVar13 = puVar5;
      if (puVar10 < (undefined8 *)0x537) goto joined_r0x0071fca0;
      if (puVar10 == (undefined8 *)0x643) goto LAB_0071fc30;
      puVar13 = (undefined8 *)0x536;
      if (puVar10 != (undefined8 *)0x644) goto LAB_0071fca4;
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  do {
    auVar14._8_8_ = param_2;
    auVar14._0_8_ = uVar2;
    if (puVar5 == (undefined8 *)0x536) {
LAB_0071fa64:
      sVar11 = 0x119;
    }
    else {
      if (puVar5 < (undefined8 *)0x537) {
        if (puVar5 != (undefined8 *)0x535) {
          return auVar14;
        }
      }
      else if (puVar5 != (undefined8 *)0x643) {
        if (puVar5 != (undefined8 *)0x644) {
          return auVar14;
        }
        goto LAB_0071fa64;
      }
      sVar11 = 0x11a;
    }
    lVar6 = *(long *)(plVar12[5] + 0x30);
    while( true ) {
      if (lVar6 == 0) {
        return auVar14;
      }
      sVar1 = *(short *)(*(long *)(lVar6 + 0x10) + 0x18);
      puVar8 = (undefined8 *)(long)sVar1;
      if (sVar11 == sVar1) break;
      if (sVar1 == 0x2c) {
        lVar9 = *(long *)(**(long **)(*(long *)(lVar6 + 0x10) + 0x20) + 0x50);
        puVar8 = *(undefined8 **)(lVar9 + 0x18);
        if (0x40 < *(uint *)(lVar9 + 0x20)) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if (puVar13 == puVar8) break;
      }
      lVar6 = *(long *)(lVar6 + 0x20);
    }
    local_10 = *(long *)(uVar2 + 0x40);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
      plVar12 = *(long **)(uVar2 + 0x20);
    }
    local_8 = *(undefined4 *)(uVar2 + 0x3c);
    param_3 = plVar12[5];
    puVar5 = (undefined8 *)plVar12[6];
    uVar7 = *(uint *)(*(long *)(*plVar12 + 0x50) + 0x20);
    param_2 = (ulong)uVar7;
    param_1 = *(ulong **)(*(long *)(*plVar12 + 0x50) + 0x18);
    if (0x40 < uVar7) {
      param_1 = (ulong *)*param_1;
    }
    if (param_1 == (ulong *)0x536) {
LAB_0071fb28:
      uVar3 = 0x119;
LAB_0071fb2c:
      auVar14 = FUN_007df47c(lVar4,uVar3,&local_10,0x60,0,param_3,puVar5,0);
      lVar6 = *(long *)(**(long **)(uVar2 + 0x20) + 0x50);
      puVar5 = *(undefined8 **)(lVar6 + 0x18);
      if (0x40 < *(uint *)(lVar6 + 0x20)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      if (((puVar5 < &DAT_00000535) || (puVar5 < (undefined8 *)0x537)) ||
         (uVar3 = 0, (undefined1 *)0x1 < (undefined1 *)((long)puVar5 + -0x643))) {
        uVar3 = 1;
      }
      FUN_007e2ee4(lVar4,uVar3,&local_10,5,0,0,0);
      auVar14 = FUN_007e3d8c(lVar4,0x76,&local_10,9,0,auVar14._0_8_,auVar14._8_8_);
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      return auVar14;
    }
    unaff_x19 = uVar2;
    unaff_x20 = lVar4;
    if (param_1 < 0x536) goto LAB_0071fca4;
    if (param_1 == (ulong *)0x643) {
LAB_0071fcc0:
      uVar3 = 0x11a;
      goto LAB_0071fb2c;
    }
    if (param_1 == (ulong *)0x644) goto LAB_0071fb28;
LAB_0071fcac:
    while( true ) {
      uVar7 = (uint)puVar8;
      puVar13 = (undefined8 *)&DAT_00000535;
      unaff_x19 = uVar2;
      unaff_x20 = lVar4;
      puVar10 = puVar5;
joined_r0x0071fca0:
      puVar5 = puVar13;
      if (puVar10 == (undefined8 *)&DAT_00000535) break;
LAB_0071fca4:
      lVar4 = unaff_x20;
      uVar2 = unaff_x19;
      if (param_1 == (ulong *)0x535) goto LAB_0071fcc0;
    }
    puVar13 = (undefined8 *)0x643;
LAB_0071fc34:
    uVar2 = (ulong)param_1;
    lVar4 = param_3;
    if (0x40 < uVar7) {
      puVar5 = (undefined8 *)*puVar5;
    }
  } while( true );
}

