// 功能：功能未能确认；可见对 std::string::assign、memmove 的调用。
// rea decompile_all
// name: FUN_00729640
// address: 0x729640
// body: available
// range: 0x729640-0x729f1f inclusive
// range: 0x729f2c-0x72a213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00729640(long param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  void *pvVar10;
  code *pcVar11;
  void *pvVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  size_t sVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 in_stack_fffffffffffffc78;
  undefined4 uVar23;
  ulong in_stack_fffffffffffffc80;
  long **pplVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 in_stack_fffffffffffffc98;
  undefined4 uVar27;
  int local_2e0;
  ulong local_2c0;
  long *local_240;
  ulong uStack_238;
  ulong local_230;
  long local_218;
  undefined4 local_210;
  byte local_208;
  undefined7 uStack_207;
  undefined8 local_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1f0;
  long *local_1e8;
  ulong local_1e0;
  uint local_1d8;
  uint uStack_1d4;
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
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
  
  uVar27 = (undefined4)((ulong)in_stack_fffffffffffffc98 >> 0x20);
  uVar23 = (undefined4)((ulong)in_stack_fffffffffffffc78 >> 0x20);
  local_218 = *(long *)(param_1 + 0x40);
  if (local_218 != 0) {
    FUN_00ef4498(&local_218,local_218,2);
  }
  puVar16 = *(undefined8 **)(param_1 + 0x20);
  local_210 = *(undefined4 *)(param_1 + 0x3c);
  local_208 = **(byte **)(param_1 + 0x28);
  uVar1 = puVar16[5];
  uVar3 = puVar16[6];
  local_200 = *(undefined8 *)(*(byte **)(param_1 + 0x28) + 8);
  plVar15 = *(long **)(puVar16[10] + 0x50);
  uVar2 = *puVar16;
  uVar4 = puVar16[1];
  if (local_208 != 0) {
                    /* WARNING: Could not emulate address calculation at 0x00729e54 */
                    /* WARNING: Treating indirect jump as call */
    auVar20 = (*(code *)((long)*(short *)(&DAT_01281db4 + (ulong)(local_208 - 1) * 2) * 4 + 0x729e64
                        ))();
    return auVar20;
  }
  iVar6 = FUN_00b44b5c(&local_208);
  puVar8 = *(ulong **)(*(long *)(puVar16[0xf] + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(puVar16[0xf] + 0x50) + 0x20)) {
    puVar8 = (ulong *)*puVar8;
  }
  local_180 = auStack_170;
  local_f0 = &DAT_0140e830;
  local_e8 = auStack_d8;
  local_30 = auStack_20;
  lVar14 = *(long *)(param_4 + 8);
  local_174 = 0x10;
  local_18c = 8;
  local_dc = 8;
  local_24 = 8;
  local_190 = 0;
  local_178 = 0;
  local_e0 = 0;
  local_38 = 0;
  local_28 = 0;
  local_198 = auStack_188;
  FUN_00e9efd8(local_1b0);
  local_2e0 = (int)puVar8;
  std::string::assign((string *)&local_f0,(string *)(lVar14 + 0xd0));
  local_1b0[0] = *(undefined1 *)(lVar14 + 0x10);
  local_1ac = *(undefined4 *)(lVar14 + 0x14);
  local_1a8 = *(undefined4 *)(lVar14 + 0x18);
  local_1a4 = *(undefined4 *)(lVar14 + 0x1c);
  local_1a0 = *(undefined4 *)(lVar14 + 0x20);
  if (&local_198 != (undefined1 **)(lVar14 + 0x28)) {
    uVar5 = *(uint *)(lVar14 + 0x30);
    uVar9 = (ulong)uVar5;
    uVar17 = (ulong)local_190;
    if (uVar17 < uVar9) {
      if (local_18c < uVar9) {
        local_190 = 0;
        uVar17 = 0;
        FUN_00ffe354(&local_198,auStack_188,uVar9,1);
        pvVar12 = *(void **)(lVar14 + 0x28);
        uVar9 = (ulong)*(uint *)(lVar14 + 0x30);
      }
      else {
        pvVar12 = *(void **)(lVar14 + 0x28);
        if ((uVar17 != 0) && (local_190 != 0)) {
          memmove(local_198,pvVar12,uVar17);
          pvVar12 = *(void **)(lVar14 + 0x28);
          uVar9 = (ulong)*(uint *)(lVar14 + 0x30);
        }
      }
      pvVar10 = (void *)((long)pvVar12 + uVar17);
      if (pvVar10 == (void *)((long)pvVar12 + uVar9)) goto LAB_007297d0;
      memcpy(local_198 + uVar17,pvVar10,(long)((long)pvVar12 + uVar9) - (long)pvVar10);
      local_190 = uVar5;
    }
    else if ((uVar9 == 0) || (uVar5 == 0)) {
LAB_007297d0:
      local_190 = uVar5;
    }
    else {
      memmove(local_198,*(void **)(lVar14 + 0x28),uVar9);
      local_190 = uVar5;
    }
  }
  if (&local_180 != (undefined1 **)(lVar14 + 0x40)) {
    uVar5 = *(uint *)(lVar14 + 0x48);
    uVar9 = (ulong)local_178;
    uVar17 = (ulong)uVar5;
    if (uVar9 < uVar17) {
      if (local_174 < uVar17) {
        local_178 = 0;
        sVar19 = 0;
        FUN_00ffe354(&local_180,auStack_170,uVar17,8);
        uVar17 = (ulong)*(uint *)(lVar14 + 0x48);
      }
      else {
        sVar19 = 0;
        if (uVar9 != 0) {
          sVar19 = uVar9 << 3;
          memmove(local_180,*(void **)(lVar14 + 0x40),sVar19);
          uVar17 = (ulong)*(uint *)(lVar14 + 0x48);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar14 + 0x40) + sVar19);
      pvVar10 = (void *)(*(long *)(lVar14 + 0x40) + uVar17 * 8);
      if (pvVar12 != pvVar10) {
        memcpy(local_180 + sVar19,pvVar12,(long)pvVar10 - (long)pvVar12);
        local_178 = uVar5;
        goto LAB_00729810;
      }
    }
    else if (uVar17 != 0) {
      memmove(local_180,*(void **)(lVar14 + 0x40),uVar17 << 3);
    }
    local_178 = uVar5;
  }
LAB_00729810:
  if (&local_e8 != (undefined1 **)(lVar14 + 0xd8)) {
    uVar5 = *(uint *)(lVar14 + 0xe0);
    uVar9 = (ulong)uVar5;
    if (local_e0 < uVar9) {
      if (local_dc < uVar9) {
        local_e0 = 0;
        sVar19 = 0;
        FUN_00ffe354(&local_e8,auStack_d8,uVar9,0x14);
        uVar9 = (ulong)*(uint *)(lVar14 + 0xe0);
      }
      else {
        sVar19 = 0;
        if ((ulong)local_e0 != 0) {
          sVar19 = (ulong)local_e0 * 0x14;
          memmove(local_e8,*(void **)(lVar14 + 0xd8),sVar19);
          uVar9 = (ulong)*(uint *)(lVar14 + 0xe0);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar14 + 0xd8) + sVar19);
      pvVar10 = (void *)(*(long *)(lVar14 + 0xd8) + uVar9 * 0x14);
      if (pvVar12 != pvVar10) {
        memcpy(local_e8 + sVar19,pvVar12,(long)pvVar10 - (long)pvVar12);
        local_e0 = uVar5;
        goto LAB_00729854;
      }
    }
    else if (uVar9 != 0) {
      memmove(local_e8,*(void **)(lVar14 + 0xd8),(ulong)uVar5 * 0x14);
    }
    local_e0 = uVar5;
  }
LAB_00729854:
  if (&local_30 != (undefined1 **)(lVar14 + 400)) {
    uVar5 = *(uint *)(lVar14 + 0x198);
    uVar9 = (ulong)local_28;
    uVar17 = (ulong)uVar5;
    if (uVar9 < uVar17) {
      if (local_24 < uVar17) {
        local_28 = 0;
        sVar19 = 0;
        FUN_00ffe354(&local_30,auStack_20,uVar17,4);
        uVar17 = (ulong)*(uint *)(lVar14 + 0x198);
      }
      else {
        sVar19 = 0;
        if (uVar9 != 0) {
          sVar19 = uVar9 << 2;
          memmove(local_30,*(void **)(lVar14 + 400),sVar19);
          uVar17 = (ulong)*(uint *)(lVar14 + 0x198);
        }
      }
      pvVar12 = (void *)(*(long *)(lVar14 + 400) + sVar19);
      pvVar10 = (void *)(*(long *)(lVar14 + 400) + uVar17 * 4);
      if (pvVar12 != pvVar10) {
        memcpy(local_30 + sVar19,pvVar12,(long)pvVar10 - (long)pvVar12);
        local_28 = uVar5;
        goto LAB_00729890;
      }
    }
    else if (uVar17 != 0) {
      memmove(local_30,*(void **)(lVar14 + 400),uVar17 << 2);
    }
    local_28 = uVar5;
  }
LAB_00729890:
  iVar7 = FUN_00e9f3a8(local_1b0,0);
  uVar5 = iVar7 * 8;
  if (uVar5 == 0x10) {
    uVar9 = 2;
    uVar17 = 2;
    local_1f8 = 4;
    local_2c0 = 2;
  }
  else if (uVar5 < 0x11) {
    if (uVar5 == 1) {
      local_1f8 = 2;
      uVar9 = 0;
      local_2c0 = 0;
      uVar17 = 0;
    }
    else {
      if (uVar5 != 8) {
LAB_007298c4:
        local_1f8 = 0;
        local_1f0 = 0;
        uVar9 = FUN_00b44b5c(&local_1f8);
        uVar9 = uVar9 >> 3 & 0x1fffffff;
        uVar17 = uVar9;
        local_2c0 = uVar9;
        uVar5 = local_1d8;
        goto joined_r0x00729a38;
      }
      uVar9 = 1;
      uVar17 = 1;
      local_1f8 = 3;
      local_2c0 = 1;
    }
  }
  else if (uVar5 == 0x40) {
    uVar9 = 8;
    uVar17 = 8;
    local_1f8 = 6;
    local_2c0 = 8;
  }
  else if (uVar5 == 0x80) {
    uVar9 = 0x10;
    uVar17 = 0x10;
    local_1f8 = 7;
    local_2c0 = 0x10;
  }
  else {
    if (uVar5 != 0x20) goto LAB_007298c4;
    uVar9 = 4;
    uVar17 = 4;
    local_1f8 = 5;
    local_2c0 = 4;
  }
  local_1f0 = 0;
  uVar5 = local_1d8;
joined_r0x00729a38:
  local_1d8 = uVar5 & 0xffffff00;
  if (plVar15 == (long *)0x0) {
    uStack_1d4 = 0;
  }
  else {
    lVar14 = *plVar15;
    if (*(char *)(lVar14 + 8) == '\x10') {
      lVar14 = **(long **)(lVar14 + 0x10);
    }
    uStack_1d4 = *(uint *)(lVar14 + 8) >> 8;
  }
  local_1e0 = 0;
  local_1d0._0_8_ = 0;
  local_1d0._8_8_ = 0;
  local_1c0._0_8_ = 0;
  local_230 = CONCAT44(uStack_1d4,uVar5) & 0xffffffffffffff00;
  uStack_238 = 0;
  local_240 = plVar15;
  local_1e8 = plVar15;
  auVar20 = FUN_007d7e08(param_3,CONCAT71(uStack_1f7,local_1f8),local_1f0,&local_218,uVar2,uVar4,
                         uVar1,uVar3,&local_240,CONCAT44(uVar23,(int)uVar17),
                         in_stack_fffffffffffffc80 & 0xffffffffffff0000,local_1d0,0);
  FUN_007e2ff8(param_3,local_2c0,&local_218,0);
  auVar21 = FUN_007e3d8c(param_3,0x35,&local_218,CONCAT71(uStack_1f7,local_1f8),local_1f0,uVar1,
                         uVar3);
  uVar5 = local_1d8;
  local_1d8 = local_1d8 & 0xffffff00;
  if (plVar15 == (long *)0x0) {
    uStack_1d4 = 0;
  }
  else {
    lVar14 = *plVar15;
    if (*(char *)(lVar14 + 8) == '\x10') {
      lVar14 = **(long **)(lVar14 + 0x10);
    }
    uStack_1d4 = *(uint *)(lVar14 + 8) >> 8;
  }
  local_230 = CONCAT44(uStack_1d4,uVar5) & 0xffffffffffffff00;
  local_1d0._0_8_ = 0;
  uVar23 = 0;
  uVar26 = 0;
  local_1d0._8_8_ = 0;
  local_1c0._0_8_ = 0;
  pplVar24 = &local_240;
  local_240 = plVar15;
  uStack_238 = uVar9;
  local_1e8 = plVar15;
  local_1e0 = uVar9;
  auVar21 = FUN_007d7f2c(param_3,3,&local_218,5,0,uVar2,uVar4,local_230,auVar21,&local_240,4,0,
                         CONCAT44(uVar27,2),0,local_1d0);
  uVar18 = auVar21._8_8_;
  auVar22 = FUN_007e2ee4(param_3,local_2e0 + -1,&local_218,5,0,0,0);
  uVar25 = (ulong)pplVar24 & 0xffffffffffff0000;
  auVar21 = FUN_007e3d8c(param_3,0x35,&local_218,5,0,auVar21._0_8_,uVar18,0,auVar22,uVar25);
  auVar22 = FUN_007e2ee4(param_3,-((ulong)puVar8 & 0xffffffff),&local_218,5,0,0,0);
  uVar25 = uVar25 & 0xffffffffffff0000;
  auVar21 = FUN_007e3d8c(param_3,0x82,&local_218,5,0,auVar21._0_8_,
                         uVar18 & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff,5,auVar22,uVar25);
  uVar13 = auVar21._0_8_;
  uVar17 = auVar21._8_8_ & 0xffffffff;
  uVar18 = uVar18 & 0xffffffff00000000 | uVar17;
  auVar21 = FUN_007e2ee4(param_3,(ulong)puVar8 & 0xffffffff,&local_218,5,0,0,0);
  auVar21 = FUN_007e3d8c(param_3,0x35,&local_218,5,0,uVar13,uVar18,5,auVar21,
                         uVar25 & 0xffffffffffff0000);
  FUN_007e2ff8(param_3,local_2c0,&local_218,0);
  auVar22 = FUN_007e3d8c(param_3,0x35,&local_218,CONCAT71(uStack_1f7,local_1f8),local_1f0,uVar1,
                         uVar3);
  uVar5 = local_1d8;
  local_1d8 = local_1d8 & 0xffffff00;
  if (plVar15 == (long *)0x0) {
    uStack_1d4 = 0;
  }
  else {
    lVar14 = *plVar15;
    if (*(char *)(lVar14 + 8) == '\x10') {
      lVar14 = **(long **)(lVar14 + 0x10);
    }
    uStack_1d4 = *(uint *)(lVar14 + 8) >> 8;
  }
  local_230 = CONCAT44(uStack_1d4,uVar5) & 0xffffffffffffff00;
  uVar25 = 0;
  local_1d0._0_8_ = 0;
  local_1d0._8_8_ = 0;
  local_1c0._0_8_ = 0;
  local_240 = plVar15;
  uStack_238 = uVar9;
  local_1e8 = plVar15;
  local_1e0 = uVar9;
  auVar21 = FUN_007d8ac0(param_3,uVar2,uVar4,&local_218,auVar21._0_8_,auVar21._8_8_,auVar22._0_8_,
                         auVar22._8_8_,&local_240,4,0,CONCAT44(uVar23,2),uVar26 & 0xffffffffffff0000
                         ,local_1d0);
  pcVar11 = *(code **)(**(long **)(*(long *)(param_3 + 0x20) + 0x10) + 0x30);
  if (pcVar11 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0x729e40);
    (*pcVar11)();
  }
  lVar14 = (*pcVar11)();
  if (*(int *)(lVar14 + 8) == 0) {
    auVar22 = FUN_007e2ee4(param_3,-(iVar6 + 7U >> 3),&local_218,5,0,0,0);
    uVar25 = uVar25 & 0xffffffffffff0000;
    auVar22 = FUN_007e3d8c(param_3,0x36,&local_218,5,0,auVar22._0_8_,auVar22._8_8_,5,uVar13,uVar18,
                           uVar25);
    uVar13 = auVar22._0_8_;
    uVar17 = auVar22._8_8_ & 0xffffffff;
  }
  auVar22 = FUN_007df47c(param_3,0x9c,&local_218,CONCAT71(uStack_1f7,local_1f8),local_1f0,uVar13,
                         uVar17,0);
  uVar25 = uVar25 & 0xffffffffffff0000;
  auVar20 = FUN_007e3d8c(param_3,0x35,&local_218,CONCAT71(uStack_1f7,local_1f8),local_1f0,
                         auVar20._0_8_,auVar20._8_8_,auVar22._0_8_,auVar22._0_8_,
                         auVar22._8_8_ & 0xffffffff,uVar25);
  local_1e8 = (long *)0x0;
  local_1e0 = 0;
  local_1d8 = local_1d8 & 0xffffff00;
  uStack_1d4 = 0;
  local_1d0._0_8_ = 0;
  local_230 = (ulong)local_1d8;
  local_1d0._8_8_ = 0;
  local_1c0._0_8_ = 0;
  local_240 = (long *)0x0;
  uStack_238 = 0;
  local_1d0 = FUN_007d7e08(param_3,CONCAT71(uStack_207,local_208),local_200,&local_218,uVar2,uVar4,
                           auVar20._0_8_,auVar20._8_8_,&local_240,(ulong)puVar8 & 0xffffffff,
                           uVar25 & 0xffffffffffff0000,local_1d0,0);
  local_1c0 = auVar21;
  auVar20 = FUN_007e80cc(param_3,local_1d0,2,&local_218);
  FUN_00e9f174(local_1b0);
  if (local_218 != 0) {
    FUN_00ef1b74(&local_218);
  }
  return auVar20;
}

