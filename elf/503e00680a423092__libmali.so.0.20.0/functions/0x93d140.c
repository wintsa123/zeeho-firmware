// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0093d140
// address: 0x93d140
// body: available
// range: 0x93d140-0x93d4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093d140(long *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  byte bVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong unaff_x21;
  long *plVar10;
  ulong unaff_x22;
  code *pcVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  if (param_3 == 1) {
    plVar10 = (long *)*param_1;
    lVar7 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x28);
    lVar13 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x58) * 0x10;
    pcVar11 = *(code **)(*plVar10 + 0x118);
    uVar2 = *(undefined1 *)(lVar7 + lVar13);
    uVar12 = *(undefined8 *)(lVar7 + lVar13 + 8);
    uVar6 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    auVar14 = (*pcVar11)(plVar10,uVar6,*(undefined8 *)(param_1[1] + 0x30),uVar2,uVar12);
    uVar6 = auVar14._8_8_;
    uVar9 = auVar14._0_8_ & 0xff;
    FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
                 *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                 *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18));
    bVar5 = (byte)local_10;
    if ((auVar14[0] == 0) || (*(long *)(*param_1 + ((long)(int)(uint)auVar14[0] + 0xe) * 8) == 0)) {
      uVar9 = (ulong)(byte)local_10;
      uVar6 = local_8;
    }
    auVar14 = FUN_007d4e64(param_1[1],**(undefined1 **)(param_2 + 0x28),
                           *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                           auVar14._0_8_ & 0xffffffffffffff00 | uVar9,uVar6,1,0);
    local_18 = *(long *)(param_2 + 0x40);
    lVar13 = param_1[1];
    FUN_00620e6c(&local_18);
    puVar8 = *(undefined8 **)(param_2 + 0x20);
    local_10 = *(undefined4 *)(param_2 + 0x3c);
    uVar6 = FUN_007d3090(lVar13,0xee,&local_18,*(undefined1 *)(param_2 + 0x50),
                         *(undefined8 *)(param_2 + 0x58),auVar14._0_8_,auVar14._8_8_,puVar8,*puVar8,
                         puVar8[1],puVar8[5],puVar8[6],puVar8[10],puVar8[0xb],puVar8[0xf],
                         puVar8[0x10],*(undefined8 *)(param_2 + 0x60));
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
    FUN_008f5d78(param_1,param_2,0,uVar6,0);
    FUN_008f5d78(param_1,param_2,2,uVar6);
    local_18 = *(long *)(param_2 + 0x40);
    FUN_00620e6c(&local_18);
    local_10 = *(undefined4 *)(param_2 + 0x3c);
    auVar14 = FUN_007df47c(param_1[1],0x9f,&local_18,bVar5,local_8,uVar6,1,0);
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
  }
  else {
    auVar14 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
    auVar15 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x78),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x80));
    lVar7 = *(long *)(auVar14._0_8_ + 0x28);
    lVar13 = (auVar14._8_8_ & 0xffffffff) * 0x10;
    auVar16 = FUN_007d4e64(param_1[1],*(undefined1 *)(lVar7 + lVar13),
                           *(undefined8 *)(lVar7 + lVar13 + 8),
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18),1,0);
    local_18 = *(long *)(param_2 + 0x40);
    lVar13 = param_1[1];
    uVar3 = *(undefined2 *)(param_2 + 0x18);
    if (local_18 != 0) {
      FUN_00ef4498(&local_18,local_18,2);
    }
    puVar8 = *(undefined8 **)(param_2 + 0x20);
    local_10 = *(undefined4 *)(param_2 + 0x3c);
    auVar14 = FUN_007d3090(lVar13,uVar3,&local_18,*(undefined1 *)(param_2 + 0x50),
                           *(undefined8 *)(param_2 + 0x58),auVar16._0_8_,auVar16._8_8_,puVar8,
                           *puVar8,puVar8[1],puVar8[5],puVar8[6],auVar14,auVar15,
                           *(undefined8 *)(param_2 + 0x60));
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
    uVar4 = *(ushort *)(param_2 + 0x3a);
    uVar9 = 1;
    if (1 < uVar4) {
      do {
        unaff_x22 = unaff_x22 & 0xffffffff00000000 | uVar9;
        unaff_x21 = unaff_x21 & 0xffffffff00000000 | uVar9;
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        FUN_008f5d78(param_1,param_2,unaff_x22,auVar14._0_8_,unaff_x21);
      } while (uVar1 != uVar4);
    }
  }
  return auVar14;
}

