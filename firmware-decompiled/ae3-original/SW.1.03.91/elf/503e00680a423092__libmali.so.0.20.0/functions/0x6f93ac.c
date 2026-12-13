// 功能：功能未能确认；可见对 SUB84、memcpy 的调用。
// rea decompile_all
// name: FUN_006f93ac
// address: 0x6f93ac
// body: available
// range: 0x6f93ac-0x6fb7c7 inclusive
// range: 0x6fb7d8-0x6fb913 inclusive
// range: 0x6fb944-0x6fb94b inclusive
// range: 0x6fb968-0x6fb993 inclusive
// range: 0x6fb9c8-0x6fba93 inclusive
// range: 0x6fba9c-0x6fbc33 inclusive
// range: 0x6fbcb0-0x6fbd0b inclusive
// range: 0x6fbd14-0x6fbf67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006fb890) */
/* WARNING: Removing unreachable block (ram,0x006fb8a8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long * FUN_006f93ac(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   int param_5)

{
  ushort uVar1;
  uint uVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  void *__s;
  void *pvVar6;
  int iVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined8 uVar11;
  bool bVar12;
  char cVar13;
  char cVar14;
  byte bVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  int *piVar22;
  long lVar23;
  ulong uVar24;
  long *extraout_x1;
  code *pcVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  byte *pbVar28;
  ulong *puVar29;
  undefined4 *puVar30;
  long lVar31;
  long lVar32;
  char *pcVar33;
  undefined4 *puVar34;
  undefined8 uVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  int *piVar38;
  ulong uVar39;
  ulong *puVar40;
  ulong uVar41;
  long *plVar42;
  byte *pbVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long *plVar47;
  long lVar48;
  size_t __n;
  ulong *puVar49;
  uint uVar50;
  long lVar51;
  undefined1 auVar52 [16];
  undefined1 *local_230;
  uint local_228;
  ulong local_220;
  long local_218;
  byte *local_210;
  ulong local_200;
  ulong local_1f8;
  ulong local_1d8;
  undefined2 local_1c2;
  ulong local_1c0;
  undefined8 local_1b8;
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  int local_190 [32];
  ulong *local_110;
  undefined8 local_108;
  ulong local_100 [15];
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  
  if (*(int *)(*param_1 + 0xd8) == 0) {
LAB_006f97f4:
    uVar18 = 0;
  }
  else {
    puVar3 = param_1 + 3;
    uVar41 = 0;
    do {
      cVar13 = FUN_006f5340(puVar3,param_1,*(undefined8 *)(param_1[1] + 0x10),uVar41);
      if (cVar13 != '\0') {
        return (long *)0x1;
      }
      cVar13 = FUN_006f1e20(puVar3,param_1,&local_110,uVar41);
      if (cVar13 != '\0') {
        return (long *)0x1;
      }
      *(undefined4 *)(param_1[0x2c4] + uVar41 * 0x50 + 0x48) = local_110._0_4_;
      cVar13 = FUN_006f3ac4(puVar3,param_1,uVar41);
      if (cVar13 != '\0') {
        return (long *)0x1;
      }
      uVar21 = *param_1;
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < *(uint *)(uVar21 + 0xd8));
    if (*(uint *)(uVar21 + 0xd8) == 0) goto LAB_006f97f4;
    uVar41 = 0;
    do {
      lVar51 = 0;
      uVar18 = 0;
      plVar42 = (long *)(*(long *)(uVar21 + 0xd0) + uVar41 * 0x280 + 0xe8);
      uVar21 = FUN_006d16b4();
      local_228 = (uint)(uVar21 >> 5) & 3;
      do {
        local_110 = *(ulong **)(*(long *)(param_1[0x2c4] + uVar41 * 0x50 + 8) + lVar51);
        local_108 = CONCAT44(2,(uint)local_108);
        local_108 = local_108 & 0xffffffffffff0000;
        local_100[0] = CONCAT44(local_100[0]._4_4_,1);
        FUN_005d06a8(&local_110);
joined_r0x006f9564:
        iVar17 = (int)local_100[0];
        if ((int)local_100[0] != 0x10) {
          do {
            uVar39 = local_108 & 0xffff;
            if (*(char *)(*plVar42 + uVar39 * 0x10) == '\x01') {
              iVar7 = *(int *)(*plVar42 + uVar39 * 0x10 + 8);
              if ((iVar7 == 1 || iVar7 == 4) || (iVar7 == 0x109)) {
                if ((((uint)(uVar21 >> 7) & 1 & (uint)(((uint)uVar21 & 0x1f) < 0x10)) == 0 ||
                     uVar18 != local_228) ||
                   (((uVar21 >> 7 & 1) == 0 ||
                    ((uint)(ushort)local_108 != ((uint)(uVar21 >> 8) & 3))))) {
                  if (iVar17 - 3U < 6) goto code_r0x006f95e0;
                }
                else {
                  FUN_006f3330(param_1 + 2,0,uVar39);
                }
              }
            }
            FUN_005df088(&local_110);
            iVar17 = (int)local_100[0];
            if ((int)local_100[0] == 0x10) break;
          } while( true );
        }
        lVar51 = lVar51 + 8;
        uVar18 = uVar18 + 1;
        plVar42 = plVar42 + 0x1a;
      } while (lVar51 != 0x10);
      uVar21 = *param_1;
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < *(uint *)(uVar21 + 0xd8));
    if (*(uint *)(uVar21 + 0xd8) == 0) goto LAB_006f97f4;
    uVar41 = 0;
    do {
      lVar51 = 0;
      lVar46 = *(long *)(uVar21 + 0xd0) + uVar41 * 0x280;
      local_230 = (undefined1 *)0x0;
      plVar42 = (long *)(lVar46 + 0xe8);
      do {
        lVar31 = *(long *)(param_1[0x2c4] + uVar41 * 0x50 + 8);
        local_110 = *(ulong **)(lVar31 + lVar51);
        local_108._0_4_ = (uint)local_108 & 0xffff0000;
        local_108 = CONCAT44(1,(uint)local_108);
        local_100[0] = CONCAT44(local_100[0]._4_4_,3);
        FUN_005d06a8(&local_110,3);
        while ((int)local_100[0] != 0x10) {
          puVar34 = (undefined4 *)FUN_006ce328(*(undefined8 *)(lVar31 + lVar51));
          if ((puVar34 != (undefined4 *)0x0) && (*(char *)((long)puVar34 + 6) != '\0')) {
            lVar32 = (local_108 & 0xffff) * 0x10;
            if (*(char *)(*plVar42 + lVar32) != '\x02') {
              FUN_006f1d4c(param_1[1],param_1 + 800,lVar46 + 0x270 + (long)local_230 * 8,
                           "Operand must be a simple immediate constant",0x2b);
              return (long *)0x1;
            }
            uVar18 = (uint)*(undefined8 *)(*plVar42 + lVar32 + 8);
            if ((uVar18 < *(byte *)((long)puVar34 + 7)) || (*(byte *)(puVar34 + 2) < uVar18)) {
              FUN_006f1d4c(param_1[1],param_1 + 800,lVar46 + 0x270 + (long)local_230 * 8,
                           "Constant out of range",0x15);
              return (long *)0x1;
            }
            uVar21 = param_1[0x2c4];
            uVar35 = FUN_006d1f40(puVar34,*puVar34);
            bVar15 = (byte)uVar35;
            uVar20 = (uint)bVar15;
            lVar32 = *(long *)(uVar21 + uVar41 * 0x50 + 0x28);
            uVar19 = (int)(1L << ((ulong)*(byte *)((long)puVar34 + 6) & 0x3f)) - 1;
            puVar5 = (uint *)(lVar32 + lVar51);
            uVar18 = uVar19 & uVar18;
            if (uVar20 < 0x20) {
              *(uint *)(lVar32 + lVar51) =
                   uVar18 << (ulong)(bVar15 & 0x1f) |
                   *(uint *)(lVar32 + lVar51) & (uVar19 << (ulong)(uVar20 & 0x1f) ^ 0xffffffff);
            }
            else {
              puVar5[1] = uVar18 << (ulong)(uVar20 & 0x1f) |
                          puVar5[1] & (uVar19 << (ulong)(uVar20 & 0x1f) ^ 0xffffffff);
            }
            uVar20 = (uint)((ulong)uVar35 >> 8);
            bVar8 = (byte)((ulong)uVar35 >> 8);
            if ((uint)bVar8 != (uint)bVar15) {
              if (bVar8 < 0x20) {
                *puVar5 = uVar18 << (ulong)(uVar20 & 0x1f) |
                          *puVar5 & (uVar19 << (ulong)(uVar20 & 0x1f) ^ 0xffffffff);
              }
              else {
                puVar5[1] = uVar18 << (ulong)(bVar8 & 0x1f) |
                            puVar5[1] & (uVar19 << (ulong)(bVar8 & 0x1f) ^ 0xffffffff);
              }
            }
          }
          FUN_005df088(&local_110);
        }
        lVar51 = lVar51 + 8;
        plVar42 = plVar42 + 0x1a;
        local_230 = (undefined1 *)((long)local_230 + 1);
      } while (lVar51 != 0x10);
      uVar21 = *param_1;
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < *(uint *)(uVar21 + 0xd8));
    if (*(uint *)(uVar21 + 0xd8) == 0) {
      uVar18 = 0;
      goto LAB_006f9808;
    }
    uVar41 = 0;
    do {
      lVar51 = 0;
      lVar31 = uVar41 * 0x50;
      lVar46 = *(long *)(uVar21 + 0xd0) + uVar41 * 0x280;
      local_220 = 0;
      plVar42 = (long *)(lVar46 + 0xe8);
      do {
        local_230 = local_1a0;
        lVar32 = *(long *)(param_1[0x2c4] + lVar31 + 8);
        local_190[0] = 3;
        local_1a0._0_8_ = *(undefined8 *)(lVar32 + lVar51);
        local_1a0._8_4_ = local_1a0._8_4_ & 0xffff0000;
        local_1a0._12_4_ = 1;
        FUN_005d06a8(local_230,3);
        uVar35 = local_1a0._8_8_;
LAB_006f9b14:
        do {
          while( true ) {
            local_1a0._8_8_ = uVar35;
            if (local_190[0] == 0x10) goto LAB_006f9b68;
            lVar48 = *plVar42;
            lVar44 = (local_1a0._8_8_ & 0xffff) * 0x10;
            lVar45 = lVar48 + lVar44;
            if ((*(char *)(lVar48 + lVar44) - 2U & 0xfd) == 0) break;
LAB_006f9b40:
            if (1 < local_190[0] - 1U) goto LAB_006f9b4c;
LAB_006f9cb4:
            uVar11 = local_1a0._8_8_;
            local_230 = local_1a0;
            uVar1 = local_1a0._8_2_ + 1;
            local_1a0._8_2_ = uVar1;
            uVar35 = local_1a0._8_8_;
            local_1a0._12_4_ = SUB84(uVar11,4);
            local_1a0._8_8_ = uVar35;
            if ((byte)*(ushort *)(local_1a0._0_8_ + 4) == uVar1) {
              if ((local_1a0._12_4_ - 3 < 2) || ((uint)local_1a0._12_4_ < 2)) {
                local_190[0] = 0x10;
              }
              else {
                local_190[0] = 3;
              }
              FUN_005d06a8(local_230,local_190[0]);
              uVar35 = local_1a0._8_8_;
            }
            else {
              local_190[0] = local_190[0] + 1;
              if ((local_1a0._12_4_ != 6) &&
                 (uVar21 = (ulong)(uint)local_1a0._12_4_,
                 local_190[0] == *(int *)(&DAT_01254894 + uVar21 * 8))) goto LAB_006f9c08;
            }
          }
          lVar23 = FUN_006ce328(*(undefined8 *)(lVar32 + lVar51));
          if ((lVar23 == 0) || (*(char *)(lVar23 + 6) == '\0')) {
            uVar9 = (undefined1)uVar41;
            if (*(char *)(lVar48 + lVar44) == '\x02') {
              uVar39 = *(ulong *)(lVar45 + 8);
              local_200 = local_200 & 0xffffffff00000000;
              cVar13 = FUN_006cd608(*param_1);
              uVar21 = uVar39 & 0xffffffff;
              if (cVar13 != '\0') {
                uVar21 = uVar39;
              }
              local_110 = (ulong *)CONCAT71(CONCAT52(local_110._3_5_,
                                                     CONCAT11(local_1a0[8],(undefined1)local_220)),
                                            uVar9);
              local_108 = local_200;
              local_100[0] = uVar21;
              local_1b0._0_8_ = operator_new(0x68);
              *(undefined4 *)(local_1b0._0_8_ + 0x30) = 0;
              *(ulong *)(local_1b0._0_8_ + 0x18) = uVar21;
              *(undefined ***)local_1b0._0_8_ = &PTR_LAB_01364520;
              *(undefined4 *)(local_1b0._0_8_ + 8) = 0;
              *(long **)(local_1b0._0_8_ + 0x28) = (long *)(local_1b0._0_8_ + 0x38);
              *(undefined4 *)(local_1b0._0_8_ + 0x10) = 0;
              *(undefined4 *)(local_1b0._0_8_ + 0x20) = 0;
              *(undefined4 *)(local_1b0._0_8_ + 0x34) = 2;
              *(long *)(local_1b0._0_8_ + 0x38) = (long)local_110;
              *(ulong *)(local_1b0._0_8_ + 0x40) = local_108;
              *(ulong *)(local_1b0._0_8_ + 0x48) = local_100[0];
              *(int *)(local_1b0._0_8_ + 0x30) = (int)*(long *)(local_1b0._0_8_ + 0x30) + 1;
              uVar18 = (uint)param_1[0x297];
              if (*(uint *)((long)param_1 + 0x14bc) <= uVar18) {
                FUN_00ffe354(param_1 + 0x296,param_1 + 0x298,0,8);
                uVar18 = (uint)param_1[0x297];
              }
              *(undefined8 *)(param_1[0x296] + (ulong)uVar18 * 8) = local_1b0._0_8_;
              *(int *)(param_1 + 0x297) = (int)param_1[0x297] + 1;
              goto LAB_006f9b40;
            }
            local_1c0 = local_1c0 & 0xffffffff00000000;
            cVar13 = FUN_006cd1c4(*(undefined8 *)(lVar45 + 8),&local_1c2,&local_1c0);
            if (cVar13 != '\0') {
              if (((char)local_1c2 == '\0') || (cVar13 = FUN_006cd608(*param_1), cVar13 == '\0')) {
                uVar21 = param_1[0x2c4];
                if (*(uint *)(uVar21 + lVar31) == 0x80000000) {
                  *(uint *)(uVar21 + lVar31) = (uint)local_1c0 & 0x7fffffff;
                  uVar21 = param_1[0x2c4];
                }
                else if ((uint)local_1c0 != *(uint *)(uVar21 + lVar31)) {
                  pcVar33 = "Conflict in FAU-RAM encoding";
                  uVar35 = 0x1c;
                  uVar41 = param_1[1];
                  goto LAB_006f9d2c;
                }
                uVar16 = 5;
                if ((char)local_1c2 == '\0') {
                  uVar16 = 4;
                }
                cVar13 = FUN_006f3718(uVar21 + lVar31,local_220 & 0xffffffff,
                                      local_1a0._8_8_ & 0xffff,uVar16);
                if (cVar13 == '\0') goto LAB_006f9ca8;
                pcVar33 = "Invalid operand type";
                uVar41 = param_1[1];
                uVar35 = 0x14;
              }
              else {
                pcVar33 = "Cannot use .w0/.w1 modifiers on special symbols in clause 64";
                uVar35 = 0x3c;
                uVar41 = param_1[1];
              }
LAB_006f9d2c:
              cVar13 = FUN_006f1d4c(uVar41,param_1 + 800,lVar46 + 0x270 + local_220 * 8,pcVar33,
                                    uVar35);
              if (cVar13 != '\0') {
                return (long *)0x1;
              }
              uVar18 = *(uint *)(*param_1 + 0xd8);
              goto LAB_006f9808;
            }
            lVar45 = *(long *)(lVar45 + 8);
            if (lVar45 == 0) {
                    /* WARNING: Does not return */
              pcVar25 = (code *)SoftwareBreakpoint(1000,0x6f9e68);
              (*pcVar25)();
            }
            if ((**(int **)(lVar45 + 0x10) == 1) && (1 < *(int *)(lVar45 + 0x1c) - 2U)) {
              uVar21 = *(ulong *)(*(int **)(lVar45 + 0x10) + 4);
              iVar17 = *(int *)(lVar45 + 0x18);
              if (iVar17 == 1) {
LAB_006fa054:
                uVar39 = uVar21 & 0xffffffff;
              }
              else {
                if (iVar17 == 0) {
                  cVar13 = FUN_006cd608(*param_1);
                  if (cVar13 == '\0') goto LAB_006fa054;
                  iVar17 = *(int *)(lVar45 + 0x18);
                }
                uVar39 = uVar21 >> 0x20;
                if (iVar17 != 2) {
                  uVar39 = uVar21;
                }
              }
              local_1f8 = local_1f8 & 0xffffffff00000000;
              local_110 = (ulong *)CONCAT71(CONCAT52(local_110._3_5_,
                                                     CONCAT11(local_1a0[8],(undefined1)local_220)),
                                            uVar9);
              local_108 = local_1f8;
              local_100[0] = uVar39;
              local_1b0._0_8_ = operator_new(0x68);
              *(ulong *)(local_1b0._0_8_ + 0x18) = uVar39;
              *(undefined4 *)(local_1b0._0_8_ + 8) = 0;
              *(undefined4 *)(local_1b0._0_8_ + 0x10) = 0;
            }
            else {
              local_1d8 = local_1d8 & 0xffffffff00000000 | 1;
              local_110 = (ulong *)CONCAT71(CONCAT52(local_110._3_5_,
                                                     CONCAT11(local_1a0[8],(undefined1)local_220)),
                                            uVar9);
              local_108 = local_1d8;
              local_100[0] = lVar45 - 8U;
              local_1b0._0_8_ = operator_new(0x68);
              *(ulong *)(local_1b0._0_8_ + 0x18) = lVar45 - 8U;
              *(undefined4 *)(local_1b0._0_8_ + 8) = 0;
              *(undefined4 *)(local_1b0._0_8_ + 0x10) = 1;
            }
            *(undefined4 *)(local_1b0._0_8_ + 0x30) = 0;
            *(undefined ***)local_1b0._0_8_ = &PTR_LAB_01364520;
            *(undefined4 *)(local_1b0._0_8_ + 0x20) = 0;
            *(undefined4 *)(local_1b0._0_8_ + 0x34) = 2;
            *(long **)(local_1b0._0_8_ + 0x28) = (long *)(local_1b0._0_8_ + 0x38);
            *(long *)(local_1b0._0_8_ + 0x38) = (long)local_110;
            *(ulong *)(local_1b0._0_8_ + 0x40) = local_108;
            *(ulong *)(local_1b0._0_8_ + 0x48) = local_100[0];
            *(int *)(local_1b0._0_8_ + 0x30) = (int)*(long *)(local_1b0._0_8_ + 0x30) + 1;
            uVar18 = (uint)param_1[0x297];
            if (*(uint *)((long)param_1 + 0x14bc) <= uVar18) {
              FUN_00ffe354(param_1 + 0x296,param_1 + 0x298,0,8);
              uVar18 = (uint)param_1[0x297];
            }
            *(undefined8 *)(param_1[0x296] + (ulong)uVar18 * 8) = local_1b0._0_8_;
            *(int *)(param_1 + 0x297) = (int)param_1[0x297] + 1;
          }
LAB_006f9ca8:
          if (local_190[0] - 1U < 2) goto LAB_006f9cb4;
LAB_006f9b4c:
          local_230 = local_1a0;
          if (0xb < local_190[0] - 3U) {
            local_1a0._12_4_ = 7;
            local_190[0] = 0x10;
            goto LAB_006f9b68;
          }
          if (0x671 < *(ushort *)local_1a0._0_8_ - 0x141) {
            FUN_006d2644(local_230);
            uVar35 = local_1a0._8_8_;
            goto LAB_006f9b14;
          }
          uVar16 = local_1a0._12_4_;
          bVar12 = local_1a0._12_4_ == 6;
          if (bVar12) {
            local_1a0._8_2_ = local_1a0._8_2_ + 1;
            if (*(ushort *)(local_1a0._0_8_ + 2) - 1 == (uint)(ushort)local_1a0._8_2_ ||
                (int)(*(ushort *)(local_1a0._0_8_ + 2) - 1) < (int)(uint)(ushort)local_1a0._8_2_) {
LAB_006fa064:
              local_190[0] = 0xf;
LAB_006fa06c:
              FUN_005d06a8(local_230);
              uVar35 = local_1a0._8_8_;
            }
            else {
              uVar35 = local_1a0._8_8_;
              if (local_190[0] - 3U < 6) {
                local_190[0] = local_190[0] + 6;
              }
              else if (local_190[0] == 0xe) {
                local_190[0] = 0xf;
              }
              else {
                local_190[0] = local_190[0] + -5;
              }
            }
            goto LAB_006f9b14;
          }
          local_1a0._8_2_ = local_1a0._8_2_ + 2;
          if (*(ushort *)(local_1a0._0_8_ + 2) - 1 == (uint)(ushort)local_1a0._8_2_ ||
              (int)(*(ushort *)(local_1a0._0_8_ + 2) - 1) < (int)(uint)(ushort)local_1a0._8_2_) {
            if (4 < (uint)uVar16) goto LAB_006fa064;
            local_190[0] = 0x10;
            goto LAB_006fa06c;
          }
          local_190[0] = local_190[0] + 1;
          uVar35 = local_1a0._8_8_;
        } while (local_190[0] != *(int *)(&DAT_01254894 + (ulong)(uint)uVar16 * 8));
LAB_006f9c08:
        local_190[0] = 0x10;
LAB_006f9b68:
        lVar51 = lVar51 + 8;
        plVar42 = plVar42 + 0x1a;
        local_220 = local_220 + 1;
      } while (lVar51 != 0x10);
      uVar21 = *param_1;
      uVar19 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar19;
      uVar18 = *(uint *)(uVar21 + 0xd8);
    } while (uVar19 < uVar18);
  }
LAB_006f9808:
  local_230 = local_1a0;
  puVar3 = param_1 + 0x296;
  cVar13 = FUN_006cd608();
  local_1c0 = local_1c0 & 0xffffffff00000000;
  local_1b8 = 0;
  uVar41 = 0;
  if ((int)param_1[0x297] != 0) {
    do {
      *(int *)(*(long *)(param_1[0x296] + uVar41 * 8) + 0x20) = (int)uVar41;
      uVar19 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar19;
    } while (uVar19 < (uint)param_1[0x297]);
  }
  uVar41 = (ulong)uVar18;
  local_110 = local_100;
  local_1a0._0_8_ = local_190;
  local_1a0._8_8_ = 0x200000000;
  local_108 = 0x800000000;
  if (8 < uVar41) {
    FUN_006f8034(&local_110,uVar41);
  }
  local_108 = CONCAT44(local_108._4_4_,uVar18);
  puVar49 = local_110 + uVar41 * 4;
  for (puVar29 = local_110; puVar49 != puVar29; puVar29 = puVar29 + 4) {
    if (puVar29 != (ulong *)0x0) {
      *(undefined4 *)(puVar29 + 1) = 0;
      *puVar29 = (ulong)(puVar29 + 2);
      *(undefined4 *)((long)puVar29 + 0xc) = 2;
      if (local_1a0._8_4_ != 0) {
        FUN_006f48d0(puVar29,local_230);
      }
    }
  }
  if ((int *)local_1a0._0_8_ != local_190) {
    free((void *)local_1a0._0_8_);
  }
  puVar37 = (undefined8 *)param_1[0x296];
  puVar36 = puVar37 + (uint)param_1[0x297];
  if (puVar37 != puVar36) {
    do {
      plVar42 = (long *)*puVar37;
      pbVar43 = (byte *)plVar42[5];
      local_1b0._0_8_ = plVar42;
      cVar14 = FUN_006c23b0(plVar42 + 2,&local_1c0);
      if (cVar14 == '\0') {
LAB_006f9918:
        puVar49 = local_110;
        bVar15 = *pbVar43;
        puVar29 = local_110 + (ulong)bVar15 * 4;
        uVar19 = (uint)puVar29[1];
        if (*(uint *)((long)puVar29 + 0xc) <= uVar19) {
          FUN_00ffe354(puVar29,puVar29 + 2,0,8);
          uVar19 = (uint)puVar29[1];
        }
        *(undefined8 *)(puVar49[(ulong)bVar15 * 4] + (ulong)uVar19 * 8) = local_1b0._0_8_;
        *(int *)(puVar29 + 1) = (int)puVar29[1] + 1;
      }
      else {
        piVar22 = (int *)FUN_006cdbf0(*(undefined4 *)
                                       (*(long *)(*param_1 + 0xd0) + (ulong)*pbVar43 * 0x280 +
                                        (ulong)pbVar43[1] * 0xd0 + 0xd8));
        local_1a0._0_8_ = piVar22;
        uVar16 = FUN_00615664(local_230,pbVar43[2]);
        cVar14 = FUN_006ce438(piVar22,uVar16);
        if (cVar14 == '\0') goto LAB_006f9918;
        FUN_006bf1a0(param_1 + 0x2a0,plVar42);
        (**(code **)(*plVar42 + 8))(plVar42);
      }
      puVar37 = puVar37 + 1;
    } while (puVar36 != puVar37);
  }
  uVar21 = local_108 & 0xffffffff;
  *(undefined4 *)(param_1 + 0x297) = 0;
  puVar29 = local_110 + uVar21 * 4;
  if (local_110 != puVar29) {
    puVar49 = local_110;
    do {
      uVar19 = (uint)puVar49[1];
      if (1 < uVar19) {
        puVar37 = (undefined8 *)*puVar49;
        uVar20 = 1;
        local_218 = 8;
        plVar42 = (long *)*puVar37;
        do {
          uVar10 = uVar20 - 1;
          uVar50 = uVar10;
          uVar2 = uVar20;
          while( true ) {
            plVar47 = (long *)puVar37[uVar2];
            if (plVar47 != (long *)0x0) {
              cVar14 = FUN_006c23b0(plVar42 + 2,plVar47 + 2);
              if (cVar14 == '\0') {
                if (uVar10 == uVar50) {
                  uVar50 = uVar2;
                }
              }
              else {
                (**(code **)(*plVar42 + 0x30))(plVar42,plVar47);
                (**(code **)(*plVar47 + 8))(plVar47);
                *(undefined8 *)(*puVar49 + (ulong)uVar2 * 8) = 0;
              }
            }
            uVar2 = uVar2 + 1;
            if (uVar19 <= uVar2) break;
            puVar37 = (undefined8 *)*puVar49;
          }
          if (uVar10 == uVar50) break;
          if (uVar20 != uVar50) {
            *(undefined8 *)(*puVar49 + local_218) = *(undefined8 *)(*puVar49 + (ulong)uVar50 * 8);
            *(undefined8 *)(*puVar49 + (ulong)uVar50 * 8) = 0;
          }
          if (uVar20 == uVar19) {
            uVar20 = uVar20 + 1;
            break;
          }
          uVar20 = uVar20 + 1;
          puVar37 = (undefined8 *)*puVar49;
          plVar42 = *(long **)((long)puVar37 + local_218);
          local_218 = local_218 + 8;
        } while (uVar20 != uVar19);
        uVar39 = (ulong)uVar20;
        uVar21 = (ulong)(uint)puVar49[1];
        if (uVar21 <= uVar39) {
          uVar19 = (uint)puVar49[1];
          if (uVar39 <= uVar21) goto LAB_006fa2ec;
          if (*(uint *)((long)puVar49 + 0xc) < uVar39) {
            FUN_00ffe354(puVar49,puVar49 + 2,uVar39,8);
            uVar21 = (ulong)(uint)puVar49[1];
          }
          uVar24 = *puVar49;
          for (puVar37 = (undefined8 *)(uVar24 + uVar21 * 8);
              puVar37 != (undefined8 *)(uVar24 + uVar39 * 8); puVar37 = puVar37 + 1) {
            if (puVar37 != (undefined8 *)0x0) {
              *puVar37 = 0;
            }
          }
        }
        *(uint *)(puVar49 + 1) = uVar20;
        uVar19 = uVar20;
      }
LAB_006fa2ec:
      if ((uVar19 == 1) &&
         (cVar14 = FUN_006c23b0(*(long *)*puVar49 + 0x10,&local_1c0), cVar14 != '\0')) {
        FUN_006bf1a0(param_1 + 0x2ad,*(undefined8 *)*puVar49);
        if (*(long **)*puVar49 != (long *)0x0) {
          (**(code **)(**(long **)*puVar49 + 8))();
        }
        *(undefined4 *)(puVar49 + 1) = 0;
      }
      puVar49 = puVar49 + 4;
    } while (puVar29 != puVar49);
    uVar21 = local_108 & 0xffffffff;
  }
  if (cVar13 == '\0') {
    puVar49 = local_110 + uVar21 * 4;
    for (puVar29 = local_110; puVar29 != puVar49; puVar29 = puVar29 + 4) {
      if ((int)puVar29[1] == 0) goto LAB_006fa344;
      if ((int)puVar29[1] != 1) {
        puVar37 = (undefined8 *)*puVar29;
        plVar42 = (long *)*puVar37;
        if (*(code **)(*plVar42 + 0x38) == (code *)&LAB_006bd718) {
          lVar51 = 0;
          if (((int)plVar42[2] == 1) && (*(int *)(plVar42[3] + 0x24) - 2U < 2)) {
            lVar51 = plVar42[3];
          }
        }
        else {
          cVar14 = (**(code **)(*plVar42 + 0x38))(plVar42);
          if (cVar14 == '\0') {
            puVar37 = (undefined8 *)*puVar29;
            lVar51 = 0;
          }
          else {
            lVar51 = plVar42[3];
            puVar37 = (undefined8 *)*puVar29;
          }
        }
        plVar42 = (long *)puVar37[1];
        if (*(code **)(*plVar42 + 0x38) == (code *)&LAB_006bd718) {
          if (((int)plVar42[2] == 1) && (lVar46 = plVar42[3], *(int *)(lVar46 + 0x24) - 2U < 2))
          goto LAB_006fa4d0;
LAB_006fa3a8:
          if ((lVar51 == 0) || (*(int *)(lVar51 + 0x24) != 3)) goto LAB_006fa344;
        }
        else {
          cVar14 = (**(code **)(*plVar42 + 0x38))(plVar42);
          if (cVar14 == '\0') goto LAB_006fa3a8;
          lVar46 = plVar42[3];
LAB_006fa4d0:
          if ((lVar51 == 0) || (*(int *)(lVar51 + 0x24) != 3)) {
            if ((lVar46 == 0) || (*(int *)(lVar46 + 0x24) != 3)) goto LAB_006fa344;
            if ((lVar51 != 0) && (iVar17 = *(int *)(lVar51 + 0x24), iVar17 != 3)) goto LAB_006fa500;
          }
          else if (lVar46 != 0) {
            iVar17 = *(int *)(lVar46 + 0x24);
LAB_006fa500:
            if ((iVar17 == 2) &&
               (cVar14 = FUN_006cd958(*(undefined8 *)(lVar51 + 0x18),*(undefined8 *)(lVar46 + 0x18))
               , cVar14 != '\0')) goto LAB_006fa344;
          }
        }
        plVar42 = (long *)0x1;
        goto LAB_006fa3bc;
      }
      plVar42 = *(long **)*puVar29;
      if (*(code **)(*plVar42 + 0x38) == (code *)&LAB_006bd718) {
        if (((int)plVar42[2] == 1) && (lVar51 = plVar42[3], *(int *)(lVar51 + 0x24) - 2U < 2))
        goto LAB_006fa5bc;
      }
      else {
        cVar14 = (**(code **)(*plVar42 + 0x38))(plVar42);
        if ((cVar14 != '\0') && (lVar51 = plVar42[3], lVar51 != 0)) {
LAB_006fa5bc:
          if (*(int *)(lVar51 + 0x24) == 3) {
            uVar35 = FUN_006d0a90(*(undefined8 *)(lVar51 + 0x18),1,2,
                                  *(undefined8 *)(param_1[1] + 0x10));
            local_1a0._0_8_ = operator_new(0x68);
            *(int *)(local_1a0._0_8_ + 8) = 0;
            *(int *)(local_1a0._0_8_ + 0x10) = 1;
            *(undefined8 *)(local_1a0._0_8_ + 0x18) = uVar35;
            *(int *)(local_1a0._0_8_ + 0x20) = 0;
            *(int **)(local_1a0._0_8_ + 0x28) = (int *)(local_1a0._0_8_ + 0x38);
            *(undefined ***)local_1a0._0_8_ = &PTR_LAB_01364520;
            *(int *)(local_1a0._0_8_ + 0x30) = 0;
            *(int *)(local_1a0._0_8_ + 0x34) = 2;
            uVar19 = (uint)puVar29[1];
            if (*(uint *)((long)puVar29 + 0xc) <= uVar19) {
              FUN_00ffe354(puVar29,puVar29 + 2,0,8);
              uVar19 = (uint)puVar29[1];
            }
            *(undefined8 *)(*puVar29 + (ulong)uVar19 * 8) = local_1a0._0_8_;
            *(int *)(puVar29 + 1) = (int)puVar29[1] + 1;
          }
        }
      }
LAB_006fa344:
    }
    FUN_006c8cb0(&local_110,*(undefined8 *)(param_1[1] + 0x10),puVar3);
LAB_006fa6ec:
    uVar21 = (ulong)(uint)param_1[699];
    if (uVar41 < uVar21) {
LAB_006fa758:
      *(uint *)(param_1 + 699) = uVar18;
    }
    else if (uVar21 < uVar41) {
      if (*(uint *)((long)param_1 + 0x15dc) < uVar41) {
        FUN_00ffe354(param_1 + 0x2ba,param_1 + 700,uVar41,8);
        uVar21 = (ulong)(uint)param_1[699];
      }
      __s = (void *)(param_1[0x2ba] + uVar21 * 8);
      pvVar6 = (void *)(param_1[0x2ba] + uVar41 * 8);
      if (__s != pvVar6) {
        memset(__s,0,((long)pvVar6 - ((long)__s + 8) & 0xfffffffffffffff8U) + 8);
      }
      goto LAB_006fa758;
    }
    uVar19 = (uint)param_1[0x297];
    plVar47 = (long *)param_1[0x296];
    plVar42 = plVar47 + uVar19;
    if (plVar47 != plVar42) {
      do {
        lVar51 = *plVar47;
        pbVar28 = *(byte **)(lVar51 + 0x28);
        pbVar43 = pbVar28 + (ulong)*(uint *)(lVar51 + 0x30) * 0x18;
        for (; pbVar28 != pbVar43; pbVar28 = pbVar28 + 0x18) {
          *(long *)(param_1[0x2ba] + (ulong)*pbVar28 * 8) = lVar51;
        }
        plVar47 = plVar47 + 1;
      } while (plVar42 != plVar47);
      uVar19 = (uint)param_1[0x297];
    }
    uVar20 = 0;
    if (uVar19 == 0) {
LAB_006fa7c0:
      cVar14 = FUN_006cc2d0(uVar18);
      if (cVar14 != '\0') {
        uVar20 = uVar20 - 1;
      }
      if ((uVar20 & 1) != 0) {
LAB_006fa7dc:
        if (cVar13 == '\0') {
          puVar37 = operator_new(0xb8);
          puVar37[5] = puVar37 + 7;
          *(undefined4 *)(puVar37 + 1) = 1;
          *(undefined4 *)(puVar37 + 2) = 0;
          puVar37[3] = 0;
          *(undefined4 *)(puVar37 + 4) = 0;
          *(undefined4 *)(puVar37 + 6) = 0;
          *(undefined4 *)((long)puVar37 + 0x34) = 2;
          *(undefined4 *)(puVar37 + 0xd) = 0;
          puVar37[0xe] = 0;
          *puVar37 = &PTR_FUN_013645c0;
          puVar37[0xf] = puVar37 + 0x11;
          *(undefined4 *)(puVar37 + 0x10) = 0;
          *(undefined4 *)((long)puVar37 + 0x84) = 2;
        }
        else {
          puVar37 = operator_new(0x68);
          *(undefined4 *)(puVar37 + 1) = 0;
          *(undefined4 *)(puVar37 + 2) = 0;
          puVar37[3] = 0;
          *(undefined4 *)(puVar37 + 4) = 0;
          puVar37[5] = puVar37 + 7;
          *puVar37 = &PTR_LAB_01364520;
          *(undefined4 *)(puVar37 + 6) = 0;
          *(undefined4 *)((long)puVar37 + 0x34) = 2;
        }
        if ((uint)param_1[0x297] != 0) {
          *(int *)(puVar37 + 4) =
               *(int *)(*(long *)(param_1[0x296] + (ulong)(uint)param_1[0x297] * 8 + -8) + 0x20) + 1
          ;
        }
        local_1a0._0_8_ = puVar37;
        FUN_006f45c0(puVar3,local_230);
      }
    }
    else {
      uVar20 = FUN_006cc2d0(uVar18);
      uVar19 = uVar19 - (uVar20 & 0xff);
      iVar17 = FUN_006cc1f0(uVar18);
      uVar20 = FUN_006cdb8c();
      if (uVar20 < (uVar19 & 1) + (uVar19 >> 1) + iVar17) {
        lVar51 = *(long *)(*param_1 + 0xd0) + (ulong)(uVar18 - 1) * 0x280;
        if (*(long *)(lVar51 + 0x278) == 0) {
          if (*(long *)(lVar51 + 0x270) != 0) {
            lVar46 = 0;
            goto LAB_006faf9c;
          }
          lVar51 = lVar51 + 0x278;
        }
        else {
          lVar46 = 1;
LAB_006faf9c:
          lVar51 = lVar51 + 0x270 + lVar46 * 8;
        }
        bVar15 = FUN_006f1d4c(param_1[1],param_1 + 800,lVar51,"Too many constants in Clause",0x1c);
        plVar42 = (long *)(ulong)bVar15;
        goto LAB_006fa3bc;
      }
      uVar41 = 0;
      if ((int)param_1[0x297] != 0) {
        do {
          *(int *)(*(long *)(param_1[0x296] + uVar41 * 8) + 0x20) = (int)uVar41;
          uVar19 = (int)uVar41 + 1;
          uVar41 = (ulong)uVar19;
          uVar20 = (uint)param_1[0x297];
        } while (uVar19 < uVar20);
        goto LAB_006fa7c0;
      }
      cVar14 = FUN_006cc2d0(uVar18);
      if (cVar14 != '\0') goto LAB_006fa7dc;
    }
    bVar15 = FUN_006cc2d0(*(undefined4 *)(*param_1 + 0xd8));
    uVar41 = (ulong)bVar15;
    iVar17 = FUN_006cc240(*(undefined4 *)(*param_1 + 0xd8));
    if ((iVar17 == 8) || (iVar17 == 3)) {
      FUN_006f3168(puVar3,*(undefined8 *)param_1[0x296]);
    }
    else if ((iVar17 == 0xb) || (iVar17 == 6)) {
      FUN_006f3168(puVar3,*(undefined8 *)param_1[0x296]);
      cVar13 = (**(code **)(**(long **)param_1[0x296] + 0x38))(*(long **)param_1[0x296]);
      if (cVar13 != '\0') {
        uVar18 = (uint)param_1[0x297];
        if (1 < uVar18) {
          uVar21 = 1;
          do {
            plVar42 = *(long **)(param_1[0x296] + uVar21 * 8);
            if (*(code **)(*plVar42 + 0x38) == (code *)&LAB_006bd718) {
              if (((int)plVar42[2] != 1) || (1 < *(int *)(plVar42[3] + 0x24) - 2U))
              goto LAB_006facb4;
            }
            else {
              cVar13 = (**(code **)(*plVar42 + 0x38))();
              uVar18 = (uint)param_1[0x297];
              if (cVar13 == '\0') {
LAB_006facb4:
                if ((uint)uVar21 < uVar18) {
                  puVar37 = (undefined8 *)param_1[0x296];
                  uVar35 = *puVar37;
                  *puVar37 = puVar37[uVar21];
                  puVar37[uVar21] = uVar35;
                  lVar51 = ((long *)param_1[0x296])[uVar21];
                  lVar46 = *(long *)param_1[0x296];
                  uVar16 = *(undefined4 *)(lVar46 + 0x20);
                  *(undefined4 *)(lVar46 + 0x20) = *(undefined4 *)(lVar51 + 0x20);
                  *(undefined4 *)(lVar51 + 0x20) = uVar16;
                  goto LAB_006fa894;
                }
                break;
              }
            }
            uVar19 = (uint)uVar21 + 1;
            uVar21 = (ulong)uVar19;
          } while (uVar19 < uVar18);
        }
        uVar19 = *(uint *)(*param_1 + 0xd8);
        iVar17 = FUN_006cc1f0(uVar19);
        uVar18 = (int)param_1[0x297] + 1;
        if (uVar18 <= uVar19) {
          uVar20 = FUN_006cdb8c();
          if (iVar17 + (uVar18 >> 1) <= uVar20) {
            uVar18 = (uint)param_1[0x297];
            FUN_006f45c0(puVar3,param_1[0x296]);
            *(uint *)(*(long *)(param_1[0x296] + (ulong)uVar18 * 8) + 0x20) = uVar18;
            puVar37 = operator_new(0x68);
            *(undefined4 *)(puVar37 + 4) = 0;
            puVar37[5] = puVar37 + 7;
            *puVar37 = &PTR_LAB_01364520;
            *(undefined4 *)(puVar37 + 1) = 0;
            *(undefined4 *)(puVar37 + 2) = 0;
            puVar37[3] = 0;
            *(undefined4 *)(puVar37 + 6) = 0;
            *(undefined4 *)((long)puVar37 + 0x34) = 2;
            *(undefined8 **)param_1[0x296] = puVar37;
            *(undefined4 *)(*(long *)param_1[0x296] + 0x20) = 0;
            puVar37 = operator_new(0x68);
            *puVar37 = &PTR_LAB_01364520;
            *(undefined4 *)(puVar37 + 1) = 0;
            *(undefined4 *)(puVar37 + 2) = 0;
            puVar37[3] = 0;
            *(undefined4 *)(puVar37 + 4) = 0;
            puVar37[5] = puVar37 + 7;
            *(undefined4 *)(puVar37 + 6) = 0;
            *(undefined4 *)((long)puVar37 + 0x34) = 2;
            local_1a0._0_8_ = puVar37;
            FUN_006f45c0(puVar3,local_230);
            *(uint *)(*(long *)(param_1[0x296] + (ulong)(uVar18 + 1) * 8) + 0x20) = uVar18 + 1;
            goto LAB_006fa894;
          }
        }
        FUN_006f1d4c(param_1[1],param_1 + 800,
                     *(long *)(*param_1 + 0xd0) + (ulong)(uVar19 - 1) * 0x280 + 0x270,
                     "Too many constants requiring PC-relative modification in clause",0x3f);
      }
    }
LAB_006fa894:
    if ((int)(uint)bVar15 < (int)param_1[0x297] + -1) {
      lVar51 = uVar41 << 3;
      do {
        lVar46 = lVar51 + 8;
        FUN_006f3168(puVar3,*(undefined8 *)(param_1[0x296] + lVar51));
        FUN_006f3168(puVar3,*(undefined8 *)(param_1[0x296] + lVar46));
        plVar47 = *(long **)(param_1[0x296] + uVar41 * 8);
        plVar42 = *(long **)(param_1[0x296] + (ulong)((int)uVar41 + 1) * 8);
        pcVar25 = *(code **)(*plVar47 + 0x60);
        if (pcVar25 == FUN_006bd78c) {
          pcVar25 = *(code **)(*plVar47 + 0x38);
          if (pcVar25 == (code *)&LAB_006bd718) {
            uVar18 = 0;
            if ((int)plVar47[2] == 1) {
              uVar18 = (uint)(*(int *)(plVar47[3] + 0x24) - 2U < 2);
            }
          }
          else {
            uVar18 = (*pcVar25)(plVar47);
            uVar18 = uVar18 & 0xff;
          }
        }
        else {
          uVar18 = (*pcVar25)(plVar47);
        }
        pcVar25 = *(code **)(*plVar42 + 0x60);
        if (pcVar25 == FUN_006bd78c) {
          pcVar25 = *(code **)(*plVar42 + 0x38);
          if (pcVar25 == (code *)&LAB_006bd718) {
            uVar19 = 0;
            if ((int)plVar42[2] == 1) {
              uVar19 = (uint)(*(int *)(plVar42[3] + 0x24) - 2U < 2);
            }
          }
          else {
            uVar19 = (*pcVar25)(plVar42);
            uVar19 = uVar19 & 0xff;
          }
        }
        else {
          uVar19 = (*pcVar25)(plVar42);
        }
        if (uVar19 == 0 && uVar18 == 0) {
          if (*(code **)(*plVar47 + 0x68) == (code *)&LAB_006bd7a8) {
            uVar18 = 0;
            if ((int)plVar47[2] == 0) {
              uVar18 = (uint)((ulong)plVar47[3] >> 0x3c);
            }
          }
          else {
            uVar18 = (**(code **)(*plVar47 + 0x68))(plVar47,4);
          }
          if (*(code **)(*plVar42 + 0x68) == (code *)&LAB_006bd7a8) {
            uVar19 = 0;
            if ((int)plVar42[2] == 0) {
              uVar19 = (uint)((ulong)plVar42[3] >> 0x3c);
            }
          }
          else {
            uVar19 = (**(code **)(*plVar42 + 0x68))(plVar42,4);
          }
          if (((uVar18 - uVar19 & 0xf) != 0) && ((uVar18 - uVar19 >> 3 & 1) == 0))
          goto LAB_006faa04;
        }
        else if (((1 < uVar19) || (uVar18 != 1)) &&
                ((((uVar19 & 0xfffffffd) != 0 || uVar18 != 2 && (uVar18 != 3)) &&
                 (uVar18 != 1 || uVar19 != 2)))) {
LAB_006faa04:
          uVar21 = param_1[0x296];
          pcVar25 = *(code **)(**(long **)(uVar21 + lVar46) + 0x20);
          if (pcVar25 == (code *)&LAB_006bd690) {
            cVar13 = (int)(*(long **)(uVar21 + lVar46))[6] != 0;
          }
          else {
            cVar13 = (*pcVar25)();
            uVar21 = param_1[0x296];
          }
          if (cVar13 == '\0') {
            plVar42 = *(long **)(uVar21 + lVar51);
            lVar31 = *plVar42;
            if (*(code **)(lVar31 + 0x38) == (code *)&LAB_006bd718) {
              if ((int)plVar42[2] != 1) goto LAB_006fab58;
              if (*(int *)(plVar42[3] + 0x24) - 2U < 2) goto LAB_006fac14;
              pcVar25 = *(code **)(lVar31 + 0x68);
              uVar39 = 0;
              if (pcVar25 != (code *)&LAB_006bd7a8) goto LAB_006fabd8;
            }
            else {
              cVar13 = (**(code **)(lVar31 + 0x38))();
              uVar21 = param_1[0x296];
              if (cVar13 != '\0') {
LAB_006fac14:
                plVar42 = *(long **)(uVar21 + lVar46);
                if (*(code **)(*plVar42 + 0x58) == (code *)&LAB_006bd97c) {
                  FUN_006f4550(plVar42 + 2);
                }
                else {
                  (**(code **)(*plVar42 + 0x58))(plVar42,*(undefined8 *)(param_1[1] + 0x10));
                }
                goto LAB_006fa960;
              }
              plVar42 = *(long **)(uVar21 + lVar51);
              lVar31 = *plVar42;
LAB_006fab58:
              pcVar25 = *(code **)(lVar31 + 0x68);
              if (pcVar25 == (code *)&LAB_006bd7a8) {
                uVar39 = 0;
                if ((int)plVar42[2] == 0) {
                  uVar39 = (ulong)plVar42[3] >> 0x3c;
                }
              }
              else {
LAB_006fabd8:
                uVar39 = (*pcVar25)(plVar42,4);
                uVar21 = param_1[0x296];
              }
            }
            plVar42 = *(long **)(uVar21 + lVar46);
            if (*(code **)(*plVar42 + 0x70) == (code *)&LAB_006bd7cc) {
              plVar42[3] = plVar42[3] & 0xfffffffffffffffU | uVar39 << 0x3c;
            }
            else {
              (**(code **)(*plVar42 + 0x70))(plVar42,uVar39,4);
            }
          }
          else {
            uVar35 = *(undefined8 *)(uVar21 + lVar51);
            *(undefined8 *)(uVar21 + lVar51) = *(undefined8 *)(uVar21 + lVar46);
            *(undefined8 *)(uVar21 + lVar46) = uVar35;
            lVar46 = *(long *)(param_1[0x296] + lVar46);
            lVar31 = *(long *)(param_1[0x296] + lVar51);
            uVar16 = *(undefined4 *)(lVar31 + 0x20);
            *(undefined4 *)(lVar31 + 0x20) = *(undefined4 *)(lVar46 + 0x20);
            *(undefined4 *)(lVar46 + 0x20) = uVar16;
          }
        }
LAB_006fa960:
        uVar18 = (int)uVar41 + 2;
        uVar41 = (ulong)uVar18;
        lVar51 = lVar51 + 0x10;
      } while ((int)uVar18 < (int)param_1[0x297] + -1);
    }
    plVar42 = (long *)0x0;
  }
  else {
    if ((uint)uVar21 == 0) {
LAB_006fb04c:
      uVar19 = (uint)param_1[0x297];
      if (1 < uVar19) {
        puVar37 = (undefined8 *)param_1[0x296];
        lVar51 = 8;
        uVar20 = 1;
        plVar42 = (long *)*puVar37;
        do {
          uVar10 = uVar20 - 1;
          uVar50 = uVar10;
          uVar2 = uVar20;
          while( true ) {
            plVar47 = (long *)puVar37[uVar2];
            if (plVar47 != (long *)0x0) {
              auVar52 = FUN_006c2354(plVar42 + 2);
              local_1a0 = auVar52;
              auVar52 = FUN_006c2354(plVar47 + 2);
              local_1b0 = auVar52;
              cVar14 = FUN_006c23b0(local_230,local_1b0);
              if (cVar14 == '\0') {
                if (uVar10 == uVar50) {
                  uVar50 = uVar2;
                }
              }
              else {
                (**(code **)(*plVar42 + 0x30))(plVar42,plVar47);
                (**(code **)(*plVar47 + 8))(plVar47);
                *(undefined8 *)(param_1[0x296] + (ulong)uVar2 * 8) = 0;
              }
            }
            uVar2 = uVar2 + 1;
            if (uVar19 <= uVar2) break;
            puVar37 = (undefined8 *)param_1[0x296];
          }
          if (uVar10 == uVar50) break;
          if (uVar20 != uVar50) {
            *(undefined8 *)(param_1[0x296] + lVar51) =
                 *(undefined8 *)(param_1[0x296] + (ulong)uVar50 * 8);
            *(undefined8 *)(param_1[0x296] + (ulong)uVar50 * 8) = 0;
          }
          if (uVar20 == uVar19) {
            uVar20 = uVar20 + 1;
            break;
          }
          puVar37 = (undefined8 *)param_1[0x296];
          uVar20 = uVar20 + 1;
          plVar42 = *(long **)((long)puVar37 + lVar51);
          lVar51 = lVar51 + 8;
        } while (uVar20 != uVar19);
        uVar21 = (ulong)(uint)param_1[0x297];
        uVar39 = (ulong)uVar20;
        if (uVar21 <= uVar39) {
          if (uVar39 <= uVar21) goto LAB_006fa6ec;
          if (*(uint *)((long)param_1 + 0x14bc) < uVar39) {
            FUN_00ffe354(puVar3,param_1 + 0x298,uVar39,8);
            uVar21 = (ulong)(uint)param_1[0x297];
          }
          uVar24 = param_1[0x296];
          for (puVar37 = (undefined8 *)(uVar24 + uVar21 * 8);
              puVar37 != (undefined8 *)(uVar24 + uVar39 * 8); puVar37 = puVar37 + 1) {
            if (puVar37 != (undefined8 *)0x0) {
              *puVar37 = 0;
            }
          }
        }
        *(uint *)(param_1 + 0x297) = uVar20;
      }
      goto LAB_006fa6ec;
    }
    if ((uint)local_110[1] < 2) {
      puVar29 = local_110 + 5;
      for (lVar51 = 1; (uint)lVar51 < (uint)uVar21; lVar51 = lVar51 + 1) {
        if (1 < (uint)*puVar29) {
          lVar51 = lVar51 * 0x280;
          goto LAB_006fb134;
        }
        puVar29 = puVar29 + 4;
      }
      puVar29 = local_110 + uVar21 * 4;
      if (puVar29 != local_110) {
        puVar49 = local_110;
        do {
          local_1a0._8_8_ = 0x200000000;
          local_1a0._0_8_ = local_190;
          if ((int)puVar49[1] == 0) {
            uVar21 = (ulong)(uint)param_1[0x297];
            uVar39 = 0;
          }
          else {
            FUN_006f48d0(local_230,puVar49);
            uVar35 = local_1a0._0_8_;
            uVar24 = local_1a0._8_8_ & 0xffffffff;
            uVar21 = (ulong)(uint)param_1[0x297];
            __n = uVar24 << 3;
            uVar39 = (long)__n >> 3;
            if (*(uint *)((long)param_1 + 0x14bc) - uVar21 < uVar39) {
              FUN_00ffe354(puVar3,param_1 + 0x298,uVar21 + uVar39,8);
              uVar21 = (ulong)(uint)param_1[0x297];
            }
            if (uVar24 != 0) {
              memcpy((void *)(param_1[0x296] + uVar21 * 8),(void *)uVar35,__n);
              uVar21 = (ulong)(uint)param_1[0x297];
            }
          }
          *(int *)(param_1 + 0x297) = (int)uVar21 + (int)uVar39;
          if ((int *)local_1a0._0_8_ != local_190) {
            free((void *)local_1a0._0_8_);
          }
          puVar49 = puVar49 + 4;
        } while (puVar29 != puVar49);
      }
      goto LAB_006fb04c;
    }
    lVar51 = 0;
LAB_006fb134:
    bVar15 = FUN_006f1d4c(param_1[1],param_1 + 800,*(long *)(*param_1 + 0xd0) + lVar51 + 0x270,
                          "Too many constants in Tuple: max 1 in 64-bit Clause",0x33);
    plVar42 = (long *)(ulong)bVar15;
    if (bVar15 == 0) goto LAB_006fa6ec;
  }
LAB_006fa3bc:
  puVar29 = local_110;
  puVar3 = local_110 + (local_108 & 0xffffffff) * 4;
  while (puVar29 != puVar3) {
    puVar40 = puVar3 + -4;
    puVar49 = puVar3 + -2;
    puVar3 = puVar40;
    if ((ulong *)*puVar40 != puVar49) {
      free((ulong *)*puVar40);
    }
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  if ((int)plVar42 != 0) {
    return (long *)0x1;
  }
  if ((int)param_1[0x297] != 0) {
    uVar18 = 0;
    do {
      lVar51 = *(long *)(param_1[0x296] + (ulong)uVar18 * 8);
      if ((*(int *)(lVar51 + 8) == 1) && (*(int *)(lVar51 + 0x80) != 0)) {
        local_210 = *(byte **)(lVar51 + 0x78);
        cVar13 = FUN_006f3718(param_1[0x2c4] + (ulong)*local_210 * 0x50,local_210[1],local_210[2],5)
        ;
        if (cVar13 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x006fb7c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar42 = (long *)(*(code *)(&UNK_006fb7c8 + (long)"ssssav"[*(uint *)(lVar51 + 0x20)] * 4)
                            )();
          return plVar42;
        }
LAB_006fb2c4:
        uVar21 = (ulong)*local_210;
        uVar39 = (ulong)local_210[1];
        uVar41 = *param_1;
        goto LAB_006fb2d8;
      }
      if (*(int *)(lVar51 + 0x30) != 0) {
        uVar41 = 0;
        do {
          uVar21 = param_1[0x2c4];
          local_210 = (byte *)(*(long *)(lVar51 + 0x28) + uVar41 * 0x18);
          lVar46 = (ulong)*(byte *)(*(long *)(lVar51 + 0x28) + uVar41 * 0x18) * 0x50;
          cVar13 = FUN_006f3718(uVar21 + lVar46,local_210[1],local_210[2],4);
          if (cVar13 != '\0') goto LAB_006fb2c4;
          plVar47 = (long *)(ulong)*(uint *)(lVar51 + 0x20);
          switch(plVar47) {
          case (long *)0x0:
          case (long *)0x1:
          case (long *)0x2:
          case (long *)0x3:
            uVar19 = *(uint *)(lVar51 + 0x20) << 4 | 0x40;
            break;
          case (long *)0x4:
            uVar19 = 0x20;
            break;
          case (long *)0x5:
            uVar19 = 0x30;
            break;
          default:
            if (plVar47 == extraout_x1) {
              return plVar47;
            }
            uVar18 = *(uint *)(extraout_x1 + 1);
            uVar21 = (ulong)*(uint *)(plVar47 + 1);
            uVar41 = (ulong)uVar18;
            if (uVar41 <= uVar21) {
              if (uVar41 != 0) {
                puVar34 = (undefined4 *)*extraout_x1;
                uVar21 = (long)(uVar41 * 8) >> 3;
                puVar30 = (undefined4 *)*plVar47;
                if ((uVar21 < 6) || (puVar34 < puVar30 + 8 && puVar30 < puVar34 + 8)) {
                  puVar27 = puVar30;
                  do {
                    puVar4 = puVar27 + 2;
                    *puVar27 = *puVar34;
                    puVar27[1] = puVar34[1];
                    puVar27 = puVar4;
                    puVar34 = puVar34 + 2;
                  } while (puVar4 != puVar30 + uVar41 * 2);
                  *(uint *)(plVar47 + 1) = uVar18;
                  return plVar47;
                }
                lVar51 = 0;
                uVar39 = 0;
                uVar41 = (uVar21 - 2 >> 1) + 1;
                do {
                  uVar35 = *(undefined8 *)((long)puVar34 + lVar51);
                  uVar39 = uVar39 + 1;
                  ((undefined8 *)((long)puVar30 + lVar51))[1] =
                       ((undefined8 *)((long)puVar34 + lVar51))[1];
                  *(undefined8 *)((long)puVar30 + lVar51) = uVar35;
                  lVar51 = lVar51 + 0x10;
                } while (uVar39 < uVar41);
                if (uVar21 != uVar41 * 2) {
                  puVar30[uVar41 * 4] = puVar34[uVar41 * 4];
                  puVar30[uVar41 * 4 + 1] = puVar34[uVar41 * 4 + 1];
                }
              }
              goto LAB_006fc024;
            }
            if (*(uint *)((long)plVar47 + 0xc) < uVar41) {
              *(undefined4 *)(plVar47 + 1) = 0;
              FUN_006f4abc();
              puVar37 = (undefined8 *)*extraout_x1;
              puVar36 = (undefined8 *)*plVar47;
              puVar26 = puVar37 + *(uint *)(extraout_x1 + 1);
              if (puVar37 == puVar26) goto LAB_006fc024;
            }
            else {
              lVar51 = 0;
              if (uVar21 != 0) {
                lVar51 = uVar21 * 8;
                puVar30 = (undefined4 *)*extraout_x1;
                uVar41 = lVar51 >> 3;
                puVar34 = (undefined4 *)*plVar47;
                if ((uVar41 < 6) || (puVar30 < puVar34 + 8 && puVar34 < puVar30 + 8)) {
                  puVar27 = puVar30;
                  do {
                    puVar4 = puVar27 + 2;
                    *puVar34 = *puVar27;
                    puVar34[1] = puVar27[1];
                    puVar27 = puVar4;
                    puVar34 = puVar34 + 2;
                  } while (puVar4 != puVar30 + uVar21 * 2);
                  uVar41 = (ulong)*(uint *)(extraout_x1 + 1);
                }
                else {
                  lVar46 = 0;
                  uVar39 = 0;
                  uVar21 = (uVar41 - 2 >> 1) + 1;
                  do {
                    uVar35 = *(undefined8 *)((long)puVar30 + lVar46);
                    uVar39 = uVar39 + 1;
                    ((undefined8 *)((long)puVar34 + lVar46))[1] =
                         ((undefined8 *)((long)puVar30 + lVar46))[1];
                    *(undefined8 *)((long)puVar34 + lVar46) = uVar35;
                    lVar46 = lVar46 + 0x10;
                  } while (uVar39 < uVar21);
                  if (uVar41 != uVar21 * 2) {
                    puVar34[uVar21 * 4] = puVar30[uVar21 * 4];
                    puVar34[uVar21 * 4 + 1] = puVar30[uVar21 * 4 + 1];
                  }
                  uVar41 = (ulong)*(uint *)(extraout_x1 + 1);
                }
              }
              puVar37 = (undefined8 *)(*extraout_x1 + lVar51);
              puVar26 = (undefined8 *)(*extraout_x1 + uVar41 * 8);
              puVar36 = (undefined8 *)(*plVar47 + lVar51);
              if (puVar37 == puVar26) {
LAB_006fc024:
                *(uint *)(plVar47 + 1) = uVar18;
                return plVar47;
              }
            }
            do {
              if (puVar36 != (undefined8 *)0x0) {
                *puVar36 = *puVar37;
              }
              puVar37 = puVar37 + 1;
              puVar36 = puVar36 + 1;
            } while (puVar26 != puVar37);
            *(uint *)(plVar47 + 1) = uVar18;
            return plVar47;
          }
          if (*(uint *)(uVar21 + lVar46) == 0x80000000) {
            *(uint *)(uVar21 + lVar46) = uVar19;
          }
          else if (*(uint *)(uVar21 + lVar46) != uVar19) {
            bVar15 = *local_210;
            bVar8 = local_210[1];
            uVar41 = *param_1;
            goto LAB_006fb97c;
          }
          uVar19 = (int)uVar41 + 1;
          uVar41 = (ulong)uVar19;
        } while (uVar19 < *(uint *)(lVar51 + 0x30));
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < (uint)param_1[0x297]);
  }
  uVar41 = 0;
  if ((int)param_1[0x2a6] != 0) {
    do {
      pbVar43 = (byte *)(param_1[0x2a5] + uVar41 * 0x18);
      bVar15 = pbVar43[1];
      lVar51 = param_1[0x2c4] + (ulong)*(byte *)(param_1[0x2a5] + uVar41 * 0x18) * 0x50;
      cVar13 = FUN_006cd608(*param_1);
      if (bVar15 != 0) {
        if (cVar13 != '\0') {
LAB_006fbe04:
          cVar14 = FUN_006f3718(lVar51,pbVar43[1],pbVar43[2],5);
          goto LAB_006fbe1c;
        }
LAB_006fb600:
        uVar41 = *param_1;
        uVar21 = (ulong)*pbVar43;
        uVar39 = (ulong)pbVar43[1];
        goto LAB_006fb2d8;
      }
      cVar14 = FUN_006f3718(lVar51,pbVar43[1],pbVar43[2],3);
      if (cVar14 != '\0') {
        if (cVar13 != '\0') goto LAB_006fbe04;
LAB_006fbe1c:
        if (cVar14 != '\0') goto LAB_006fb600;
      }
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < (uint)param_1[0x2a6]);
  }
  uVar41 = 0;
  if ((int)param_1[0x2b3] != 0) {
    do {
      uVar21 = param_1[0x2c4];
      pbVar43 = (byte *)(param_1[0x2b2] + uVar41 * 0x18);
      lVar51 = (ulong)*(byte *)(param_1[0x2b2] + uVar41 * 0x18) * 0x50;
      cVar13 = FUN_006f3718(uVar21 + lVar51,pbVar43[1],pbVar43[2],4);
      if (cVar13 != '\0') {
        cVar14 = FUN_006cd608(*param_1);
        if (cVar14 == '\0') {
          cVar13 = FUN_006f3718(uVar21 + lVar51,pbVar43[1],pbVar43[2],5);
        }
        if (cVar13 == '\0') goto LAB_006fbe80;
        uVar41 = *param_1;
        uVar21 = (ulong)*pbVar43;
        uVar39 = (ulong)pbVar43[1];
LAB_006fb2d8:
        uVar24 = param_1[1];
        lVar51 = *(long *)(uVar41 + 0xd0);
        pcVar33 = "Invalid operand type";
        uVar35 = 0x14;
LAB_006fb2ec:
        cVar13 = FUN_006f1d4c(uVar24,param_1 + 800,lVar51 + uVar21 * 0x280 + 0x270 + uVar39 * 8,
                              pcVar33,uVar35);
        if (cVar13 != '\0') {
          return (long *)0x1;
        }
        break;
      }
LAB_006fbe80:
      if (*(int *)(uVar21 + lVar51) == -0x80000000) {
        *(undefined4 *)(uVar21 + lVar51) = 0;
      }
      else if (*(int *)(uVar21 + lVar51) != 0) {
        uVar41 = *param_1;
        bVar15 = *pbVar43;
        bVar8 = pbVar43[1];
LAB_006fb97c:
        uVar39 = (ulong)bVar8;
        uVar21 = (ulong)bVar15;
        uVar24 = param_1[1];
        lVar51 = *(long *)(uVar41 + 0xd0);
        pcVar33 = "Conflict in FAU-RAM encoding";
        uVar35 = 0x1c;
        goto LAB_006fb2ec;
      }
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < (uint)param_1[0x2b3]);
  }
  uVar41 = 0;
  if ((int)param_1[0x2c5] != 0) {
    do {
      cVar13 = FUN_006f6058(param_1[0x2c4] + uVar41 * 0x50,param_1,uVar41,param_4);
      if (cVar13 != '\0') {
        return (long *)0x1;
      }
      uVar18 = (int)uVar41 + 1;
      uVar41 = (ulong)uVar18;
    } while (uVar18 < (uint)param_1[0x2c5]);
    local_88 = 1;
    local_108 = 0;
    local_100[0] = 0;
    local_100[1] = 0;
    local_100[2] = 0;
    local_100[3] = 0;
    local_100[4] = 0;
    local_100[5] = 0;
    local_100[6] = 0;
    local_100[7] = 0;
    local_100[8] = 0;
    local_100[9] = 0;
    local_100[10] = 0;
    local_100[0xb] = 0;
    local_100[0xc] = 0;
    local_100[0xd] = 0;
    local_100[0xe] = 0;
    local_80 = 0;
    local_38 = 0;
    local_48 = (int *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_78 = 0xffffffffffffffff;
    uStack_70 = 0xffffffffffffffff;
    local_68 = 0xffffffffffffffff;
    uStack_60 = 0xffffffffffffffff;
    local_58 = 0xffffffffffffffff;
    uStack_50 = 0xffffffffffffffff;
    if ((uint)param_1[0x2c5] != 0) {
      local_110 = param_1;
      FUN_006f1a50(&local_108,0x53,param_1[2],0,0x2c);
      FUN_006f3dbc(&local_110);
      FUN_006f193c(param_1[0x2c4],local_1b0,local_230);
                    /* WARNING: Could not recover jumptable at 0x006fb74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar42 = (long *)(*(code *)0x6fbafc)();
      return plVar42;
    }
  }
  local_100[0] = 0;
  local_108 = 0;
  uStack_50 = 0xffffffffffffffff;
  local_58 = 0xffffffffffffffff;
  uStack_60 = 0xffffffffffffffff;
  local_68 = 0xffffffffffffffff;
  uStack_70 = 0xffffffffffffffff;
  local_78 = 0xffffffffffffffff;
  local_100[0xe] = 0;
  local_100[0xd] = 0;
  local_100[0xc] = 0;
  local_100[0xb] = 0;
  local_100[10] = 0;
  local_100[9] = 0;
  local_100[8] = 0;
  local_100[7] = 0;
  local_100[6] = 0;
  local_100[5] = 0;
  local_100[4] = 0;
  local_100[3] = 0;
  local_100[2] = 0;
  local_100[1] = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = (int *)0x0;
  local_88 = 1;
  local_80 = 0x80;
  if (param_5 < 0) {
    uVar41 = 0;
    local_1a0._0_8_ = local_190;
    local_1a0._8_8_ = 0x1000000000;
    local_110 = param_1;
    FUN_006f4004(&local_110,local_230,param_3);
    if (local_1a0._8_4_ != 0) {
      do {
        local_1b0._0_8_ = *(undefined8 *)(local_1a0._0_8_ + uVar41 * 2 * 4);
        uVar18 = (int)uVar41 + 1;
        uVar41 = (ulong)uVar18;
        FUN_0101f278(param_2,local_1b0,8);
      } while (uVar18 < (uint)local_1a0._8_4_);
    }
    if ((int *)local_1a0._0_8_ != local_190) {
      free((void *)local_1a0._0_8_);
    }
  }
  else {
    local_1c0 = 0;
    local_1b0._0_8_ = (int *)0x0;
    local_110 = param_1;
    FUN_006f193c(param_1[0x2c4] + (long)param_5 * 0x50,&local_1c0,local_1b0);
    local_1a0._0_8_ = local_1b0._0_8_;
    FUN_0101f278(param_2,local_230,8);
    local_1c2 = (undefined2)local_1c0;
    FUN_0101f278(param_2,&local_1c2,2);
  }
  if (DAT_013e3728 != '\0') {
    uVar35 = thunk_FUN_010210a8();
    FUN_00210a74(param_1,uVar35);
    uVar35 = thunk_FUN_010210a8();
    FUN_005debd0(uVar35,"Clause layout:\n");
    uVar35 = thunk_FUN_010210a8();
    FUN_006f3c34(&local_110,uVar35);
  }
  if (local_38 != 0) {
    piVar38 = local_48 + (ulong)local_38 * 0x12;
    piVar22 = local_48;
    if (local_48 == piVar38) goto LAB_006fb56c;
    do {
      if ((1 < *piVar22 + 2U) && (*(int **)(piVar22 + 2) != piVar22 + 6)) {
        free(*(int **)(piVar22 + 2));
      }
      piVar22 = piVar22 + 0x12;
    } while (piVar38 != piVar22);
  }
  piVar38 = local_48;
LAB_006fb56c:
  operator_delete(piVar38);
  return plVar42;
code_r0x006f95e0:
  uVar35 = 3;
  if (uVar18 == 1) {
    cVar13 = FUN_006cd608(*param_1,iVar7 == 1 || iVar7 == 4,uVar39,3);
    uVar39 = local_108 & 0xffff;
    uVar35 = 5;
    if (cVar13 == '\0') {
      uVar35 = 4;
    }
  }
  FUN_006f3718(param_1[0x2c4] + uVar41 * 0x50,uVar18,uVar39,uVar35);
  FUN_005df088(&local_110);
  goto joined_r0x006f9564;
}

