// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00d6ea48
// address: 0xd6ea48
// body: available
// range: 0xd6ea48-0xd6f00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6ea48(long param_1,void *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  void *local_348;
  ulong *local_340;
  ulong *local_338 [3];
  void *local_320;
  undefined1 *local_308;
  undefined1 auStack_2f8 [192];
  undefined1 *local_238;
  undefined1 auStack_228 [128];
  char local_1a8;
  void *local_1a0;
  void *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  void *local_188;
  void *local_180;
  ulong local_178;
  int *local_170;
  int local_168;
  undefined4 uStack_164;
  int local_160 [2];
  undefined1 auStack_158 [184];
  int *local_a0;
  int local_98;
  undefined4 uStack_94;
  int local_90 [2];
  undefined1 auStack_88 [128];
  char local_8;
  
  lVar1 = param_1 + 0x10;
  uVar2 = *(uint *)(param_1 + 0x20);
  local_1a8 = '\0';
  local_8 = '\0';
  lVar6 = *(long *)(param_1 + 0x10);
  local_348 = param_2;
  local_1a0 = param_2;
  if (uVar2 == 0) {
LAB_00d6ef38:
    uVar2 = uVar2 * 2;
LAB_00d6ef3c:
    FUN_00d6c9f4(lVar1,uVar2);
    FUN_00d6b5ac(lVar1,&local_1a0,&local_340);
    iVar5 = *(int *)(param_1 + 0x18) + 1;
    puVar9 = local_340;
LAB_00d6edc0:
    *(int *)(param_1 + 0x18) = iVar5;
    if (*puVar9 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    *puVar9 = (ulong)local_1a0;
    *(char *)(puVar9 + 0x33) = local_8;
    if (local_8 != '\0') {
      *(undefined4 *)(puVar9 + 3) = 0;
      puVar9[1] = 0;
      *(undefined4 *)(puVar9 + 2) = 0;
      *(undefined4 *)((long)puVar9 + 0x14) = 0;
      puVar9[1] = (ulong)local_198;
      local_198 = (void *)0x0;
      *(undefined4 *)(puVar9 + 2) = local_190;
      local_190 = 0;
      *(undefined4 *)((long)puVar9 + 0x14) = local_18c;
      local_18c = 0;
      *(undefined4 *)(puVar9 + 3) = local_188._0_4_;
      local_188 = (void *)((ulong)local_188 & 0xffffffff00000000);
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[4] = (ulong)local_180;
      local_180 = (void *)0x0;
      puVar9[5] = local_178;
      local_178 = 0;
      puVar9[6] = (ulong)local_170;
      local_170 = (int *)0x0;
      puVar9[7] = (ulong)(puVar9 + 9);
      *(undefined4 *)(puVar9 + 8) = 0;
      *(undefined4 *)((long)puVar9 + 0x44) = 8;
      if (local_160[0] != 0) {
        FUN_00d63e10(puVar9 + 7,&local_168);
      }
      puVar9[0x21] = (ulong)(puVar9 + 0x23);
      *(undefined4 *)(puVar9 + 0x22) = 0;
      *(undefined4 *)((long)puVar9 + 0x114) = 8;
      if (local_90[0] != 0) {
        FUN_00d63f54(puVar9 + 0x21,&local_98);
      }
      if (local_8 != '\0') {
        if ((undefined1 *)CONCAT44(uStack_94,local_98) != auStack_88) {
          free((undefined1 *)CONCAT44(uStack_94,local_98));
        }
        if ((undefined1 *)CONCAT44(uStack_164,local_168) != auStack_158) {
          free((undefined1 *)CONCAT44(uStack_164,local_168));
        }
        if (local_180 != (void *)0x0) {
          operator_delete(local_180);
        }
        operator_delete(local_198);
        if (local_1a8 != '\0') {
          if (local_238 != auStack_228) {
            free(local_238);
          }
          if (local_308 != auStack_2f8) {
            free(local_308);
          }
          if (local_320 != (void *)0x0) {
            operator_delete(local_320);
          }
          operator_delete(local_338[0]);
        }
      }
    }
  }
  else {
    uVar3 = uVar2 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar9 = (ulong *)(lVar6 + (ulong)uVar3 * 0x1a0);
    pvVar7 = *(void **)(lVar6 + (ulong)uVar3 * 0x1a0);
    if (param_2 != pvVar7) {
      if (pvVar7 != (void *)0xfffffffffffffff8) {
        iVar5 = 1;
        puVar8 = (ulong *)0x0;
        puVar10 = puVar9;
        do {
          uVar3 = uVar3 + iVar5 & uVar2 - 1;
          if ((puVar8 == (ulong *)0x0) && (pvVar7 == (void *)0xfffffffffffffff0)) {
            puVar8 = puVar10;
          }
          iVar5 = iVar5 + 1;
          puVar10 = (ulong *)(lVar6 + (ulong)uVar3 * 0x1a0);
          pvVar7 = *(void **)(lVar6 + (ulong)uVar3 * 0x1a0);
          if (param_2 == pvVar7) goto LAB_00d6eaac;
        } while (pvVar7 != (void *)0xfffffffffffffff8);
        puVar9 = puVar8;
        if (puVar8 == (ulong *)0x0) {
          puVar9 = puVar10;
        }
      }
      iVar5 = *(int *)(param_1 + 0x18) + 1;
      if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00d6ef38;
      if ((uVar2 - *(int *)(param_1 + 0x1c)) - iVar5 <= uVar2 >> 3) goto LAB_00d6ef3c;
      goto LAB_00d6edc0;
    }
  }
LAB_00d6eaac:
  FUN_00d6e224(&local_1a0,param_1,local_348);
  uVar2 = *(uint *)(param_1 + 0x20);
  lVar6 = *(long *)(param_1 + 0x10);
  if (uVar2 == 0) {
LAB_00d6ed58:
    uVar2 = uVar2 * 2;
LAB_00d6ed5c:
    FUN_00d6c9f4(lVar1,uVar2);
    FUN_00d6b5ac(lVar1,&local_348,local_338);
    iVar5 = *(int *)(param_1 + 0x18) + 1;
    puVar10 = local_338[0];
LAB_00d6ed2c:
    *(int *)(param_1 + 0x18) = iVar5;
    if (*puVar10 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    *puVar10 = (ulong)local_348;
    *(undefined1 *)(puVar10 + 0x33) = 0;
  }
  else {
    uVar3 = uVar2 - 1 & ((uint)((ulong)local_348 >> 4) & 0xfffffff ^ (uint)local_348 >> 9);
    puVar9 = (ulong *)(lVar6 + (ulong)uVar3 * 0x1a0);
    pvVar7 = *(void **)(lVar6 + (ulong)uVar3 * 0x1a0);
    puVar10 = puVar9;
    if (local_348 != pvVar7) {
      if (pvVar7 != (void *)0xfffffffffffffff8) {
        iVar5 = 1;
        puVar9 = (ulong *)0x0;
        do {
          uVar3 = uVar3 + iVar5 & uVar2 - 1;
          if ((puVar9 == (ulong *)0x0) && (pvVar7 == (void *)0xfffffffffffffff0)) {
            puVar9 = puVar10;
          }
          iVar5 = iVar5 + 1;
          puVar10 = (ulong *)(lVar6 + (ulong)uVar3 * 0x1a0);
          pvVar7 = *(void **)(lVar6 + (ulong)uVar3 * 0x1a0);
          if (local_348 == pvVar7) goto LAB_00d6eaf4;
        } while (pvVar7 != (void *)0xfffffffffffffff8);
        if (puVar9 == (ulong *)0x0) {
          puVar9 = puVar10;
        }
      }
      iVar5 = *(int *)(param_1 + 0x18) + 1;
      if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00d6ed58;
      puVar10 = puVar9;
      if ((uVar2 - *(int *)(param_1 + 0x1c)) - iVar5 <= uVar2 >> 3) goto LAB_00d6ed5c;
      goto LAB_00d6ed2c;
    }
LAB_00d6eaf4:
    if ((char)puVar10[0x33] != '\0') {
      operator_delete((void *)puVar10[1]);
      puVar10[1] = (ulong)local_1a0;
      local_1a0 = (void *)0x0;
      *(undefined4 *)(puVar10 + 2) = local_198._0_4_;
      *(int *)((long)puVar10 + 0x14) = (int)((ulong)local_198 >> 0x20);
      local_198 = (void *)0x0;
      *(undefined4 *)(puVar10 + 3) = local_190;
      local_190 = 0;
      pvVar7 = (void *)puVar10[4];
      puVar10[4] = (ulong)local_188;
      local_188 = (void *)0x0;
      puVar10[5] = (ulong)local_180;
      local_180 = (void *)0x0;
      puVar10[6] = local_178;
      local_178 = 0;
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      FUN_00d63e10(puVar10 + 7,&local_170);
      FUN_00d63f54(puVar10 + 0x21,&local_a0);
      goto LAB_00d6eb9c;
    }
  }
  puVar10[1] = (ulong)local_1a0;
  local_1a0 = (void *)0x0;
  *(undefined4 *)(puVar10 + 2) = local_198._0_4_;
  *(int *)((long)puVar10 + 0x14) = (int)((ulong)local_198 >> 0x20);
  local_198 = (void *)0x0;
  *(undefined4 *)(puVar10 + 3) = local_190;
  local_190 = 0;
  puVar10[4] = (ulong)local_188;
  local_188 = (void *)0x0;
  puVar10[5] = (ulong)local_180;
  local_180 = (void *)0x0;
  puVar10[6] = local_178;
  local_178 = 0;
  puVar10[7] = (ulong)(puVar10 + 9);
  *(undefined4 *)(puVar10 + 8) = 0;
  *(undefined4 *)((long)puVar10 + 0x44) = 8;
  if (local_168 != 0) {
    FUN_00d63e10(puVar10 + 7,&local_170);
  }
  puVar10[0x21] = (ulong)(puVar10 + 0x23);
  *(undefined4 *)(puVar10 + 0x22) = 0;
  *(undefined4 *)((long)puVar10 + 0x114) = 8;
  if (local_98 != 0) {
    FUN_00d63f54(puVar10 + 0x21,&local_a0);
  }
  *(undefined1 *)(puVar10 + 0x33) = 1;
LAB_00d6eb9c:
  puVar4 = operator_new(0x30);
  *puVar4 = 0;
  puVar4[2] = 2;
  puVar4[3] = 0;
  puVar4[4] = local_348;
  if ((local_348 != (void *)0x0 && local_348 != (void *)0xfffffffffffffff8) &&
     (local_348 != (void *)0xfffffffffffffff0)) {
    FUN_00f0ea28(puVar4 + 2);
  }
  puVar4[1] = &PTR_LAB_013abe10;
  puVar4[5] = param_1;
  *puVar4 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar4;
  if (local_a0 != local_90) {
    free(local_a0);
  }
  if (local_170 != local_160) {
    free(local_170);
  }
  if (local_188 != (void *)0x0) {
    operator_delete(local_188);
  }
  operator_delete(local_1a0);
  return;
}

