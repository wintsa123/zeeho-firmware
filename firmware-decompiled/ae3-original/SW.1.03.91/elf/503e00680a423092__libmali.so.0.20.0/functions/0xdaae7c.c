// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00daae7c
// address: 0xdaae7c
// body: available
// range: 0xdaae7c-0xdab2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00daae7c(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  byte *local_1b8;
  byte *local_1b0;
  undefined8 local_1a8;
  long local_1a0;
  byte *local_198;
  byte *local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  byte *local_148;
  byte *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  byte *local_d8;
  byte *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  byte *local_b8;
  byte *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  byte *local_68;
  byte *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pbVar9 = (byte *)*param_2;
  uVar12 = param_2[1];
  pbVar8 = pbVar9 + 8;
  bVar1 = *pbVar9;
  if ((bVar1 & 1) == 0) {
    uVar4 = 0;
    pbVar8 = *(byte **)(pbVar9 + 8);
    if (*(int *)(pbVar9 + 0x10) != 0) {
      uVar7 = *(int *)(pbVar9 + 0x10) - 1;
      goto LAB_00daaebc;
    }
LAB_00dab204:
    pbVar5 = pbVar8 + uVar4 * 0x28;
LAB_00daaeec:
    pbVar8 = pbVar8 + (ulong)*(uint *)(pbVar9 + 0x10) * 0x28;
  }
  else {
    uVar7 = 3;
LAB_00daaebc:
    uVar2 = uVar7 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
    pbVar5 = pbVar8 + (ulong)uVar2 * 0x28;
    if (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) != uVar12) {
      if (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar2 = uVar2 + iVar6;
          iVar6 = iVar6 + 1;
          uVar2 = uVar2 & uVar7;
          pbVar5 = pbVar8 + (ulong)uVar2 * 0x28;
          if (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) == uVar12) goto LAB_00daaee0;
        } while (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8);
      }
      pbVar5 = pbVar9 + 0xa8;
      if ((bVar1 & 1) == 0) {
        pbVar8 = *(byte **)(pbVar9 + 8);
        uVar4 = (ulong)*(uint *)(pbVar9 + 0x10);
        goto LAB_00dab204;
      }
    }
LAB_00daaee0:
    pbVar8 = pbVar9 + 0xa8;
    if ((bVar1 & 1) == 0) {
      pbVar8 = *(byte **)(pbVar9 + 8);
      goto LAB_00daaeec;
    }
  }
  if (pbVar8 == pbVar5) {
    lVar11 = *(long *)(pbVar9 + 0x2a0);
    lVar10 = lVar11 + (ulong)*(uint *)(pbVar9 + 0x2a8) * 8;
  }
  else {
    lVar11 = *(long *)(pbVar5 + 8);
    lVar10 = lVar11 + (ulong)*(uint *)(pbVar5 + 0x10) * 8;
  }
  lVar13 = *(long *)(uVar12 + 8);
  if (lVar13 != 0) {
    do {
      lVar3 = FUN_00f0b6b8(lVar13);
      if ((byte)(*(char *)(lVar3 + 0x10) - 0x19U) < 10) goto LAB_00daaf34;
      lVar13 = *(long *)(lVar13 + 8);
    } while (lVar13 != 0);
    lVar13 = 0;
  }
LAB_00daaf34:
  local_1a8 = 0;
  local_1a0 = 0;
  local_188 = 0;
  local_1c0 = lVar13;
  local_1b8 = pbVar9;
  local_1b0 = pbVar9;
  local_198 = pbVar9;
  local_190 = pbVar9;
  FUN_00daa84c(&local_e0,&local_1c0,uVar12);
  local_1a8 = 0;
  local_1a0 = local_e0;
  local_198 = local_d8;
  local_190 = local_d0;
  local_188 = local_c8;
  local_180 = local_c0;
  uStack_178 = local_b8;
  local_170 = local_b0;
  uStack_168 = local_a8;
  uStack_158 = uStack_98;
  local_160 = local_a0;
  local_138 = 0;
  local_130 = local_90;
  uStack_128 = uStack_88;
  local_120 = local_80;
  uStack_118 = uStack_78;
  local_110 = local_70;
  uStack_108 = local_68;
  local_230 = local_60;
  uStack_228 = local_58;
  local_100 = local_60;
  uStack_f8 = local_58;
  local_220 = local_50;
  uStack_218 = uStack_48;
  local_240 = local_70;
  uStack_238 = local_68;
  local_f0 = local_50;
  uStack_e8 = uStack_48;
  local_260 = local_90;
  uStack_258 = uStack_88;
  local_250 = local_80;
  uStack_248 = uStack_78;
  local_68 = (byte *)*param_2;
  uVar12 = param_2[1];
  pbVar8 = local_68 + 8;
  bVar1 = *local_68;
  if ((bVar1 & 1) == 0) {
    uVar4 = 0;
    pbVar8 = *(byte **)(local_68 + 8);
    if (*(int *)(local_68 + 0x10) != 0) {
      uVar7 = *(int *)(local_68 + 0x10) - 1;
      goto LAB_00dab060;
    }
LAB_00dab1e0:
    pbVar5 = pbVar8 + uVar4 * 0x28;
  }
  else {
    uVar7 = 3;
LAB_00dab060:
    uVar2 = uVar7 & ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
    pbVar5 = pbVar8 + (ulong)uVar2 * 0x28;
    if (uVar12 != *(ulong *)(pbVar8 + (ulong)uVar2 * 0x28)) {
      if (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar2 = uVar2 + iVar6;
          iVar6 = iVar6 + 1;
          uVar2 = uVar2 & uVar7;
          pbVar5 = pbVar8 + (ulong)uVar2 * 0x28;
          if (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) == uVar12) goto LAB_00dab084;
        } while (*(ulong *)(pbVar8 + (ulong)uVar2 * 0x28) != 0xfffffffffffffff8);
      }
      pbVar5 = local_68 + 0xa8;
      if ((bVar1 & 1) == 0) {
        pbVar8 = *(byte **)(local_68 + 8);
        uVar4 = (ulong)*(uint *)(local_68 + 0x10);
        goto LAB_00dab1e0;
      }
    }
LAB_00dab084:
    pbVar8 = local_68 + 0xa8;
    if ((bVar1 & 1) != 0) goto LAB_00dab0a0;
    pbVar8 = *(byte **)(local_68 + 8);
  }
  pbVar8 = pbVar8 + (ulong)*(uint *)(local_68 + 0x10) * 0x28;
LAB_00dab0a0:
  if (pbVar8 == pbVar5) {
    lVar13 = *(long *)(local_68 + 0x2a0) + (ulong)*(uint *)(local_68 + 0x2a8) * 8;
  }
  else {
    lVar13 = *(long *)(pbVar5 + 8) + (ulong)*(uint *)(pbVar5 + 0x10) * 8;
  }
  local_e0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_1c0 = lVar11;
  local_1b8 = pbVar9;
  local_1b0 = pbVar9;
  local_150 = lVar10;
  local_148 = pbVar9;
  local_140 = pbVar9;
  local_d8 = local_68;
  local_d0 = local_68;
  local_b8 = local_68;
  local_b0 = local_68;
  FUN_00daa84c(&local_260,&local_e0);
  local_c8 = 0;
  local_c0 = local_260;
  local_b8 = (byte *)uStack_258;
  local_b0 = (byte *)local_250;
  local_a8 = uStack_248;
  local_a0 = local_240;
  uStack_98 = uStack_238;
  local_90 = local_230;
  uStack_88 = uStack_228;
  local_80 = local_220;
  uStack_78 = uStack_218;
  local_58 = 0;
  local_50 = local_210;
  uStack_48 = uStack_208;
  local_40 = local_200;
  uStack_38 = uStack_1f8;
  local_30 = local_1f0;
  uStack_28 = uStack_1e8;
  local_20 = local_1e0;
  uStack_18 = uStack_1d8;
  uStack_8 = uStack_1c8;
  local_10 = local_1d0;
  local_e0 = lVar13;
  local_d8 = local_68;
  local_d0 = local_68;
  local_70 = lVar13;
  local_60 = local_68;
  FUN_00da7d98(param_1,&local_1c0,&local_e0);
  return param_1;
}

