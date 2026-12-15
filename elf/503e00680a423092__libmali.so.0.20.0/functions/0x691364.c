// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00691364
// address: 0x691364
// body: available
// range: 0x691364-0x69163f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00691364(long param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong *puVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  ushort *puVar11;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  lVar3 = 0;
  lVar7 = *(long *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x10);
  lVar10 = *(long *)(lVar7 + 0x20);
  puVar11 = *(ushort **)(lVar7 + 0x18);
  lVar8 = *(long *)(lVar10 + 0x38);
  pcVar5 = *(code **)(**(long **)(lVar8 + 0x10) + 0x28);
  if (pcVar5 != (code *)&LAB_005bb2fc) {
    lVar3 = (*pcVar5)(*(long **)(lVar8 + 0x10));
    lVar10 = *(long *)(lVar7 + 0x20);
    lVar8 = *(long *)(lVar10 + 0x38);
  }
  puVar9 = *(ulong **)(lVar7 + 8);
  if (((ulong *)(lVar10 + 0x18U) == puVar9) || (puVar9 == (ulong *)0x0)) {
    puVar9 = (ulong *)(lVar10 + 0x18U);
  }
  puVar4 = (ulong *)FUN_00a510d4(lVar8,*(long *)(lVar3 + 8) + (ulong)uVar1 * 0x40,lVar7 + 0x48,0);
  FUN_00a240d8(lVar10 + 0x10,puVar4);
  uVar6 = *puVar9;
  puVar4[1] = (ulong)puVar9;
  *puVar4 = *puVar4 & 7 | uVar6 & 0xfffffffffffffff8;
  *(ulong **)((uVar6 & 0xfffffffffffffff8) + 8) = puVar4;
  *puVar9 = (ulong)puVar4 | *puVar9 & 7;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ushort *)
             CONCAT44(*(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x28) + 4),0x1000000);
  FUN_00a5f49c(puVar4,lVar8,&local_20);
  uVar1 = (uint)local_18;
  local_18 = CONCAT44(6,uVar1 & 0xffff0000);
  lVar3 = *(long *)(param_1 + 8);
  local_10 = CONCAT44(local_10._4_4_,1);
  local_20 = puVar11;
  if (puVar11[1] != 0) {
    bVar2 = (byte)puVar11[2];
    if (puVar11[1] != (ushort)bVar2) {
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
      local_10 = CONCAT44(local_10._4_4_,3);
      if (*puVar11 - 0x141 < 0x672) {
        if ((int)(puVar11[1] - 1) <= (int)(uint)bVar2) {
          local_10 = CONCAT44(local_10._4_4_,0xf);
          local_18 = CONCAT62(local_18._2_6_,puVar11[1] - 1);
          if (*puVar11 - 0x141 < 0x672) goto LAB_00691524;
          FUN_006d1fac(&local_20);
          goto LAB_0069151c;
        }
      }
      else {
        FUN_006d21d8(&local_20);
LAB_0069151c:
        if ((int)local_10 != 3) goto LAB_00691524;
      }
      lVar7 = (local_18 & 0xffff) << 5;
      goto LAB_00691528;
    }
  }
LAB_00691524:
  lVar7 = 0x1fffffffe0;
LAB_00691528:
  FUN_00a5f49c(puVar4,lVar8,*(long *)(lVar3 + 0x28) + lVar7);
  puVar11 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  local_20._4_4_ = SUB84(puVar11,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar4,lVar8,&local_20);
  uVar6 = (ulong)local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  local_20._4_4_ = SUB84(uVar6,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar4,lVar8,&local_20);
  uVar6 = (ulong)local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  local_20._4_4_ = SUB84(uVar6,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar4,lVar8,&local_20);
  uVar6 = (ulong)local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_10 = (ulong)*(uint *)(param_1 + 0x14);
  local_18 = 0;
  local_20._4_4_ = SUB84(uVar6,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar4,lVar8,&local_20);
  FUN_00a5a018(*(undefined8 *)(param_1 + 8));
  return 0x1ffffffff;
}

