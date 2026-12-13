// 功能：功能未能确认；可见返回表达式 uVar8 == param_2。
// rea decompile_all
// name: FUN_00af5a94
// address: 0xaf5a94
// body: available
// range: 0xaf5a94-0xaf5d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00af5a94(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar13 = *(uint *)(*(long *)(param_1 + 0x28) + 0x70);
  uVar8 = (ulong)(uVar13 & 0x7fffffff);
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + uVar8 * 4);
  if (uVar2 != 0) {
    uVar8 = (ulong)(uVar2 & 0x7fffffff);
    uVar13 = uVar2;
  }
  lVar12 = *(long *)(param_1 + 0x10);
  uVar2 = *(uint *)(lVar12 + 0x120);
  if (((uint)uVar8 < uVar2) &&
     (puVar11 = *(undefined8 **)(*(long *)(lVar12 + 0x118) + uVar8 * 8),
     puVar11 != (undefined8 *)0x0)) goto LAB_00af5af4;
  uVar1 = (uint)uVar8 + 1;
  if (uVar2 < uVar1) {
    uVar15 = (ulong)uVar1;
    uVar6 = (ulong)uVar2;
    if (uVar15 < uVar6) {
      *(uint *)(lVar12 + 0x120) = uVar1;
      lVar14 = *(long *)(lVar12 + 0x118);
    }
    else {
      if (uVar15 <= uVar6) goto LAB_00af5b9c;
      if (*(uint *)(lVar12 + 0x124) < uVar15) {
        FUN_00ffe354(lVar12 + 0x118,lVar12 + 0x128,uVar15,8);
        uVar6 = (ulong)*(uint *)(lVar12 + 0x120);
      }
      lVar14 = *(long *)(lVar12 + 0x118);
      uVar5 = *(undefined8 *)(lVar12 + 0x128);
      puVar11 = (undefined8 *)(lVar14 + uVar6 * 8);
      puVar7 = (undefined8 *)(lVar14 + uVar15 * 8);
      if (puVar11 != puVar7) {
        uVar9 = (ulong)puVar11 >> 3 & 1;
        uVar16 = (ulong)((long)puVar7 - (long)(puVar11 + 1)) >> 3;
        uVar15 = uVar16 + 1;
        uVar10 = uVar15;
        if (uVar9 < uVar15) {
          uVar10 = uVar9;
        }
        if (uVar15 < 7) {
          uVar10 = uVar15;
LAB_00af5c24:
          *puVar11 = uVar5;
          puVar7 = puVar11 + 1;
          if (uVar10 == 1) {
LAB_00af5ce8:
            puVar11 = puVar7;
          }
          else {
            puVar11[1] = uVar5;
            puVar7 = puVar11 + 2;
            if (uVar10 == 2) goto LAB_00af5ce8;
            puVar11[2] = uVar5;
            puVar7 = puVar11 + 3;
            if (uVar10 == 3) goto LAB_00af5ce8;
            puVar11[3] = uVar5;
            puVar7 = puVar11 + 4;
            if (uVar10 == 4) goto LAB_00af5ce8;
            puVar11[4] = uVar5;
            puVar7 = puVar11 + 5;
            if (uVar10 != 6) goto LAB_00af5ce8;
            puVar11[5] = uVar5;
            puVar11 = puVar11 + 6;
          }
          if (uVar10 != uVar15) goto LAB_00af5c80;
        }
        else {
          if (uVar10 != 0) goto LAB_00af5c24;
LAB_00af5c80:
          uVar9 = ((uVar15 - uVar10) - 2 >> 1) + 1;
          if (uVar10 != uVar16) {
            uVar16 = 0;
            puVar7 = (undefined8 *)(lVar14 + (uVar10 + uVar6) * 8);
            do {
              puVar7[1] = uVar5;
              *puVar7 = uVar5;
              uVar16 = uVar16 + 1;
              puVar7 = puVar7 + 2;
            } while (uVar16 < uVar9);
            puVar11 = puVar11 + uVar9 * 2;
            if (uVar15 - uVar10 == uVar9 * 2) goto LAB_00af5ccc;
          }
          *puVar11 = uVar5;
        }
LAB_00af5ccc:
        lVar14 = *(long *)(lVar12 + 0x118);
      }
      *(uint *)(lVar12 + 0x120) = uVar1;
    }
  }
  else {
LAB_00af5b9c:
    lVar14 = *(long *)(lVar12 + 0x118);
  }
  uVar5 = FUN_00a016b8(uVar13);
  *(undefined8 *)(lVar14 + uVar8 * 8) = uVar5;
  puVar11 = *(undefined8 **)(*(long *)(lVar12 + 0x118) + uVar8 * 8);
  FUN_00a01eb0(lVar12,puVar11);
LAB_00af5af4:
  puVar4 = (ulong *)FUN_009f8ac0(puVar11,param_2);
  if ((puVar4 != (ulong *)*puVar11 + (ulong)*(uint *)(puVar11 + 1) * 3) &&
     (uVar8 = *puVar4,
     (*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3) <=
     (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3))) {
    return uVar8 == param_2;
  }
  if (puVar4 == (ulong *)*puVar11) {
    bVar3 = false;
  }
  else {
    bVar3 = puVar4[-2] == param_2;
  }
  return bVar3;
}

