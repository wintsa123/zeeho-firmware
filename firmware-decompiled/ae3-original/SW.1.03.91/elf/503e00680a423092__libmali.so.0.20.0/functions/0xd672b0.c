// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d672b0
// address: 0xd672b0
// body: available
// range: 0xd672b0-0xd67533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d672b0(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar13 = param_2;
    while( true ) {
      lVar14 = (lVar13 + 1) * 2;
      lVar11 = (lVar13 + 1) * 0x30;
      lVar1 = param_1 + lVar11 + -0x18;
      uVar6 = *(uint *)(param_1 + lVar11);
      puVar12 = (undefined8 *)(param_1 + lVar11);
      uVar7 = *(uint *)(param_1 + lVar11 + -0x18);
      uVar4 = *(uint *)(lVar1 + 8);
      uVar5 = *(uint *)(puVar12 + 1);
      if (((uVar6 < uVar7) ||
          ((uVar6 == uVar7 && (*(uint *)((long)puVar12 + 4) < *(uint *)(lVar1 + 4))))) ||
         (((uVar6 <= uVar7 &&
           ((*(uint *)((long)puVar12 + 4) <= *(uint *)(lVar1 + 4) || (uVar6 != uVar7)))) &&
          (((bVar8 = uVar4 == uVar5, uVar5 <= uVar4 && !bVar8 ||
            ((bVar8 && (*(uint *)((long)puVar12 + 0xc) < *(uint *)(lVar1 + 0xc))))) ||
           ((uVar5 <= uVar4 &&
            (((*(uint *)((long)puVar12 + 0xc) <= *(uint *)(lVar1 + 0xc) || (!bVar8)) &&
             ((long)puVar12[2] < *(long *)(lVar1 + 0x10))))))))))) {
        lVar14 = lVar14 + -1;
        puVar12 = (undefined8 *)(param_1 + lVar14 * 0x18);
      }
      uVar3 = puVar12[1];
      puVar2 = (undefined8 *)(param_1 + lVar13 * 0x18);
      *puVar2 = *puVar12;
      puVar2[1] = uVar3;
      puVar2[2] = puVar12[2];
      if (lVar10 <= lVar14) break;
      lVar13 = lVar14;
    }
    if ((param_3 & 1) == 0) goto LAB_00d6737c;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = param_4[2];
      local_18 = *param_4;
      uStack_10 = param_4[1];
      puVar12 = (undefined8 *)(param_1 + param_2 * 0x18);
      goto LAB_00d67420;
    }
    puVar12 = (undefined8 *)(param_1 + param_2 * 0x18);
    lVar14 = param_2;
LAB_00d6737c:
    if (lVar14 == (long)(param_3 - 2) / 2) {
      lVar10 = lVar14 + 1;
      lVar14 = lVar10 * 2 + -1;
      lVar10 = param_1 + lVar10 * 0x30;
      uVar3 = *(undefined8 *)(lVar10 + -0x10);
      *puVar12 = *(undefined8 *)(lVar10 + -0x18);
      puVar12[1] = uVar3;
      puVar12[2] = *(undefined8 *)(lVar10 + -8);
      puVar12 = (undefined8 *)(param_1 + lVar14 * 0x18);
    }
  }
  local_8 = param_4[2];
  local_18 = *param_4;
  uStack_10 = param_4[1];
  if (param_2 < lVar14) {
    lVar10 = (lVar14 + -1) - (lVar14 + -1 >> 0x3f);
    do {
      lVar13 = lVar10 >> 1;
      puVar12 = (undefined8 *)(param_1 + lVar13 * 0x18);
      local_50 = local_8;
      local_60 = local_18;
      uStack_58 = uStack_10;
      local_40 = *puVar12;
      uStack_38 = puVar12[1];
      local_30 = puVar12[2];
      cVar9 = FUN_00d62b34(&local_40,&local_60);
      lVar10 = (lVar13 + -1) - (lVar13 + -1 >> 0x3f);
      if (cVar9 == '\0') {
        puVar12 = (undefined8 *)(param_1 + lVar14 * 0x18);
        break;
      }
      uVar3 = puVar12[1];
      puVar2 = (undefined8 *)(param_1 + lVar14 * 0x18);
      *puVar2 = *puVar12;
      puVar2[1] = uVar3;
      puVar2[2] = puVar12[2];
      lVar14 = lVar13;
    } while (param_2 < lVar13);
  }
LAB_00d67420:
  puVar12[2] = local_8;
  *puVar12 = local_18;
  puVar12[1] = uStack_10;
  return;
}

