// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_00ef4498。
// rea decompile_all
// name: FUN_0089fdb8
// address: 0x89fdb8
// body: available
// range: 0x89fdb8-0x8a013b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089fdb8(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 extraout_x1;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  code *pcVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  ulong in_stack_fffffffffffffee0;
  undefined4 uVar25;
  ulong in_stack_fffffffffffffef8;
  long local_28;
  undefined4 local_20;
  long *local_18;
  undefined4 local_10;
  undefined1 local_c;
  long local_8;
  
  plVar13 = *(long **)(param_2 + 0x20);
  lVar19 = plVar13[10];
  lVar16 = plVar13[0xf];
  lVar18 = plVar13[5];
  lVar1 = plVar13[6];
  uVar22 = plVar13[1];
  lVar17 = *plVar13;
  uVar2 = *(uint *)(plVar13 + 1);
  uVar23 = plVar13[0xb];
  uVar14 = plVar13[0x10];
  uVar20 = (ulong)*(uint *)(plVar13 + 0xb);
  uVar3 = *(undefined4 *)(plVar13[0x14] + 0x4c);
  uVar4 = *(uint *)(plVar13 + 0x10);
  if ((lVar16 != lVar19) || (*(uint *)(plVar13 + 0xb) != uVar4)) {
    lVar11 = (ulong)uVar2 * 0x10;
    plVar13 = (long *)param_1[1];
    uVar7 = *(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar11);
    uVar15 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar11 + 8);
    pcVar21 = *(code **)(*plVar13 + 0x118);
    uVar10 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    uVar7 = (*pcVar21)(plVar13,uVar10,*(undefined8 *)(*param_1 + 0x30),uVar7,uVar15);
    local_28 = *(long *)(param_2 + 0x40);
    if (local_28 != 0) {
      FUN_00ef4498(&local_28,local_28,2);
    }
    uVar22 = uVar22 & 0xffffffff00000000 | (ulong)uVar2;
    local_20 = *(undefined4 *)(param_2 + 0x3c);
    local_8 = *param_1;
    local_10 = (undefined4)param_1[2];
    local_c = 0;
    plVar13 = &local_28;
    local_18 = param_1;
    lVar11 = FUN_00850ad8(param_1[1],uVar7,extraout_x1,lVar17,uVar22,lVar18,lVar1,uVar3,
                          in_stack_fffffffffffffee0 & 0xffffffffffffff00,&local_18,&local_28);
    uVar25 = (undefined4)((ulong)plVar13 >> 0x20);
    if (local_28 != 0) {
      FUN_00ef1b74(&local_28);
    }
    if (lVar11 == 0) {
LAB_008a0094:
      uVar20 = uVar23 & 0xffffffff00000000 | uVar20;
      cVar8 = FUN_0089cb34(param_1,param_2,lVar19,uVar20,lVar16,uVar4);
      if (cVar8 != '\0') {
        uVar20 = 0;
        lVar16 = param_2;
        goto LAB_008a0024;
      }
      local_18 = *(long **)(param_2 + 0x40);
      if (local_18 != (long *)0x0) {
        FUN_00ef4498(&local_18,local_18,2);
      }
      local_10 = *(undefined4 *)(param_2 + 0x3c);
      auVar24 = FUN_00882588(param_1,&local_18,lVar17,uVar22,lVar18,lVar1,lVar19,uVar20,lVar16,
                             uVar14 & 0xffffffff00000000 | (ulong)uVar4,CONCAT44(uVar25,uVar3),
                             in_stack_fffffffffffffef8 & 0xffffffffffffff00);
joined_r0x008a0134:
      uVar20 = auVar24._8_8_;
      lVar16 = auVar24._0_8_;
      if (local_18 != (long *)0x0) {
        FUN_00ef1b74(&local_18);
      }
      goto LAB_008a0024;
    }
    FUN_0087c148(param_1,lVar11);
    sVar5 = *(short *)(lVar11 + 0x18);
    if ((sVar5 == 10) || (sVar5 == 0x21)) {
      lVar18 = *(long *)(lVar11 + 0x50);
      uVar2 = *(uint *)(lVar18 + 0x20);
      if (uVar2 < 0x41) {
        bVar6 = *(long *)(lVar18 + 0x18) == 0;
      }
      else {
        uVar9 = FUN_00fd9f6c(lVar18 + 0x18);
        bVar6 = uVar2 == uVar9;
      }
      if (bVar6) {
        uVar20 = uVar14 & 0xffffffff00000000 | (ulong)uVar4;
        goto LAB_008a0024;
      }
    }
    else if (sVar5 != 0x31) {
      if (sVar5 != 0x97) goto LAB_008a0094;
      local_18 = *(long **)(param_2 + 0x40);
      lVar18 = *param_1;
      FUN_00620e6c(&local_18);
      local_10 = *(undefined4 *)(param_2 + 0x3c);
      puVar12 = *(undefined8 **)(lVar11 + 0x20);
      auVar24 = FUN_007e7e24(lVar18,0x96,&local_18,
                             *(undefined1 *)(*(long *)(lVar19 + 0x28) + uVar20 * 0x10),
                             *(undefined8 *)(*(long *)(lVar19 + 0x28) + uVar20 * 0x10 + 8),*puVar12,
                             puVar12[1],puVar12 + 5,puVar12[5],puVar12[6],lVar19,
                             uVar23 & 0xffffffff00000000 | uVar20,lVar16,
                             uVar14 & 0xffffffff00000000 | (ulong)uVar4,puVar12[10],puVar12[0xb]);
      goto joined_r0x008a0134;
    }
  }
  uVar20 = uVar23 & 0xffffffff00000000 | uVar20;
  lVar16 = lVar19;
LAB_008a0024:
  auVar24._8_8_ = uVar20;
  auVar24._0_8_ = lVar16;
  return auVar24;
}

