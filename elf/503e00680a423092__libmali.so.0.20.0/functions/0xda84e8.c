// 功能：功能未能确认；检查 bVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00da84e8
// address: 0xda84e8
// body: available
// range: 0xda84e8-0xda8bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da876c) */
/* WARNING: Removing unreachable block (ram,0x00da878c) */
/* WARNING: Removing unreachable block (ram,0x00da8aa4) */
/* WARNING: Removing unreachable block (ram,0x00da8ac8) */
/* WARNING: Removing unreachable block (ram,0x00da87b0) */
/* WARNING: Removing unreachable block (ram,0x00da8aec) */
/* WARNING: Removing unreachable block (ram,0x00da8b54) */
/* WARNING: Removing unreachable block (ram,0x00da8b58) */
/* WARNING: Removing unreachable block (ram,0x00da8b7c) */
/* WARNING: Removing unreachable block (ram,0x00da8b84) */
/* WARNING: Removing unreachable block (ram,0x00da8af4) */
/* WARNING: Removing unreachable block (ram,0x00da8afc) */
/* WARNING: Removing unreachable block (ram,0x00da8ab8) */
/* WARNING: Removing unreachable block (ram,0x00da87d8) */
/* WARNING: Removing unreachable block (ram,0x00da87e0) */
/* WARNING: Removing unreachable block (ram,0x00da87e8) */
/* WARNING: Removing unreachable block (ram,0x00da87f4) */
/* WARNING: Removing unreachable block (ram,0x00da87fc) */
/* WARNING: Removing unreachable block (ram,0x00da8a48) */
/* WARNING: Removing unreachable block (ram,0x00da8a54) */

undefined8 * FUN_00da84e8(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  byte bVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_450 [2];
  undefined8 local_440;
  ulong local_438;
  undefined8 local_430;
  long lStack_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 local_3a0;
  ulong local_398;
  undefined8 local_390;
  long lStack_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_300;
  ulong local_2f8;
  undefined8 local_2f0;
  long lStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  ulong local_2a8;
  undefined8 local_2a0;
  long local_298;
  undefined8 local_290;
  undefined8 local_210;
  ulong local_208;
  undefined8 local_200;
  long local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  
  local_418 = param_2[5];
  uStack_410 = param_2[6];
  local_408 = param_2[7];
  uStack_400 = param_2[8];
  uVar17 = param_2[4];
  local_430 = param_2[2];
  lVar3 = param_2[3];
  uVar19 = *param_2;
  local_438 = param_2[1];
  local_3f8 = param_2[9];
  local_2a8._0_4_ = (int)local_438;
  iVar16 = (int)local_2a8;
  local_2d0._0_4_ = (int)uStack_410;
  iVar6 = (int)local_2d0;
  local_208 = local_438;
  local_200 = local_430;
  local_1e8 = local_418;
  local_1e0 = uStack_410;
  local_1d8 = local_408;
  local_1d0 = uStack_400;
  uStack_1c8 = local_3f8;
  if ((int)local_2a8 == (int)local_2d0) {
    iVar16 = (int)local_2d0;
LAB_00da8690:
    uVar18 = param_2[5];
    uVar2 = param_2[7];
    uVar4 = param_2[8];
    uVar15 = param_2[9];
    uVar8 = param_2[6];
    *param_1 = uVar19;
    param_1[1] = CONCAT44((int)(local_208 >> 0x20),iVar16);
    param_1[6] = CONCAT44((int)((ulong)local_1e0 >> 0x20),iVar6);
    param_1[7] = local_1d8;
    param_1[2] = local_200;
    param_1[3] = lVar3;
    param_1[4] = uVar17;
    param_1[5] = local_1e8;
    param_1[10] = param_3;
    param_1[0x15] = param_3;
    param_1[0xf] = uVar15;
    param_1[0x10] = uVar18;
    param_1[0xb] = uVar18;
    param_1[0xc] = uVar8;
    param_1[0x13] = uVar4;
    param_1[0x14] = uVar15;
    param_1[0xd] = uVar2;
    param_1[0xe] = uVar4;
    param_1[0x11] = uVar8;
    param_1[0x12] = uVar2;
    param_1[9] = uStack_1c8;
    param_1[8] = local_1d0;
    return param_1;
  }
  uVar1 = (uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9;
  local_440 = uVar19;
  lStack_428 = lVar3;
  local_420 = uVar17;
  local_3a0 = uVar19;
  local_398 = local_438;
  local_390 = local_430;
  lStack_388 = lVar3;
  local_380 = uVar17;
  local_378 = local_418;
  uStack_370 = uStack_410;
  local_368 = local_408;
  uStack_360 = uStack_400;
  local_358 = local_3f8;
  local_300 = uVar19;
  local_2f8 = local_438;
  local_2f0 = local_430;
  lStack_2e8 = lVar3;
  local_2e0 = uVar17;
  local_2d8 = local_418;
  local_2d0 = uStack_410;
  local_2c8 = local_408;
  uStack_2c0 = uStack_400;
  local_2b8 = local_3f8;
  local_2b0 = uVar19;
  local_2a8 = local_438;
  local_2a0 = local_430;
  local_298 = lVar3;
  local_290 = uVar17;
  local_210 = uVar19;
  local_1f8 = lVar3;
  local_1f0 = uVar17;
  local_450[0] = FUN_00ecf01c(uVar19,local_438 & 0xffffffff);
  bVar5 = *(byte *)(lVar3 + 0xa8);
  bVar9 = bVar5 & 1;
  if ((bVar5 & 1) == 0) goto LAB_00da8a84;
LAB_00da862c:
  uVar7 = 3;
  lVar12 = lVar3 + 0xb0;
  uVar13 = uVar1 & 3;
  lVar14 = lVar12 + (ulong)uVar13 * 0x28;
  uVar11 = *(ulong *)(lVar12 + (ulong)uVar13 * 0x28);
  if (uVar11 != param_3) goto LAB_00da8b2c;
LAB_00da8650:
  lVar12 = lVar3 + 0x150;
  if (bVar9 != 0) goto LAB_00da8668;
  lVar12 = *(long *)(lVar3 + 0xb0);
  uVar13 = *(uint *)(lVar3 + 0xb8);
  do {
    lVar12 = lVar12 + (ulong)uVar13 * 0x28;
LAB_00da8668:
    uVar17 = local_450[0];
    if (((lVar14 == lVar12) ||
        (lVar12 = FUN_00da8214(lVar14 + 8,local_450),
        lVar12 == *(long *)(lVar14 + 8) + (ulong)*(uint *)(lVar14 + 0x10) * 8)) ||
       (iVar16 = iVar16 + 1, iVar16 == iVar6)) goto LAB_00da8690;
    local_450[0] = FUN_00ecf01c(uVar19,iVar16);
    bVar5 = *(byte *)(lVar3 + 0xa8);
    bVar9 = bVar5 & 1;
    if ((bVar5 & 1) != 0) goto LAB_00da862c;
LAB_00da8a84:
    uVar11 = 0;
    lVar12 = *(long *)(lVar3 + 0xb0);
    uVar13 = 0;
    if (*(int *)(lVar3 + 0xb8) != 0) {
      uVar7 = *(int *)(lVar3 + 0xb8) - 1;
      uVar13 = uVar7 & uVar1;
      lVar14 = lVar12 + (ulong)uVar13 * 0x28;
      uVar11 = *(ulong *)(lVar12 + (ulong)uVar13 * 0x28);
      if (uVar11 == param_3) goto LAB_00da8650;
LAB_00da8b2c:
      if (uVar11 != 0xfffffffffffffff8) {
        iVar10 = 2;
        uVar13 = uVar13 + 1 & uVar7;
        lVar14 = (ulong)uVar13 * 0x28;
        uVar11 = *(ulong *)(lVar12 + lVar14);
        while( true ) {
          lVar14 = lVar12 + lVar14;
          if (uVar11 == param_3) goto LAB_00da8650;
          if (uVar11 == 0xfffffffffffffff8) break;
          uVar13 = uVar13 + iVar10;
          iVar10 = iVar10 + 1;
          uVar13 = uVar13 & uVar7;
          lVar14 = (ulong)uVar13 * 0x28;
          uVar11 = *(ulong *)(lVar12 + lVar14);
        }
      }
      lVar14 = lVar3 + 0x150;
      if (bVar9 != 0) goto LAB_00da8650;
      uVar13 = *(uint *)(lVar3 + 0xb8);
      lVar12 = *(long *)(lVar3 + 0xb0);
      uVar11 = (ulong)uVar13;
    }
    lVar14 = lVar12 + uVar11 * 0x28;
  } while( true );
}

