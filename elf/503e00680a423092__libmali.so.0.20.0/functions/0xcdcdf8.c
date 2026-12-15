// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00cdcdf8
// address: 0xcdcdf8
// body: available
// range: 0xcdcdf8-0xcdf54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cdd7ec) */
/* WARNING: Type propagation algorithm not settling */

char FUN_00cdcdf8(uint *param_1,long param_2,char param_3)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  undefined8 ******ppppppuVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 ****ppppuVar22;
  ulong *puVar23;
  long lVar24;
  ulong uVar25;
  undefined8 ******ppppppuVar26;
  undefined8 ****ppppuVar27;
  ulong *puVar28;
  undefined8 *****pppppuVar29;
  undefined8 *******pppppppuVar30;
  ulong *puVar31;
  long lVar32;
  uint uVar33;
  long *plVar34;
  undefined8 ****ppppuVar35;
  undefined8 ******ppppppuVar36;
  long *plVar37;
  long *plVar38;
  undefined8 *******pppppppuVar39;
  undefined8 ******ppppppuVar40;
  undefined8 *******pppppppuVar41;
  ulong uVar42;
  ulong *puVar43;
  undefined8 ******ppppppuVar44;
  undefined8 ******ppppppuVar45;
  undefined8 ******ppppppuVar46;
  undefined8 *puVar47;
  undefined8 ******ppppppuVar48;
  undefined8 *****pppppuVar49;
  ulong uVar50;
  ulong uVar51;
  undefined8 ******ppppppuVar52;
  undefined8 *****pppppuVar53;
  undefined1 auVar54 [16];
  undefined8 ******local_338;
  undefined8 ******local_330;
  undefined1 *local_300;
  int local_2f8;
  undefined4 local_2f4;
  undefined1 auStack_2f0 [16];
  undefined1 local_2e0 [16];
  undefined8 local_2d0;
  undefined1 local_2c8;
  undefined1 local_2c7;
  undefined1 local_2c6;
  undefined8 *local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b4;
  uint local_2b0;
  long *local_2a8;
  uint local_298;
  char local_290;
  undefined1 local_287;
  undefined8 local_280;
  undefined8 *******local_278;
  void *local_270;
  ulong local_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined8 ******local_1b8;
  undefined8 ******local_1b0;
  undefined8 ******local_1a8;
  undefined8 local_1a0;
  undefined8 ******local_198;
  ulong uStack_190;
  undefined8 ******local_188;
  ulong uStack_180;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [64];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(long *)(param_2 + 0x28) - (long)*(undefined8 **)(param_2 + 0x20) >> 3 == 1) {
    return '\0';
  }
  ppppppuVar46 = (undefined8 ******)**(undefined8 **)(param_2 + 0x20);
  lVar11 = FUN_00db1c5c(param_2);
  lVar12 = FUN_00e7d0bc(ppppppuVar46);
  if (*(char *)(lVar12 + 0x10) != '\x1a') {
    return '\0';
  }
  if ((*(uint *)(lVar12 + 0x14) & 0xfffffff) == 1) {
    return '\0';
  }
  iVar7 = FUN_00ecef9c();
  lVar24 = param_2 + 0x38;
  iVar8 = 0;
  if (iVar7 == 0) {
    return '\0';
  }
  lVar13 = FUN_00ecf01c(lVar12,0);
  plVar34 = *(long **)(param_2 + 0x38);
  if (plVar34 == *(long **)(param_2 + 0x40)) goto LAB_00cdcf34;
LAB_00cdcecc:
  plVar14 = (long *)FUN_00ffdd34(lVar24,lVar13);
  plVar37 = *(long **)(param_2 + 0x38);
  if (lVar13 == *plVar14) {
    plVar34 = *(long **)(param_2 + 0x40);
    if (plVar37 == plVar34) {
      plVar38 = plVar37 + *(uint *)(param_2 + 0x4c);
      plVar16 = plVar14;
      plVar34 = plVar37;
      goto LAB_00cdcf78;
    }
    plVar16 = plVar34 + *(uint *)(param_2 + 0x48);
    plVar38 = plVar16;
    if (plVar14 != plVar16) {
      if (1 < lVar13 + 2U) goto LAB_00cdcf98;
      goto LAB_00cdd124;
    }
  }
  else {
    if (plVar37 == *(long **)(param_2 + 0x40)) {
      plVar38 = plVar37 + *(uint *)(param_2 + 0x4c);
      plVar16 = plVar38;
      plVar34 = plVar37;
      goto LAB_00cdcf78;
    }
    plVar16 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
    plVar38 = plVar16;
  }
LAB_00cdcf00:
  if (plVar38 != plVar16) {
    do {
      iVar8 = iVar8 + 1;
      if (iVar8 == iVar7) {
        return '\0';
      }
      lVar13 = FUN_00ecf01c(lVar12,iVar8);
      plVar34 = *(long **)(param_2 + 0x38);
      if (plVar34 != *(long **)(param_2 + 0x40)) goto LAB_00cdcecc;
LAB_00cdcf34:
      plVar38 = plVar34 + *(uint *)(param_2 + 0x4c);
      plVar16 = plVar34;
      if (plVar34 == plVar38) {
        plVar38 = plVar34;
      }
      else {
        lVar15 = *plVar34;
        while (lVar13 != lVar15) {
          plVar16 = plVar16 + 1;
          if (plVar38 == plVar16) {
            plVar16 = plVar38;
            goto LAB_00cdcf78;
          }
          lVar15 = *plVar16;
        }
      }
LAB_00cdcf78:
      if (plVar16 == plVar38) goto LAB_00cdcf00;
      plVar37 = plVar34;
      plVar14 = plVar16;
      if (*plVar16 + 2U < 2) {
LAB_00cdd124:
        do {
          plVar16 = plVar14 + 1;
          if (plVar38 == plVar16) goto LAB_00cdcf90;
          plVar14 = plVar16;
        } while (*plVar16 + 2U < 2);
        if (plVar37 == plVar34) goto LAB_00cdd14c;
      }
      else {
LAB_00cdcf90:
        plVar14 = plVar16;
        if (plVar37 == plVar34) goto LAB_00cdd14c;
      }
LAB_00cdcf98:
      if (plVar34 + *(uint *)(param_2 + 0x48) == plVar14) break;
    } while( true );
  }
  if (lVar11 == 0) {
    return '\0';
  }
  lVar11 = FUN_00e7d0bc(lVar11);
  uVar33 = local_1a0._4_4_;
  uVar10 = local_260._4_4_;
  if (lVar11 == 0) goto LAB_00cdd034;
  iVar8 = FUN_00ecef9c();
  uVar33 = local_1a0._4_4_;
  uVar10 = local_260._4_4_;
  if (iVar8 == 0) goto LAB_00cdd034;
  iVar7 = 0;
  goto LAB_00cdcfcc;
LAB_00cdd14c:
  plVar38 = plVar37 + *(uint *)(param_2 + 0x4c);
  goto LAB_00cdcf00;
  while( true ) {
    iVar7 = iVar7 + 1;
    uVar33 = local_1a0._4_4_;
    uVar10 = local_260._4_4_;
    if (iVar7 == iVar8) break;
LAB_00cdcfcc:
    lVar13 = FUN_00ecf01c(lVar11,iVar7);
    plVar34 = *(long **)(param_2 + 0x38);
    if (plVar34 == *(long **)(param_2 + 0x40)) {
      plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
      plVar14 = plVar34;
      if (plVar34 == plVar37) {
        plVar37 = plVar34;
      }
      else {
        lVar15 = *plVar34;
        while (lVar13 != lVar15) {
          plVar14 = plVar14 + 1;
          if (plVar37 == plVar14) {
            plVar14 = plVar37;
            goto LAB_00cdd1a8;
          }
          lVar15 = *plVar14;
        }
      }
LAB_00cdd1a8:
      if (plVar14 == plVar37) goto LAB_00cdd020;
      plVar38 = plVar34;
      plVar16 = plVar14;
      if (*plVar14 + 2U < 2) goto LAB_00cdd2f0;
LAB_00cdd1c0:
      plVar16 = plVar14;
      if (plVar34 == plVar38) goto LAB_00cdd318;
LAB_00cdd1c8:
      if (plVar38 + *(uint *)(param_2 + 0x48) == plVar16) goto LAB_00cdd1d8;
    }
    else {
      plVar16 = (long *)FUN_00ffdd34(lVar24,lVar13);
      if (lVar13 == *plVar16) {
        plVar34 = *(long **)(param_2 + 0x38);
        plVar38 = *(long **)(param_2 + 0x40);
        if (plVar34 == plVar38) {
          plVar14 = plVar16;
          plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
          goto LAB_00cdd1a8;
        }
        plVar14 = plVar38 + *(uint *)(param_2 + 0x48);
        plVar37 = plVar14;
        if (plVar16 == plVar14) goto LAB_00cdd020;
        if (1 < lVar13 + 2U) goto LAB_00cdd1c8;
LAB_00cdd2f0:
        do {
          plVar14 = plVar16 + 1;
          if (plVar14 == plVar37) goto LAB_00cdd1c0;
          plVar16 = plVar14;
        } while (*plVar14 + 2U < 2);
        if (plVar34 != plVar38) goto LAB_00cdd1c8;
LAB_00cdd318:
        plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
      }
      else {
        plVar34 = *(long **)(param_2 + 0x38);
        if (plVar34 == *(long **)(param_2 + 0x40)) {
          plVar14 = plVar34 + *(uint *)(param_2 + 0x4c);
          plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
          goto LAB_00cdd1a8;
        }
        plVar14 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
        plVar37 = plVar14;
      }
LAB_00cdd020:
      if (plVar37 == plVar14) {
LAB_00cdd1d8:
        uVar33 = local_1a0._4_4_;
        uVar10 = local_260._4_4_;
        if ((param_3 == '\0') && (*(char *)((long)param_1 + 0x41) == '\0')) {
          uVar21 = **(undefined8 **)(param_2 + 0x20);
          uVar20 = FUN_00e7d0bc(uVar21);
          lVar11 = FUN_00ecf01c(uVar20,0);
          plVar34 = *(long **)(param_2 + 0x38);
          if (plVar34 == *(long **)(param_2 + 0x40)) {
            plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
            plVar14 = plVar34;
            if (plVar34 != plVar37) {
              lVar13 = *plVar34;
              goto joined_r0x00cdd740;
            }
            plVar37 = plVar34;
            goto LAB_00cdd6d0;
          }
          plVar14 = (long *)FUN_00ffdd34(lVar24,lVar11);
          if (lVar11 != *plVar14) {
            plVar34 = *(long **)(param_2 + 0x38);
            if (plVar34 != *(long **)(param_2 + 0x40)) {
              plVar37 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
              plVar14 = plVar37;
              goto LAB_00cdd24c;
            }
            plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
            plVar14 = plVar34 + *(uint *)(param_2 + 0x4c);
            goto LAB_00cdd6d0;
          }
          plVar34 = *(long **)(param_2 + 0x38);
          plVar16 = *(long **)(param_2 + 0x40);
          if (plVar34 == plVar16) {
            plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
            goto LAB_00cdd6d0;
          }
          plVar37 = plVar16 + *(uint *)(param_2 + 0x48);
          if (plVar14 != plVar37) {
            if (1 < lVar11 + 2U) goto LAB_00cdd6b8;
            goto LAB_00cdd6f0;
          }
          plVar14 = plVar37;
          goto LAB_00cdd24c;
        }
        break;
      }
    }
  }
LAB_00cdd034:
  local_260._4_4_ = uVar10;
  local_1a0._4_4_ = uVar33;
  local_1b8 = &local_198;
  local_1a8 = (undefined8 ******)0x20;
  local_1a0 = (ulong)local_1a0._4_4_ << 0x20;
  local_1b0 = local_1b8;
  FUN_00d76930(param_2,*(undefined8 *)(param_1 + 6),&local_1b8);
  local_280 = (undefined **)((ulong)local_280 & 0xffffff0000000000);
  local_278 = (undefined8 *******)0x0;
  local_260 = (ulong)local_260._4_4_ << 0x20;
  local_270 = (void *)0x0;
  local_268 = 0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  FUN_00d76ccc(&local_280,ppppppuVar46,*(undefined8 *)(param_1 + 4),&local_1b8);
  if (((local_280._2_1_ != '\0') || (local_280._3_1_ != '\0')) || (*param_1 < (uint)local_278)) {
    operator_delete(local_270);
    if (local_1b8 == local_1b0) {
      return '\0';
    }
    free(local_1b0);
    return '\0';
  }
  operator_delete(local_270);
  if (local_1b8 != local_1b0) {
    free(local_1b0);
  }
  ppppppuVar17 = (undefined8 ******)FUN_00db1a10(param_2);
  if (ppppppuVar17 == (undefined8 ******)0x0) {
    return '\0';
  }
  cVar4 = FUN_00db188c(param_2);
  if (cVar4 == '\0') {
    return '\0';
  }
  if (*(long *)(param_1 + 10) != 0) {
    thunk_FUN_00ded520(*(long *)(param_1 + 10),param_2);
  }
  if ((*(undefined8 **)(param_1 + 0xc) != (undefined8 *)0x0) && (DAT_013f55d8 != '\0')) {
    FUN_00dc8928(**(undefined8 **)(param_1 + 0xc));
  }
  puVar31 = *(ulong **)(param_2 + 0x38);
  uVar50 = *(ulong *)(lVar12 + -0x18);
  uVar51 = *(ulong *)(lVar12 + -0x30);
  if (puVar31 == *(ulong **)(param_2 + 0x40)) {
    puVar23 = puVar31 + *(uint *)(param_2 + 0x4c);
    puVar18 = puVar31;
    if (puVar31 == puVar23) {
      puVar23 = puVar31;
    }
    else {
      uVar42 = *puVar31;
      while (uVar50 != uVar42) {
        puVar18 = puVar18 + 1;
        if (puVar23 == puVar18) {
          puVar18 = puVar23;
          goto LAB_00cdf3e4;
        }
        uVar42 = *puVar18;
      }
    }
LAB_00cdf3e4:
    if (puVar18 == puVar23) goto LAB_00cdd448;
    uVar42 = *puVar18;
    puVar43 = puVar31;
    while (uVar42 + 2 < 2) {
LAB_00cdf43c:
      puVar18 = puVar18 + 1;
      if (puVar18 == puVar23) break;
      uVar42 = *puVar18;
    }
    if (puVar31 == puVar43) {
      puVar23 = puVar31 + *(uint *)(param_2 + 0x4c);
      goto LAB_00cdd448;
    }
  }
  else {
    puVar18 = (ulong *)FUN_00ffdd34(lVar24,uVar50);
    if (uVar50 != *puVar18) {
      puVar31 = *(ulong **)(param_2 + 0x38);
      if (puVar31 != *(ulong **)(param_2 + 0x40)) {
        puVar23 = *(ulong **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
        puVar18 = puVar23;
        goto LAB_00cdd448;
      }
      puVar23 = puVar31 + *(uint *)(param_2 + 0x4c);
      puVar18 = puVar31 + *(uint *)(param_2 + 0x4c);
      goto LAB_00cdf3e4;
    }
    puVar31 = *(ulong **)(param_2 + 0x38);
    puVar43 = *(ulong **)(param_2 + 0x40);
    if (puVar31 == puVar43) {
      puVar23 = puVar31 + *(uint *)(param_2 + 0x4c);
      goto LAB_00cdf3e4;
    }
    puVar23 = puVar43 + *(uint *)(param_2 + 0x48);
    if (puVar18 == puVar23) {
      puVar18 = puVar23;
      goto LAB_00cdd448;
    }
    if (uVar50 + 2 < 2) goto LAB_00cdf43c;
  }
  puVar23 = puVar43 + *(uint *)(param_2 + 0x48);
LAB_00cdd448:
  uVar42 = uVar50;
  if (puVar23 == puVar18) {
    uVar42 = uVar51;
    uVar51 = uVar50;
  }
  FUN_00cacb24(uVar42,0);
  ppppppuVar48 = (undefined8 ******)ppppppuVar46[6];
  local_2b0 = 0x80;
  puVar19 = operator_new(0x2000);
  puVar47 = puVar19 + (ulong)local_2b0 * 8;
  local_2b8 = 0;
  local_2b4 = 0;
  local_1b0 = (undefined8 ******)0x2;
  local_1a8 = (undefined8 ******)0x0;
  local_1a0 = 0xfffffffffffffff8;
  local_1b8 = (undefined8 ******)&PTR_LAB_0139fd10;
  local_198 = (undefined8 ******)0x0;
  local_2c0 = puVar19;
  if (puVar19 != puVar47) {
    do {
      if (puVar19 != (undefined8 *)0x0) {
        puVar19[2] = 0;
        puVar19[1] = (ulong)local_1b0 & 6;
        puVar19[3] = local_1a0;
        if ((local_1a0 != 0 && local_1a0 != 0xfffffffffffffff8) && (local_1a0 != 0xfffffffffffffff0)
           ) {
          FUN_00f0e9ec(puVar19 + 1,(ulong)local_1b0 & 0xfffffffffffffff8);
        }
        *puVar19 = &PTR_LAB_0139fd10;
        puVar19[4] = local_198;
      }
      puVar19 = puVar19 + 8;
    } while (puVar47 != puVar19);
    local_1b8 = (undefined8 ******)&PTR_LAB_01395280;
    if ((local_1a0 != 0xfffffffffffffff8 && local_1a0 != 0) && (local_1a0 != 0xfffffffffffffff0)) {
      FUN_00f0f6e0(&local_1b0);
    }
  }
  local_290 = '\0';
  local_287 = 1;
  while( true ) {
    if (ppppppuVar48 == (undefined8 ******)0x0) goto LAB_00cdd7b8;
    if ((*(char *)(ppppppuVar48 + -1) != 'N') ||
       (ppppppuVar26 = ppppppuVar48 + -3, ppppppuVar26 == (undefined8 ******)0x0)) break;
    lVar11 = FUN_00cdb474(&local_2c0,ppppppuVar26);
    uVar50 = (ulong)*(uint *)((long)ppppppuVar48 + -4) & 0xfffffff;
    uVar33 = (uint)uVar50;
    if (uVar33 == 0) {
      lVar12 = 0x17ffffffe8;
    }
    else {
      if ((*(byte *)((long)ppppppuVar48 + -1) & 0x40) == 0) {
        uVar10 = 0;
        ppppppuVar52 = ppppppuVar26 + uVar50 * -3 + (ulong)*(uint *)(ppppppuVar48 + 4) * 3;
        do {
          if (ppppppuVar17 == (undefined8 ******)ppppppuVar52[1]) {
            lVar12 = (ulong)uVar10 * 0x18;
            goto LAB_00cdd608;
          }
          uVar10 = uVar10 + 1;
          ppppppuVar52 = ppppppuVar52 + 1;
        } while (uVar33 != uVar10);
      }
      else {
        uVar10 = 0;
        pppppuVar49 = ppppppuVar48[-4] + (ulong)*(uint *)(ppppppuVar48 + 4) * 3;
        do {
          if (ppppppuVar17 == (undefined8 ******)pppppuVar49[1]) {
            lVar12 = (ulong)uVar10 * 0x18;
            goto LAB_00cdd608;
          }
          uVar10 = uVar10 + 1;
          pppppuVar49 = pppppuVar49 + 1;
        } while (uVar33 != uVar10);
      }
      lVar12 = 0x17ffffffe8;
    }
LAB_00cdd608:
    if ((*(byte *)((long)ppppppuVar48 + -1) & 0x40) == 0) {
      ppppppuVar26 = ppppppuVar26 + uVar50 * -3;
    }
    else {
      ppppppuVar26 = (undefined8 ******)ppppppuVar48[-4];
    }
    lVar24 = *(long *)((long)ppppppuVar26 + lVar12);
    lVar12 = *(long *)(lVar11 + 0x10);
    if (lVar24 != lVar12) {
      if ((lVar12 != 0 && lVar12 != -8) && (lVar12 != -0x10)) {
        FUN_00f0f6e0(lVar11);
      }
      *(long *)(lVar11 + 0x10) = lVar24;
      if ((lVar24 != 0 && lVar24 != -8) && (lVar24 != -0x10)) {
        FUN_00f0ea28(lVar11);
      }
    }
    ppppppuVar48 = (undefined8 ******)ppppppuVar48[1];
  }
  uVar20 = FUN_00e7d0bc(ppppppuVar17);
  local_280._0_4_ = (uint)((byte)local_280 | 1);
  local_280 = (undefined **)(ulong)((uint)local_280 & 1);
  for (pppppppuVar41 = &local_278; &local_1b8 != pppppppuVar41; pppppppuVar41 = pppppppuVar41 + 3) {
    if (pppppppuVar41 != (undefined8 *******)0x0) {
      *pppppppuVar41 = (undefined8 ******)0xfffffffffffffff8;
      pppppppuVar41[1] = (undefined8 ******)0xfffffffffffffff8;
      pppppppuVar41[2] = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  ppppppuVar26 = ppppppuVar17 + 5;
  ppppppuVar52 = (undefined8 ******)**ppppppuVar26;
  if (ppppppuVar26 == ppppppuVar52) goto LAB_00cdd85c;
LAB_00cdd848:
  if (ppppppuVar52 == (undefined8 ******)0x0) {
LAB_00cdda50:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xcdda58);
    (*pcVar2)();
  }
  ppppppuVar45 = ppppppuVar52 + -3;
  if (((((*(char *)(ppppppuVar52 + -1) != 'O') ||
        (pppppuVar49 = ppppppuVar52[-6], pppppuVar49 == (undefined8 *****)0x0)) ||
       (*(char *)(pppppuVar49 + 2) != '\0')) ||
      (((*(byte *)((long)pppppuVar49 + 0x21) >> 5 & 1) == 0 ||
       (uVar33 = *(uint *)((long)pppppuVar49 + 0x24), uVar33 < 0x22)))) ||
     ((0x23 < uVar33 && (uVar33 != 0x25)))) goto LAB_00cdd85c;
  local_1b8 = (undefined8 ******)FUN_00ed8884(ppppppuVar45,1);
  uVar50 = (ulong)*(uint *)((long)ppppppuVar52 + -4) & 0xfffffff;
  local_1b0 = (undefined8 ******)ppppppuVar45[uVar50 * -3 + 3][3];
  local_1a8 = (undefined8 ******)ppppppuVar45[uVar50 * -3 + 6][3];
  if (((ulong)local_280 & 1) == 0) {
    if ((uint)local_270 != 0) {
      uVar33 = (uint)local_270 - 1;
      pppppppuVar41 = local_278;
      goto LAB_00cde7f8;
    }
    uVar33 = 0;
    pppppppuVar30 = (undefined8 *******)0x0;
    iVar8 = ((uint)local_280 >> 1) + 1;
LAB_00cde914:
    uVar10 = uVar33 * 3;
LAB_00cde920:
    if (uVar10 <= (uint)(iVar8 * 4)) {
      FUN_00cdc4e8(&local_280,uVar33 * 2);
      if (((ulong)local_280 & 1) == 0) {
        if ((uint)local_270 == 0) {
          local_280 = (undefined **)
                      CONCAT44(local_280._4_4_,
                               (uint)local_280 & 1 | (((uint)local_280 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xcded2c);
          (*pcVar2)();
        }
        uVar33 = (uint)local_270 - 1;
        pppppppuVar41 = local_278;
      }
      else {
        uVar33 = 7;
        pppppppuVar41 = &local_278;
      }
      iVar8 = 1;
      pppppppuVar39 = (undefined8 *******)0x0;
      lVar11 = CONCAT44((uint)((ulong)local_1b8 >> 4) & 0xfffffff ^ (uint)local_1b8 >> 9,
                        (uint)((ulong)local_1b0 >> 4) & 0xfffffff ^ (uint)local_1b0 >> 9);
      uVar25 = (ulong)((uint)((ulong)local_1a8 >> 4) & 0xfffffff ^ (uint)local_1a8 >> 9);
      uVar50 = (lVar11 - (lVar11 << 0x20)) - 1;
      uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
      uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
      uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
      uVar50 = ((uVar25 | (uVar50 ^ uVar50 >> 0x1f) << 0x20) - (uVar25 << 0x20)) - 1;
      uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
      uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
      uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
      uVar10 = (uint)uVar50 ^ (uint)(uVar50 >> 0x1f);
      do {
        uVar10 = uVar33 & uVar10;
        pppppppuVar30 = pppppppuVar41 + (ulong)uVar10 * 3;
        ppppppuVar45 = pppppppuVar41[(ulong)uVar10 * 3];
        if (((ppppppuVar45 == local_1b8) && (pppppppuVar30[1] == local_1b0)) &&
           (pppppppuVar30[2] == local_1a8)) {
          iVar8 = ((uint)local_280 >> 1) + 1;
          goto LAB_00cde940;
        }
        if (ppppppuVar45 == (undefined8 ******)&DAT_fffffffffffffff8) {
          if ((pppppppuVar30[1] == (undefined8 ******)0xfffffffffffffff8) &&
             (pppppppuVar30[2] == (undefined8 ******)0xfffffffffffffff8)) goto code_r0x00cdf334;
        }
        else if (((ppppppuVar45 == (undefined8 ******)&DAT_fffffffffffffff0) &&
                 (pppppppuVar30[1] == (undefined8 ******)0xfffffffffffffff0)) &&
                ((pppppppuVar30[2] == (undefined8 ******)0xfffffffffffffff0 &&
                 (pppppppuVar39 == (undefined8 *******)0x0)))) {
          pppppppuVar39 = pppppppuVar30;
        }
        uVar10 = iVar8 + uVar10;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    if ((uVar33 - local_280._4_4_) - iVar8 <= uVar33 >> 3) {
      FUN_00cdc4e8(&local_280);
      FUN_00cdc36c(&local_280,&local_1b8,local_2e0);
      pppppppuVar30 = (undefined8 *******)local_2e0._0_8_;
      goto LAB_00cded7c;
    }
    goto LAB_00cde940;
  }
  uVar33 = 7;
  pppppppuVar41 = &local_278;
LAB_00cde7f8:
  iVar8 = 1;
  lVar11 = CONCAT44((uint)((ulong)local_1b8 >> 4) & 0xfffffff ^ (uint)local_1b8 >> 9,
                    (uint)((ulong)local_1b0 >> 4) & 0xfffffff ^ (uint)local_1b0 >> 9);
  uVar25 = (ulong)((uint)((ulong)local_1a8 >> 4) & 0xfffffff ^ (uint)local_1a8 >> 9);
  pppppppuVar39 = (undefined8 *******)0x0;
  uVar50 = (lVar11 - (lVar11 << 0x20)) - 1;
  uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
  uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
  uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
  uVar50 = ((uVar25 | (uVar50 ^ uVar50 >> 0x1f) << 0x20) - (uVar25 << 0x20)) - 1;
  uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
  uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
  uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
  uVar50 = (ulong)(uVar33 & ((uint)uVar50 ^ (uint)(uVar50 >> 0x1f)));
  pppppppuVar30 = pppppppuVar41 + uVar50 * 3;
  ppppppuVar45 = pppppppuVar41[uVar50 * 3];
  if (local_1b8 == ppppppuVar45) goto LAB_00cde8d8;
  do {
    do {
      if (ppppppuVar45 == (undefined8 ******)&DAT_fffffffffffffff8) {
        if ((pppppppuVar30[1] == (undefined8 ******)0xfffffffffffffff8) &&
           (pppppppuVar30[2] == (undefined8 ******)0xfffffffffffffff8)) {
          if (pppppppuVar39 != (undefined8 *******)0x0) {
            pppppppuVar30 = pppppppuVar39;
          }
          uVar10 = 0x18;
          uVar33 = 8;
          iVar8 = ((uint)local_280 >> 1) + 1;
          if (((ulong)local_280 & 1) != 0) goto LAB_00cde920;
          uVar33 = (uint)local_270;
          goto LAB_00cde914;
        }
      }
      else if (((ppppppuVar45 == (undefined8 ******)&DAT_fffffffffffffff0) &&
               (pppppppuVar30[1] == (undefined8 ******)0xfffffffffffffff0)) &&
              ((pppppppuVar30[2] == (undefined8 ******)0xfffffffffffffff0 &&
               (pppppppuVar39 == (undefined8 *******)0x0)))) {
        pppppppuVar39 = pppppppuVar30;
      }
      uVar50 = (ulong)(iVar8 + (int)uVar50 & uVar33);
      iVar8 = iVar8 + 1;
      pppppppuVar30 = pppppppuVar41 + uVar50 * 3;
      ppppppuVar45 = pppppppuVar41[uVar50 * 3];
    } while (local_1b8 != ppppppuVar45);
LAB_00cde8d8:
  } while ((local_1b0 != pppppppuVar30[1]) || (local_1a8 != pppppppuVar30[2]));
  goto LAB_00cde978;
joined_r0x00cdd740:
  if (lVar11 == lVar13) goto LAB_00cdf398;
  plVar14 = plVar14 + 1;
  if (plVar37 == plVar14) {
    plVar14 = plVar37;
    goto LAB_00cdd6d0;
  }
  lVar13 = *plVar14;
  goto joined_r0x00cdd740;
LAB_00cdf398:
LAB_00cdd6d0:
  if (plVar14 != plVar37) {
    lVar13 = *plVar14;
    plVar16 = plVar34;
    goto joined_r0x00cdd6e8;
  }
  goto LAB_00cdd24c;
  while( true ) {
    lVar13 = *plVar14;
joined_r0x00cdd6e8:
    if (1 < lVar13 + 2U) break;
LAB_00cdd6f0:
    plVar14 = plVar14 + 1;
    if (plVar14 == plVar37) break;
  }
  if (plVar34 == plVar16) {
    plVar37 = plVar34 + *(uint *)(param_2 + 0x4c);
  }
  else {
LAB_00cdd6b8:
    plVar37 = plVar16 + *(uint *)(param_2 + 0x48);
  }
LAB_00cdd24c:
  if (plVar37 != plVar14) {
    uVar20 = FUN_00e7d0bc(uVar21);
    lVar11 = FUN_00ecf01c(uVar20,1);
  }
  auVar54 = FUN_00e7d928(uVar21);
  lVar13 = auVar54._0_8_;
  uVar20 = local_260;
  uVar21 = local_1a0;
  do {
    if (lVar13 == auVar54._8_8_) {
      return '\0';
    }
    local_260._4_4_ = (uint)((ulong)uVar20 >> 0x20);
    local_1a0._4_4_ = (uint)((ulong)uVar21 >> 0x20);
    lVar15 = *(long *)(lVar13 + 8);
    uVar33 = local_1a0._4_4_;
    uVar10 = local_260._4_4_;
    while( true ) {
      local_1a0 = uVar21;
      local_260 = uVar20;
      if (lVar15 == 0) goto LAB_00cdd034;
      lVar32 = FUN_00f0b6b8(lVar15);
      uVar20 = local_260;
      uVar21 = local_1a0;
      if (lVar11 != *(long *)(lVar32 + 0x28)) break;
      lVar15 = *(long *)(lVar15 + 8);
      uVar33 = local_1a0._4_4_;
      uVar10 = local_260._4_4_;
    }
    lVar15 = *(long *)(lVar13 + 0x20);
    if (lVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcdd390);
      (*pcVar2)();
    }
    lVar13 = 0;
    if (*(char *)(lVar15 + -8) == 'N') {
      lVar13 = lVar15 + -0x18;
    }
  } while( true );
code_r0x00cdf334:
  if (pppppppuVar39 == (undefined8 *******)0x0) {
LAB_00cded7c:
    iVar8 = ((uint)local_280 >> 1) + 1;
  }
  else {
    iVar8 = ((uint)local_280 >> 1) + 1;
    pppppppuVar30 = pppppppuVar39;
  }
LAB_00cde940:
  if (((*pppppppuVar30 != (undefined8 ******)0xfffffffffffffff8) ||
      (pppppppuVar30[1] != (undefined8 ******)0xfffffffffffffff8)) ||
     (pppppppuVar30[2] != (undefined8 ******)0xfffffffffffffff8)) {
    local_280._4_4_ = local_280._4_4_ + -1;
  }
  local_280 = (undefined **)CONCAT44(local_280._4_4_,(uint)local_280 & 1 | iVar8 << 1);
  *pppppppuVar30 = local_1b8;
  pppppppuVar30[1] = local_1b0;
  pppppppuVar30[2] = local_1a8;
LAB_00cde978:
  ppppppuVar52 = (undefined8 ******)*ppppppuVar52;
  if (ppppppuVar26 == ppppppuVar52) goto LAB_00cdd85c;
  goto LAB_00cdd848;
LAB_00cdd85c:
  ppppppuVar26 = ppppppuVar46 + 5;
  if (ppppppuVar26 != ppppppuVar48) {
    do {
      ppppppuVar52 = (undefined8 ******)ppppppuVar48[1];
      ppppppuVar45 = ppppppuVar48 + -3;
      cVar5 = FUN_00db2c08(param_2,ppppppuVar45);
      if (cVar5 == '\0') {
LAB_00cdd880:
        lVar11 = FUN_00ecfc3c(ppppppuVar45);
        FUN_00d3534c(&local_1b8,&local_2c0,3,0,0);
        FUN_00d3b35c(&local_1b8,lVar11);
        FUN_00d353ec(&local_1b8);
        if (((((*(char *)(lVar11 + 0x10) == 'O') &&
              (lVar12 = *(long *)(lVar11 + -0x18), lVar12 != 0)) &&
             (*(char *)(lVar12 + 0x10) == '\0')) &&
            (((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0 &&
             (uVar33 = *(uint *)(lVar12 + 0x24), 0x21 < uVar33)))) &&
           ((uVar33 < 0x24 || (uVar33 == 0x25)))) {
          ppppppuVar48 = (undefined8 ******)FUN_00ed8884(lVar11,1);
          uVar50 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
          ppppppuVar36 = *(undefined8 *******)(*(long *)(lVar11 + uVar50 * -0x18 + 0x18) + 0x18);
          ppppppuVar40 = *(undefined8 *******)(*(long *)(lVar11 + uVar50 * -0x18 + 0x30) + 0x18);
          if (((ulong)local_280 & 1) == 0) {
            if ((uint)local_270 == 0) goto LAB_00cdd8c4;
            uVar33 = (uint)local_270 - 1;
            pppppppuVar41 = local_278;
          }
          else {
            uVar33 = 7;
            pppppppuVar41 = &local_278;
          }
          lVar12 = CONCAT44((uint)((ulong)ppppppuVar48 >> 4) & 0xfffffff ^ (uint)ppppppuVar48 >> 9,
                            (uint)((ulong)ppppppuVar36 >> 4) & 0xfffffff ^ (uint)ppppppuVar36 >> 9);
          uVar25 = (ulong)((uint)((ulong)ppppppuVar40 >> 4) & 0xfffffff ^ (uint)ppppppuVar40 >> 9);
          uVar50 = (lVar12 - (lVar12 << 0x20)) - 1;
          iVar8 = 1;
          uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
          uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
          uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
          uVar50 = ((uVar25 | (uVar50 ^ uVar50 >> 0x1f) << 0x20) - (uVar25 << 0x20)) - 1;
          uVar50 = (uVar50 ^ uVar50 >> 0x16) * -0x1fff - 1;
          uVar50 = (uVar50 ^ uVar50 >> 8) * 9;
          uVar50 = (uVar50 ^ uVar50 >> 0xf) * -0x7ffffff - 1;
          uVar50 = (ulong)(uVar33 & ((uint)uVar50 ^ (uint)(uVar50 >> 0x1f)));
          pppppppuVar30 = pppppppuVar41 + uVar50 * 3;
          ppppppuVar44 = pppppppuVar41[uVar50 * 3];
          if (ppppppuVar48 == ppppppuVar44) goto LAB_00cdeafc;
          do {
            do {
              if (((ppppppuVar44 == (undefined8 ******)0xfffffffffffffff8) &&
                  (pppppppuVar30[1] == (undefined8 ******)0xfffffffffffffff8)) &&
                 (pppppppuVar30[2] == (undefined8 ******)0xfffffffffffffff8)) goto LAB_00cdd8c4;
              uVar50 = (ulong)(iVar8 + (int)uVar50 & uVar33);
              iVar8 = iVar8 + 1;
              pppppppuVar30 = pppppppuVar41 + uVar50 * 3;
              ppppppuVar44 = pppppppuVar41[uVar50 * 3];
            } while (ppppppuVar48 != ppppppuVar44);
LAB_00cdeafc:
          } while ((ppppppuVar36 != pppppppuVar30[1]) || (ppppppuVar40 != pppppppuVar30[2]));
LAB_00cdeb3c:
          FUN_00f100ec(lVar11);
        }
        else {
LAB_00cdd8c4:
          lVar12 = FUN_00da61d8(lVar11,*(undefined8 *)(param_1 + 0xe),0);
          if (lVar12 == 0) {
LAB_00cdda58:
            lVar12 = FUN_00cdb474(&local_2c0,ppppppuVar45);
            lVar24 = *(long *)(lVar12 + 0x10);
            if (lVar11 != lVar24) {
              if ((lVar24 != 0 && lVar24 != -8) && (lVar24 != -0x10)) {
                FUN_00f0f6e0();
              }
              *(long *)(lVar12 + 0x10) = lVar11;
              if ((lVar11 != -8) && (lVar11 != -0x10)) {
                FUN_00f0ea28(lVar12);
              }
            }
          }
          else {
            cVar5 = FUN_00cdc174(*(undefined8 *)(param_1 + 2),lVar11,lVar12);
            if (cVar5 == '\0') goto LAB_00cdda58;
            lVar24 = FUN_00cdb474(&local_2c0,ppppppuVar45);
            lVar13 = *(long *)(lVar24 + 0x10);
            if (lVar12 != lVar13) {
              if ((lVar13 != 0 && lVar13 != -8) && (lVar13 != -0x10)) {
                FUN_00f0f6e0();
              }
              *(long *)(lVar24 + 0x10) = lVar12;
              if ((lVar12 != -0x10) && (lVar12 != -8)) {
                FUN_00f0ea28(lVar24);
              }
            }
            cVar5 = FUN_00eceafc(lVar11);
            if (cVar5 == '\0') {
              cVar5 = FUN_00ecedf0(lVar11);
              if (cVar5 == '\0') goto LAB_00cdeb3c;
            }
          }
          auVar54 = FUN_00f0c9c8(ppppppuVar45);
          local_1a8 = (undefined8 ******)CONCAT62(local_1a8._2_6_,0x105);
          local_1b8 = (undefined8 ******)local_2e0;
          local_2e0 = auVar54;
          FUN_00f115ec(lVar11,&local_1b8);
          FUN_00ecdbfc(lVar11,uVar20);
          if ((((*(char *)(lVar11 + 0x10) == 'O') &&
               (lVar12 = *(long *)(lVar11 + -0x18), lVar12 != 0)) &&
              (*(char *)(lVar12 + 0x10) == '\0')) &&
             (((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar12 + 0x24) == 4)))) {
            FUN_00d42e28(*(undefined8 *)(param_1 + 6),lVar11);
          }
        }
      }
      else {
        cVar5 = FUN_00ecea08(ppppppuVar45);
        if (cVar5 != '\0') goto LAB_00cdd880;
        cVar5 = FUN_00eceafc(ppppppuVar45);
        if ((cVar5 != '\0') || (bVar1 = *(byte *)(ppppppuVar48 + -1), bVar1 - 0x19 < 10))
        goto LAB_00cdd880;
        bVar6 = FUN_009b74d8(ppppppuVar45);
        if ((bVar1 != 0x36) <= bVar6) goto LAB_00cdd880;
        FUN_00ecdcbc(ppppppuVar45,uVar20);
      }
      ppppppuVar48 = ppppppuVar52;
    } while (ppppppuVar26 != ppppppuVar52);
  }
  lVar11 = FUN_00e7d0bc(ppppppuVar46);
  if (lVar11 != 0) {
    iVar8 = FUN_00ecef9c();
    if (iVar8 != 0) {
      iVar7 = 0;
      do {
        lVar12 = FUN_00ecf01c(lVar11,iVar7);
        lVar12 = *(long *)(lVar12 + 0x30);
        while( true ) {
          if (lVar12 == 0) goto LAB_00cdda50;
          if ((*(char *)(lVar12 + -8) != 'N') || (lVar24 = lVar12 + -0x18, lVar24 == 0)) break;
          uVar50 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
          uVar33 = (uint)uVar50;
          if (uVar33 == 0) {
            uVar10 = *(uint *)(lVar12 + 0x20);
            lVar13 = 0x17ffffffe8;
          }
          else {
            uVar10 = *(uint *)(lVar12 + 0x20);
            if ((*(byte *)(lVar12 + -1) & 0x40) == 0) {
              uVar9 = 0;
              lVar13 = lVar24 + (ulong)uVar10 * 0x18 + uVar50 * -0x18;
              do {
                if (ppppppuVar46 == *(undefined8 *******)(lVar13 + 8)) {
                  lVar13 = (ulong)uVar9 * 0x18;
                  goto LAB_00cddb74;
                }
                uVar9 = uVar9 + 1;
                lVar13 = lVar13 + 8;
              } while (uVar9 != uVar33);
            }
            else {
              uVar9 = 0;
              lVar13 = *(long *)(lVar12 + -0x20) + (ulong)uVar10 * 0x18;
              do {
                if (ppppppuVar46 == *(undefined8 *******)(lVar13 + 8)) {
                  lVar13 = (ulong)uVar9 * 0x18;
                  goto LAB_00cddb74;
                }
                uVar9 = uVar9 + 1;
                lVar13 = lVar13 + 8;
              } while (uVar33 != uVar9);
            }
            lVar13 = 0x17ffffffe8;
          }
LAB_00cddb74:
          if ((*(byte *)(lVar12 + -1) & 0x40) == 0) {
            lVar15 = lVar24 + uVar50 * -0x18;
          }
          else {
            lVar15 = *(long *)(lVar12 + -0x20);
          }
          lVar13 = *(long *)(lVar15 + lVar13);
          if (uVar10 == uVar33) {
            FUN_00ed10c4(lVar24);
            uVar33 = *(uint *)(lVar12 + -4) & 0xfffffff;
          }
          uVar33 = uVar33 + 1 & 0xfffffff;
          *(uint *)(lVar12 + -4) = *(uint *)(lVar12 + -4) & 0xf0000000 | uVar33;
          if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
            lVar15 = lVar24 + (ulong)uVar33 * -0x18;
          }
          else {
            lVar15 = *(long *)(lVar12 + -0x20);
          }
          lVar32 = (ulong)(uVar33 - 1) * 0x18;
          plVar34 = (long *)(lVar15 + lVar32);
          if (*(long *)(lVar15 + lVar32) != 0) {
            uVar50 = plVar34[2];
            *(long *)(uVar50 & 0xfffffffffffffffc) = plVar34[1];
            lVar15 = plVar34[1];
            if (lVar15 != 0) {
              *(ulong *)(lVar15 + 0x10) =
                   *(ulong *)(lVar15 + 0x10) & 3 | uVar50 & 0xfffffffffffffffc;
            }
          }
          *plVar34 = lVar13;
          if (lVar13 != 0) {
            lVar15 = *(long *)(lVar13 + 8);
            plVar34[1] = lVar15;
            if (lVar15 != 0) {
              *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar34 + 1);
            }
            plVar34[2] = lVar13 + 8U | plVar34[2] & 3U;
            *(long **)(lVar13 + 8) = plVar34;
          }
          uVar50 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
          if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
            lVar24 = lVar24 + uVar50 * -0x18;
          }
          else {
            lVar24 = *(long *)(lVar12 + -0x20);
          }
          *(undefined8 *******)
           (lVar24 + (ulong)*(uint *)(lVar12 + 0x20) * 0x18 + 8 + (ulong)((int)uVar50 - 1) * 8) =
               ppppppuVar17;
          lVar12 = *(long *)(lVar12 + 8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar8);
    }
  }
  FUN_00ecdbac(uVar20);
  if (*(long *)(param_1 + 0xc) != 0) {
    lVar11 = FUN_00cdb474(&local_2c0,ppppppuVar46);
    ppppppuVar48 = *(undefined8 *******)(lVar11 + 0x10);
    if (ppppppuVar17 != ppppppuVar48) {
      if ((ppppppuVar48 != (undefined8 ******)0x0 &&
           ppppppuVar48 != (undefined8 ******)&DAT_fffffffffffffff8) &&
         (ppppppuVar48 != (undefined8 ******)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0();
      }
      *(undefined8 *******)(lVar11 + 0x10) = ppppppuVar17;
      if ((ppppppuVar17 != (undefined8 ******)&DAT_fffffffffffffff8) &&
         (ppppppuVar17 != (undefined8 ******)&DAT_fffffffffffffff0)) {
        FUN_00f0ea28(lVar11);
      }
    }
    FUN_00dd1ca0(*(undefined8 *)(param_1 + 0xc),ppppppuVar46,ppppppuVar17,&local_2c0);
  }
  pppppuVar49 = ppppppuVar46[6];
  local_300 = auStack_2f0;
  local_2f8 = 0;
  local_2f4 = 2;
  do {
    if (pppppuVar49 == (undefined8 *****)0x0) {
LAB_00cdd7b8:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcdd7c0);
      (*pcVar2)();
    }
    if ((*(char *)(pppppuVar49 + -1) != 'N') ||
       (pppppuVar53 = pppppuVar49 + -3, pppppuVar53 == (undefined8 *****)0x0)) {
      FUN_00cf9500(local_2e0,&local_300);
      local_338 = (undefined8 ******)ppppppuVar46[6];
      if (ppppppuVar26 == local_338) goto LAB_00cde158;
      break;
    }
    uVar50 = (ulong)*(uint *)((long)pppppuVar49 + -4) & 0xfffffff;
    iVar8 = (int)uVar50;
    if (iVar8 != 0) {
      if ((*(byte *)((long)pppppuVar49 + -1) >> 6 & 1) == 0) {
        iVar7 = 0;
        pppppuVar29 = pppppuVar53 + uVar50 * -3 + (ulong)*(uint *)(pppppuVar49 + 4) * 3;
        do {
          if (ppppppuVar17 == (undefined8 ******)pppppuVar29[1]) goto LAB_00cdde0c;
          iVar7 = iVar7 + 1;
          pppppuVar29 = pppppuVar29 + 1;
        } while (iVar8 != iVar7);
      }
      else {
        iVar7 = 0;
        ppppuVar22 = pppppuVar49[-4] + (ulong)*(uint *)(pppppuVar49 + 4) * 3;
        do {
          if (ppppppuVar17 == (undefined8 ******)ppppuVar22[1]) goto LAB_00cdde0c;
          iVar7 = iVar7 + 1;
          ppppuVar22 = ppppuVar22 + 1;
        } while (iVar8 != iVar7);
      }
    }
    iVar7 = -1;
LAB_00cdde0c:
    FUN_00ed0ec4(pppppuVar53,iVar7,1);
    pppppuVar49 = (undefined8 *****)pppppuVar49[1];
  } while( true );
  do {
    if (local_338 == (undefined8 ******)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xcde618);
      (*pcVar2)();
    }
    ppppppuVar48 = local_338 + -3;
    if (local_338[-2] != (undefined8 *****)0x0) {
      if (local_2b0 == 0) {
LAB_00cddebc:
        bVar3 = false;
        local_330 = (undefined8 ******)0x0;
      }
      else {
        local_1b0 = (undefined8 ******)0x2;
        uVar50 = (ulong)(((uint)((ulong)ppppppuVar48 >> 4) & 0xfffffff ^ (uint)ppppppuVar48 >> 9) &
                        local_2b0 - 1);
        local_1a0 = 0xfffffffffffffff8;
        puVar19 = local_2c0 + uVar50 * 8;
        local_1a8 = (undefined8 ******)0x0;
        local_198 = (undefined8 ******)0x0;
        if (ppppppuVar48 != (undefined8 ******)puVar19[3]) {
          if ((undefined8 ******)puVar19[3] != (undefined8 ******)&DAT_fffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar33 = (int)uVar50 + iVar8;
              iVar8 = iVar8 + 1;
              uVar50 = (ulong)(uVar33 & local_2b0 - 1);
              puVar19 = local_2c0 + uVar50 * 8;
              if (ppppppuVar48 == (undefined8 ******)puVar19[3]) goto LAB_00cde658;
            } while ((undefined8 ******)puVar19[3] != (undefined8 ******)&DAT_fffffffffffffff8);
          }
          goto LAB_00cddebc;
        }
LAB_00cde658:
        if (puVar19 == local_2c0 + (ulong)local_2b0 * 8) goto LAB_00cddebc;
        local_1b0 = (undefined8 ******)0x0;
        local_1b8 = (undefined8 ******)&DAT_00000006;
        local_330 = (undefined8 ******)puVar19[7];
        bVar3 = local_330 != (undefined8 ******)0x0;
        local_1a8 = local_330;
        if ((!(!bVar3 || local_330 == (undefined8 ******)&DAT_fffffffffffffff8)) &&
           (local_330 != (undefined8 ******)&DAT_fffffffffffffff0)) {
          FUN_00f0e9ec(&local_1b8,puVar19[5] & 0xfffffffffffffff8);
          bVar3 = local_1a8 != (undefined8 ******)0x0;
          if ((!(bVar3 && local_1a8 != (undefined8 ******)&DAT_fffffffffffffff8)) ||
             (local_1a8 == (undefined8 ******)&DAT_fffffffffffffff0)) {
            local_330 = local_1a8;
          }
          else {
            local_330 = local_1a8;
            FUN_00f0f6e0(&local_1b8);
          }
        }
      }
      pppppuVar49 = local_338[-3];
      auVar54 = FUN_00f0c9c8(ppppppuVar48);
      FUN_00cf95b0(local_2e0,pppppuVar49,auVar54._0_8_,auVar54._8_8_);
      FUN_00cfaa58(local_2e0,ppppppuVar46,ppppppuVar48);
      FUN_00cfaa58(local_2e0,ppppppuVar17,local_330);
      pppppuVar49 = local_338[-2];
      if (pppppuVar49 != (undefined8 *****)0x0) {
        if (bVar3) {
          do {
            pppppuVar53 = (undefined8 *****)pppppuVar49[1];
            lVar11 = FUN_00f0b6b8(pppppuVar49);
            if (*(char *)(lVar11 + 0x10) == 'N') {
LAB_00cddf64:
              FUN_00d003e0(local_2e0);
            }
            else if (ppppppuVar46 != *(undefined8 *******)(lVar11 + 0x28)) {
              if (ppppppuVar17 != *(undefined8 *******)(lVar11 + 0x28)) goto LAB_00cddf64;
              if (*pppppuVar49 != (undefined8 ****)0x0) {
                ppppuVar22 = pppppuVar49[2];
                *(undefined8 *)((ulong)ppppuVar22 & 0xfffffffffffffffc) = pppppuVar53;
                ppppuVar27 = pppppuVar49[1];
                if (ppppuVar27 != (undefined8 ****)0x0) {
                  ppppuVar27[2] =
                       (undefined8 ***)
                       ((ulong)ppppuVar27[2] & 3 | (ulong)ppppuVar22 & 0xfffffffffffffffc);
                }
              }
              *pppppuVar49 = local_330;
              pppppuVar29 = local_330[1];
              pppppuVar49[1] = pppppuVar29;
              if (pppppuVar29 != (undefined8 *****)0x0) {
                pppppuVar29[2] =
                     (undefined8 ****)((ulong)pppppuVar29[2] & 3 | (ulong)(pppppuVar49 + 1));
              }
              pppppuVar49[2] = (undefined8 ****)((ulong)(local_330 + 1) | (ulong)pppppuVar49[2] & 3)
              ;
              local_330[1] = pppppuVar49;
            }
            pppppuVar49 = pppppuVar53;
          } while (pppppuVar53 != (undefined8 *****)0x0);
        }
        else {
          do {
            pppppuVar53 = (undefined8 *****)pppppuVar49[1];
            lVar11 = FUN_00f0b6b8(pppppuVar49);
            if (*(char *)(lVar11 + 0x10) == 'N') {
LAB_00cde110:
              FUN_00d003e0(local_2e0);
            }
            else if (ppppppuVar46 != *(undefined8 *******)(lVar11 + 0x28)) {
              if (ppppppuVar17 != *(undefined8 *******)(lVar11 + 0x28)) goto LAB_00cde110;
              if (*pppppuVar49 != (undefined8 ****)0x0) {
                ppppuVar22 = pppppuVar49[2];
                *(undefined8 *)((ulong)ppppuVar22 & 0xfffffffffffffffc) = pppppuVar53;
                ppppuVar27 = pppppuVar49[1];
                if (ppppuVar27 != (undefined8 ****)0x0) {
                  ppppuVar27[2] =
                       (undefined8 ***)
                       ((ulong)ppppuVar27[2] & 3 | (ulong)ppppuVar22 & 0xfffffffffffffffc);
                }
              }
              *pppppuVar49 = local_330;
            }
            pppppuVar49 = pppppuVar53;
          } while (pppppuVar53 != (undefined8 *****)0x0);
        }
      }
      local_1b0 = (undefined8 ******)0x100000000;
      local_1b8 = &local_1a8;
      FUN_00cd1730(&local_1b8,ppppppuVar48);
      ppppppuVar45 = local_1b8 + ((ulong)local_1b0 & 0xffffffff);
      for (ppppppuVar52 = local_1b8; ppppppuVar52 != ppppppuVar45; ppppppuVar52 = ppppppuVar52 + 1)
      {
        pppppuVar49 = *ppppppuVar52;
        ppppppuVar36 = (undefined8 ******)pppppuVar49[5];
        if (ppppppuVar46 != ppppppuVar36) {
          if (ppppppuVar17 == ppppppuVar36) {
            ppppppuVar36 = local_330;
          }
          else {
            cVar5 = FUN_00cf982c(local_2e0,ppppppuVar36);
            if (cVar5 == '\0') {
              ppppppuVar36 = (undefined8 ******)FUN_00e939c8(local_338[-3]);
              pppppuVar49 = *ppppppuVar52;
            }
            else {
              ppppppuVar36 = (undefined8 ******)FUN_00cff468(local_2e0,ppppppuVar36);
              pppppuVar49 = *ppppppuVar52;
            }
          }
          uVar20 = FUN_00f0e9b0(ppppppuVar48);
          uVar21 = FUN_00ef578c(ppppppuVar36);
          ppppuVar22 = (undefined8 ****)FUN_00ef5ed8(uVar20,uVar21);
          pppppuVar49 = pppppuVar49 + ((ulong)*(uint *)((long)pppppuVar49 + 0x14) & 0xfffffff) * -3;
          if (*pppppuVar49 != (undefined8 ****)0x0) {
            ppppuVar27 = pppppuVar49[2];
            *(undefined8 *)((ulong)ppppuVar27 & 0xfffffffffffffffc) = pppppuVar49[1];
            ppppuVar35 = pppppuVar49[1];
            if (ppppuVar35 != (undefined8 ****)0x0) {
              ppppuVar35[2] =
                   (undefined8 ***)
                   ((ulong)ppppuVar35[2] & 3 | (ulong)ppppuVar27 & 0xfffffffffffffffc);
            }
          }
          *pppppuVar49 = ppppuVar22;
          if (ppppuVar22 != (undefined8 ****)0x0) {
            ppppuVar27 = (undefined8 ****)ppppuVar22[1];
            pppppuVar49[1] = ppppuVar27;
            if (ppppuVar27 != (undefined8 ****)0x0) {
              ppppuVar27[2] = (undefined8 ***)((ulong)ppppuVar27[2] & 3 | (ulong)(pppppuVar49 + 1));
            }
            pppppuVar49[2] = (undefined8 ****)((ulong)(ppppuVar22 + 1) | (ulong)pppppuVar49[2] & 3);
            ppppuVar22[1] = pppppuVar49;
          }
        }
      }
      if ((undefined8 *******)local_1b8 != &local_1a8) {
        free(local_1b8);
      }
    }
    local_338 = (undefined8 ******)local_338[1];
  } while (ppppppuVar26 != local_338);
LAB_00cde158:
  FUN_00cf9520(local_2e0);
  if (local_2f8 == 0) {
    puVar31 = *(ulong **)(param_2 + 0x20);
    uVar50 = *puVar31;
  }
  else {
    FUN_00cda5b8(ppppppuVar46,&local_300);
    puVar31 = *(ulong **)(param_2 + 0x20);
    uVar50 = *puVar31;
  }
  if (uVar42 != uVar50) {
    uVar33 = 0;
    do {
      uVar33 = uVar33 + 1;
    } while (uVar42 != puVar31[uVar33]);
    puVar31[uVar33] = uVar50;
    **(ulong **)(param_2 + 0x20) = uVar42;
  }
  if (*(long *)(param_1 + 8) != 0) {
    local_1a0 = uVar51 & 0xfffffffffffffffb;
    uStack_190 = uVar42 & 0xfffffffffffffffb;
    local_2e0._8_8_ = (ulong)ppppppuVar46 | 4;
    local_1b8 = &local_1a8;
    local_1b0 = (undefined8 ******)0x300000003;
    local_2e0._0_8_ = ppppppuVar17;
    local_1a8 = ppppppuVar17;
    local_198 = ppppppuVar17;
    local_188 = ppppppuVar17;
    uStack_180 = local_2e0._8_8_;
    thunk_FUN_00ec2afc(*(undefined8 *)(param_1 + 8),local_1b8,3);
    if ((*(long *)(param_1 + 0xc) != 0) &&
       (FUN_00dd5428(*(long *)(param_1 + 0xc),local_1b8,(ulong)local_1b0 & 0xffffffff,
                     *(undefined8 *)(param_1 + 8)), DAT_013f55d8 != '\0')) {
      FUN_00dc8928(**(undefined8 **)(param_1 + 0xc));
    }
    if ((undefined8 *******)local_1b8 != &local_1a8) {
      free(local_1b8);
    }
  }
  lVar11 = FUN_00e7d0bc(ppppppuVar17);
  lVar12 = *(long *)(lVar11 + -0x48);
  if (*(char *)(lVar12 + 0x10) == '\r') {
    uVar33 = *(uint *)(lVar12 + 0x20);
    if (uVar33 < 0x41) {
      bVar3 = *(long *)(lVar12 + 0x18) == 0;
    }
    else {
      uVar10 = FUN_00fd9f6c(lVar12 + 0x18);
      bVar3 = uVar33 == uVar10;
    }
    if (uVar42 != *(ulong *)(lVar11 + (ulong)bVar3 * -0x18 + -0x18)) goto LAB_00cde278;
    FUN_00e7d96c(uVar51,ppppppuVar17,1);
    lVar12 = FUN_00f0bbf8(0x38,1);
    FUN_00ed25c8(lVar12,uVar42,lVar11);
    local_1b8 = *(undefined8 *******)(lVar11 + 0x30);
    if (local_1b8 == (undefined8 ******)0x0) {
      if ((undefined8 *******)(lVar12 + 0x30) != &local_1b8) goto LAB_00cdf0bc;
    }
    else {
      FUN_00ef4498(&local_1b8,local_1b8,2);
      if ((undefined8 *******)(lVar12 + 0x30) == &local_1b8) {
        if (local_1b8 != (undefined8 ******)0x0) {
          FUN_00ef1b74(&local_1b8);
        }
      }
      else {
LAB_00cdf0bc:
        plVar34 = (long *)(lVar12 + 0x30);
        if (*plVar34 != 0) {
          FUN_00ef1b74(plVar34);
        }
        *(undefined8 *******)(lVar12 + 0x30) = local_1b8;
        if (local_1b8 != (undefined8 ******)0x0) {
          FUN_00ef4ba0(&local_1b8,local_1b8,plVar34);
        }
      }
    }
    FUN_00ecdbac(lVar11);
    if (*(long *)(param_1 + 8) != 0) {
      FUN_00ebcc60(*(long *)(param_1 + 8),ppppppuVar17,uVar51);
    }
    puVar19 = (undefined8 *)0x0;
    if (*(long *)(param_1 + 0xc) != 0) {
      FUN_00dcf14c(*(long *)(param_1 + 0xc),ppppppuVar17,uVar51);
      goto LAB_00cde444;
    }
  }
  else {
LAB_00cde278:
    local_1b0 = *(undefined8 *******)(param_1 + 2);
    local_1a8 = *(undefined8 *******)(param_1 + 0xc);
    iVar8 = 0;
    local_1b8 = *(undefined8 *******)(param_1 + 8);
    local_1a0 = CONCAT53((int5)(local_1a0 >> 0x18),0x10000);
    uVar20 = FUN_00e7d0bc(ppppppuVar17);
    while( true ) {
      uVar50 = FUN_00ecf01c(uVar20,iVar8);
      if (uVar42 == uVar50) break;
      iVar8 = iVar8 + 1;
    }
    uVar20 = FUN_00cb6260(uVar20,iVar8,&local_1b8);
    auVar54 = FUN_00f0c9c8(uVar42);
    local_1a8 = (undefined8 ******)CONCAT62(local_1a8._2_6_,0x305);
    local_1b0 = (undefined8 ******)0x12a7e68;
    local_1b8 = (undefined8 ******)local_2e0;
    local_2e0 = auVar54;
    FUN_00f115ec(uVar20,&local_1b8,1);
    for (lVar11 = *(long *)(uVar51 + 8); lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
      lVar12 = FUN_00f0b6b8(lVar11);
      if ((byte)(*(char *)(lVar12 + 0x10) - 0x19U) < 10) break;
    }
    local_1b8 = &local_1a8;
    local_1b0 = (undefined8 ******)0x400000000;
    FUN_00cdc280(&local_1b8,lVar11,0);
    ppppppuVar17 = local_1b8 + ((ulong)local_1b0 & 0xffffffff);
    if (local_1b8 != ppppppuVar17) {
      ppppppuVar48 = local_1b8;
      do {
        pppppuVar49 = *ppppppuVar48;
        iVar8 = (int)(*(long **)(param_1 + 2))[2];
        lVar11 = **(long **)(param_1 + 2);
        if (iVar8 != 0) {
          uVar33 = iVar8 - 1;
          uVar50 = (ulong)(((uint)((ulong)pppppuVar49 >> 4) & 0xfffffff ^ (uint)pppppuVar49 >> 9) &
                          uVar33);
          lVar12 = uVar50 * 0x10;
          if (pppppuVar49 == *(undefined8 ******)(lVar11 + lVar12)) {
LAB_00cde3bc:
            lVar11 = *(long *)(lVar11 + lVar12 + 8);
            if (lVar11 != 0) {
              puVar31 = *(ulong **)(lVar11 + 0x38);
              if (puVar31 == *(ulong **)(lVar11 + 0x40)) {
                puVar23 = puVar31 + *(uint *)(lVar11 + 0x4c);
                puVar18 = puVar31;
                if (puVar31 == puVar23) {
                  puVar23 = puVar31;
                }
                else {
                  uVar50 = *puVar31;
                  while (uVar51 != uVar50) {
                    puVar18 = puVar18 + 1;
                    if (puVar23 == puVar18) {
                      puVar18 = puVar23;
                      goto LAB_00cdeec4;
                    }
                    uVar50 = *puVar18;
                  }
                }
LAB_00cdeec4:
                if (puVar18 != puVar23) {
                  uVar50 = *puVar18;
                  puVar43 = puVar31;
                  while (uVar50 + 2 < 2) {
LAB_00cdef24:
                    puVar18 = puVar18 + 1;
                    if (puVar23 == puVar18) break;
                    uVar50 = *puVar18;
                  }
                  if (puVar31 != puVar43) goto LAB_00cdeef0;
                  puVar23 = puVar31 + *(uint *)(lVar11 + 0x4c);
                }
              }
              else {
                puVar18 = (ulong *)FUN_00ffdd34(lVar11 + 0x38,uVar51);
                if (uVar51 == *puVar18) {
                  puVar31 = *(ulong **)(lVar11 + 0x38);
                  puVar43 = *(ulong **)(lVar11 + 0x40);
                  if (puVar31 == puVar43) {
                    puVar23 = puVar31 + *(uint *)(lVar11 + 0x4c);
                    goto LAB_00cdeec4;
                  }
                  puVar23 = puVar43 + *(uint *)(lVar11 + 0x48);
                  puVar28 = puVar23;
                  if (puVar18 == puVar23) goto LAB_00cde414;
                  if (uVar51 + 2 < 2) goto LAB_00cdef24;
LAB_00cdeef0:
                  puVar23 = puVar43 + *(uint *)(lVar11 + 0x48);
                  puVar28 = puVar18;
                }
                else {
                  puVar31 = *(ulong **)(lVar11 + 0x38);
                  if (puVar31 == *(ulong **)(lVar11 + 0x40)) {
                    puVar23 = puVar31 + *(uint *)(lVar11 + 0x4c);
                    puVar18 = puVar31 + *(uint *)(lVar11 + 0x4c);
                    goto LAB_00cdeec4;
                  }
                  puVar23 = *(ulong **)(lVar11 + 0x40) + *(uint *)(lVar11 + 0x48);
                  puVar28 = puVar23;
                }
LAB_00cde414:
                puVar18 = puVar28;
              }
              if (puVar23 == puVar18) {
                lVar11 = FUN_00e7d0bc(pppppuVar49);
                if (*(char *)(lVar11 + 0x10) != '\x1c') {
                  iVar8 = 0;
                  FUN_00db1c5c(param_2);
                  local_2c8 = 0;
                  local_2e0._8_8_ = *(undefined8 *)(param_1 + 2);
                  local_2d0 = *(undefined8 *)(param_1 + 0xc);
                  local_2e0._0_8_ = *(undefined8 *)(param_1 + 8);
                  local_2c7 = 0;
                  local_2c6 = 1;
                  uVar20 = FUN_00e7d0bc(pppppuVar49);
                  while (uVar50 = FUN_00ecf01c(uVar20,iVar8), uVar51 != uVar50) {
                    iVar8 = iVar8 + 1;
                  }
                  uVar20 = FUN_00cb6260(uVar20,iVar8,local_2e0);
                  FUN_00e7f1b8(uVar20,uVar51);
                }
              }
            }
          }
          else if (*(undefined8 ******)(lVar11 + lVar12) != (undefined8 *****)0xfffffffffffffff8) {
            iVar8 = 1;
            do {
              uVar10 = (int)uVar50 + iVar8;
              iVar8 = iVar8 + 1;
              uVar50 = (ulong)(uVar10 & uVar33);
              lVar12 = uVar50 * 0x10;
              if (pppppuVar49 == *(undefined8 ******)(lVar11 + lVar12)) goto LAB_00cde3bc;
            } while (*(undefined8 ******)(lVar11 + lVar12) != (undefined8 *****)0xfffffffffffffff8);
          }
        }
        ppppppuVar48 = ppppppuVar48 + 1;
      } while (ppppppuVar17 != ppppppuVar48);
    }
    if ((undefined8 *******)local_1b8 != &local_1a8) {
      free(local_1b8);
    }
LAB_00cde444:
    puVar19 = *(undefined8 **)(param_1 + 0xc);
    if ((puVar19 != (undefined8 *)0x0) && (DAT_013f55d8 != '\0')) {
      FUN_00dc8928(*puVar19);
      puVar19 = *(undefined8 **)(param_1 + 0xc);
    }
  }
  local_80 = auStack_60;
  local_98 = *(undefined8 *)(param_1 + 8);
  local_1b8 = &local_1a8;
  local_a8 = 0;
  local_1b0 = (undefined8 ******)0x1000000000;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 0;
  local_6c = 0;
  local_70 = 8;
  local_68 = 0;
  local_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  local_10 = 0;
  local_8 = 0;
  local_7 = 0;
  local_78 = local_80;
  FUN_00cb3aa0(ppppppuVar46,&local_1b8,*(undefined8 *)(param_1 + 2),puVar19,0);
  if ((*(undefined8 **)(param_1 + 0xc) != (undefined8 *)0x0) && (DAT_013f55d8 != '\0')) {
    FUN_00dc8928(**(undefined8 **)(param_1 + 0xc));
  }
  do {
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13bc198,0x10);
    if (bVar3) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_013bc198 = DAT_013bc198 + 1;
    }
  } while (cVar5 != '\0');
  if (DAT_013bc19c == '\0') {
    FUN_01002ae4();
  }
  FUN_00eb5784(&local_1b8);
  puVar47 = local_18;
  puVar19 = local_20;
  if (local_20 != local_18) {
    do {
      *puVar19 = &PTR_LAB_013aa890;
      if ((code *)puVar19[7] != (code *)0x0) {
        (*(code *)puVar19[7])(puVar19 + 5,puVar19 + 5,3);
      }
      lVar11 = puVar19[3];
      *puVar19 = &PTR_LAB_01395280;
      if ((lVar11 != 0 && lVar11 != -8) && (lVar11 != -0x10)) {
        FUN_00f0f6e0(puVar19 + 1);
      }
      puVar19 = puVar19 + 9;
    } while (puVar47 != puVar19);
    puVar47 = local_20;
  }
  if (puVar47 != (undefined8 *)0x0) {
    operator_delete(puVar47);
  }
  if (local_80 != local_78) {
    free(local_78);
  }
  if ((undefined8 *******)local_1b8 != &local_1a8) {
    free(local_1b8);
  }
  if (local_300 != auStack_2f0) {
    free(local_300);
  }
  if (((ulong)local_280 & 1) == 0) {
    operator_delete(local_278);
  }
  if (local_290 == '\0') goto LAB_00cde5f8;
  if (local_298 == 0) {
LAB_00cdf300:
    plVar14 = local_2a8;
  }
  else {
    plVar14 = local_2a8 + (ulong)local_298 * 2;
    plVar34 = local_2a8;
    if (local_2a8 != plVar14) {
      do {
        if (((*plVar34 != -4) && (*plVar34 != -8)) && (plVar34[1] != 0)) {
          FUN_00ef1b74(plVar34 + 1);
        }
        plVar34 = plVar34 + 2;
      } while (plVar14 != plVar34);
      goto LAB_00cdf300;
    }
  }
  operator_delete(plVar14);
LAB_00cde5f8:
  if (local_2b0 != 0) {
    puVar47 = local_2c0 + (ulong)local_2b0 * 8;
    local_278 = (undefined8 *******)0x2;
    local_270 = (void *)0x0;
    local_268 = 0xfffffffffffffff8;
    local_280 = &PTR_LAB_0139fd10;
    local_260 = 0;
    local_1b0 = (undefined8 ******)0x2;
    local_1a8 = (undefined8 ******)0x0;
    local_1a0 = 0xfffffffffffffff0;
    local_1b8 = (undefined8 ******)&PTR_LAB_0139fd10;
    local_198 = (undefined8 ******)0x0;
    puVar19 = local_2c0;
    if (local_2c0 != puVar47) {
      do {
        uVar50 = puVar19[3];
        uVar51 = local_268;
        if ((uVar50 != local_268) && (uVar51 = local_1a0, uVar50 != local_1a0)) {
          lVar11 = puVar19[7];
          if ((lVar11 != 0 && lVar11 != -8) && (lVar11 != -0x10)) {
            FUN_00f0f6e0(puVar19 + 5);
            uVar50 = puVar19[3];
          }
          uVar51 = uVar50;
        }
        *puVar19 = &PTR_LAB_01395280;
        if ((uVar51 != 0 && uVar51 != 0xfffffffffffffff8) && (uVar51 != 0xfffffffffffffff0)) {
          FUN_00f0f6e0(puVar19 + 1);
        }
        puVar19 = puVar19 + 8;
      } while (puVar47 != puVar19);
      local_1b8 = (undefined8 ******)&PTR_LAB_01395280;
      if ((local_1a0 != 0 && local_1a0 != 0xfffffffffffffff8) && (local_1a0 != 0xfffffffffffffff0))
      {
        FUN_00f0f6e0(&local_1b0);
      }
    }
    local_280 = &PTR_LAB_01395280;
    if ((local_268 != 0 && local_268 != 0xfffffffffffffff8) && (local_268 != 0xfffffffffffffff0)) {
      FUN_00f0f6e0(&local_278);
    }
  }
  operator_delete(local_2c0);
  return cVar4;
}

