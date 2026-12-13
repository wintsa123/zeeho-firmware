// 功能：功能未能确认；可见对 SUB82 的调用。
// rea decompile_all
// name: FUN_0032c780
// address: 0x32c780
// body: available
// range: 0x32c780-0x32d34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032c780(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined8 uVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  undefined4 *in_stack_fffffffffffffe60;
  undefined4 uVar30;
  int local_120;
  long local_110;
  long *local_108;
  undefined8 *local_f8;
  undefined4 *local_f0;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  char local_58 [32];
  long *local_38;
  undefined4 *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar29 = *(uint *)((long)param_1 + 0x2d9fc);
  plVar1 = param_1 + 0x19;
  lVar19 = 0;
  uVar12 = 0;
  if (uVar29 != 0) {
    do {
      uVar12 = uVar12 + 1;
      plVar21 = (long *)(param_1[0x5b40] + lVar19);
      lVar19 = lVar19 + 0x18;
      bVar9 = *plVar21 != 0;
      if ((uVar12 < uVar29) <= bVar9) {
        local_f0 = (undefined4 *)0x0;
        iVar14 = 0;
        if (!bVar9) goto LAB_0032c804;
        local_f0 = (undefined4 *)param_1[0x5b43];
        if (((ulong)local_f0 & 7) != 0) {
          local_f0 = (undefined4 *)((long)local_f0 + (8 - ((ulong)local_f0 & 7)));
        }
        local_f0[2] = 0xffff;
        local_f0[3] = 0xffff;
        *local_f0 = 0;
        local_f0[1] = 0;
        local_f0[9] = 0xfffffffe;
        local_f0[4] = 0;
        local_f0[5] = 0;
        local_f0[6] = 0;
        local_f0[7] = 0;
        *(undefined1 *)(local_f0 + 8) = 0;
        *(undefined1 *)((long)local_f0 + 0x21) = 0;
        local_f0[0x3a] = 0;
        local_f0[0x3b] = 0;
        local_f0[0x3c] = 0;
        local_f0[0x3d] = 0;
        local_f0[0x3e] = 0;
        local_18 = 0;
        uVar12 = *(uint *)((long)param_1 + 0x2d9fc);
        local_28 = 0;
        local_20 = 0;
        local_30 = local_f0;
        local_10 = 0x1ffffff00000000;
        local_8 = 0x100000000;
        local_38 = plVar1;
        if (uVar12 == 0) goto LAB_0032cf50;
        local_110 = 0;
        uVar29 = 0;
        uVar28 = uVar12;
        goto LAB_0032ca10;
      }
    } while (uVar29 != uVar12);
LAB_0032c7ec:
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x32c7f8);
    (*pcVar8)();
  }
  local_f0 = (undefined4 *)0x0;
  iVar14 = 0;
  goto LAB_0032c804;
joined_r0x0032d048:
  if (iVar15 != 0) goto LAB_0032cfe4;
  uVar28 = uVar28 + 1;
  if (uVar22 <= uVar28) goto LAB_0032d064;
  iVar15 = *(int *)((long)param_1 + (ulong)uVar28 * 4 + 0x9a90);
  goto joined_r0x0032d048;
LAB_0032d064:
  uVar24 = 1;
  goto LAB_0032cfe8;
LAB_0032ca10:
  if (uVar28 <= uVar29) goto LAB_0032c7ec;
  puVar3 = (undefined8 *)(param_1[0x5b40] + local_110);
  lVar19 = *(long *)(param_1[0x5b40] + local_110);
  if (lVar19 == 0) {
LAB_0032cd98:
    uVar29 = uVar29 + 1;
    local_110 = local_110 + 0x18;
    if (uVar29 == uVar12) {
      if (local_8._5_1_ != '\0') {
        iVar14 = 0;
        goto LAB_0032cf10;
      }
      goto LAB_0032cf50;
    }
    uVar28 = *(uint *)((long)param_1 + 0x2d9fc);
    goto LAB_0032ca10;
  }
  iVar14 = FUN_00325ce0(param_1,lVar19);
  if (iVar14 == 0) {
    bVar6 = 0;
    plVar21 = param_1 + 0x1d;
    lVar16 = FUN_003509c0(lVar19);
    iVar15 = 1;
    iVar13 = 0;
    local_20 = (ulong)uVar29;
    local_18 = 0;
    local_28 = lVar16;
    FUN_00336c00(plVar1,0);
    lVar19 = local_28;
    uVar28 = (uint)local_20;
    cVar11 = local_8._4_1_;
LAB_0032ca9c:
    if (cVar11 == '\0') {
      uVar4 = *(uint *)((long)plVar21 + 0xc);
      if (uVar28 < *(uint *)(plVar21 + 10)) {
        local_f8 = (undefined8 *)(plVar21[0xb] + (ulong)uVar28 * 0x30);
        lVar27 = *(long *)(plVar21[0xb] + (ulong)uVar28 * 0x30);
        if ((uVar4 & *(uint *)((long)param_1 + 0x43c)) != 0) {
          if ((lVar27 == 0) ||
             (cVar10 = FUN_003274e0(param_1,plVar21,uVar28,lVar27), cVar10 == '\0')) {
            uVar5 = *(uint *)(param_1 + 0x51fa);
            if (uVar5 != 0) {
              lVar23 = 0;
              uVar20 = 0;
              uVar18 = uVar5;
              while( true ) {
                if (uVar18 <= uVar20) {
                  *(undefined1 *)((ulong)(iVar13 + 2) * 0x20 + 1) = 0;
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0x32cb6c);
                  (*pcVar8)();
                }
                uVar20 = uVar20 + 1;
                lVar17 = param_1[0x51fb] + (ulong)(iVar13 + 2) * 0x20 + lVar23;
                lVar23 = lVar23 + 0xe0;
                *(undefined1 *)(lVar17 + 1) = 1;
                if (uVar20 == uVar5) break;
                uVar18 = *(uint *)(param_1 + 0x51fa);
              }
            }
            if (uVar28 < *(uint *)(plVar21 + 10)) {
              local_108 = plVar21;
              if (*(long *)(plVar21[0xb] + (ulong)uVar28 * 0x30) ==
                  *(long *)(plVar21[0xb] + (ulong)uVar28 * 0x30 + 0x10)) goto LAB_0032cb90;
              FUN_00329ca0(param_1,&DAT_011457e0);
              uVar5 = *(uint *)((long)param_1 + 0x2d9fc);
              goto joined_r0x0032ce04;
            }
            goto LAB_0032c7ec;
          }
LAB_0032ccbc:
          FUN_00327400(local_f8);
        }
      }
      local_18 = CONCAT44(local_18._4_4_ | uVar4,(uint)local_18);
      if (iVar15 == 4) goto LAB_0032cce0;
LAB_0032cc48:
      lVar19 = local_28;
      uVar28 = (uint)local_20;
      cVar11 = local_8._4_1_;
LAB_0032cc54:
      iVar13 = iVar13 + 1;
      iVar15 = iVar15 + 1;
      plVar21 = plVar21 + 0xc;
      bVar6 = bVar6 + 4;
      goto LAB_0032ca9c;
    }
    lVar27 = *(long *)(lVar19 + (long)iVar13 * 0x60 + 8);
    if (lVar27 == 0) {
      if (iVar15 == 4) goto LAB_0032cce0;
      goto LAB_0032cc54;
    }
    local_108 = (long *)0x0;
    local_f8 = (undefined8 *)0x0;
    uVar4 = 0;
LAB_0032cb90:
    uVar5 = *(uint *)((long)param_1 + 0x2d9fc);
joined_r0x0032ce04:
    if (uVar28 < uVar5) {
      lVar23 = param_1[0x5b40] + (ulong)uVar28 * 0x18;
      lVar17 = FUN_00341180(param_1 + 0x90,uVar28);
      if (lVar17 == 0) {
        *(undefined1 *)(lVar23 + 0x10) = 1;
        goto LAB_0032ce08;
      }
      cVar10 = FUN_0034e600(lVar17,lVar19,iVar13,lVar27);
      *(undefined1 *)(lVar23 + 0x10) = 1;
      if (cVar10 == '\0') goto LAB_0032ce08;
      uVar28 = 0xf << (ulong)(bVar6 & 0x1f);
      local_20 = CONCAT44(local_20._4_4_ | uVar28,(uint)local_20);
      if ((local_108 != (long *)0x0) && (lVar27 == local_f8[2])) {
        local_18 = CONCAT44(local_18._4_4_,(uint)local_18 | uVar28);
      }
      if (cVar11 == '\0') {
        iVar14 = FUN_00324580(param_1,1,0,*local_f8,local_f8[3],0);
        goto joined_r0x0032cec8;
      }
      iVar14 = 0;
      *(uint *)((long)param_1 + 0x434) = uVar28 | *(uint *)((long)param_1 + 0x434);
    }
    else {
LAB_0032ce08:
      uVar30 = (undefined4)((ulong)in_stack_fffffffffffffe60 >> 0x20);
      lVar23 = 0;
      if (uVar28 < *(uint *)(param_1 + 0x51fa)) {
        lVar23 = param_1[0x51fb] + (ulong)uVar28 * 0xe0;
      }
      if (cVar11 == '\0') {
        cVar11 = FUN_0034e400(lVar23,2);
        if (cVar11 != '\0') {
          *(undefined1 *)(lVar19 + 0x313) = 1;
          uVar24 = *(undefined8 *)(lVar23 + 200);
          *(undefined8 *)(lVar19 + 0x2e8) = *(undefined8 *)(lVar23 + 0xc0);
          *(undefined8 *)(lVar19 + 0x2f0) = uVar24;
        }
        iVar14 = FUN_00326520(param_1,lVar19,2,local_108,iVar13,uVar28,local_30);
joined_r0x0032cec8:
        if (iVar14 == 0) goto LAB_0032ccbc;
        goto LAB_0032cd38;
      }
      cVar11 = FUN_0034e3a0();
      if ((cVar11 == '\0') && (cVar11 = FUN_0034e400(lVar23,2), cVar11 == '\0')) {
        cVar11 = FUN_0034e400(lVar23,2);
        puVar26 = local_30;
        if (cVar11 == '\0') {
          if (*(char *)(lVar19 + 0x313) == '\0') {
            local_88 = 0;
            local_80 = *(uint *)((long)param_1 + 0xdc);
            local_7c = *(uint *)(param_1 + 0x1c);
            local_68 = (float)local_80;
            local_6c = (float)local_7c;
            local_84 = 0;
            local_78 = 0;
            local_74 = 0;
            local_70 = 0;
            local_64 = 0;
            local_60 = local_68;
            local_5c = local_6c;
            FUN_003942c0(local_58,lVar27);
            in_stack_fffffffffffffe60 = &local_78;
            iVar14 = FUN_00325900(param_1,lVar19,local_58,iVar13,uVar28,2,0,&local_88,&local_78,
                                  puVar26,0,1);
            goto joined_r0x0032cc40;
          }
        }
        else {
          *(undefined1 *)(lVar19 + 0x313) = 1;
          uVar24 = *(undefined8 *)(lVar23 + 200);
          *(undefined8 *)(lVar19 + 0x2e8) = *(undefined8 *)(lVar23 + 0xc0);
          *(undefined8 *)(lVar19 + 0x2f0) = uVar24;
        }
      }
      else {
        *(undefined1 *)(lVar19 + 0x313) = 1;
        uVar24 = *(undefined8 *)(lVar23 + 0xd8);
        *(undefined8 *)(lVar19 + 0x2e8) = *(undefined8 *)(lVar23 + 0xd0);
        *(undefined8 *)(lVar19 + 0x2f0) = uVar24;
      }
      in_stack_fffffffffffffe60 = (undefined4 *)CONCAT44(uVar30,4);
      iVar14 = FUN_00329240(param_1,lVar19,lVar27,iVar13,uVar28,2,0,0,in_stack_fffffffffffffe60,
                            local_30);
    }
joined_r0x0032cc40:
    if (iVar15 != 4) {
      if (iVar14 == 0) goto LAB_0032cc48;
      goto LAB_0032cd38;
    }
    if (iVar14 != 0) goto LAB_0032cd38;
LAB_0032cce0:
    iVar14 = FUN_0032b520(param_1,&local_38,1,4,0,0);
    if (iVar14 == 0) {
      local_58[0] = '\0';
      iVar14 = FUN_0032b520(param_1,&local_38,1,1,0,local_58);
      if ((iVar14 == 0) && (local_58[0] == '\0')) {
        iVar14 = FUN_0032b520(param_1,&local_38,1,0,0,0);
      }
    }
LAB_0032cd38:
    FUN_00336c00(plVar1,1);
    uVar24 = local_8;
    local_8 = CONCAT44(local_8._4_4_,(uint)local_8 | local_18._4_4_);
    uVar7 = local_8;
    local_8._6_2_ = SUB82(uVar24,6);
    local_8._0_6_ = CONCAT15(1,(int5)uVar7);
    local_10 = CONCAT44(local_10._4_4_ & (uint)local_18,(uint)local_10 | local_20._4_4_);
    local_30[4] = *(undefined4 *)(lVar16 + 0x2f8);
    *puVar3 = 0;
    if (iVar14 == 0) goto LAB_0032cd98;
  }
  else {
    *puVar3 = 0;
  }
  if (local_8._5_1_ == '\0') {
    return iVar14;
  }
LAB_0032cf10:
  *(uint *)((long)local_38 + 0x37c) = *(uint *)((long)local_38 + 0x37c) | (uint)local_10;
  *(uint *)(local_38 + 0x70) = *(uint *)(local_38 + 0x70) | local_10._4_4_;
  if (local_8._4_1_ == '\0') {
    *(uint *)((long)local_38 + 0x374) =
         *(uint *)((long)local_38 + 0x374) & ((uint)local_8 ^ 0xffffffff);
  }
  if (iVar14 != 0) {
    return iVar14;
  }
LAB_0032cf50:
  iVar14 = local_f0[0x3b];
LAB_0032c804:
  puVar26 = (undefined4 *)0x0;
  uVar12 = *(uint *)(param_2 + 0x14);
  iVar15 = 0;
  uVar29 = *(uint *)(param_2 + 0x10);
  if (*(int *)((long)param_1 + 0x43c) != 0) {
    puVar26 = (undefined4 *)param_1[0x5b41];
    if (((ulong)puVar26 & 7) != 0) {
      puVar26 = (undefined4 *)((long)puVar26 + (8 - ((ulong)puVar26 & 7)));
    }
    puVar26[0x3a] = 0;
    puVar26[9] = 0xfffffffe;
    puVar26[0x3b] = 0;
    puVar26[0x3c] = 0;
    puVar26[0x3d] = 0;
    puVar26[0x3e] = 0;
    puVar26[4] = 0;
    puVar26[5] = 0;
    *puVar26 = 0;
    puVar26[1] = 0;
    puVar26[2] = 0xffff;
    puVar26[3] = 0xffff;
    puVar26[6] = 0;
    puVar26[7] = 0;
    *(undefined1 *)(puVar26 + 8) = 0;
    *(undefined1 *)((long)puVar26 + 0x21) = 0;
    uVar28 = *(uint *)(param_1 + 0xb);
    plVar21 = param_1 + 7;
    if (uVar28 != 0) {
      do {
        if (uVar28 < 0x20) {
          bVar9 = (1 << (ulong)(uVar28 & 0x1f)) + -1 == (int)*plVar21;
LAB_0032d028:
          if (bVar9) {
            uVar22 = (ulong)*(uint *)(param_1 + 0x1356) + 0x1f >> 5;
            if (uVar22 == 0) goto LAB_0032d064;
            iVar15 = (int)param_1[0x1352];
            uVar28 = 0;
            goto joined_r0x0032d048;
          }
          break;
        }
        bVar9 = (int)*plVar21 == -1;
        uVar28 = uVar28 - 0x20;
        if (uVar28 == 0) goto LAB_0032d028;
        plVar21 = (long *)((long)plVar21 + 4);
      } while (bVar9);
    }
LAB_0032cfe4:
    uVar24 = 0;
LAB_0032cfe8:
    iVar15 = FUN_0032bd80(param_1,puVar26,uVar12,uVar24);
    if (iVar15 != 0) {
      return iVar15;
    }
    iVar15 = puVar26[0x3b];
  }
  if ((int)param_1[0x5b16] == 0) {
    puVar25 = (undefined4 *)0x0;
    uVar28 = 0;
    if (*(int *)(param_2 + 0xec) == 0) goto LAB_0032d188;
    local_120 = 0;
LAB_0032c838:
    if ((((uVar29 | uVar12) & 0x1ffffff) != 0) &&
       (iVar13 = FUN_00324d20(param_1,1,uVar12,uVar28 | uVar29), iVar13 != 0)) {
      return iVar13;
    }
  }
  else {
    puVar25 = (undefined4 *)param_1[0x5b42];
    if (((ulong)puVar25 & 7) != 0) {
      puVar25 = (undefined4 *)((long)puVar25 + (8 - ((ulong)puVar25 & 7)));
    }
    puVar25[4] = 0;
    puVar25[0x3a] = 0;
    puVar25[9] = 0xfffffffe;
    puVar25[0x3b] = 0;
    puVar25[0x3c] = 0;
    puVar25[0x3d] = 0;
    puVar25[0x3e] = 0;
    puVar25[5] = 0;
    *puVar25 = 0;
    puVar25[1] = 0;
    puVar25[6] = 0;
    puVar25[7] = 0;
    *(undefined1 *)(puVar25 + 8) = 0;
    *(undefined1 *)((long)puVar25 + 0x21) = 0;
    puVar25[2] = 0xffff;
    puVar25[3] = 0xffff;
    uVar28 = *(uint *)(param_1 + 0x5b16);
    puVar25[4] = uVar28;
    plVar21 = param_1 + 0x5a52;
    do {
      plVar2 = plVar21 + 0x2b;
      FUN_0038e060(plVar21,((ulong)uVar28 ^ 0x2000000) >> 0x19 & 1);
      plVar21 = plVar2;
    } while (plVar2 != param_1 + 0x5afe);
    iVar13 = FUN_0033b6a0(param_1 + 0x51fc,param_1 + 0x5b0d,*param_1 + 8,puVar25,
                          *(undefined4 *)((long)param_1 + 0x2d9fc),plVar1);
    if (iVar13 != 0) {
      return iVar13;
    }
    FUN_00329ca0(param_1,puVar25);
    local_120 = puVar25[0x3b];
    uVar28 = puVar25[4];
    if ((local_120 != 0) || (*(int *)(param_2 + 0xec) != 0)) goto LAB_0032c838;
LAB_0032d188:
    local_120 = 0;
  }
  iVar13 = FUN_00327680(param_1,param_2);
  if (iVar13 != 0) {
    return iVar13;
  }
  if ((iVar14 != 0) && (iVar13 = FUN_00327680(param_1,local_f0), iVar13 != 0)) {
    return iVar13;
  }
  if ((iVar15 != 0) && (iVar13 = FUN_00327680(param_1,puVar26), iVar13 != 0)) {
    return iVar13;
  }
  if ((local_120 == 0) || (iVar13 = FUN_00327680(param_1,puVar25), iVar13 == 0)) {
    if (iVar14 != 0) {
      iVar13 = FUN_003250a0(param_1,local_f0);
      if (iVar13 != 0) goto LAB_0032c8b0;
      FUN_00335260(plVar1,local_f0[4]);
    }
    if (((iVar15 == 0) || (iVar13 = FUN_003250a0(param_1,puVar26), iVar13 == 0)) &&
       (iVar13 = 0, local_120 != 0)) {
      iVar13 = FUN_003250a0(param_1,puVar25);
      *(uint *)((long)param_1 + 0x2d8b4) = uVar28 | *(uint *)((long)param_1 + 0x2d8b4);
      if (iVar13 == 0) {
        FUN_00335260(plVar1);
      }
    }
  }
LAB_0032c8b0:
  return iVar13;
}

