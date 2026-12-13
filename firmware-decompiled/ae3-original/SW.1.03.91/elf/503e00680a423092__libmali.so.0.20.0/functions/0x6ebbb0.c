// 功能：功能未能确认；可见将 param_5 写入 plVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006ebbb0
// address: 0x6ebbb0
// body: available
// range: 0x6ebbb0-0x6ebeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ebbb0(long *param_1,undefined8 param_2,long param_3,long param_4,uint param_5,
                 undefined8 param_6)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 local_70;
  long local_68;
  ulong *local_58;
  undefined1 local_50 [16];
  code *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  ulong local_28;
  long *local_20;
  ulong uStack_18;
  code *local_10;
  undefined1 *local_8;
  
  if (param_3 == 0) {
    *(undefined4 *)(*(long *)(param_4 + 0x20) + (ulong)param_5 * 4) = 0xffffffff;
    return;
  }
  uVar16 = **(undefined8 **)(*param_1 + 8);
  local_70 = param_2;
  local_68 = param_3;
  local_50 = FUN_00f0c9c8(param_6);
  local_20 = (long *)CONCAT62(local_20._2_6_,0x100);
  local_20 = (long *)CONCAT71(local_20._1_7_,5);
  local_30 = (undefined8 *)local_50;
  puVar6 = (undefined8 *)FUN_00f6c7c8(uVar16,&local_30);
  local_30 = &local_70;
  local_20 = (long *)CONCAT62(local_20._2_6_,0x100);
  local_20 = (long *)CONCAT71(local_20._1_7_,5);
  uVar7 = FUN_00f6c7c8(**(undefined8 **)(*param_1 + 8),&local_30);
  lVar15 = *param_1;
  local_40 = (code *)0x0;
  plVar8 = operator_new(0x10);
  local_38 = local_8;
  uVar2 = uStack_18;
  uVar16 = local_50._8_8_;
  *(uint *)(plVar8 + 1) = param_5;
  *plVar8 = param_4;
  local_50._0_8_ = local_20;
  local_50._8_8_ = uStack_18;
  uStack_18 = uVar16;
  local_40 = (code *)0x0;
  local_10 = FUN_006da18c;
  local_8 = &LAB_006d9c88;
  uVar3 = *(uint *)(lVar15 + 0xac8);
  local_30 = puVar6;
  local_28 = uVar7;
  if (uVar3 != 0) {
    iVar14 = 1;
    puVar13 = (ulong *)0x0;
    lVar9 = CONCAT44((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9,
                     (uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9);
    uVar10 = (lVar9 - (lVar9 << 0x20)) - 1;
    uVar10 = (uVar10 ^ uVar10 >> 0x16) * -0x1fff - 1;
    uVar10 = (uVar10 ^ uVar10 >> 8) * 9;
    uVar10 = (uVar10 ^ uVar10 >> 0xf) * -0x7ffffff - 1;
    uVar5 = (uint)uVar10 ^ (uint)(uVar10 >> 0x1f);
    do {
      uVar5 = uVar3 - 1 & uVar5;
      lVar9 = (ulong)uVar5 * 0x30;
      puVar1 = (ulong *)(*(long *)(lVar15 + 0xab8) + lVar9);
      puVar12 = *(undefined8 **)(*(long *)(lVar15 + 0xab8) + lVar9);
      if ((puVar6 == puVar12) && (uVar7 == puVar1[1])) {
        local_8 = &LAB_006d9c88;
        local_10 = FUN_006da18c;
        local_40 = (code *)0x0;
        local_50._8_8_ = uVar2;
        local_20 = plVar8;
        FUN_006da18c(&local_20,&local_20,3);
        goto LAB_006ebe1c;
      }
      if (puVar12 == (undefined8 *)0xfffffffffffffff8) {
        if (puVar1[1] == 0xfffffffffffffff8) goto code_r0x006ebd74;
      }
      else if (((puVar12 == (undefined8 *)0xfffffffffffffff0) && (puVar1[1] == 0xfffffffffffffff0))
              && (puVar13 == (ulong *)0x0)) {
        puVar13 = puVar1;
      }
      uVar5 = iVar14 + uVar5;
      iVar14 = iVar14 + 1;
    } while( true );
  }
LAB_006ebe60:
  uVar3 = uVar3 * 2;
LAB_006ebe64:
  local_20 = plVar8;
  FUN_006eb900(lVar15 + 0xab8,uVar3);
  FUN_006e7cbc(lVar15 + 0xab8,&local_30,&local_58);
  iVar14 = *(int *)(lVar15 + 0xac0) + 1;
  puVar13 = local_58;
LAB_006ebdac:
  pcVar4 = local_10;
  *(int *)(lVar15 + 0xac0) = iVar14;
  if ((*puVar13 != 0xfffffffffffffff8) || (puVar13[1] != 0xfffffffffffffff8)) {
    *(int *)(lVar15 + 0xac4) = *(int *)(lVar15 + 0xac4) + -1;
  }
  *puVar13 = (ulong)local_30;
  plVar8 = (long *)puVar13[2];
  uVar2 = puVar13[3];
  puVar13[1] = local_28;
  puVar13[4] = 0;
  puVar13[2] = (ulong)local_20;
  puVar13[3] = uStack_18;
  local_10 = (code *)0x0;
  puVar13[4] = (ulong)pcVar4;
  puVar11 = (undefined1 *)puVar13[5];
  puVar13[5] = (ulong)local_8;
  local_20 = plVar8;
  uStack_18 = uVar2;
  local_8 = puVar11;
LAB_006ebe1c:
  if (local_40 == (code *)0x0) {
    return;
  }
  (*local_40)(local_50,local_50,3);
  return;
code_r0x006ebd74:
  iVar14 = *(int *)(lVar15 + 0xac0) + 1;
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar1;
  }
  if (uVar3 * 3 <= (uint)(iVar14 * 4)) goto LAB_006ebe60;
  local_20 = plVar8;
  if (uVar3 >> 3 < (uVar3 - *(int *)(lVar15 + 0xac4)) - iVar14) goto LAB_006ebdac;
  goto LAB_006ebe64;
}

