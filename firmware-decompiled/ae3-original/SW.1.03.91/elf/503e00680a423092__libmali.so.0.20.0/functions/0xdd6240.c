// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00dd6240
// address: 0xdd6240
// body: available
// range: 0xdd6240-0xdd6927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd6240(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  undefined8 *puVar8;
  long *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  undefined8 local_2a0;
  undefined8 local_298;
  long local_290;
  undefined8 local_288;
  undefined **local_280;
  undefined8 local_278;
  undefined8 local_270;
  long local_268;
  undefined8 local_260;
  undefined1 *local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined1 auStack_248 [8];
  long *local_240;
  undefined4 local_238;
  undefined4 local_234;
  uint local_230;
  undefined8 local_220;
  undefined1 local_218;
  undefined4 local_214;
  undefined8 *local_210;
  int local_208;
  int local_204;
  uint local_200;
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  undefined8 local_1e8;
  long local_1e0;
  long local_1d8;
  long *local_1d0;
  uint local_1c8;
  undefined4 local_1c4;
  long alStack_1c0 [4];
  undefined8 *local_1a0;
  uint local_198;
  undefined4 local_194;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 *local_178;
  undefined4 local_170;
  undefined4 local_16c;
  uint local_168;
  void *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ec4f80(param_2);
  cVar1 = FUN_00ed9328();
  if (cVar1 == '\0') {
    return;
  }
  local_258 = auStack_248;
  local_24c = 1;
  local_250 = 0;
  local_230 = 0;
  local_240 = (long *)0x0;
  local_238 = 0;
  local_234 = 0;
  local_218 = 0;
  local_214 = 0;
  local_220 = param_2;
  FUN_00ebc7f4(&local_258);
  local_1d0 = alStack_1c0;
  local_1a0 = &local_190;
  local_1c4 = 4;
  local_188 = 1;
  local_200 = 0;
  local_210 = (undefined8 *)0x0;
  local_208 = 0;
  local_204 = 0;
  local_1f8 = (undefined8 *)0x0;
  local_1f0 = (undefined8 *)0x0;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  local_1c8 = 0;
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  FUN_00db53c0(&local_210,&local_258);
  local_140 = auStack_120;
  local_a0 = auStack_80;
  local_130 = 0x10;
  local_90 = 0x10;
  local_168 = 0;
  local_178 = (undefined8 *)0x0;
  local_170 = 0;
  local_16c = 0;
  local_150 = 0;
  local_160 = (void *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_12c = 0;
  local_128 = 0;
  local_8c = 0;
  local_88 = 0;
  local_138 = local_140;
  local_98 = local_a0;
  FUN_00d5f8cc(&local_178,param_2,&local_210,0);
  pvVar2 = operator_new(8);
  FUN_00d510c8(pvVar2,param_2,&local_178,&local_210);
  pvVar10 = (void *)param_1[2];
  param_1[2] = pvVar2;
  if (pvVar10 != (void *)0x0) {
    FUN_00d4bfe0(pvVar10);
    operator_delete(pvVar10);
    pvVar2 = (void *)param_1[2];
  }
  param_1[1] = pvVar2;
  if (local_98 != local_a0) {
    free(local_98);
  }
  if (local_140 != local_138) {
    free(local_138);
  }
  operator_delete(local_160);
  if (local_168 != 0) {
    puVar8 = local_178 + (ulong)local_168 * 5;
    local_2a0 = 2;
    local_298 = 0;
    local_290 = -8;
    local_288 = 0;
    local_278 = 2;
    local_270 = 0;
    local_268 = -0x10;
    local_280 = &PTR_LAB_013a5a90;
    local_260 = 0;
    puVar5 = local_178;
    if (local_178 != puVar8) {
      do {
        lVar3 = puVar5[3];
        *puVar5 = &PTR_LAB_01395280;
        if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
          FUN_00f0f6e0(puVar5 + 1);
        }
        puVar5 = puVar5 + 5;
      } while (puVar8 != puVar5);
      local_280 = &PTR_LAB_01395280;
      if ((local_268 != -0x10 && local_268 != 0) && (local_268 != -8)) {
        FUN_00f0f6e0(&local_278);
      }
    }
    if ((local_290 != 0 && local_290 != -8) && (local_290 != -0x10)) {
      FUN_00f0f6e0(&local_2a0);
    }
  }
  operator_delete(local_178);
  if (local_208 == 0) {
    if (local_204 != 0) {
      if ((local_200 == 0) || (local_200 < 0x41)) goto LAB_00dd65f0;
      operator_delete(local_210);
      local_200 = 0;
      local_210 = (undefined8 *)0x0;
      local_208 = 0;
      local_204 = 0;
    }
  }
  else if (((uint)(local_208 * 4) < local_200) && (0x40 < local_200)) {
    if (local_208 + -1 == 0) {
LAB_00dd68a8:
      uVar4 = 0x40;
    }
    else {
      uVar4 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_208 + -1) & 0x1f);
      if ((int)uVar4 < 0x41) goto LAB_00dd68a8;
      if (uVar4 == local_200) {
        local_208 = 0;
        local_204 = 0;
        for (puVar5 = local_210; puVar5 != local_210 + (ulong)uVar4 * 2; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00dd661c;
      }
    }
    operator_delete(local_210);
    uVar4 = (uVar4 << 2) / 3 + 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    lVar3 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
    local_200 = (uint)lVar3;
    local_210 = operator_new(lVar3 * 0x10);
    local_208 = 0;
    local_204 = 0;
    for (puVar5 = local_210; puVar5 != local_210 + (ulong)local_200 * 2; puVar5 = puVar5 + 2) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0xfffffffffffffff8;
      }
    }
  }
  else {
LAB_00dd65f0:
    for (puVar5 = local_210; puVar5 != local_210 + (ulong)local_200 * 2; puVar5 = puVar5 + 2) {
      *puVar5 = 0xfffffffffffffff8;
    }
    local_208 = 0;
    local_204 = 0;
  }
LAB_00dd661c:
  puVar8 = local_1f0;
  puVar5 = local_1f8;
  if (local_1f8 != local_1f0) {
    do {
      puVar11 = (undefined8 *)*puVar5;
      puVar12 = (undefined8 *)puVar11[2];
      puVar6 = (undefined8 *)puVar11[1];
      if ((undefined8 *)puVar11[1] != puVar12) {
        do {
          puVar7 = puVar6 + 1;
          FUN_00db0d24(*puVar6);
          puVar6 = puVar7;
        } while (puVar12 != puVar7);
        puVar12 = (undefined8 *)puVar11[1];
      }
      pvVar2 = (void *)puVar11[8];
      puVar11[2] = puVar12;
      puVar11[5] = puVar11[4];
      if ((void *)puVar11[7] == pvVar2) {
        pvVar10 = pvVar2;
LAB_00dd682c:
        *(undefined4 *)((long)puVar11 + 0x4c) = 0;
        *(undefined4 *)(puVar11 + 10) = 0;
      }
      else {
        uVar4 = *(uint *)(puVar11 + 9);
        if ((uVar4 <= (uint)((*(int *)((long)puVar11 + 0x4c) - *(int *)(puVar11 + 10)) * 4)) ||
           (uVar4 < 0x21)) {
          memset(pvVar2,-1,(ulong)uVar4 << 3);
          pvVar2 = (void *)puVar11[8];
          pvVar10 = (void *)puVar11[7];
          goto LAB_00dd682c;
        }
        FUN_00ffdc60(puVar11 + 7);
        pvVar10 = (void *)puVar11[7];
        pvVar2 = (void *)puVar11[8];
      }
      *puVar11 = 0;
      if (pvVar2 != pvVar10) {
        free(pvVar2);
      }
      if ((void *)puVar11[4] != (void *)0x0) {
        operator_delete((void *)puVar11[4]);
      }
      if ((void *)puVar11[1] != (void *)0x0) {
        operator_delete((void *)puVar11[1]);
      }
      puVar5 = puVar5 + 1;
    } while (puVar8 != puVar5);
    local_1f0 = local_1f8;
  }
  puVar5 = local_1a0 + (ulong)local_198 * 2;
  for (puVar8 = local_1a0; puVar8 != puVar5; puVar8 = puVar8 + 2) {
    free((void *)*puVar8);
  }
  local_198 = 0;
  if (local_1c8 != 0) {
    local_190 = 0;
    plVar9 = local_1d0 + local_1c8;
    local_1e0 = *local_1d0;
    local_1d8 = local_1e0 + 0x1000;
    plVar13 = local_1d0 + 1;
    if (local_1d0 + 1 != plVar9) {
      do {
        plVar14 = plVar13 + 1;
        free((void *)*plVar13);
        plVar13 = plVar14;
      } while (plVar9 != plVar14);
      plVar9 = local_1d0 + 1;
    }
    local_1c8 = 1;
    for (plVar13 = local_1d0; plVar13 != plVar9; plVar13 = plVar13 + 1) {
      free((void *)*plVar13);
    }
  }
  puVar5 = local_1a0 + (ulong)local_198 * 2;
  for (puVar8 = local_1a0; puVar8 != puVar5; puVar8 = puVar8 + 2) {
    free((void *)*puVar8);
  }
  if (local_1a0 != &local_190) {
    free(local_1a0);
  }
  if (local_1d0 != alStack_1c0) {
    free(local_1d0);
  }
  if (local_1f8 != (undefined8 *)0x0) {
    operator_delete(local_1f8);
  }
  operator_delete(local_210);
  if (local_230 != 0) {
    plVar13 = local_240 + (ulong)local_230 * 2;
    plVar9 = local_240;
    if (local_240 == plVar13) goto LAB_00dd67dc;
    do {
      if (((*plVar9 != -8) && (*plVar9 != -0x10)) &&
         (pvVar2 = (void *)plVar9[1], pvVar2 != (void *)0x0)) {
        if (*(void **)((long)pvVar2 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar2 + 0x18));
        }
        operator_delete(pvVar2);
      }
      plVar9 = plVar9 + 2;
    } while (plVar13 != plVar9);
  }
  plVar13 = local_240;
LAB_00dd67dc:
  operator_delete(plVar13);
  if (local_258 == auStack_248) {
    return;
  }
  free(local_258);
  return;
}

