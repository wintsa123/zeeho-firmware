// 功能：功能未能确认；可见对 std::string::assign、memmove 的调用。
// rea decompile_all
// name: FUN_00728d70
// address: 0x728d70
// body: available
// range: 0x728d70-0x72963f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00728d70(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *pvVar11;
  void *pvVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  size_t sVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_stack_fffffffffffffcf8;
  undefined4 uVar21;
  ulong in_stack_fffffffffffffd00;
  undefined8 in_stack_fffffffffffffd18;
  undefined4 uVar22;
  ulong local_248;
  long *local_220;
  ulong uStack_218;
  ulong local_210;
  long local_200;
  undefined4 local_1f8;
  undefined1 local_1f0;
  undefined7 uStack_1ef;
  undefined8 local_1e8;
  long *local_1e0;
  ulong local_1d8;
  uint local_1d0;
  uint uStack_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined1 local_1b0 [4];
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined1 *local_198;
  uint local_190;
  uint local_18c;
  undefined1 auStack_188 [8];
  undefined1 *local_180;
  uint local_178;
  uint local_174;
  undefined1 auStack_170 [128];
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined1 auStack_d8 [160];
  undefined8 local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  uVar22 = (undefined4)((ulong)in_stack_fffffffffffffd18 >> 0x20);
  uVar21 = (undefined4)((ulong)in_stack_fffffffffffffcf8 >> 0x20);
  local_200 = *(long *)(param_1 + 0x40);
  if (local_200 != 0) {
    FUN_00ef4498(&local_200,local_200,2);
  }
  puVar9 = *(undefined8 **)(param_1 + 0x20);
  local_1f8 = *(undefined4 *)(param_1 + 0x3c);
  uVar1 = puVar9[5];
  uVar4 = puVar9[6];
  plVar13 = *(long **)(puVar9[0xf] + 0x50);
  uVar2 = *puVar9;
  uVar5 = puVar9[1];
  lVar15 = *(long *)(param_4 + 8);
  plVar14 = *(long **)(puVar9[0x14] + 0x50);
  local_180 = auStack_170;
  uVar3 = puVar9[10];
  uVar6 = puVar9[0xb];
  local_f0 = &DAT_0140e830;
  local_e8 = auStack_d8;
  local_30 = auStack_20;
  local_18c = 8;
  local_174 = 0x10;
  local_dc = 8;
  local_24 = 8;
  local_190 = 0;
  local_178 = 0;
  local_e0 = 0;
  local_38 = 0;
  local_28 = 0;
  local_198 = auStack_188;
  FUN_00e9efd8(local_1b0);
  std::string::assign((string *)&local_f0,(string *)(lVar15 + 0xd0));
  local_1b0[0] = *(undefined1 *)(lVar15 + 0x10);
  local_1ac = *(undefined4 *)(lVar15 + 0x14);
  local_1a8 = *(undefined4 *)(lVar15 + 0x18);
  local_1a4 = *(undefined4 *)(lVar15 + 0x1c);
  local_1a0 = *(undefined4 *)(lVar15 + 0x20);
  if (&local_198 != (undefined1 **)(lVar15 + 0x28)) {
    uVar7 = *(uint *)(lVar15 + 0x30);
    uVar10 = (ulong)uVar7;
    uVar16 = (ulong)local_190;
    if (uVar16 < uVar10) {
      if (local_18c < uVar10) {
        local_190 = 0;
        uVar16 = 0;
        FUN_00ffe354(&local_198,auStack_188,uVar10,1);
        pvVar12 = *(void **)(lVar15 + 0x28);
        uVar10 = (ulong)*(uint *)(lVar15 + 0x30);
      }
      else {
        pvVar12 = *(void **)(lVar15 + 0x28);
        if ((uVar16 != 0) && (local_190 != 0)) {
          memmove(local_198,pvVar12,uVar16);
          pvVar12 = *(void **)(lVar15 + 0x28);
          uVar10 = (ulong)*(uint *)(lVar15 + 0x30);
        }
      }
      pvVar11 = (void *)((long)pvVar12 + uVar16);
      if (pvVar11 == (void *)((long)pvVar12 + uVar10)) goto LAB_00728ecc;
      memcpy(local_198 + uVar16,pvVar11,(long)((long)pvVar12 + uVar10) - (long)pvVar11);
      local_190 = uVar7;
    }
    else if ((uVar10 == 0) || (uVar7 == 0)) {
LAB_00728ecc:
      local_190 = uVar7;
    }
    else {
      memmove(local_198,*(void **)(lVar15 + 0x28),uVar10);
      local_190 = uVar7;
    }
  }
  if (&local_180 != (undefined1 **)(lVar15 + 0x40)) {
    uVar7 = *(uint *)(lVar15 + 0x48);
    uVar10 = (ulong)local_178;
    uVar16 = (ulong)uVar7;
    if (uVar10 < uVar16) {
      if (local_174 < uVar16) {
        local_178 = 0;
        sVar17 = 0;
        FUN_00ffe354(&local_180,auStack_170,uVar16,8);
        uVar16 = (ulong)*(uint *)(lVar15 + 0x48);
      }
      else {
        sVar17 = 0;
        if (uVar10 != 0) {
          sVar17 = uVar10 << 3;
          memmove(local_180,*(void **)(lVar15 + 0x40),sVar17);
          uVar16 = (ulong)*(uint *)(lVar15 + 0x48);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar15 + 0x40) + sVar17);
      pvVar11 = (void *)(*(long *)(lVar15 + 0x40) + uVar16 * 8);
      if (pvVar12 != pvVar11) {
        memcpy(local_180 + sVar17,pvVar12,(long)pvVar11 - (long)pvVar12);
        local_178 = uVar7;
        goto LAB_00728f0c;
      }
    }
    else if (uVar16 != 0) {
      memmove(local_180,*(void **)(lVar15 + 0x40),uVar16 << 3);
    }
    local_178 = uVar7;
  }
LAB_00728f0c:
  if (&local_e8 != (undefined1 **)(lVar15 + 0xd8)) {
    uVar7 = *(uint *)(lVar15 + 0xe0);
    uVar10 = (ulong)uVar7;
    if (local_e0 < uVar10) {
      if (local_dc < uVar10) {
        local_e0 = 0;
        sVar17 = 0;
        FUN_00ffe354(&local_e8,auStack_d8,uVar10,0x14);
        uVar10 = (ulong)*(uint *)(lVar15 + 0xe0);
      }
      else {
        sVar17 = 0;
        if ((ulong)local_e0 != 0) {
          sVar17 = (ulong)local_e0 * 0x14;
          memmove(local_e8,*(void **)(lVar15 + 0xd8),sVar17);
          uVar10 = (ulong)*(uint *)(lVar15 + 0xe0);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar15 + 0xd8) + sVar17);
      pvVar11 = (void *)(*(long *)(lVar15 + 0xd8) + uVar10 * 0x14);
      if (pvVar12 != pvVar11) {
        memcpy(local_e8 + sVar17,pvVar12,(long)pvVar11 - (long)pvVar12);
        local_e0 = uVar7;
        goto LAB_00728f50;
      }
    }
    else if (uVar10 != 0) {
      memmove(local_e8,*(void **)(lVar15 + 0xd8),(ulong)uVar7 * 0x14);
    }
    local_e0 = uVar7;
  }
LAB_00728f50:
  if (&local_30 != (undefined1 **)(lVar15 + 400)) {
    uVar7 = *(uint *)(lVar15 + 0x198);
    uVar10 = (ulong)local_28;
    uVar16 = (ulong)uVar7;
    if (uVar10 < uVar16) {
      if (local_24 < uVar16) {
        local_28 = 0;
        sVar17 = 0;
        FUN_00ffe354(&local_30,auStack_20,uVar16,4);
        uVar16 = (ulong)*(uint *)(lVar15 + 0x198);
      }
      else {
        sVar17 = 0;
        if (uVar10 != 0) {
          sVar17 = uVar10 << 2;
          memmove(local_30,*(void **)(lVar15 + 400),sVar17);
          uVar16 = (ulong)*(uint *)(lVar15 + 0x198);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar15 + 400) + sVar17);
      pvVar11 = (void *)(*(long *)(lVar15 + 400) + uVar16 * 4);
      if (pvVar12 != pvVar11) {
        memcpy(local_30 + sVar17,pvVar12,(long)pvVar11 - (long)pvVar12);
        local_28 = uVar7;
        goto LAB_00728f8c;
      }
    }
    else if (uVar16 != 0) {
      memmove(local_30,*(void **)(lVar15 + 400),uVar16 << 2);
    }
    local_28 = uVar7;
  }
LAB_00728f8c:
  iVar8 = FUN_00e9f3a8(local_1b0,0);
  uVar7 = iVar8 * 8;
  if (uVar7 == 0x10) {
    uVar16 = 2;
    uVar10 = 2;
    local_1f0 = 4;
    local_248 = 2;
  }
  else if (uVar7 < 0x11) {
    if (uVar7 == 1) {
      local_1f0 = 2;
      uVar16 = 0;
      local_248 = 0;
      uVar10 = 0;
    }
    else {
      if (uVar7 != 8) {
LAB_00728fc0:
        local_1f0 = 0;
        local_1e8 = 0;
        uVar10 = FUN_00b44b5c(&local_1f0);
        uVar10 = uVar10 >> 3 & 0x1fffffff;
        uVar16 = uVar10;
        local_248 = uVar10;
        uVar7 = local_1d0;
        goto joined_r0x0072912c;
      }
      uVar16 = 1;
      uVar10 = 1;
      local_1f0 = 3;
      local_248 = 1;
    }
  }
  else if (uVar7 == 0x40) {
    uVar16 = 8;
    uVar10 = 8;
    local_1f0 = 6;
    local_248 = 8;
  }
  else if (uVar7 == 0x80) {
    uVar16 = 0x10;
    uVar10 = 0x10;
    local_1f0 = 7;
    local_248 = 0x10;
  }
  else {
    if (uVar7 != 0x20) goto LAB_00728fc0;
    uVar16 = 4;
    uVar10 = 4;
    local_1f0 = 5;
    local_248 = 4;
  }
  local_1e8 = 0;
  uVar7 = local_1d0;
joined_r0x0072912c:
  local_1d0 = uVar7 & 0xffffff00;
  if (plVar14 == (long *)0x0) {
    uStack_1cc = 0;
  }
  else {
    lVar15 = *plVar14;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uStack_1cc = *(uint *)(lVar15 + 8) >> 8;
  }
  local_1d8 = 0;
  local_210 = CONCAT44(uStack_1cc,uVar7) & 0xffffffffffffff00;
  in_stack_fffffffffffffd00 = in_stack_fffffffffffffd00 & 0xffffffffffff0000;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  uStack_218 = 0;
  local_220 = plVar14;
  local_1e0 = plVar14;
  auVar18 = FUN_007d7e08(param_3,CONCAT71(uStack_1ef,local_1f0),local_1e8,&local_200,uVar2,uVar5,
                         uVar3,uVar6,&local_220,CONCAT44(uVar21,(int)uVar10),
                         in_stack_fffffffffffffd00,&local_1c8,0);
  uVar7 = local_1d0;
  local_1d8 = 0;
  local_1d0 = local_1d0 & 0xffffff00;
  if (plVar13 == (long *)0x0) {
    uStack_1cc = 0;
  }
  else {
    lVar15 = *plVar13;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uStack_1cc = *(uint *)(lVar15 + 8) >> 8;
  }
  local_210 = CONCAT44(uStack_1cc,uVar7) & 0xffffffffffffff00;
  uStack_218 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_220 = plVar13;
  local_1e0 = plVar13;
  auVar18 = FUN_007d8368(param_3,uVar2,uVar5,&local_200,auVar18._0_8_,auVar18._8_8_,uVar1,uVar4,
                         &local_220,uVar10,in_stack_fffffffffffffd00 & 0xffffffffffff0000,&local_1c8
                        );
  FUN_007e2ff8(param_3,local_248,&local_200,0);
  auVar19 = FUN_007e3d8c(param_3,0x35,&local_200,CONCAT71(uStack_1ef,local_1f0),local_1e8,uVar3,
                         uVar6);
  uVar7 = local_1d0;
  local_1d0 = local_1d0 & 0xffffff00;
  if (plVar14 == (long *)0x0) {
    uStack_1cc = 0;
  }
  else {
    lVar15 = *plVar14;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uStack_1cc = *(uint *)(lVar15 + 8) >> 8;
  }
  local_210 = CONCAT44(uStack_1cc,uVar7) & 0xffffffffffffff00;
  uVar21 = 0;
  uVar10 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_220 = plVar14;
  uStack_218 = uVar16;
  local_1e0 = plVar14;
  local_1d8 = uVar16;
  auVar19 = FUN_007d7f2c(param_3,3,&local_200,5,0,uVar2,uVar5,local_210,auVar19,&local_220,4,0,
                         CONCAT44(uVar22,2),0,&local_1c8);
  FUN_007e2ff8(param_3,local_248,&local_200,0);
  auVar20 = FUN_007e3d8c(param_3,0x35,&local_200,CONCAT71(uStack_1ef,local_1f0),local_1e8,uVar1,
                         uVar4);
  uVar7 = local_1d0;
  local_1d0 = local_1d0 & 0xffffff00;
  if (plVar13 == (long *)0x0) {
    uStack_1cc = 0;
  }
  else {
    lVar15 = *plVar13;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uStack_1cc = *(uint *)(lVar15 + 8) >> 8;
  }
  local_210 = CONCAT44(uStack_1cc,uVar7) & 0xffffffffffffff00;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_220 = plVar13;
  uStack_218 = uVar16;
  local_1e0 = plVar13;
  local_1d8 = uVar16;
  FUN_007d8ac0(param_3,uVar2,uVar5,&local_200,auVar19._0_8_,auVar19._8_8_,auVar20._0_8_,
               auVar20._8_8_,&local_220,4,0,CONCAT44(uVar21,2),uVar10 & 0xffffffffffff0000,
               &local_1c8);
  auVar18 = FUN_007e3d8c(param_3,2,&local_200,1,0,auVar18._0_8_,auVar18._8_8_);
  FUN_00e9f174(local_1b0);
  if (local_200 != 0) {
    FUN_00ef1b74(&local_200);
  }
  return auVar18;
}

