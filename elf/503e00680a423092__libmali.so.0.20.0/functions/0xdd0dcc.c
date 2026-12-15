// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd0dcc
// address: 0xdd0dcc
// body: available
// range: 0xdd0dcc-0xdd1017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dd0dcc(undefined8 param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_2a0;
  long local_298;
  long local_290;
  undefined8 local_288;
  undefined8 local_280;
  long local_278;
  long local_270;
  undefined8 local_268;
  long local_260;
  long local_258;
  long local_250;
  undefined8 local_248;
  long local_240;
  long local_238;
  long local_230;
  undefined8 local_228;
  undefined8 local_1c0;
  long local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  long local_190;
  undefined8 local_188;
  undefined8 local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  
  lVar8 = *param_2;
  uVar9 = param_2[1];
  lVar7 = lVar8 + 0x158;
  bVar1 = *(byte *)(lVar8 + 0x150);
  if ((bVar1 & 1) == 0) {
    uVar6 = 0;
    lVar7 = *(long *)(lVar8 + 0x158);
    if (*(int *)(lVar8 + 0x160) != 0) {
      uVar5 = *(int *)(lVar8 + 0x160) - 1;
      goto LAB_00dd0e0c;
    }
LAB_00dd0fa0:
    lVar4 = lVar7 + uVar6 * 0x28;
  }
  else {
    uVar5 = 3;
LAB_00dd0e0c:
    uVar2 = uVar5 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9);
    lVar4 = lVar7 + (ulong)uVar2 * 0x28;
    uVar6 = *(ulong *)(lVar7 + (ulong)uVar2 * 0x28);
    if (uVar6 != uVar9) {
      if (uVar6 != 0xfffffffffffffff8) {
        iVar3 = 1;
        do {
          uVar2 = uVar2 + iVar3;
          iVar3 = iVar3 + 1;
          uVar2 = uVar2 & uVar5;
          lVar4 = lVar7 + (ulong)uVar2 * 0x28;
          uVar6 = *(ulong *)(lVar7 + (ulong)uVar2 * 0x28);
          if (uVar6 == uVar9) goto LAB_00dd0e30;
        } while (uVar6 != 0xfffffffffffffff8);
      }
      lVar4 = lVar8 + 0x1f8;
      if ((bVar1 & 1) == 0) {
        lVar7 = *(long *)(lVar8 + 0x158);
        uVar6 = (ulong)*(uint *)(lVar8 + 0x160);
        goto LAB_00dd0fa0;
      }
    }
LAB_00dd0e30:
    lVar7 = lVar8 + 0x1f8;
    if ((bVar1 & 1) != 0) goto LAB_00dd0e4c;
    lVar7 = *(long *)(lVar8 + 0x158);
  }
  lVar7 = lVar7 + (ulong)*(uint *)(lVar8 + 0x160) * 0x28;
LAB_00dd0e4c:
  if (lVar4 == lVar7) {
    lVar10 = *(long *)(lVar8 + 0x2a0);
    lVar7 = lVar10 + (ulong)*(uint *)(lVar8 + 0x2a8) * 8;
  }
  else {
    lVar10 = *(long *)(lVar4 + 8);
    lVar7 = lVar10 + (ulong)*(uint *)(lVar4 + 0x10) * 8;
  }
  local_e0 = *(undefined8 *)(uVar9 + 8);
  FUN_009bb0e4(&local_e0);
  local_1c0 = local_e0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_188 = 0;
  local_1b8 = lVar8;
  local_1b0 = lVar8;
  local_198 = lVar8;
  local_190 = lVar8;
  FUN_00dd0cb0(&local_e0,&local_1c0,uVar9);
  local_248 = 0;
  local_228 = 0;
  local_260 = lVar10;
  local_258 = lVar8;
  local_250 = lVar8;
  local_240 = lVar7;
  local_238 = lVar8;
  local_230 = lVar8;
  FUN_00dd05b8(&local_1c0,&local_e0,&local_260);
  lVar7 = *param_2;
  lVar8 = param_2[1];
  FUN_00dd04a4(lVar7,lVar8,1);
  local_e0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_d8 = lVar7;
  local_d0 = lVar7;
  local_b8 = lVar7;
  local_b0 = lVar7;
  FUN_00dd0cb0(&local_260,&local_e0,lVar8);
  local_288 = 0;
  local_268 = 0;
  local_2a0 = extraout_x1;
  local_298 = lVar7;
  local_290 = lVar7;
  local_280 = extraout_x1;
  local_278 = lVar7;
  local_270 = lVar7;
  FUN_00dd05b8(&local_e0,&local_260,&local_2a0);
  FUN_00dd01e8(param_1,&local_1c0,&local_e0);
  return param_1;
}

