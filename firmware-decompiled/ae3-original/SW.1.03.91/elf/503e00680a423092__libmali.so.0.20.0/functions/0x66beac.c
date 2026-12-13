// 功能：功能未能确认；检查 uVar3 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0066beac
// address: 0x66beac
// body: available
// range: 0x66beac-0x66c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0066c0f4) */
/* WARNING: Removing unreachable block (ram,0x0066c100) */

undefined8 FUN_0066beac(undefined8 param_1,long param_2,long param_3,ulong *param_4)

{
  byte bVar1;
  undefined6 uVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  ulong *puVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ushort *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = FUN_006d1cd8(param_2);
  if ((uVar3 & 0x1f) != 0) {
    return 0;
  }
  puVar12 = *(ushort **)(param_2 + 0x18);
  plVar5 = *(long **)(*(long *)(param_3 + 0x38) + 0x10);
  pcVar8 = *(code **)(*plVar5 + 0x28);
  if (pcVar8 == (code *)&LAB_005c41c4) {
    lVar14 = plVar5[0x34];
  }
  else {
    lVar14 = (*pcVar8)();
  }
  local_18 = CONCAT44(6,(uint)local_18);
  uVar9 = local_18 >> 0x10;
  uVar2 = (undefined6)(local_18 >> 0x10);
  local_18 = uVar9 << 0x10;
  local_20 = puVar12;
  if (puVar12[1] == 0) {
LAB_0066bf4c:
    lVar6 = 0x1fffffffe0;
  }
  else {
    if ((char)puVar12[2] == '\0') {
      local_10._0_4_ = 3;
      bVar1 = (byte)puVar12[2];
      if (puVar12[1] != (ushort)bVar1) {
        local_18 = CONCAT62(uVar2,(ushort)bVar1);
        if (0x671 < *puVar12 - 0x141) {
          FUN_006d21d8(&local_20);
LAB_0066c150:
          lVar6 = 0x1fffffffe0;
          if ((int)local_10 == 1) goto LAB_0066bf40;
          goto LAB_0066bf54;
        }
        local_18 = uVar9 << 0x10;
        if ((int)(puVar12[1] - 1) <= (int)(uint)bVar1) {
          local_10._0_4_ = 0xf;
          local_18 = CONCAT62(uVar2,puVar12[1] - 1);
          if (0x671 < *puVar12 - 0x141) {
            FUN_006d1fac(&local_20,0xf);
            goto LAB_0066c150;
          }
        }
      }
      goto LAB_0066bf4c;
    }
LAB_0066bf40:
    lVar6 = (local_18 & 0xffff) << 5;
  }
LAB_0066bf54:
  local_10 = CONCAT44(local_10._4_4_,1);
  local_18._0_4_ = (uint)local_18 & 0xffff0000;
  local_18 = CONCAT44(6,(uint)local_18);
  lVar11 = *(long *)(param_2 + 0x28);
  lVar6 = lVar11 + lVar6;
  if (puVar12[1] != 0) {
    bVar1 = (byte)puVar12[2];
    if (puVar12[1] != (ushort)bVar1) {
      local_18 = CONCAT62(local_18._2_6_,(ushort)bVar1);
      local_10 = CONCAT44(local_10._4_4_,3);
      if (*puVar12 - 0x141 < 0x672) {
        local_20 = puVar12;
        if ((int)(puVar12[1] - 1) <= (int)(uint)bVar1) {
          local_10 = CONCAT44(local_10._4_4_,0xf);
          local_18 = CONCAT62(local_18._2_6_,puVar12[1] - 1);
          if (*puVar12 - 0x141 < 0x672) goto LAB_0066c0e0;
          FUN_006d1fac(&local_20);
          lVar11 = *(long *)(param_2 + 0x28);
          goto LAB_0066c170;
        }
      }
      else {
        local_20 = puVar12;
        FUN_006d21d8(&local_20);
        lVar11 = *(long *)(param_2 + 0x28);
LAB_0066c170:
        lVar10 = 0x1fffffffe0;
        if ((int)local_10 != 3) goto LAB_0066bfbc;
      }
      lVar10 = (local_18 & 0xffff) << 5;
      goto LAB_0066bfbc;
    }
  }
LAB_0066c0e0:
  lVar10 = 0x1fffffffe0;
  local_20 = puVar12;
LAB_0066bfbc:
  uVar13 = *(undefined8 *)(param_3 + 0x38);
  puVar7 = (ulong *)FUN_00a510d4(uVar13,*(long *)(lVar14 + 8) + 0x3c0,param_2 + 0x48,0);
  FUN_00a240d8(param_3 + 0x10,puVar7);
  uVar9 = *param_4;
  puVar7[1] = (ulong)param_4;
  *puVar7 = *puVar7 & 7 | uVar9 & 0xfffffffffffffff8;
  *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar7;
  *param_4 = (ulong)puVar7 | *param_4 & 7;
  uVar4 = FUN_00670d7c(param_1,*(undefined4 *)(lVar6 + 4));
  local_20 = (ushort *)CONCAT44(uVar4,0x1000000);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  FUN_00a5f49c(puVar7,uVar13,&local_20);
  uVar3 = FUN_00670d7c(param_1,*(undefined4 *)(lVar11 + lVar10 + 4));
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ushort *)((ulong)uVar3 << 0x20);
  FUN_00a5f49c(puVar7,uVar13,&local_20);
  return 1;
}

