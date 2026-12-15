// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0021314c
// address: 0x21314c
// body: available
// range: 0x21314c-0x21354f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021314c(int *param_1,long param_2,ulong param_3,long param_4,long *param_5)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined4 extraout_var;
  long lVar10;
  long lVar11;
  undefined4 extraout_var_00;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar18;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  long local_60;
  ulong local_58;
  void *local_50;
  uint local_48;
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffed8 >> 0x20);
  uVar12 = param_1[1];
  iVar1 = *param_1;
  lVar13 = *param_5;
  local_60 = param_2;
  local_58 = param_3;
  uVar7 = switchD_007c5b20::caseD_1();
  FUN_007c411c(&local_18,uVar7,uVar12 << 3,(uVar12 + iVar1) * 8);
  FUN_007c4ae8(&local_50,&local_18);
  if ((0x40 < (uint)local_10) && (local_18 != (void *)0x0)) {
    operator_delete__(local_18);
  }
  cVar3 = FUN_007cf4f0(lVar13,local_60,local_58,&local_50,0);
  if (cVar3 != '\0') {
    bVar4 = FUN_007f2b08(iVar1 << 3);
    lVar9 = local_60;
    if (*(char *)((long)param_5 + 0x19) != '\0') {
      if (bVar4 == 0) goto LAB_002131ec;
      cVar3 = *(long *)(param_5[1] + (ulong)bVar4 * 8 + 0x70) != 0;
    }
    if (cVar3 != '\0') {
      if (uVar12 != 0) {
        local_18 = *(void **)(local_60 + 0x40);
        FUN_00620e6c(&local_18);
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar9 + 0x3c));
        lVar9 = (local_58 & 0xffffffff) * 0x10;
        uVar2 = *(undefined1 *)(*(long *)(local_60 + 0x28) + lVar9);
        uVar7 = *(undefined8 *)(*(long *)(local_60 + 0x28) + lVar9 + 8);
        auVar17 = FUN_00863ca0(param_5,uVar2,uVar7);
        FUN_007e2ee4(lVar13,uVar12 << 3,&local_18,auVar17._0_8_,auVar17._8_8_,0,0);
        uVar18 = extraout_var;
        local_70 = FUN_007e3d8c(lVar13,0x88,&local_18,uVar2,uVar7,local_60,local_58);
        local_60 = local_70._0_8_;
        local_58 = CONCAT44(local_58._4_4_,local_70._8_4_);
        if (local_18 != (void *)0x0) {
          FUN_00ef1b74(&local_18);
        }
      }
      uVar5 = FUN_00a7a8d4(*(undefined8 *)(param_4 + 0x60));
      pcVar8 = (char *)FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
      lVar9 = local_60;
      if (*pcVar8 != '\0') {
        lVar10 = (local_58 & 0xffffffff) * 0x10;
        local_10 = *(undefined8 *)(*(long *)(local_60 + 0x28) + lVar10 + 8);
        local_18 = (void *)CONCAT71(local_18._1_7_,
                                    *(undefined1 *)(*(long *)(local_60 + 0x28) + lVar10));
        iVar6 = FUN_0062f470(&local_18);
        uVar12 = ((iVar6 + 7U >> 3) - uVar12) - iVar1;
      }
      lVar11 = *(long *)(param_4 + 0x20);
      uVar16 = *(ulong *)(lVar11 + 0x58);
      lVar10 = *(long *)(lVar11 + 0x50);
      uVar15 = (ulong)*(uint *)(lVar11 + 0x58);
      if (uVar12 != 0) {
        local_18 = *(void **)(lVar9 + 0x40);
        FUN_00620e6c(&local_18);
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar9 + 0x3c));
        uVar2 = *(undefined1 *)(*(long *)(lVar10 + 0x28) + uVar15 * 0x10);
        uVar7 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar15 * 0x10 + 8);
        FUN_007e2ee4(lVar13,uVar12,&local_18,uVar2,uVar7,0,0);
        uVar5 = -(uVar12 | uVar5) & (uVar12 | uVar5);
        uVar18 = extraout_var_00;
        auVar17 = FUN_007e3d8c(lVar13,0x35,&local_18,uVar2,uVar7,lVar10,
                               uVar16 & 0xffffffff00000000 | uVar15);
        lVar10 = auVar17._0_8_;
        uVar15 = auVar17._8_8_ & 0xffffffff;
        uVar16 = uVar16 & 0xffffffff00000000;
        if (local_18 != (void *)0x0) {
          FUN_00ef1b74(&local_18,local_18);
        }
      }
      lVar9 = local_60;
      local_18 = *(void **)(local_60 + 0x40);
      FUN_00620e6c(&local_18);
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar9 + 0x3c));
      local_80 = FUN_007df47c(lVar13,0x9f,&local_18,bVar4,0,local_60,local_58,0);
      local_60 = local_80._0_8_;
      local_58 = CONCAT44(local_58._4_4_,local_80._8_4_);
      if (local_18 != (void *)0x0) {
        FUN_00ef1b74(&local_18);
      }
      FUN_007a21bc(&PTR_s_dagcombine_013ba7e0);
      puVar14 = *(undefined8 **)(param_4 + 0x20);
      local_40 = *(long *)(param_4 + 0x40);
      FUN_00620e6c(&local_40);
      local_38 = *(undefined4 *)(param_4 + 0x3c);
      FUN_007c4e6c(&local_18,*(undefined8 *)(param_4 + 0x60),uVar12);
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_90 = local_8;
      local_a0 = local_18;
      uStack_98 = local_10;
      uVar7 = FUN_007d8368(lVar13,*puVar14,puVar14[1],&local_40,local_60,local_58,lVar10,
                           uVar16 & 0xffffffff00000000 | uVar15,&local_a0,CONCAT44(uVar18,uVar5),0,
                           &local_30);
      if (local_40 != 0) {
        FUN_00ef1b74(&local_40);
      }
      goto LAB_00213514;
    }
  }
LAB_002131ec:
  uVar7 = 0;
LAB_00213514:
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  return uVar7;
}

