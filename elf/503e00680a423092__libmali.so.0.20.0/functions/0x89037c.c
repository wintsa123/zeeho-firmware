// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0089037c
// address: 0x89037c
// body: available
// range: 0x89037c-0x89088f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0089037c(ulong *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 in_stack_fffffffffffffe10;
  uint uVar24;
  undefined8 in_stack_fffffffffffffe18;
  uint uVar26;
  ulong uVar25;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  long local_98;
  ulong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_80;
  long local_78;
  undefined4 local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar24 = (uint)((ulong)in_stack_fffffffffffffe10 >> 0x20);
  uVar26 = (uint)((ulong)in_stack_fffffffffffffe18 >> 0x20);
  if (0 < (int)param_1[2]) {
    return ZEXT816(0);
  }
  if (*(short *)(param_2 + 0x18) != 0xfc) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x8903ec);
    (*pcVar8)();
  }
  lVar11 = *(long *)(param_2 + 0x20);
  local_78 = *(long *)(param_2 + 0x40);
  lVar18 = *(long *)(lVar11 + 0x78);
  local_98 = *(long *)(lVar11 + 0x28);
  local_90 = *(ulong *)(lVar11 + 0x30);
  lVar11 = (local_90 & 0xffffffff) * 0x10;
  local_88 = *(undefined1 *)(*(long *)(local_98 + 0x28) + lVar11);
  local_80 = *(undefined8 *)(*(long *)(local_98 + 0x28) + lVar11 + 8);
  if (local_78 != 0) {
    FUN_00ef4498(&local_78,local_78,2);
  }
  local_70 = *(undefined4 *)(param_2 + 0x3c);
  if (*(short *)(lVar18 + 0x18) == 0x97) {
    FUN_00b2b05c(&local_20,param_1[1],*(undefined8 *)(*param_1 + 0x30),CONCAT71(uStack_87,local_88),
                 local_80);
    if ((char)local_20 == '\x06') {
      FUN_008674b8(&local_20,lVar18,*param_1);
      uVar7 = uStack_8;
      puVar13 = *(undefined8 **)(param_2 + 0x20);
      uVar16 = uStack_18 & 0xffffffff;
      uVar12 = *puVar13;
      uVar1 = puVar13[1];
      local_68[0] = *(undefined1 *)(param_2 + 0x50);
      uVar20 = puVar13[0xb];
      uVar14 = puVar13[10];
      local_60 = *(undefined8 *)(param_2 + 0x58);
      uVar2 = 1 << (ulong)(*(ushort *)(*(long *)(param_2 + 0x60) + 0x22) & 0x1f);
      uVar9 = FUN_0062f470(&local_88);
      uVar5 = local_10;
      uVar4 = local_20;
      uVar3 = uVar2 >> 1;
      uVar2 = uVar2 >> 2;
      if (uVar3 != uVar9 >> 3) {
        uVar2 = uVar3;
      }
      local_58 = local_58 & 0xffffffffffffff00;
      local_50 = 0;
      local_48 = local_48 & 0xffffffffffffff00;
      uStack_40 = 0;
      FUN_007c9440(&local_20,*param_1,local_68);
      uStack_40 = CONCAT44(uStack_4,uStack_8);
      local_58 = local_20;
      local_50 = uStack_18;
      local_48 = local_10;
      FUN_008758bc(&local_20,*param_1,&local_98,&local_78);
      puVar17 = *(ulong **)(param_2 + 0x60);
      uVar15 = uStack_18 & 0xffffffff;
      uVar19 = *(undefined8 *)(*param_1 + 0x20);
      iVar10 = FUN_0062f470(&local_58);
      uVar6 = local_10;
      uVar21 = local_20;
      local_20 = puVar17[5];
      uStack_18 = puVar17[6];
      local_10 = puVar17[7];
      local_c0 = *puVar17;
      uStack_b8 = puVar17[1];
      local_b0 = puVar17[2];
      uVar19 = FUN_00a514c8(uVar19,&local_c0,2,iVar10 + 7U >> 3,uVar3,&local_20,puVar17[8],1,
                            (ulong)uVar24 << 0x20,(ulong)uVar26 << 0x20);
      uVar25 = uVar16;
      auVar22 = FUN_007d3668(*param_1,uVar12,uVar1,&local_78,uVar21,uVar15,uVar14,uVar20,uVar4,
                             uVar16,local_58,local_50,uVar19,*(byte *)(param_2 + 0x1b) >> 2 & 1,
                             *(byte *)(param_2 + 0x1b) >> 3 & 1);
      uVar21 = *param_1;
      uVar25 = CONCAT71((int7)(uVar25 >> 8),*(byte *)(param_2 + 0x1b) >> 3) & 0xffffffffffffff01;
      auVar23 = FUN_0085ba8c(param_1[1],uVar14,uVar20,uVar4,uVar16,&local_78,local_58,local_50,
                             uVar21,uVar25);
      iVar10 = FUN_0062f470(&local_58);
      uVar14 = *(undefined8 *)(*param_1 + 0x20);
      FUN_007c4e6c(&local_20,*(undefined8 *)(param_2 + 0x60),iVar10 + 7U >> 3);
      iVar10 = FUN_0062f470(&local_48);
      lVar11 = *(long *)(param_2 + 0x60);
      local_28 = *(undefined8 *)(lVar11 + 0x38);
      local_38 = *(undefined8 *)(lVar11 + 0x28);
      uStack_30 = *(undefined8 *)(lVar11 + 0x30);
      local_c0 = local_20;
      uStack_b8 = uStack_18;
      local_b0 = local_10;
      uVar14 = FUN_00a514c8(uVar14,&local_c0,2,iVar10 + 7U >> 3,uVar2,&local_38,
                            *(undefined8 *)(lVar11 + 0x40),1,uVar21 & 0xffffffff00000000,
                            uVar25 & 0xffffffff00000000);
      uVar12 = FUN_007d3668(*param_1,uVar12,uVar1,&local_78,uVar6,uStack_8,auVar23._0_8_,
                            uVar20 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff,uVar5,uVar7,
                            local_48,uStack_40,uVar14,*(byte *)(param_2 + 0x1b) >> 2 & 1,
                            *(byte *)(param_2 + 0x1b) >> 3 & 1);
      FUN_0087c148(param_1,auVar22._0_8_);
      FUN_0087c148(param_1,uVar12);
      auVar22 = FUN_007e3d8c(*param_1,2,&local_78,1,0,auVar22._0_8_,auVar22._8_8_ & 0xffffffff);
      goto LAB_00890464;
    }
  }
  auVar22 = ZEXT816(0);
LAB_00890464:
  if (local_78 != 0) {
    FUN_00ef1b74(&local_78);
  }
  return auVar22;
}

