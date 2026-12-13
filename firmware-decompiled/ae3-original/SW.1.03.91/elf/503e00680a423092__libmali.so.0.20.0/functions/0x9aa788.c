// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009aa788
// address: 0x9aa788
// body: available
// range: 0x9aa788-0x9aaca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_009aa788(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  size_t __size;
  uint uVar12;
  code *pcVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  uint local_2e8;
  long *local_2c0;
  uint local_2b8;
  uint local_2b4;
  long alStack_2b0 [16];
  undefined8 *local_230;
  uint local_228;
  uint local_224;
  undefined8 auStack_220 [16];
  undefined8 *local_1a0;
  uint local_198;
  uint local_194;
  undefined8 auStack_190 [16];
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [32];
  
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (*(char *)((long)param_2 + 0x212) == '\0') {
    return param_1;
  }
  lVar18 = 0;
  uVar5 = *(undefined4 *)(param_2[0x29] + 0x30);
  FUN_00ec7548(*param_2);
  iVar9 = FUN_00d89610();
  bVar1 = 1 < iVar9 - 7U;
  pcVar13 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar13 != (code *)&LAB_005bb2fc) {
    lVar18 = (*pcVar13)((long *)param_2[2]);
  }
  puVar19 = (undefined8 *)param_2[0x29];
  puVar17 = param_2 + 0x28;
  local_110 = local_100;
  local_2b8 = 0;
  local_2b4 = 0x10;
  local_228 = 0;
  local_224 = 0x10;
  local_198 = 0;
  local_194 = 0x10;
  local_108 = 0;
  local_104 = 0x10;
  local_2c0 = alStack_2b0;
  local_230 = auStack_220;
  local_1a0 = auStack_190;
  if (puVar19 != puVar17) {
    do {
      while( true ) {
        if (*(char *)((long)puVar19 + 0xb6) == '\0') {
          if ((bVar1) || (*(char *)((long)puVar19 + 0xb4) == '\0')) {
            if (puVar19[8] == puVar19[9]) {
              if (local_224 <= local_228) {
                FUN_00ffe354(&local_230,auStack_220,0,8);
              }
              local_230[local_228] = puVar19;
              local_228 = local_228 + 1;
            }
          }
          else {
            if (local_194 <= local_198) {
              FUN_00ffe354(&local_1a0,auStack_190,0,8);
            }
            local_1a0[local_198] = puVar19;
            local_198 = local_198 + 1;
          }
        }
        else {
          if (local_2b4 <= local_2b8) {
            FUN_00ffe354(&local_2c0,alStack_2b0,0,8);
          }
          local_2c0[local_2b8] = (long)puVar19;
          local_2b8 = local_2b8 + 1;
        }
        puVar10 = (undefined8 *)FUN_00a243c4(puVar19);
        uVar12 = local_108;
        if ((puVar10 != puVar19 + 3) && (*(uint *)(lVar18 + 0x2c) == (uint)*(ushort *)puVar10[3]))
        break;
        puVar19 = (undefined8 *)puVar19[1];
        if (puVar17 == puVar19) goto LAB_009aa9f0;
      }
      uVar14 = *(undefined8 *)(puVar10[5] + 0x10);
      uVar6 = uVar5;
      if (bVar1) {
        uVar6 = *(undefined4 *)(*(long *)(puVar10[5] + 0x30) + 0x30);
      }
      if (local_108 < local_104) {
        lVar15 = (ulong)local_108 << 4;
      }
      else {
        uVar2 = (ulong)local_104 + 2;
        uVar11 = uVar2 | uVar2 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        uVar2 = (uVar11 | uVar11 >> 0x10 | uVar2 >> 0x20) + 1;
        if (uVar2 < 0x100000000) {
          __size = uVar2 * 0x10;
          local_2e8 = (uint)uVar2;
        }
        else {
          local_2e8 = 0xffffffff;
          __size = 0xffffffff0;
        }
        puVar10 = malloc(__size);
        if (puVar10 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar12 = local_108;
        }
        lVar15 = (ulong)uVar12 * 0x10;
        puVar7 = puVar10;
        for (puVar8 = local_110; puVar8 != local_110 + (ulong)uVar12 * 2; puVar8 = puVar8 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            uVar4 = puVar8[1];
            *puVar7 = *puVar8;
            puVar7[1] = uVar4;
          }
          puVar7 = puVar7 + 2;
        }
        if (local_110 != local_100) {
          free(local_110);
          lVar15 = (ulong)local_108 << 4;
          uVar12 = local_108;
        }
        local_104 = local_2e8;
        local_110 = puVar10;
      }
      if ((long)local_110 + lVar15 != 0) {
        *(undefined8 *)((long)local_110 + lVar15) = uVar14;
        *(undefined4 *)((long)local_110 + lVar15 + 8) = uVar6;
        uVar12 = local_108;
      }
      local_108 = uVar12 + 1;
      puVar19 = (undefined8 *)puVar19[1];
    } while (puVar17 != puVar19);
LAB_009aa9f0:
    if (local_2b8 != 0) {
      FUN_009a93e0(param_1,uVar5,param_2[0x29]);
      puVar17 = local_230 + local_228;
      for (puVar19 = local_230; puVar19 != puVar17; puVar19 = puVar19 + 1) {
        FUN_009a93e0(param_1,uVar5,*puVar19);
      }
      plVar3 = local_2c0 + local_2b8;
      for (plVar16 = local_2c0; plVar16 != plVar3; plVar16 = plVar16 + 1) {
        FUN_009a93e0(param_1,*(undefined4 *)(*plVar16 + 0x30));
      }
      puVar19 = local_1a0 + local_198;
      puVar17 = local_110;
      for (puVar10 = local_1a0; local_110 = puVar17, puVar10 != puVar19; puVar10 = puVar10 + 1) {
        FUN_009a93e0(param_1,uVar5,*puVar10);
        puVar17 = local_110;
      }
      puVar19 = puVar17 + (ulong)local_108 * 2;
      if (puVar17 == puVar19) goto LAB_009aa9fc;
      do {
        uVar14 = *puVar17;
        puVar10 = puVar17 + 1;
        puVar17 = puVar17 + 2;
        FUN_009a93e0(param_1,*(undefined4 *)puVar10,uVar14);
      } while (puVar19 != puVar17);
    }
  }
LAB_009aa9fc:
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_1a0 != auStack_190) {
    free(local_1a0);
  }
  if (local_230 != auStack_220) {
    free(local_230);
  }
  if (local_2c0 != alStack_2b0) {
    free(local_2c0);
  }
  return param_1;
}

