// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00aae15c
// address: 0xaae15c
// body: available
// range: 0xaae15c-0xaae657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00aae15c(long param_1,long param_2,ulong param_3,byte *param_4,char param_5)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  ulong *puVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  uint *local_58;
  uint local_50;
  undefined4 local_4c;
  uint local_48 [4];
  ulong *local_38;
  uint *local_30;
  uint local_28;
  uint local_24;
  uint local_20 [8];
  
  uVar16 = param_3 & 0xffffffff;
  param_3 = param_3 >> 0x20;
  do {
    if ((*param_4 & 1) == 0) {
      pbVar11 = *(byte **)(param_4 + 8);
      if (*(int *)(param_4 + 0x10) != 0) {
        uVar10 = *(int *)(param_4 + 0x10) - 1;
        goto LAB_00aae1b4;
      }
LAB_00aae238:
      puVar8 = local_48;
LAB_00aae23c:
      uVar16 = uVar16 | param_3 << 0x20;
      goto LAB_00aae248;
    }
    uVar10 = 3;
    pbVar11 = param_4 + 8;
LAB_00aae1b4:
    iVar12 = 1;
    lVar6 = CONCAT44((int)uVar16 * 0x25,(int)param_3 * 0x25);
    uVar7 = (lVar6 - (lVar6 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar4 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    while( true ) {
      lVar6 = (ulong)(uVar10 & uVar4) * 0x30;
      if (((int)uVar16 == *(int *)(pbVar11 + lVar6)) &&
         (*(int *)(pbVar11 + lVar6 + 4) == (int)param_3)) break;
      if ((*(int *)(pbVar11 + lVar6) == -1) && (*(int *)(pbVar11 + lVar6 + 4) == -1))
      goto LAB_00aae238;
      uVar4 = iVar12 + (uVar10 & uVar4);
      iVar12 = iVar12 + 1;
    }
    local_50 = 0;
    local_4c = 2;
    local_58 = local_48;
    if (*(int *)(pbVar11 + lVar6 + 0x10) == 0) {
      puVar8 = local_48;
      goto LAB_00aae23c;
    }
    FUN_00aabd70(&local_58,pbVar11 + lVar6 + 8);
    uVar10 = local_50;
    local_38 = *(ulong **)(pbVar11 + lVar6 + 0x28);
    puVar8 = local_58;
    if ((int)local_50 < 1) goto LAB_00aae23c;
    if (local_50 != 1) {
      if (param_5 == '\0') {
        if (local_58 != local_48) {
          free(local_58);
        }
        return 0;
      }
      local_28 = 0;
      lVar6 = 0;
      local_24 = 4;
      uVar4 = 0;
      local_30 = local_20;
      do {
        puVar1 = (undefined8 *)((long)local_58 + lVar6);
        uVar4 = uVar4 + 1;
        lVar6 = lVar6 + 8;
        local_78 = FUN_00aae15c(param_1,param_2,*puVar1,param_4,1);
        if (local_28 < local_24) {
          *(ulong *)(local_30 + (ulong)local_28 * 2) = local_78;
          puVar2 = local_38;
        }
        else {
          FUN_00ffe354(&local_30,local_20,0,8);
          *(ulong *)(local_30 + (ulong)local_28 * 2) = local_78;
          puVar2 = local_38;
        }
        local_28 = local_28 + 1;
        local_38 = puVar2;
      } while (uVar4 < uVar10);
      uVar5 = FUN_00a828cc(param_1,*(ulong *)(*(long *)(param_1 + 0x18) +
                                             ((ulong)*local_30 & 0x7fffffff) * 0x10) &
                                   0xfffffffffffffff8,"",0);
      uVar16 = puVar2[4];
      uVar13 = *(undefined8 *)(uVar16 + 0x38);
      if ((*(ushort *)((long)puVar2 + 0x36) >> 2 & 1) == 0) {
        puVar9 = (ulong *)FUN_00a510d4(uVar13,*(undefined8 *)(param_2 + 8),puVar2 + 9,0);
        FUN_00a240d8(uVar16 + 0x10,puVar9);
        uVar16 = *puVar2;
        puVar9[1] = (ulong)puVar2;
        *puVar9 = *puVar9 & 7 | uVar16 & 0xfffffffffffffff8;
        *(ulong **)((uVar16 & 0xfffffffffffffff8) + 8) = puVar9;
        *puVar2 = (ulong)puVar9 | *puVar2 & 7;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_78 = CONCAT44(uVar5,0x1000000);
        FUN_00a5f49c(puVar9,uVar13,&local_78);
      }
      else {
        puVar9 = (ulong *)FUN_00a510d4(uVar13,*(undefined8 *)(param_2 + 8),puVar2 + 9,0);
        FUN_00a251c8(uVar16,puVar2,puVar9);
        local_70 = 0;
        local_78 = CONCAT44(uVar5,0x1000000);
        local_68 = 0;
        local_60 = 0;
        FUN_00a5f49c(puVar9,uVar13,&local_78);
      }
      puVar8 = local_30 + (ulong)local_28 * 2;
      if (local_30 != puVar8) {
        uVar16 = 2;
        puVar14 = local_30;
        do {
          local_70 = 0;
          local_68 = 0;
          local_78 = CONCAT44(*puVar14,(puVar14[1] & 0xfff) << 8);
          local_60 = 0;
          FUN_00a5f49c(puVar9,uVar13,&local_78);
          uVar3 = local_78;
          lVar6 = uVar16 * 0x20;
          uVar16 = (ulong)((int)uVar16 + 2);
          local_68 = *(undefined8 *)(puVar2[5] + lVar6 + 0x10);
          local_78 = CONCAT71(local_78._1_7_,4);
          local_70 = 0;
          local_78._4_4_ = SUB84(uVar3,4);
          local_78 = CONCAT44(local_78._4_4_,(undefined4)local_78) & 0xfffffffffff000ff;
          FUN_00a5f49c(puVar9,uVar13,&local_78);
          puVar15 = puVar14 + 2;
          FUN_00a810d0(param_1,*puVar14);
          puVar14 = puVar15;
        } while (puVar8 != puVar15);
      }
      uVar16 = (ulong)((uint *)puVar9[5])[1] | ((ulong)(*(uint *)puVar9[5] >> 8) & 0xfff) << 0x20;
      if (local_30 != local_20) {
        free(local_30);
      }
      puVar8 = local_58;
LAB_00aae248:
      if (puVar8 != local_48) {
        free(puVar8);
      }
      return uVar16;
    }
    uVar16 = (ulong)*local_58;
    param_3 = (ulong)local_58[1];
    if (local_58 != local_48) {
      free(local_58);
    }
  } while( true );
}

