// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0093a134
// address: 0x93a134
// body: available
// range: 0x93a134-0x93a493 inclusive
// range: 0x93a500-0x93a50f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093a134(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort unaff_w19;
  ulong uVar12;
  ulong unaff_x26;
  ulong unaff_x27;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint local_150;
  ushort local_140;
  byte local_e0 [8];
  undefined8 local_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b8;
  long local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [16];
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  lVar9 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar7 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  local_e0[0] = *(byte *)(lVar9 + lVar7);
  local_d8 = *(undefined8 *)(lVar9 + lVar7 + 8);
  local_c8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_d0 = **(undefined1 **)(param_2 + 0x28);
  FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_cf,local_d0),
               local_c8);
  local_c0 = (undefined1)local_88;
  local_b8 = local_80[0];
  uVar5 = FUN_0062f3e0(&local_d0);
  auVar13 = FUN_0062f34c(&local_c0);
  local_b0 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_b0);
  lVar7 = *(long *)(param_2 + 0x20);
  local_a8 = *(undefined4 *)(param_2 + 0x3c);
  local_90 = local_80;
  uVar12 = *(ulong *)(lVar7 + 0x30);
  lVar9 = *(long *)(lVar7 + 0x28);
  uVar2 = *(uint *)(lVar7 + 0x30);
  local_88 = 0;
  local_84 = 8;
  if (8 < uVar5) {
    FUN_00ffe354(&local_90,local_90,uVar5,0x10);
  }
  if (uVar5 != 0) {
    lVar7 = 0;
    lVar4 = (ulong)uVar2 * 0x10;
    do {
      lVar6 = *(long *)(lVar9 + 0x28);
      uVar10 = param_1[1];
      uVar8 = (ulong)*(byte *)(lVar6 + lVar4);
      uVar11 = *(undefined8 *)(lVar6 + lVar4 + 8);
      unaff_x26 = unaff_x26 & 0xffffffffffffff00 | uVar8;
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar8;
      uVar12 = uVar12 & 0xffffffff00000000 | (ulong)uVar2;
      unaff_w19 = unaff_w19 & 0xf000;
      auVar15 = FUN_007e2ee4(uVar10,lVar7,&local_b0,unaff_x26,uVar11,0,0);
      auVar15 = FUN_007e3d8c(uVar10,0x35,&local_b0,unaff_x27,uVar11,lVar9,uVar12,uVar10,auVar15,
                             unaff_w19);
      uVar10 = param_1[1];
      if (local_e0[0] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0093a3f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        auVar13 = (*(code *)((long)"&&&&&&&&&&&>>>>>>>>>>;;;;;;;;;8888888855555552&&&&&&>>>>>>;;;;;;888888555555/////,,,,,,))))))///,,,,,))))"
                                   [local_e0[0] - 0xe] * 4 + 0x93a3fc))();
        return auVar13;
      }
      auVar14 = FUN_00b45f20(local_e0);
      uVar3 = local_140 & 0xf000;
      local_140 = local_140 & 0xf000;
      auVar15 = FUN_007e3d8c(uVar10,0x76,&local_b0,auVar14._0_8_,auVar14._8_8_,
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                             ,uVar10,auVar15,uVar3);
      uVar1 = local_150 & 0xfffff000;
      local_150 = CONCAT22(local_150._2_2_,(short)uVar1);
      auVar15 = FUN_007df47c(param_1[1],0x9e,&local_b0,auVar13._0_8_,auVar13._8_8_,auVar15._0_8_,
                             auVar15._8_8_,uVar1);
      local_a0 = auVar15;
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,local_80,0);
      }
      lVar7 = lVar7 + 1;
      *(undefined1 (*) [16])(local_90 + (ulong)local_88 * 2) = local_a0;
      local_88 = local_88 + 1;
    } while (uVar5 != (uint)lVar7);
  }
  auVar13 = FUN_007e1d48(param_1[1],0x74,&local_b0,CONCAT71(uStack_bf,local_c0),local_b8,local_90,
                         local_88,0);
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_b0 != 0) {
    FUN_00ef1b74(&local_b0);
  }
  return auVar13;
}

