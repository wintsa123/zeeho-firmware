// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_009326ac
// address: 0x9326ac
// body: available
// range: 0x9326ac-0x932ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009326ac(long *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  long lVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  byte bVar5;
  undefined4 uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  ulong unaff_x21;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong unaff_x26;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  ulong in_stack_fffffffffffffe60;
  long local_a0;
  undefined4 local_98;
  long local_90;
  uint local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  plVar7 = *(long **)(param_2 + 0x20);
  local_a0 = *(long *)(param_2 + 0x40);
  lVar10 = *plVar7;
  uVar13 = plVar7[1];
  lVar9 = plVar7[5];
  lVar1 = plVar7[6];
  uVar2 = *(uint *)(plVar7 + 1);
  if (local_a0 != 0) {
    FUN_00ef4498(&local_a0,local_a0,2);
  }
  lVar4 = (ulong)uVar2 * 0x10;
  local_98 = *(undefined4 *)(param_2 + 0x3c);
  lVar14 = *param_1;
  uVar8 = 0x45;
  if (*(short *)(param_2 + 0x18) != 0x35) {
    uVar8 = 0x46;
  }
  uVar11 = *(undefined8 *)(param_1[1] + 0x30);
  uVar12 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar4 + 8);
  bVar5 = *(byte *)(*(long *)(lVar10 + 0x28) + lVar4);
  while( true ) {
    unaff_x21 = unaff_x21 & 0xffffffffffffff00 | (ulong)bVar5;
    unaff_x26 = unaff_x26 & 0xffffffffffffff00 | (ulong)bVar5;
    FUN_00b2b05c(&local_30,lVar14,uVar11,unaff_x21,uVar12);
    if ((char)local_30 == '\0') break;
    FUN_00b2b05c(lVar14,uVar11,unaff_x26,uVar12);
    uVar12 = local_20;
    bVar5 = (byte)local_28;
  }
  if (((bVar5 == 1) ||
      ((bVar5 != 0 && (*(long *)(lVar14 + ((long)(int)(uint)bVar5 + 0xe) * 8) != 0)))) &&
     ((*(byte *)(lVar14 + (ulong)(uint)bVar5 * 0x113 + (ulong)uVar8 + 0xa20) & 0xfb) == 0)) {
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_008f83c8(&local_30,param_1,lVar10,uVar13 & 0xffffffff00000000 | (ulong)uVar2,&local_90,
                 &local_80);
    FUN_008f83c8(param_1,lVar9,lVar1,&local_70,&local_60);
    auVar15 = FUN_007d44b0(param_1[1],
                           *(undefined1 *)(*(long *)(local_90 + 0x28) + (ulong)local_88 * 0x10),
                           *(undefined8 *)(*(long *)(local_90 + 0x28) + (ulong)local_88 * 0x10 + 8),
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18));
    uStack_48 = CONCAT44(uStack_84,local_88);
    local_50 = local_90;
    uStack_38 = CONCAT44(uStack_64,local_68);
    uVar6 = 0x45;
    if (*(short *)(param_2 + 0x18) != 0x48) {
      uVar6 = 0x46;
    }
    local_28 = CONCAT44(uStack_74,local_78);
    uStack_18 = CONCAT44(uStack_54,local_58);
    local_40 = local_70;
    local_30 = local_80;
    local_20 = local_60;
    local_10 = 0;
    local_8 = 0;
    auVar16 = FUN_007e7e64(param_1[1],*(short *)(param_2 + 0x18),&local_a0,auVar15._0_8_,
                           auVar15._8_8_,&local_50,2);
    local_10 = auVar16._0_8_;
    local_8 = 1;
    *param_3 = auVar16;
    auVar16 = FUN_007e7e64(param_1[1],uVar6,&local_a0,auVar15._0_8_,auVar15._8_8_,&local_30,3);
    uVar12 = auVar16._0_8_;
    *param_4 = auVar16;
    uVar13 = 1;
  }
  else {
    uVar6 = 0x35;
    if (*(short *)(param_2 + 0x18) != 0x48) {
      uVar6 = 0x36;
    }
    auVar15 = FUN_007e3d8c(param_1[1],uVar6,&local_a0,
                           *(undefined1 *)(*(long *)(lVar10 + 0x28) + lVar4),
                           *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar4 + 8),lVar10,
                           uVar13 & 0xffffffff00000000 | (ulong)uVar2,lVar9,lVar9,lVar1,
                           in_stack_fffffffffffffe60 & 0xffffffffffff0000);
    FUN_008f05cc(param_1,auVar15._0_8_,auVar15._8_8_,param_3,param_4);
    lVar9 = param_1[1];
    uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
    uVar6 = 0xc;
    if (*(short *)(param_2 + 0x18) != 0x48) {
      uVar6 = 10;
    }
    uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
    FUN_007c7c78(lVar9,uVar6);
    auVar15 = FUN_007e15d4(lVar9,0x97,&local_a0,uVar3,uVar12,auVar15._0_8_,auVar15._8_8_);
    uVar12 = auVar15._0_8_;
    uVar13 = auVar15._8_8_ & 0xffffffff;
  }
  FUN_008f5d78(param_1,param_2,1,uVar12,uVar13);
  if (local_a0 != 0) {
    FUN_00ef1b74(&local_a0);
  }
  return;
}

