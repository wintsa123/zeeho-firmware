// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c19ad0
// address: 0xc19ad0
// body: available
// range: 0xc19ad0-0xc1bbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c19ad0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long **pplVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  ulong uVar21;
  long *plVar22;
  long *plVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long *plVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long *plVar35;
  undefined8 *puVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  long *local_140;
  long *local_120;
  ulong local_100;
  long *local_f8;
  uint local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  long **local_50;
  ulong *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  undefined8 uStack_28;
  
  local_a0 = auStack_90;
  local_94 = 8;
  local_98 = 0;
  FUN_0075ee18(&local_a0,param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3,param_2
              );
  lVar17 = param_2[7];
  uStack_28 = *(undefined8 *)(param_1 + 0x70);
  local_50 = *(long ***)(param_1 + 0x48);
  local_48 = *(ulong **)(param_1 + 0x50);
  lVar32 = *param_2;
  local_40 = *(long **)(param_1 + 0x58);
  local_38 = *(long **)(param_1 + 0x60);
  local_30 = param_2;
  lVar18 = thunk_FUN_00d9e78c(lVar17,local_a0,local_98,&local_50);
  if (lVar18 != 0) {
    plVar19 = (long *)FUN_00c17650(param_1 + 8,param_2,lVar18);
    goto LAB_00c19b9c;
  }
  plVar20 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  if (plVar20 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xc1a43c);
    (*pcVar8)();
  }
  lVar18 = *plVar20;
  if (*(char *)(lVar18 + 8) == '\x10') {
    lVar18 = **(long **)(lVar18 + 0x10);
  }
  lVar18 = FUN_00ea1d7c(*(undefined8 *)(param_1 + 0x40),lVar18);
  uVar21 = FUN_00eff740(param_2);
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    uVar33 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar28 = param_2 + uVar33 * -3;
  }
  else {
    plVar28 = (long *)param_2[-1];
    uVar33 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  plVar19 = param_2;
  if (param_2 != param_2 + uVar33 * -3 + 3) {
    plVar35 = param_2 + uVar33 * -3 + 6;
    bVar10 = false;
    uVar21 = uVar21 | 4;
    do {
      plVar28 = plVar28 + 3;
      if (((uint)uVar21 >> 2 & 1) == 0) {
LAB_00c19fec:
        uVar33 = FUN_00f056cc(uVar21 & 0xfffffffffffffff8,*plVar28);
        cVar11 = *(char *)(uVar33 + 8);
        if ((cVar11 - 0xeU & 0xfd) != 0) goto LAB_00c19d2c;
LAB_00c1a010:
        uVar33 = *(ulong *)(uVar33 + 0x18) | 4;
      }
      else {
        lVar34 = *(long *)plVar35[-3];
        lVar29 = lVar18;
        if (*(char *)(lVar34 + 8) == '\x10') {
          lVar29 = FUN_00f08c08(lVar18,*(undefined4 *)(lVar34 + 0x20));
        }
        uVar33 = uVar21 & 0xfffffffffffffff8;
        uVar24 = uVar33;
        if (uVar33 == 0) {
          uVar24 = FUN_00f056cc(0,*plVar28);
        }
        cVar11 = FUN_00780fb8(uVar24,0);
        if (((cVar11 != '\0') &&
            (lVar31 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),uVar24), lVar31 == 0)) &&
           ((0x10 < *(byte *)(plVar35[-3] + 0x10) || (cVar11 = FUN_00e8e9b0(), cVar11 == '\0')))) {
          bVar10 = true;
          uVar26 = FUN_00e98624(lVar29);
          FUN_00780f44(plVar35 + -3,uVar26);
        }
        if (lVar29 != lVar34) {
          plVar22 = (long *)plVar35[-3];
          local_c0 = CONCAT62(local_c0._2_6_,0x101);
          lVar34 = *(long *)(param_1 + 0x10);
          if (lVar29 != *plVar22) {
            if (*(byte *)(plVar22 + 2) < 0x11) {
              plVar23 = (long *)FUN_00e9addc(plVar22,lVar29,1);
              plVar22 = (long *)FUN_00d82e4c(plVar23,*(undefined8 *)(lVar34 + 0x60),0);
              if (plVar22 == (long *)0x0) {
                plVar22 = plVar23;
              }
            }
            else {
              local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
              plVar22 = (long *)FUN_00ed5990(plVar22,lVar29,1,&local_50,0);
              FUN_00c11a74(plVar22,local_d0,*(undefined8 *)(lVar34 + 8),
                           *(undefined8 *)(lVar34 + 0x10));
              FUN_00c12a00(lVar34 + 0x40,plVar22);
              FUN_003b8320(lVar34,plVar22);
            }
          }
          bVar10 = true;
          FUN_00780f44(plVar35 + -3,plVar22);
        }
        if (uVar33 == 0) goto LAB_00c19fec;
        cVar11 = *(char *)(uVar33 + 8);
        if ((cVar11 - 0xeU & 0xfd) == 0) goto LAB_00c1a010;
LAB_00c19d2c:
        if (cVar11 != '\r') {
          uVar33 = 0;
        }
      }
      bVar9 = param_2 != plVar35;
      plVar35 = plVar35 + 3;
      uVar21 = uVar33;
    } while (bVar9);
    if (bVar10) goto LAB_00c19b9c;
  }
  bVar3 = *(byte *)(plVar20 + 2);
  local_120 = plVar20;
  if (bVar3 == 0x4e) {
    bVar3 = *(byte *)((long)plVar20 + 0x17) & 0x40;
    if (bVar3 == 0) {
      plVar28 = plVar20 + ((ulong)*(uint *)((long)plVar20 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar28 = (long *)plVar20[-1];
    }
    plVar28 = (long *)*plVar28;
    if (((char)plVar28[2] == '9') && (param_2 != plVar28)) {
      if (bVar3 == 0) {
        uVar21 = (ulong)*(uint *)((long)plVar20 + 0x14) & 0xfffffff;
        plVar35 = plVar20 + uVar21 * -3;
      }
      else {
        plVar35 = (long *)plVar20[-1];
        uVar21 = (ulong)*(uint *)((long)plVar20 + 0x14) & 0xfffffff;
      }
      local_140 = plVar35 + 3;
      if (local_140 == plVar35 + uVar21 * 3) {
LAB_00c1a968:
        local_120 = (long *)FUN_00ecfc3c(plVar28);
        lVar18 = param_2[5];
        uVar26 = FUN_00e7d2d4(lVar18);
        FUN_00c129b8(lVar18 + 0x28,uVar26,local_120);
      }
      else {
        uVar16 = 0xffffffff;
        do {
          plVar22 = (long *)*local_140;
          if ((char)plVar22[2] != '9') goto LAB_00c1a120;
          uVar33 = (ulong)*(uint *)((long)plVar28 + 0x14) & 0xfffffff;
          uVar15 = (uint)uVar33;
          uVar24 = (ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff;
          if ((param_2 == plVar22) || (uVar15 != (uint)uVar24)) goto LAB_00c1a120;
          if (uVar15 != 0) {
            plVar23 = (long *)plVar28[uVar33 * -3];
            plVar30 = (long *)plVar22[uVar24 * -3];
            if (*plVar23 != *plVar30) goto LAB_00c1a120;
            lVar18 = 0x18;
            uVar37 = 0;
            lVar29 = 0;
            while( true ) {
              if (plVar30 != plVar23) {
                if ((uVar16 != 0xffffffff) || ((1 < uVar37 && (*(char *)(lVar29 + 8) == '\r'))))
                goto LAB_00c1a120;
                uVar16 = uVar37;
              }
              if (uVar37 != 0) {
                if (uVar37 == 1) {
                  lVar29 = plVar28[7];
                }
                else if ((*(byte *)(lVar29 + 8) - 0xd < 2) || (*(byte *)(lVar29 + 8) == 0x10)) {
                  lVar29 = FUN_00f056cc();
                }
                else {
                  lVar29 = 0;
                }
              }
              uVar37 = uVar37 + 1;
              if (uVar37 == uVar15) break;
              lVar34 = lVar18 + ((ulong)*(uint *)((long)plVar28 + 0x14) & 0xfffffff) * -0x18;
              lVar31 = lVar18 + ((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -0x18;
              lVar18 = lVar18 + 0x18;
              plVar23 = *(long **)((long)plVar28 + lVar34);
              plVar30 = *(long **)((long)plVar22 + lVar31);
              if (*plVar23 != *plVar30) {
                plVar19 = (long *)0x0;
                goto LAB_00c19b9c;
              }
            }
          }
          local_140 = local_140 + 3;
        } while (local_140 != plVar35 + uVar21 * 3);
        if (uVar16 == 0xffffffff) goto LAB_00c1a968;
        if ((plVar20[1] == 0) || (*(long *)(plVar20[1] + 8) != 0)) goto LAB_00c1a120;
        local_120 = (long *)FUN_00ecfc3c(plVar28);
        local_50 = *(long ***)(param_1 + 0x10);
        local_48 = (ulong *)local_50[1];
        local_40 = local_50[2];
        local_38 = *local_50;
        FUN_00620e6c(&local_38);
        FUN_007a2238(*(undefined8 *)(param_1 + 0x10),plVar20);
        uVar21 = (ulong)uVar16;
        local_c0 = CONCAT62(local_c0._2_6_,0x101);
        uVar26 = FUN_00c15630(*(undefined8 *)(param_1 + 0x10),
                              *(undefined8 *)
                               plVar28[((ulong)*(uint *)((long)plVar28 + 0x14) & 0xfffffff) * -3 +
                                       uVar21 * 3],*(uint *)((long)plVar20 + 0x14) & 0xfffffff,
                              local_d0);
        FUN_00c12450(&local_50);
        auVar38 = FUN_009b6bf4(plVar20);
        if (auVar38._0_8_ != auVar38._8_8_) {
          puVar36 = auVar38._0_8_;
          do {
            uVar27 = FUN_007a21f8(*puVar36,uVar16);
            puVar1 = puVar36 + 3;
            uVar25 = FUN_00c12204(plVar20,puVar36);
            FUN_0078117c(uVar26,uVar27,uVar25);
            puVar36 = puVar1;
          } while (auVar38._8_8_ != puVar1);
        }
        FUN_00780f44(local_120 +
                     ((ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff) * -3 + uVar21 * 3,uVar26
                    );
        lVar18 = param_2[5];
        uVar27 = FUN_00e7d2d4(lVar18);
        FUN_00c129b8(lVar18 + 0x28,uVar27,local_120);
        FUN_00780f44(local_120 +
                     ((ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff) * -3 + uVar21 * 3,uVar26
                    );
      }
      FUN_00780f44(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3,local_120);
      bVar3 = *(byte *)(local_120 + 2);
      goto LAB_00c19d5c;
    }
  }
  else {
LAB_00c19d5c:
    if (bVar3 < 0x18) {
      if ((bVar3 != 5) || (*(short *)((long)local_120 + 0x12) != 0x21)) goto LAB_00c19d6c;
LAB_00c1a2a4:
      cVar11 = FUN_00c12340(param_2,local_120);
      if (cVar11 == '\0') goto LAB_00c1a120;
      if (((((*(long *)(param_1 + 0x80) != 0) &&
            ((*(uint *)((long)local_120 + 0x14) & 0xfffffff) == 2)) &&
           ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 2)) &&
          ((local_120[1] != 0 && (*(long *)(local_120[1] + 8) == 0)))) &&
         (lVar18 = FUN_00db1158(*(long *)(param_1 + 0x80),param_2[5]), lVar18 != 0)) {
        lVar29 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
        plVar20 = (long *)FUN_00c11a14(local_120);
        cVar11 = FUN_00db1704(lVar18,lVar29);
        if ((cVar11 != '\0') && (cVar11 = FUN_00db1704(lVar18,plVar20), cVar11 == '\0')) {
          plVar28 = (long *)FUN_00c11a44(local_120);
          if ((*(char *)(lVar32 + 8) == '\x10') && (*(char *)(*plVar28 + 8) != '\x10')) {
            FUN_007a2238(*(undefined8 *)(param_1 + 0x10),local_120);
            uVar26 = *(undefined8 *)(param_1 + 0x10);
            local_d0 = FUN_00f0c9c8(local_120);
            local_40._0_2_ = 0x105;
            local_50 = (long **)local_d0;
            uVar26 = FUN_00c15c44(uVar26,0,plVar28,lVar29,&local_50);
            FUN_00ed3554(uVar26,*(byte *)((long)local_120 + 0x11) >> 1 & 1);
            local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
            local_d0._0_8_ = plVar20;
            plVar19 = (long *)FUN_003b8180(0,uVar26,local_d0,1,&local_50,0);
            uVar12 = FUN_00ed3574(param_2);
            FUN_00ed3554(plVar19,uVar12);
          }
          else {
            if ((*(byte *)((long)local_120 + 0x17) >> 6 & 1) == 0) {
              local_120 = local_120 + ((ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff) * -3;
            }
            else {
              local_120 = (long *)local_120[-1];
            }
            if (local_120[3] != 0) {
              uVar21 = local_120[5];
              *(long *)(uVar21 & 0xfffffffffffffffc) = local_120[4];
              lVar17 = local_120[4];
              if (lVar17 != 0) {
                *(ulong *)(lVar17 + 0x10) =
                     *(ulong *)(lVar17 + 0x10) & 3 | uVar21 & 0xfffffffffffffffc;
              }
            }
            local_120[3] = lVar29;
            if (lVar29 != 0) {
              lVar17 = *(long *)(lVar29 + 8);
              local_120[4] = lVar17;
              if (lVar17 != 0) {
                *(ulong *)(lVar17 + 0x10) = *(ulong *)(lVar17 + 0x10) & 3 | (ulong)(local_120 + 4);
              }
              local_120[5] = lVar29 + 8U | local_120[5] & 3U;
              *(long **)(lVar29 + 8) = local_120 + 3;
            }
            FUN_00780f44(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3,
                         plVar20);
          }
          goto LAB_00c19b9c;
        }
      }
      lVar18 = FUN_00c11a44(local_120);
      bVar3 = *(byte *)(lVar18 + 0x10);
      if (bVar3 < 0x18) {
        if ((bVar3 == 5) && (*(short *)(lVar18 + 0x12) == 0x21)) goto LAB_00c1a5e0;
      }
      else if (bVar3 == 0x39) {
LAB_00c1a5e0:
        if ((*(uint *)(lVar18 + 0x14) & 0xfffffff) == 2) {
          cVar11 = FUN_00c12340(local_120,lVar18);
          if (cVar11 != '\0') {
            plVar19 = (long *)0x0;
            goto LAB_00c19b9c;
          }
        }
      }
      local_50 = &local_40;
      local_48 = (ulong *)&DAT_800000000;
      local_d0._8_8_ = FUN_00eff740(local_120);
      if ((*(byte *)((long)local_120 + 0x17) >> 6 & 1) == 0) {
        local_d0._0_8_ = local_120 + ((ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff) * -3;
      }
      else {
        local_d0._0_8_ = local_120[-1];
      }
      local_d0._8_8_ = local_d0._8_8_ | 4;
      local_d0._0_8_ = local_d0._0_8_ + 0x18;
      local_c0 = 0xffffffffffffffff;
      if ((*(byte *)((long)local_120 + 0x17) >> 6 & 1) == 0) {
        uVar21 = (ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff;
        plVar20 = local_120 + uVar21 * -3;
      }
      else {
        plVar20 = (long *)local_120[-1];
        uVar21 = (ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff;
      }
      if ((long *)local_d0._0_8_ == plVar20 + uVar21 * 3) {
LAB_00c1ab04:
        if (((*(byte *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3] +
                       0x10) < 0x11) && (cVar11 = FUN_00e8e9b0(), cVar11 != '\0')) &&
           (uVar21 = (ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff, (int)uVar21 != 1)) {
          if ((*(byte *)((long)local_120 + 0x17) >> 6 & 1) == 0) {
            plVar20 = local_120 + uVar21 * -3;
          }
          else {
            plVar20 = (long *)local_120[-1];
          }
          uVar26 = FUN_00c12114(local_120);
          FUN_0075ee18(&local_50,plVar20 + 3,uVar26);
          FUN_0075ee18(&local_50,
                       param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6,
                       param_2);
        }
LAB_00c1ab28:
        if ((uint)local_48 == 0) {
          if (local_50 != &local_40) {
            free(local_50);
          }
          goto LAB_00c19d6c;
        }
        cVar11 = FUN_00ed3574(param_2);
        if ((cVar11 == '\0') || ((*(byte *)((long)local_120 + 0x11) >> 1 & 1) == 0)) {
          uVar26 = FUN_00eff740(local_120);
          uVar27 = FUN_00c11a44(local_120);
          pplVar7 = local_50;
          uVar21 = (ulong)local_48 & 0xffffffff;
          local_e8 = FUN_00f0c9c8(param_2);
          local_d0._0_8_ = local_e8;
          local_c0 = CONCAT62(local_c0._2_6_,0x105);
          param_2 = (long *)FUN_003b8180(uVar26,uVar27,pplVar7,uVar21,local_d0,0);
        }
        else {
          uVar26 = FUN_00eff740(local_120);
          uVar27 = FUN_00c11a44(local_120);
          pplVar7 = local_50;
          uVar21 = (ulong)local_48 & 0xffffffff;
          local_e8 = FUN_00f0c9c8(param_2);
          local_c0 = CONCAT62(local_c0._2_6_,0x100);
          local_d0._0_8_ = local_e8;
          local_c0 = CONCAT71(local_c0._1_7_,5);
          param_2 = (long *)FUN_003b8180(uVar26,uVar27,pplVar7,uVar21,local_d0,0);
          FUN_00ed3554(param_2,1);
        }
      }
      else {
        do {
          uVar26 = local_d0._8_8_;
          FUN_00c155a0(local_d0);
        } while ((long *)local_d0._0_8_ != plVar20 + uVar21 * 3);
        if (((uint)uVar26 >> 2 & 1) == 0) goto LAB_00c1ab04;
        plVar20 = (long *)FUN_007a21f8(local_120,(*(uint *)((long)local_120 + 0x14) & 0xfffffff) - 1
                                      );
        if (*plVar20 ==
            *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3]) {
          uStack_a8 = *(undefined8 *)(param_1 + 0x70);
          local_d0._0_8_ = *(long *)(param_1 + 0x48);
          local_d0._8_8_ = *(ulong *)(param_1 + 0x50);
          local_c0 = *(undefined8 *)(param_1 + 0x58);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_b0 = param_2;
          local_e8._0_8_ =
               FUN_00da2464((long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                            -3 + 3],plVar20,0,0,local_d0);
          if ((long *)local_e8._0_8_ == (long *)0x0) goto LAB_00c1a3e0;
          uVar21 = (ulong)*(uint *)((long)local_120 + 0x14) & 0xfffffff;
          if ((int)uVar21 == 2) {
            uVar26 = FUN_00c11a44(local_120);
            FUN_00780f44(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3,uVar26)
            ;
            FUN_00780f44(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3,
                         local_e8._0_8_);
            goto LAB_00c1a3e4;
          }
          if ((*(byte *)((long)local_120 + 0x17) >> 6 & 1) == 0) {
            plVar20 = local_120 + uVar21 * -3;
          }
          else {
            plVar20 = (long *)local_120[-1];
          }
          lVar18 = FUN_00c12114(local_120);
          FUN_0075ee18(&local_50,plVar20 + 3,lVar18 + -0x18);
          FUN_00771b00(&local_50,local_e8);
          FUN_0075ee18(&local_50,
                       param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6,
                       param_2);
          goto LAB_00c1ab28;
        }
LAB_00c1a3e0:
        param_2 = (long *)0x0;
      }
      goto LAB_00c1a3e4;
    }
    if (bVar3 == 0x39) goto LAB_00c1a2a4;
LAB_00c19d6c:
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 2) {
      lVar18 = *(long *)param_2[-6];
      if (*(char *)(lVar18 + 8) == '\x10') {
        lVar18 = **(long **)(lVar18 + 0x10);
      }
      iVar13 = FUN_00f04d88(*(undefined8 *)param_2[-3]);
      iVar14 = FUN_00e9f57c(*(undefined8 *)(param_1 + 0x40),*(uint *)(lVar18 + 8) >> 8);
      if (iVar13 != iVar14 * 8) goto LAB_00c19d7c;
      uVar21 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),lVar17);
      local_f8 = (long *)0x0;
      if (uVar21 == 1) {
        local_f8 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
      }
      else {
        local_50 = &local_f8;
        local_48 = &local_100;
        cVar11 = FUN_00c16a80(&local_50,
                              param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3]
                             );
        if (cVar11 == '\0') {
          local_50 = &local_f8;
          local_48 = &local_100;
          cVar11 = FUN_00c16b70(&local_50,
                                param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                        3]);
          if (cVar11 == '\0') goto LAB_00c19d7c;
        }
        else {
          local_100 = 1L << (local_100 & 0x3f);
        }
        if (uVar21 != local_100) goto LAB_00c19d7c;
      }
      cVar11 = FUN_00c19044(&local_50,local_f8);
      plVar20 = local_f8;
      if (cVar11 != '\0') {
        local_40._0_2_ = 0x101;
        lVar17 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x2e,local_120,*local_f8,&local_50);
        plVar19 = *(long **)(param_1 + 0x10);
        lVar18 = FUN_00c11a14(plVar20);
        local_c0 = CONCAT62(local_c0._2_6_,0x101);
        if ((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
          lVar18 = FUN_00e9b0bc(lVar17,lVar18,0,0);
          lVar17 = FUN_00d82e4c(lVar18,plVar19[0xc],0);
          if (lVar17 == 0) {
            lVar17 = lVar18;
          }
        }
        else {
          local_40._0_2_ = 0x101;
          lVar17 = FUN_00ed403c(0xe,lVar17,lVar18,&local_50,0);
          plVar20 = (long *)plVar19[2];
          if (plVar19[1] != 0) {
            FUN_00e7cee0(plVar19[1] + 0x28,lVar17);
            if (lVar17 == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0xc1b9a4);
              _DAT_00000008 = plVar20;
              (*pcVar8)();
            }
            lVar18 = *plVar20;
            *(long **)(lVar17 + 0x20) = plVar20;
            *(long *)(lVar17 + 0x18) = lVar18;
            *(long *)(lVar18 + 8) = lVar17 + 0x18;
            *plVar20 = lVar17 + 0x18;
          }
          FUN_00f115ec(lVar17,local_d0,1);
          FUN_00c12a00(plVar19 + 8,lVar17);
          plVar19 = (long *)*plVar19;
          if (plVar19 != (long *)0x0) {
            puVar2 = (undefined1 *)(lVar17 + 0x30);
            local_e8._0_8_ = plVar19;
            FUN_00ef4498(local_e8,plVar19,2);
            if (puVar2 != local_e8) {
              if (*(long *)(lVar17 + 0x30) != 0) {
                FUN_00ef1b74(puVar2);
              }
              *(undefined8 *)(lVar17 + 0x30) = local_e8._0_8_;
              if ((long *)local_e8._0_8_ != (long *)0x0) {
                FUN_00ef4ba0(local_e8,local_e8._0_8_,puVar2);
                goto LAB_00c1b8bc;
              }
            }
            if ((long *)local_e8._0_8_ != (long *)0x0) {
              FUN_00ef1b74(local_e8);
            }
          }
        }
LAB_00c1b8bc:
        local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
        plVar19 = (long *)FUN_00ed54bc(0x2f,lVar17,lVar32,&local_50,0);
        goto LAB_00c19b9c;
      }
      local_50 = (long **)local_d0;
      local_48 = (ulong *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      cVar11 = FUN_00c16c60(&local_50,local_f8);
      if (cVar11 == '\0') goto LAB_00c19d7c;
      plVar19 = (long *)local_d0._0_8_;
LAB_00c1a944:
      local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
      plVar19 = (long *)FUN_00ed58a4(plVar19,lVar32,&local_50,0);
      goto LAB_00c19b9c;
    }
LAB_00c19d7c:
    if (*(char *)(lVar32 + 8) == '\x10') goto LAB_00c1a120;
    plVar20 = (long *)FUN_00f0cba0(local_120);
    lVar18 = *plVar20;
    if (local_120 == plVar20) goto LAB_00c19dd4;
    uVar21 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar28 = param_2 + uVar21 * -3;
    lVar29 = plVar28[3];
    if (*(char *)(lVar29 + 0x10) == '\r') {
      uVar16 = *(uint *)(lVar29 + 0x20);
      if (uVar16 < 0x41) {
        bVar10 = *(long *)(lVar29 + 0x18) == 0;
      }
      else {
        uVar15 = FUN_00fd9f6c(lVar29 + 0x18);
        bVar10 = uVar16 == uVar15;
      }
      if (!bVar10) goto LAB_00c19dcc;
      if (*(char *)(lVar17 + 8) == '\x0e') {
        lVar29 = *(long *)(lVar18 + 0x18);
        if (*(long *)(lVar17 + 0x18) == lVar29) {
          local_50 = &local_40;
          local_48 = (ulong *)&DAT_800000000;
          FUN_0075ee18(&local_50,plVar28 + 6,param_2);
          pplVar7 = local_50;
          uVar26 = *(undefined8 *)(lVar18 + 0x18);
          uVar21 = (ulong)local_48 & 0xffffffff;
          local_e8 = FUN_00f0c9c8(param_2);
          local_c0 = CONCAT62(local_c0._2_6_,0x105);
          local_d0._0_8_ = local_e8;
          plVar19 = (long *)FUN_003b8180(uVar26,plVar20,pplVar7,uVar21,local_d0,0);
          uVar12 = FUN_00ed3574(param_2);
          FUN_00ed3554(plVar19,uVar12);
          lVar17 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
          if (*(char *)(lVar17 + 8) == '\x10') {
            lVar17 = **(long **)(lVar17 + 0x10);
          }
          param_2 = plVar19;
          if (*(uint *)(lVar18 + 8) >> 8 != *(uint *)(lVar17 + 8) >> 8) {
            local_d8 = 1;
            local_d7 = 1;
            uVar26 = FUN_00c15784(*(undefined8 *)(param_1 + 0x10),plVar19,local_e8);
            local_c0 = CONCAT62(local_c0._2_6_,0x101);
            param_2 = (long *)FUN_00f0bbf8(0x38,1);
            FUN_00ed5b50(param_2,uVar26,lVar32,local_d0,0);
          }
        }
        else {
          if ((*(char *)(lVar29 + 8) != '\x0e') ||
             (*(long *)(lVar17 + 0x18) != *(long *)(lVar29 + 0x18))) goto LAB_00c19dd4;
          lVar17 = *(long *)*plVar28;
          if (*(char *)(lVar17 + 8) == '\x10') {
            lVar17 = **(long **)(lVar17 + 0x10);
          }
          if (*(uint *)(lVar18 + 8) >> 8 == *(uint *)(lVar17 + 8) >> 8) {
            FUN_00780f44(plVar28,plVar20);
            param_2[7] = lVar29;
            goto LAB_00c19b9c;
          }
          local_50 = &local_40;
          local_48 = (ulong *)&DAT_800000000;
          FUN_0075ee18(&local_50,param_2 + uVar21 * -3 + 3,param_2);
          cVar11 = FUN_00ed3574(param_2);
          pplVar7 = local_50;
          if (cVar11 == '\0') {
            uVar26 = *(undefined8 *)(param_1 + 0x10);
            uVar21 = (ulong)local_48 & 0xffffffff;
            local_e8 = FUN_00f0c9c8(param_2);
            local_d0._0_8_ = local_e8;
            local_c0 = CONCAT62(local_c0._2_6_,0x105);
            uVar26 = FUN_00c159d4(uVar26,0,plVar20,pplVar7,uVar21,local_d0);
          }
          else {
            uVar26 = *(undefined8 *)(param_1 + 0x10);
            uVar21 = (ulong)local_48 & 0xffffffff;
            local_e8 = FUN_00f0c9c8(param_2);
            local_d0._0_8_ = local_e8;
            local_c0 = CONCAT62(local_c0._2_6_,0x105);
            uVar26 = FUN_00c1588c(uVar26,0,plVar20,pplVar7,uVar21,local_d0);
          }
          local_c0 = CONCAT62(local_c0._2_6_,0x101);
          param_2 = (long *)FUN_00f0bbf8(0x38,1);
          FUN_00ed5b50(param_2,uVar26,lVar32,local_d0,0);
        }
LAB_00c1a3e4:
        plVar19 = param_2;
        if (local_50 != &local_40) {
          free(local_50);
        }
        goto LAB_00c19b9c;
      }
    }
    else {
LAB_00c19dcc:
      if ((int)uVar21 == 2) {
        lVar18 = *(long *)(lVar18 + 0x18);
        if (*(char *)(lVar18 + 8) == '\x0e') {
          lVar29 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),**(undefined8 **)(lVar18 + 0x10));
          lVar34 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),lVar17);
          if (lVar29 != lVar34) goto LAB_00c1aeb0;
          FUN_00ea1d7c(*(undefined8 *)(param_1 + 0x40),lVar32);
          local_e8._0_8_ = FUN_00e98624();
          local_e8._8_8_ = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
          cVar11 = FUN_00ed3574(param_2);
          if (cVar11 != '\0') {
            uVar26 = *(undefined8 *)(param_1 + 0x10);
            local_d0 = FUN_00f0c9c8(param_2);
            lVar18 = 0;
LAB_00c1b5d4:
            local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
            local_50 = (long **)local_d0;
            local_40 = (long *)CONCAT71(local_40._1_7_,5);
            plVar19 = (long *)FUN_00c1588c(uVar26,lVar18,plVar20,local_e8,2,&local_50);
            goto LAB_00c1a944;
          }
          uVar26 = *(undefined8 *)(param_1 + 0x10);
          local_d0 = FUN_00f0c9c8(param_2);
          lVar18 = 0;
LAB_00c1aff0:
          local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
          local_50 = (long **)local_d0;
          local_40 = (long *)CONCAT71(local_40._1_7_,5);
          plVar19 = (long *)FUN_00c159d4(uVar26,lVar18,plVar20,local_e8,2,&local_50);
          goto LAB_00c1a944;
        }
LAB_00c1aeb0:
        cVar11 = FUN_00780fb8(lVar17,0);
        if ((cVar11 != '\0') && (cVar11 = FUN_00780fb8(lVar18,0), cVar11 != '\0')) {
          uVar21 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),lVar17);
          uVar33 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),lVar18);
          if (uVar21 != 0) {
            uVar24 = 0;
            if (uVar21 != 0) {
              uVar24 = uVar33 / uVar21;
            }
            if (uVar33 == uVar24 * uVar21) {
              puVar36 = (undefined8 *)
                        param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
              uVar12 = FUN_00f04b50(*puVar36);
              FUN_007c3ee8(&local_50,uVar12,uVar24,0);
              lVar29 = FUN_00c193b0(param_1,puVar36,&local_50,local_e8);
              if ((0x40 < (uint)local_48) && (local_50 != (long **)0x0)) {
                operator_delete__(local_50);
              }
              if (lVar29 != 0) {
                cVar11 = FUN_00ed3574(param_2);
                if ((cVar11 == '\0') || (local_e8[0] == '\0')) {
                  uVar26 = *(undefined8 *)(param_1 + 0x10);
                  local_d0 = FUN_00f0c9c8(param_2);
                  local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
                  local_50 = (long **)local_d0;
                  local_40 = (long *)CONCAT71(local_40._1_7_,5);
                  plVar19 = (long *)FUN_00c15c44(uVar26,0,plVar20,lVar29,&local_50);
                }
                else {
                  uVar26 = *(undefined8 *)(param_1 + 0x10);
                  local_d0 = FUN_00f0c9c8(param_2);
                  local_40 = (long *)CONCAT62(local_40._2_6_,0x100);
                  local_50 = (long **)local_d0;
                  local_40 = (long *)CONCAT71(local_40._1_7_,5);
                  plVar19 = (long *)FUN_00c15b14(uVar26,0,plVar20,lVar29,&local_50);
                }
                goto LAB_00c1a944;
              }
            }
          }
        }
        cVar11 = FUN_00780fb8(lVar17,0);
        if (((cVar11 != '\0') && (cVar11 = FUN_00780fb8(lVar18,0), cVar11 != '\0')) &&
           (*(char *)(lVar18 + 8) == '\x0e')) {
          uVar21 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),lVar17);
          uVar33 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),**(undefined8 **)(lVar18 + 0x10));
          if (uVar21 != 0) {
            uVar24 = 0;
            if (uVar21 != 0) {
              uVar24 = uVar33 / uVar21;
            }
            if (uVar33 == uVar24 * uVar21) {
              puVar36 = (undefined8 *)
                        param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
              uVar12 = FUN_00f04b50(*puVar36);
              FUN_007c3ee8(&local_50,uVar12,uVar24,0);
              lVar29 = FUN_00c193b0(param_1,puVar36,&local_50,&local_f8);
              if ((0x40 < (uint)local_48) && (local_50 != (long **)0x0)) {
                operator_delete__(local_50);
              }
              if (lVar29 != 0) {
                FUN_00ea1d7c(*(undefined8 *)(param_1 + 0x40),lVar32);
                local_e8._0_8_ = FUN_00e98624();
                local_e8._8_8_ = lVar29;
                cVar11 = FUN_00ed3574(param_2);
                if ((cVar11 != '\0') && ((char)local_f8 != '\0')) {
                  uVar26 = *(undefined8 *)(param_1 + 0x10);
                  local_d0 = FUN_00f0c9c8(param_2);
                  goto LAB_00c1b5d4;
                }
                uVar26 = *(undefined8 *)(param_1 + 0x10);
                local_d0 = FUN_00f0c9c8(param_2);
                goto LAB_00c1aff0;
              }
            }
          }
        }
      }
    }
LAB_00c19dd4:
    if ((char)local_120[2] == 'I') {
      plVar19 = (long *)local_120[-3];
      if ((char)plVar19[2] == 'H') goto LAB_00c19df0;
    }
    else if ((char)local_120[2] == 'H') {
      plVar19 = local_120;
LAB_00c19df0:
      plVar20 = (long *)plVar19[-3];
      if (plVar20 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xc1a614);
        (*pcVar8)();
      }
      lVar29 = *plVar20;
      lVar18 = *(long *)(lVar29 + 0x18);
      if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 3) {
        if (*(char *)(lVar17 + 8) == '\x0e') {
          if (((*(char *)(lVar18 + 8) == '\x10') &&
              (**(long **)(lVar17 + 0x10) == **(long **)(lVar18 + 0x10))) &&
             (*(ulong *)(lVar17 + 0x20) == (ulong)*(uint *)(lVar18 + 0x20))) goto LAB_00c1aa1c;
        }
        else if (((*(char *)(lVar17 + 8) == '\x10') && (*(char *)(lVar18 + 8) == '\x0e')) &&
                ((**(long **)(lVar18 + 0x10) == **(long **)(lVar17 + 0x10) &&
                 (*(ulong *)(lVar18 + 0x20) == (ulong)*(uint *)(lVar17 + 0x20))))) {
LAB_00c1aa1c:
          cVar11 = FUN_00ed3574(param_2);
          if (cVar11 == '\0') {
            local_d0._0_8_ = *(undefined8 *)(local_a0 + 8);
            local_d0._8_8_ = *(undefined8 *)(local_a0 + 0x10);
            local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
            plVar20 = (long *)FUN_00c159d4(*(undefined8 *)(param_1 + 0x10),0,plVar20,local_d0,2,
                                           &local_50);
          }
          else {
            local_d0._0_8_ = *(undefined8 *)(local_a0 + 8);
            local_d0._8_8_ = *(undefined8 *)(local_a0 + 0x10);
            local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
            plVar20 = (long *)FUN_00c1588c(*(undefined8 *)(param_1 + 0x10),0,plVar20,local_d0,2,
                                           &local_50);
          }
          FUN_00f11628(plVar20,param_2);
          lVar17 = *plVar20;
          if (*(char *)(lVar17 + 8) == '\x10') {
            lVar17 = **(long **)(lVar17 + 0x10);
          }
          lVar18 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
          if (*(char *)(lVar18 + 8) == '\x10') {
            lVar18 = **(long **)(lVar18 + 0x10);
          }
          if (*(uint *)(lVar17 + 8) >> 8 == *(uint *)(lVar18 + 8) >> 8) {
            plVar19 = (long *)FUN_00c17650(param_1 + 8,param_2,plVar20);
          }
          else {
            local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
            plVar19 = (long *)FUN_00f0bbf8(0x38,1);
            FUN_00ed5b50(plVar19,plVar20,lVar32,&local_50,0);
          }
          goto LAB_00c19b9c;
        }
      }
      uVar12 = FUN_00e9f634(*(undefined8 *)(param_1 + 0x40),lVar32);
      FUN_007c3ee8(local_e8,uVar12,0,0);
      if (((char)plVar20[2] != 'H') &&
         (cVar11 = thunk_FUN_00eff770(param_2,*(undefined8 *)(param_1 + 0x40),local_e8),
         cVar11 != '\0')) {
        uVar12 = local_e8._8_4_;
        if ((uint)local_e8._8_4_ < 0x41) {
          if ((long *)local_e8._0_8_ != (long *)0x0) {
            lVar17 = (long)(local_e8._0_8_ << ((ulong)(0x40 - local_e8._8_4_) & 0x3f)) >>
                     ((ulong)(0x40 - local_e8._8_4_) & 0x3f);
            goto LAB_00c19e94;
          }
LAB_00c1b10c:
          if ((((char)plVar20[2] == '6') ||
              (cVar11 = FUN_00dbacb4(plVar20,*(undefined8 *)(param_1 + 0x30),0), cVar11 != '\0')) &&
             (plVar28 = (long *)FUN_00c56158(param_1,plVar19), plVar28 != (long *)0x0)) {
            if (plVar28 != plVar19) {
              FUN_00f11628(plVar28,plVar19);
              FUN_00c129b8(plVar19[5] + 0x28,plVar19 + 3,plVar28);
              FUN_00c17650(param_1 + 8,plVar19,plVar28);
            }
          }
          else {
            if (*(char *)(lVar29 + 8) == '\x10') {
              lVar29 = **(long **)(lVar29 + 0x10);
            }
            lVar17 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
            if (*(char *)(lVar17 + 8) == '\x10') {
              lVar17 = **(long **)(lVar17 + 0x10);
            }
            local_40 = (long *)CONCAT62(local_40._2_6_,0x101);
            if (*(uint *)(lVar29 + 8) >> 8 == *(uint *)(lVar17 + 8) >> 8) {
              param_2 = (long *)FUN_00f0bbf8(0x38,1);
              FUN_00ed545c(param_2,plVar20,lVar32,&local_50,0);
            }
            else {
              param_2 = (long *)FUN_00f0bbf8(0x38,1);
              FUN_00ed5b50(param_2,plVar20,lVar32,&local_50,0);
            }
          }
        }
        else {
          uVar16 = FUN_00fd9f6c(local_e8);
          if (uVar12 == uVar16) goto LAB_00c1b10c;
          lVar17 = *(long *)local_e8._0_8_;
LAB_00c19e94:
          local_50 = &local_40;
          local_48 = (ulong *)&DAT_800000000;
          lVar17 = FUN_00c15380(param_1,lVar29,lVar17,&local_50);
          if (lVar17 == 0) {
            if (local_50 != &local_40) {
              free(local_50);
            }
            goto LAB_00c1a9ac;
          }
          cVar11 = FUN_00ed3574(param_2);
          if (cVar11 == '\0') {
            local_c0 = CONCAT62(local_c0._2_6_,0x101);
            plVar19 = (long *)FUN_00c159d4(*(undefined8 *)(param_1 + 0x10),0,plVar20,local_50,
                                           (ulong)local_48 & 0xffffffff,local_d0);
          }
          else {
            local_c0 = CONCAT62(local_c0._2_6_,0x101);
            plVar19 = (long *)FUN_00c1588c(*(undefined8 *)(param_1 + 0x10),0,plVar20,local_50,
                                           (ulong)local_48 & 0xffffffff,local_d0);
          }
          if (lVar32 == *plVar19) {
            param_2 = (long *)FUN_00c17650(param_1 + 8,param_2,plVar19);
          }
          else {
            FUN_00f11628(plVar19,param_2);
            lVar17 = *plVar19;
            if (*(char *)(lVar17 + 8) == '\x10') {
              lVar17 = **(long **)(lVar17 + 0x10);
            }
            lVar18 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
            if (*(char *)(lVar18 + 8) == '\x10') {
              lVar18 = **(long **)(lVar18 + 0x10);
            }
            local_c0 = CONCAT62(local_c0._2_6_,0x101);
            if (*(uint *)(lVar17 + 8) >> 8 == *(uint *)(lVar18 + 8) >> 8) {
              param_2 = (long *)FUN_00f0bbf8(0x38,1);
              FUN_00ed545c(param_2,plVar19,lVar32,local_d0,0);
            }
            else {
              param_2 = (long *)FUN_00f0bbf8(0x38,1);
              FUN_00ed5b50(param_2,plVar19,lVar32,local_d0,0);
            }
          }
          if (local_50 != &local_40) {
            free(local_50);
          }
        }
        auVar5._8_8_ = local_e8._8_8_;
        auVar5._0_8_ = local_e8._0_8_;
        auVar4._8_8_ = local_e8._8_8_;
        auVar4._0_8_ = local_e8._0_8_;
        auVar38._8_8_ = local_d0._8_8_;
        auVar38._0_8_ = local_d0._0_8_;
        bVar10 = 0x40 < (uint)local_e8._8_4_;
        plVar19 = param_2;
        local_e8 = auVar4;
        if (bVar10) {
          local_d0 = auVar38;
          local_e8 = auVar5;
          if ((long *)local_e8._0_8_ != (long *)0x0) {
            operator_delete__((void *)local_e8._0_8_);
          }
        }
        goto LAB_00c19b9c;
      }
LAB_00c1a9ac:
      if ((0x40 < (uint)local_e8._8_4_) && ((long *)local_e8._0_8_ != (long *)0x0)) {
        operator_delete__((void *)local_e8._0_8_);
      }
    }
    cVar11 = FUN_00ed3574(param_2);
    if (cVar11 != '\0') goto LAB_00c1a120;
    lVar17 = *local_120;
    if (*(char *)(lVar17 + 8) == '\x10') {
      lVar17 = **(long **)(lVar17 + 0x10);
    }
    iVar13 = FUN_00e9f57c(*(undefined8 *)(param_1 + 0x40),*(uint *)(lVar17 + 8) >> 8);
    FUN_007c3ee8(&local_f8,iVar13 << 3,0,0);
    lVar17 = FUN_00f0d914(local_120,*(undefined8 *)(param_1 + 0x40),&local_f8);
    if (*(char *)(lVar17 + 0x10) == '6') {
      cVar11 = thunk_FUN_00eff770(param_2,*(undefined8 *)(param_1 + 0x40),&local_f8);
      if (cVar11 == '\0') goto LAB_00c1a6bc;
      uVar21 = 1L << (local_f0 - 1 & 0x3f);
      if (local_f0 < 0x41) {
        if ((uVar21 & (ulong)local_f8) != 0) {
          plVar19 = (long *)0x0;
          goto LAB_00c19b9c;
        }
LAB_00c1a720:
        lVar18 = *local_120;
        if (*(char *)(lVar18 + 8) == '\x10') {
          lVar18 = **(long **)(lVar18 + 0x10);
        }
        lVar32 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if (*(char *)(lVar32 + 8) == '\x10') {
          lVar32 = **(long **)(lVar32 + 0x10);
        }
        if (*(uint *)(lVar18 + 8) >> 8 == *(uint *)(lVar32 + 8) >> 8) {
          uVar26 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(lVar17 + 0x38));
          FUN_007c3ee8(local_e8,iVar13 << 3,uVar26,0);
          iVar13 = FUN_00fd9598(&local_f8,local_e8);
          puVar2 = local_a0;
          if (iVar13 < 1) {
            uVar21 = (ulong)local_98;
            local_d0 = FUN_00f0c9c8(param_2);
            local_50 = (long **)local_d0;
            local_40 = (long *)CONCAT62(local_40._2_6_,0x105);
            plVar19 = (long *)FUN_003b8180(0,local_120,puVar2 + 8,uVar21 - 1,&local_50,0);
            FUN_00ed3554(plVar19,1);
            if ((0x40 < (uint)local_e8._8_4_) && ((long *)local_e8._0_8_ != (long *)0x0)) {
              operator_delete__((void *)local_e8._0_8_);
            }
            auVar6._8_8_ = local_e8._8_8_;
            auVar6._0_8_ = local_e8._0_8_;
            if (0x40 < local_f0) {
              local_e8 = auVar6;
              if (local_f8 != (long *)0x0) {
                operator_delete__(local_f8);
              }
            }
            goto LAB_00c19b9c;
          }
          if ((0x40 < (uint)local_e8._8_4_) && ((long *)local_e8._0_8_ != (long *)0x0)) {
            operator_delete__((void *)local_e8._0_8_);
          }
        }
        goto LAB_00c1a6bc;
      }
      if ((uVar21 & local_f8[local_f0 - 1 >> 6]) == 0) goto LAB_00c1a720;
    }
    else {
LAB_00c1a6bc:
      if (local_f0 < 0x41) goto LAB_00c1a120;
    }
    if (local_f8 != (long *)0x0) {
      operator_delete__(local_f8);
      plVar19 = (long *)0x0;
      goto LAB_00c19b9c;
    }
  }
LAB_00c1a120:
  plVar19 = (long *)0x0;
LAB_00c19b9c:
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  return plVar19;
}

