// 功能：功能未能确认；根据 (char)local_90 分派处理分支。
// rea decompile_all
// name: FUN_00948ad0
// address: 0x948ad0
// body: available
// range: 0x948ad0-0x94a1c7 inclusive
// range: 0x94a230-0x94adcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00948ad0(long *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  char cVar15;
  undefined1 uVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  char *pcVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined4 extraout_var;
  long extraout_x1;
  undefined8 uVar27;
  uint uVar28;
  long *plVar29;
  int iVar30;
  long *plVar31;
  long *plVar32;
  long *plVar33;
  long *plVar34;
  long lVar35;
  ulong unaff_x22;
  ulong uVar36;
  ulong unaff_x25;
  ulong unaff_x26;
  long lVar37;
  ulong uVar38;
  code *pcVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [12];
  undefined8 in_stack_fffffffffffffd28;
  undefined4 uVar43;
  ulong local_250;
  long local_240;
  ulong local_220;
  uint local_218;
  ulong local_210;
  uint local_1f8;
  long *local_1d0;
  long lStack_1c8;
  long local_1c0;
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  char local_110;
  undefined7 uStack_10f;
  undefined8 local_108;
  byte local_100;
  undefined7 uStack_ff;
  long local_f8;
  long local_f0;
  ulong local_e8;
  char local_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  long local_d0;
  undefined4 local_c8;
  long *local_c0;
  long local_b8;
  undefined1 local_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [16];
  undefined8 local_98;
  long *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  
  cVar1 = **(char **)(param_2 + 0x28);
  local_108 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_110 = cVar1;
  FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_10f,cVar1),
               local_108);
  local_f8 = local_80;
  local_100 = (byte)local_88;
  local_d0 = *(long *)(param_2 + 0x40);
  local_f0 = **(long **)(param_2 + 0x20);
  local_e8 = (*(long **)(param_2 + 0x20))[1];
  lVar21 = (local_e8 & 0xffffffff) * 0x10;
  local_e0 = *(char *)(*(long *)(local_f0 + 0x28) + lVar21);
  local_d8 = *(undefined8 *)(*(long *)(local_f0 + 0x28) + lVar21 + 8);
  if (local_d0 != 0) {
    FUN_00ef4498(&local_d0,local_d0,2);
  }
  local_c8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_e0,local_d8);
  uVar36 = local_e8;
  lVar21 = local_f0;
  switch((char)local_90) {
  case '\x02':
  case '\x04':
  case '\b':
    pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    uVar36 = local_e8;
    lVar37 = local_f0;
    lVar21 = (local_e8 & 0xffffffff) * 0x10;
    cVar15 = *(char *)(*(long *)(local_f0 + 0x28) + lVar21);
    local_88 = *(long *)(*(long *)(local_f0 + 0x28) + lVar21 + 8);
    local_90 = (long *)CONCAT71(local_90._1_7_,cVar15);
    if (cVar15 == '\0') {
      cVar15 = FUN_00b44b00(&local_90);
    }
    else {
      cVar15 = (byte)(cVar15 - 0xeU) < 0x4c || (byte)(cVar15 - 2U) < 6;
    }
    if (cVar15 == '\0') {
      FUN_008f8d88(param_1);
    }
    else {
      FUN_008f83c8(param_1,lVar37,uVar36,param_3,param_4);
    }
    if ((*pcVar24 == '\0') && ((local_e0 == '\r') != (cVar1 == '\r'))) {
      uVar26 = *(undefined8 *)*param_3;
      *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
      uVar43 = *(undefined4 *)(*param_3 + 8);
      *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
      *(undefined8 *)*param_4 = uVar26;
      *(undefined4 *)(*param_4 + 8) = uVar43;
    }
    local_140 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
    *(long *)*param_3 = local_140._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_140._8_4_;
    local_150 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *(long *)*param_4 = local_150._0_8_;
    *(undefined4 *)(*param_4 + 8) = local_150._8_4_;
    break;
  case '\x03':
    iVar19 = FUN_008f1e88(param_1,local_f0,local_e8);
    bVar17 = *(byte *)(param_1 + 0x5a);
    if ((bVar17 & 1) == 0) {
      plVar31 = (long *)param_1[0x5b];
      if ((int)param_1[0x5c] == 0) {
        plVar29 = plVar31;
      }
      else {
        uVar25 = (int)param_1[0x5c] - 1;
        uVar22 = (ulong)(iVar19 * 0x25 & uVar25);
        plVar29 = plVar31 + uVar22;
        if (iVar19 != (int)plVar31[uVar22]) {
          if ((int)plVar31[uVar22] != -1) goto LAB_0094a54c;
LAB_00949ac0:
          plVar29 = plVar31 + *(uint *)(param_1 + 0x5c);
        }
      }
LAB_00949454:
      plVar31 = plVar31 + *(uint *)(param_1 + 0x5c);
    }
    else {
      plVar31 = param_1 + 0x5b;
      uVar22 = (ulong)(iVar19 * 0x25 & 7);
      plVar29 = plVar31 + uVar22;
      if (iVar19 != (int)plVar31[uVar22]) {
        uVar25 = 7;
        if ((int)plVar31[uVar22] != -1) {
LAB_0094a54c:
          iVar30 = 1;
          do {
            uVar18 = (int)uVar22 + iVar30;
            iVar30 = iVar30 + 1;
            uVar22 = (ulong)(uVar18 & uVar25);
            plVar29 = plVar31 + uVar22;
            if (iVar19 == (int)plVar31[uVar22]) goto LAB_00949448;
          } while ((int)plVar31[uVar22] != -1);
          if ((bVar17 & 1) == 0) {
            plVar31 = (long *)param_1[0x5b];
            goto LAB_00949ac0;
          }
        }
        plVar29 = param_1 + 99;
      }
LAB_00949448:
      plVar31 = param_1 + 99;
      if ((bVar17 & 1) == 0) {
        plVar31 = (long *)param_1[0x5b];
        goto LAB_00949454;
      }
    }
    if (plVar31 == plVar29) {
      uVar22 = uVar36 & 0xffffffff;
      lVar37 = (uVar36 & 0xffffffff) << 4;
    }
    else {
      plVar31 = param_1 + 0x2c;
      FUN_008eeb6c(param_1,(long)plVar29 + 4);
      if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
        plVar32 = (long *)param_1[0x2c];
        if ((int)param_1[0x2d] != 0) {
          uVar25 = (int)param_1[0x2d] - 1;
          goto LAB_00949488;
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        uVar25 = 0;
        plVar34 = (long *)0x0;
        iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
LAB_0094999c:
        uVar18 = uVar25 * 3;
      }
      else {
        uVar25 = 7;
        plVar32 = plVar31;
LAB_00949488:
        iVar19 = *(int *)((long)plVar29 + 4);
        uVar18 = uVar25 & iVar19 * 0x25;
        plVar33 = plVar32 + (ulong)uVar18 * 3;
        iVar30 = (int)plVar32[(ulong)uVar18 * 3];
        if (iVar19 == iVar30) {
LAB_009494b0:
          uVar22 = (ulong)*(uint *)(plVar33 + 2);
          lVar21 = plVar33[1];
          lVar37 = uVar22 << 4;
          goto LAB_009494bc;
        }
        if (iVar30 == -1) {
LAB_0094a58c:
          plVar34 = plVar33;
        }
        else {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar33;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar33 = plVar32 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar32[(ulong)uVar18 * 3];
            if (iVar19 == iVar30) goto LAB_009494b0;
          } while (iVar30 != -1);
          if (plVar34 == (long *)0x0) goto LAB_0094a58c;
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x2d);
          goto LAB_0094999c;
        }
        uVar18 = 0x18;
        uVar25 = 8;
      }
      if ((uint)(iVar19 * 4) < uVar18) {
        if ((uVar25 - *(int *)((long)param_1 + 0x15c)) - iVar19 <= uVar25 >> 3) {
          FUN_008f1934(param_1 + 0x2b);
          uVar25 = 7;
          if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
            plVar31 = (long *)param_1[0x2c];
            if ((int)param_1[0x2d] == 0) goto LAB_00949b2c;
            uVar25 = (int)param_1[0x2d] - 1;
          }
          iVar19 = *(int *)((long)plVar29 + 4);
          uVar18 = uVar25 & iVar19 * 0x25;
          plVar32 = plVar31 + (ulong)uVar18 * 3;
          iVar30 = (int)plVar31[(ulong)uVar18 * 3];
          if (iVar19 == iVar30) goto LAB_0094a8e4;
          if (iVar30 != -1) {
            iVar20 = 1;
            plVar34 = (long *)0x0;
            do {
              if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
                plVar34 = plVar32;
              }
              uVar18 = uVar18 + iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = uVar18 & uVar25;
              plVar32 = plVar31 + (ulong)uVar18 * 3;
              iVar30 = (int)plVar31[(ulong)uVar18 * 3];
              if (iVar19 == iVar30) goto LAB_0094a8e4;
            } while (iVar30 != -1);
            if (plVar34 != (long *)0x0) {
              uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
              goto LAB_009499c8;
            }
          }
          uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
          plVar34 = plVar32;
        }
      }
      else {
        FUN_008f1934(param_1 + 0x2b,uVar25 * 2);
        uVar25 = 7;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          plVar31 = (long *)param_1[0x2c];
          if ((int)param_1[0x2d] == 0) {
LAB_00949b2c:
            *(uint *)(param_1 + 0x2b) =
                 *(uint *)(param_1 + 0x2b) & 1 | ((*(uint *)(param_1 + 0x2b) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
            pcVar39 = (code *)SoftwareBreakpoint(1000,0x949b4c);
            (*pcVar39)();
          }
          uVar25 = (int)param_1[0x2d] - 1;
        }
        iVar19 = *(int *)((long)plVar29 + 4);
        uVar18 = uVar25 & iVar19 * 0x25;
        plVar34 = plVar31 + (ulong)uVar18 * 3;
        iVar30 = (int)plVar31[(ulong)uVar18 * 3];
        plVar32 = plVar34;
        if ((iVar19 != iVar30) && (iVar30 != -1)) {
          iVar20 = 1;
          plVar33 = (long *)0x0;
          do {
            if ((plVar33 == (long *)0x0) && (iVar30 == -2)) {
              plVar33 = plVar34;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar34 = plVar31 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar31[(ulong)uVar18 * 3];
            plVar32 = plVar34;
            if (iVar19 == iVar30) goto LAB_0094a8e4;
          } while (iVar30 != -1);
          plVar32 = plVar33;
          if (plVar33 == (long *)0x0) {
            uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
            goto LAB_009499c8;
          }
        }
LAB_0094a8e4:
        plVar34 = plVar32;
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
      }
LAB_009499c8:
      *(uint *)(param_1 + 0x2b) = (uint)uVar36 & 1 | ((int)(uVar36 >> 1) + 1) * 2;
      if ((int)*plVar34 != -1) {
        *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) + -1;
      }
      lVar37 = 0;
      uVar22 = 0;
      lVar21 = 0;
      *(int *)plVar34 = *(int *)((long)plVar29 + 4);
      plVar34[1] = 0;
      *(int *)(plVar34 + 2) = 0;
    }
LAB_009494bc:
    bVar17 = *(byte *)(*(long *)(lVar21 + 0x28) + lVar37);
    FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar17,
                 *(undefined8 *)(*(long *)(lVar21 + 0x28) + lVar37 + 8));
    if (((bVar17 != (byte)local_88) || (bVar17 == 0)) ||
       (*(long *)(*param_1 + ((long)(int)(uint)bVar17 + 0xe) * 8) == 0)) {
      FUN_008f05cc(param_1,lVar21,uVar22,param_3,param_4);
      local_120 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                               *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
      *(long *)*param_3 = local_120._0_8_;
      *(undefined4 *)(*param_3 + 8) = local_120._8_4_;
      local_130 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                               *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
      *(long *)*param_4 = local_130._0_8_;
      *(undefined4 *)(*param_4 + 8) = local_130._8_4_;
      break;
    }
  default:
    uVar25 = (uint)((ulong)in_stack_fffffffffffffd28 >> 0x20);
    if (local_e0 == '\0') {
      cVar15 = FUN_00b44b3c(&local_e0);
      uVar25 = (uint)((ulong)in_stack_fffffffffffffd28 >> 0x20);
      if (cVar15 != '\0') goto LAB_00948be4;
    }
    else if ((byte)(local_e0 - 0xeU) < 0x69) {
LAB_00948be4:
      if (cVar1 == '\0') {
        cVar15 = FUN_00b44b00(&local_110);
      }
      else {
        cVar15 = (byte)(cVar1 - 0xeU) < 0x4c || (byte)(cVar1 - 2U) < 6;
      }
      uVar25 = (uint)((ulong)in_stack_fffffffffffffd28 >> 0x20);
      if (cVar15 != '\0') {
        local_c0 = (long *)CONCAT71(uStack_ff,local_100);
        local_b8 = local_f8;
        uVar26 = *(undefined8 *)(param_1[1] + 0x30);
        switch(local_100) {
        case 2:
          uVar36 = 0xf;
          uVar27 = 0;
          break;
        case 3:
          uVar36 = 0x1a;
          uVar27 = 0;
          break;
        case 4:
          uVar36 = 0x24;
          uVar27 = 0;
          break;
        case 5:
          uVar36 = 0x2d;
          uVar27 = 0;
          break;
        case 6:
          uVar36 = 0x35;
          uVar27 = 0;
          break;
        default:
          auVar40 = FUN_00b45044(uVar26,local_c0,local_f8,2);
          uVar27 = auVar40._8_8_;
          unaff_x22 = auVar40._0_8_;
          uVar36 = unaff_x22 & 0xff;
          uVar26 = *(undefined8 *)(param_1[1] + 0x30);
          break;
        case 8:
          uVar36 = 0x5a;
          uVar27 = 0;
          break;
        case 9:
          uVar36 = 0x60;
          uVar27 = 0;
          break;
        case 10:
          uVar36 = 0x66;
          uVar27 = 0;
        }
        local_250 = unaff_x22 & 0xffffffffffffff00;
        uVar18 = 2;
        while( true ) {
          unaff_x26 = unaff_x26 & 0xffffffffffffff00 | uVar36;
          FUN_00b2b05c(&local_90,*param_1,uVar26,unaff_x26,uVar27);
          uVar25 = (uint)((ulong)in_stack_fffffffffffffd28 >> 0x20);
          if ((char)local_90 == '\0') break;
          if ((byte)local_c0 != 0) {
                    /* WARNING: Could not emulate address calculation at 0x00949e50 */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((long)*(short *)(&DAT_0128f1bc + (ulong)((byte)local_c0 - 1) * 2) * 4 +
                      0x949e60))();
            return;
          }
          uVar22 = FUN_00b44b5c(&local_c0);
          uVar25 = (uint)((ulong)in_stack_fffffffffffffd28 >> 0x20);
          uVar22 = uVar22 >> 1 & 0x7fffffff;
          uVar28 = (uint)uVar22;
          if (uVar28 < 8) break;
          uVar18 = uVar18 * 2;
          uVar26 = *(undefined8 *)(param_1[1] + 0x30);
          if (uVar28 == 0x20) {
            uVar16 = 5;
LAB_00948ce0:
            local_b8 = 0;
          }
          else {
            if (0x20 < uVar28) {
              if (uVar28 == 0x40) {
                uVar16 = 6;
              }
              else {
                uVar16 = 7;
                if (uVar28 != 0x80) goto LAB_00949a74;
              }
              goto LAB_00948ce0;
            }
            if (uVar28 == 8) {
              uVar16 = 3;
              goto LAB_00948ce0;
            }
            uVar16 = 4;
            if (uVar28 == 0x10) goto LAB_00948ce0;
LAB_00949a74:
            uVar16 = FUN_00b44aa4(uVar26,uVar22);
            uVar26 = *(undefined8 *)(param_1[1] + 0x30);
            local_b8 = extraout_x1;
          }
          local_c0 = (long *)CONCAT71(local_c0._1_7_,uVar16);
          switch(uVar16) {
          case 2:
            if (uVar18 == 4) {
              uVar36 = 0x11;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x12;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x10) {
              uVar36 = 0x13;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x20) {
              uVar36 = 0x14;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x40) {
              uVar36 = 0x15;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x80) {
              uVar36 = 0x16;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x200) {
              uVar36 = 0x17;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x400) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x18;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 3:
            if (uVar18 == 4) {
              uVar36 = 0x1c;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x1d;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x10) {
              uVar36 = 0x1e;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x20) {
              uVar36 = 0x1f;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x40) {
              uVar36 = 0x20;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x80) {
              uVar36 = 0x21;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x100) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x22;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 4:
            if (uVar18 == 4) {
              uVar36 = 0x26;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x27;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x10) {
              uVar36 = 0x28;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x20) {
              uVar36 = 0x29;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x40) {
              uVar36 = 0x2a;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x80) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x2b;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 5:
            if (uVar18 == 4) {
              uVar36 = 0x2f;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x30;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x10) {
              uVar36 = 0x31;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x20) {
              uVar36 = 0x32;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x40) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x33;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 6:
            if (uVar18 == 4) {
              uVar36 = 0x37;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x38;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 0x10) {
              uVar36 = 0x39;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x20) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x3a;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          default:
switchD_00949ca4_caseD_7:
            auVar41 = FUN_00b45044(uVar26,local_c0,local_b8,uVar18);
            uVar36 = auVar41._0_8_ & 0xff;
            uVar26 = *(undefined8 *)(param_1[1] + 0x30);
            break;
          case 8:
            if (uVar18 == 4) {
              uVar36 = 0x5c;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x5d;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x10) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x5e;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 9:
            if (uVar18 == 4) {
              uVar36 = 0x62;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 99;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x10) goto switchD_00949ca4_caseD_7;
              uVar36 = 100;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            break;
          case 10:
            if (uVar18 == 4) {
              uVar36 = 0x68;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else if (uVar18 == 8) {
              uVar36 = 0x69;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
            else {
              if (uVar18 != 0x10) goto switchD_00949ca4_caseD_7;
              uVar36 = 0x6a;
              auVar41._8_8_ = 0;
              auVar41._0_8_ = unaff_x25;
            }
          }
          uVar27 = auVar41._8_8_;
          unaff_x25 = auVar41._0_8_ & 0xffffffffffffff00;
          local_250 = unaff_x25;
        }
        FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar36,uVar27);
        if ((char)local_90 == '\0') {
          auVar40 = FUN_007df47c(param_1[1],0xac,&local_d0,local_250 | uVar36,uVar27,local_f0,
                                 local_e8,0);
          local_90 = &local_80;
          local_88 = 0x800000000;
          if (uVar18 == 0) {
LAB_0094ab8c:
            lVar37 = 0x10;
            lVar21 = 0;
          }
          else {
            lVar21 = 0;
            do {
              plVar31 = (long *)*param_1;
              lVar37 = param_1[1];
              pcVar39 = *(code **)(*plVar31 + 0x30);
              uVar26 = FUN_00a4f330(*(undefined8 *)(lVar37 + 0x20));
              if (pcVar39 == FUN_0062c514) {
                iVar19 = FUN_00e9f3a8(uVar26,0);
                uVar25 = iVar19 * 8;
                if (uVar25 == 0x10) {
                  uVar36 = 4;
                }
                else if (uVar25 < 0x11) {
                  uVar36 = 2;
                  if ((uVar25 != 1) && (uVar36 = 3, uVar25 != 8)) {
LAB_00949f4c:
                    uVar36 = 0;
                  }
                }
                else if (uVar25 == 0x40) {
                  uVar36 = 6;
                }
                else {
                  uVar36 = 7;
                  if ((uVar25 != 0x80) && (uVar36 = 5, uVar25 != 0x20)) goto LAB_00949f4c;
                }
              }
              else {
                bVar17 = (*pcVar39)(plVar31,uVar26);
                uVar36 = (ulong)bVar17;
              }
              local_210 = local_210 & 0xffffffffffffff00 | uVar36;
              auVar41 = FUN_007e2ee4(lVar37,lVar21,&local_d0,local_210,0,0,0);
              uVar25 = local_218 & 0xfffff000;
              uVar2 = (undefined2)uVar25;
              _local_218 = CONCAT62(stack0xfffffffffffffdea,uVar2);
              auVar41 = FUN_007e3d8c(lVar37,0x76,&local_d0,local_c0,local_b8,auVar40._0_8_,
                                     auVar40._8_8_,uVar25,auVar41,uVar2);
              local_a8 = auVar41;
              if (local_88._4_4_ <= (uint)local_88) {
                FUN_00ffe354(&local_90,&local_80,0);
              }
              lVar21 = lVar21 + 1;
              *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 2) = local_a8;
              iVar19 = (uint)local_88;
              uVar25 = (uint)local_88 + 1;
              local_88 = CONCAT44(local_88._4_4_,uVar25);
            } while ((uint)lVar21 < uVar18);
            if (uVar25 < 3) goto LAB_0094ab8c;
            iVar30 = 0;
            uVar36 = 0;
            do {
              uVar22 = (ulong)((int)uVar36 + 1);
              lVar37 = local_90[uVar36 * 2];
              uVar25 = *(uint *)(local_90 + uVar36 * 2 + 1);
              local_240 = local_90[uVar22 * 2];
              uVar28 = *(uint *)(local_90 + uVar22 * 2 + 1);
              uVar38 = local_90[uVar36 * 2 + 1];
              uVar22 = local_90[uVar22 * 2 + 1];
              pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
              lVar21 = lVar37;
              uVar18 = uVar25;
              if (*pcVar24 != '\0') {
                lVar21 = local_240;
                local_240 = lVar37;
                uVar18 = uVar28;
                uVar28 = uVar25;
              }
              lVar37 = param_1[1];
              cVar1 = *(char *)(*(long *)(lVar21 + 0x28) + (ulong)uVar18 * 0x10);
              uVar26 = *(undefined8 *)(lVar37 + 0x30);
              uVar27 = *(undefined8 *)(*(long *)(lVar21 + 0x28) + (ulong)uVar18 * 0x10 + 8);
              local_a8[0] = cVar1;
              local_a8._8_8_ = uVar27;
              if (cVar1 == '\0') {
                iVar20 = FUN_00b44b5c(local_a8);
              }
              else {
                iVar20 = FUN_005c814c(local_a8);
              }
              uVar25 = iVar20 * 2;
              if (uVar25 == 0x10) {
                uVar23 = 4;
                auVar40._8_8_ = 0;
                auVar40._0_8_ = local_220;
              }
              else if (uVar25 < 0x11) {
                if (uVar25 == 1) {
                  uVar23 = 2;
                  auVar40._8_8_ = 0;
                  auVar40._0_8_ = local_220;
                }
                else {
                  uVar23 = 3;
                  if (uVar25 == 8) {
                    auVar40._8_8_ = 0;
                    auVar40._0_8_ = local_220;
                  }
                  else {
LAB_0094a054:
                    auVar40 = FUN_00b44aa4(uVar26);
                    uVar23 = auVar40._0_8_ & 0xff;
                  }
                }
              }
              else if (uVar25 == 0x40) {
                uVar23 = 6;
                auVar40._8_8_ = 0;
                auVar40._0_8_ = local_220;
              }
              else if (uVar25 == 0x80) {
                uVar23 = 7;
                auVar40._8_8_ = 0;
                auVar40._0_8_ = local_220;
              }
              else {
                if (uVar25 != 0x20) goto LAB_0094a054;
                uVar23 = 5;
                auVar40._8_8_ = 0;
                auVar40._0_8_ = local_220;
              }
              local_220 = auVar40._0_8_;
              local_220 = local_220 & 0xffffffffffffff00 | uVar23;
              uVar25 = local_1f8 & 0xfffff000;
              uVar2 = (undefined2)uVar25;
              local_1f8 = CONCAT22(local_1f8._2_2_,uVar2);
              local_a8 = FUN_007e3d8c(lVar37,0x33,&local_d0,local_220,auVar40._8_8_,lVar21,
                                      uVar38 & 0xffffffff00000000 | (ulong)uVar18,uVar25,local_240,
                                      uVar22 & 0xffffffff00000000 | (ulong)uVar28,uVar2);
              if (local_88._4_4_ <= (uint)local_88) {
                FUN_00ffe354(&local_90,&local_80,0);
              }
              uVar36 = (ulong)((int)uVar36 + 2);
              iVar30 = iVar30 + 1;
              *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 2) = local_a8;
              local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
            } while (iVar30 != iVar19 + -1);
            uVar25 = (iVar19 + 0x7fffffff) * 2;
            lVar21 = (ulong)uVar25 << 4;
            lVar37 = (ulong)(uVar25 + 1) << 4;
          }
          *(undefined8 *)*param_3 = *(undefined8 *)((long)local_90 + lVar21);
          *(undefined4 *)(*param_3 + 8) = *(undefined4 *)((long)local_90 + lVar21 + 8);
          *(undefined8 *)*param_4 = *(undefined8 *)((long)local_90 + lVar37);
          *(undefined4 *)(*param_4 + 8) = *(undefined4 *)((long)local_90 + lVar37 + 8);
          pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
          if (*pcVar24 != '\0') {
            uVar26 = *(undefined8 *)*param_3;
            *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
            uVar43 = *(undefined4 *)(*param_3 + 8);
            *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
            *(undefined8 *)*param_4 = uVar26;
            *(undefined4 *)(*param_4 + 8) = uVar43;
          }
          if (local_90 != &local_80) {
            free(local_90);
          }
          break;
        }
      }
    }
    uVar26 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    uVar27 = FUN_00b44b98(&local_100,*(undefined8 *)(param_1[1] + 0x30));
    uVar18 = FUN_00ea1aec(uVar26,uVar27);
    auVar40 = FUN_007d91b0(param_1[1],CONCAT71(uStack_df,local_e0),local_d8,uVar18);
    uVar36 = auVar40._8_8_;
    lVar37 = auVar40._0_8_;
    FUN_00a7a6c8(&local_c0,*(undefined8 *)(param_1[1] + 0x20),*(undefined4 *)(lVar37 + 0x4c),0);
    lVar21 = local_b8;
    local_90 = (long *)0x0;
    local_88 = 0;
    uVar22 = (ulong)uVar25 << 0x20;
    local_80 = 0;
    local_1d0 = local_c0;
    lStack_1c8 = local_b8;
    auVar40 = FUN_007d8368(param_1[1],param_1[1] + 0x58,0,&local_d0,local_f0,local_e8,lVar37,uVar36,
                           &local_1d0,uVar22,0,&local_90);
    local_90 = (long *)0x0;
    local_88 = 0;
    local_80 = 0;
    local_1d0 = local_c0;
    lStack_1c8 = local_b8;
    auVar42 = FUN_007d7e08(param_1[1],CONCAT71(uStack_ff,local_100),local_f8,&local_d0,auVar40._0_8_
                           ,auVar40._8_8_,lVar37,uVar36,&local_1d0,uVar22 & 0xffffffff00000000,0,
                           &local_90,0);
    *param_3 = auVar42;
    if (local_100 == 0) {
      uVar22 = FUN_00b44b5c();
    }
    else {
      uVar22 = FUN_005c814c(&local_100);
    }
    uVar22 = uVar22 >> 3 & 0x1fffffff;
    lVar3 = (uVar36 & 0xffffffff) * 0x10;
    lVar35 = param_1[1];
    uVar16 = *(undefined1 *)(*(long *)(lVar37 + 0x28) + lVar3);
    uVar26 = *(undefined8 *)(*(long *)(lVar37 + 0x28) + lVar3 + 8);
    FUN_007e2ee4(lVar35,uVar22,&local_d0,uVar16,uVar26,0,0);
    uVar43 = extraout_var;
    auVar41 = FUN_007e3d8c(lVar35,0x35,&local_d0,uVar16,uVar26,lVar37,uVar36);
    plVar31 = (long *)((ulong)local_c0 & 0xfffffffffffffff8);
    if (plVar31 == (long *)0x0) {
      local_90 = (long *)0x0;
      local_88 = 0;
      local_80._0_4_ = (int)((ulong)local_80 >> 8) << 8;
      local_80 = CONCAT44(uStack_ac,(int)local_80);
    }
    else if (((uint)local_c0 >> 2 & 1) == 0) {
      local_80 = CONCAT71(local_80._1_7_,local_b0);
      local_88 = uVar22 + lVar21;
      lVar21 = *plVar31;
      if (*(char *)(lVar21 + 8) == '\x10') {
        lVar21 = **(long **)(lVar21 + 0x10);
      }
      local_80 = CONCAT44(*(uint *)(lVar21 + 8) >> 8,(int)local_80);
      local_90 = plVar31;
    }
    else {
      local_90 = (long *)((ulong)plVar31 | 4);
      local_88 = uVar22 + lVar21;
      local_80 = CONCAT71(local_80._1_7_,local_b0);
      local_80 = CONCAT44(*(undefined4 *)((long)plVar31 + 0xc),(int)local_80);
    }
    uVar18 = (uint)uVar22 | uVar18;
    local_a8._0_8_ = 0;
    local_a8._8_8_ = 0;
    local_98 = 0;
    local_1d0 = local_90;
    lStack_1c8 = local_88;
    local_1c0 = local_80;
    auVar42 = FUN_007d7e08(param_1[1],CONCAT71(uStack_ff,local_100),local_f8,&local_d0,auVar40._0_8_
                           ,auVar40._8_8_,auVar41._0_8_,
                           uVar36 & 0xffffffff00000000 | auVar41._8_8_ & 0xffffffff,&local_1d0,
                           CONCAT44(uVar43,-uVar18 & uVar18),0,local_a8,0);
    *param_4 = auVar42;
    pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    auVar14._8_8_ = local_a8._8_8_;
    auVar14._0_8_ = local_a8._0_8_;
    auVar13._8_8_ = local_190._8_8_;
    auVar13._0_8_ = local_190._0_8_;
    auVar12._8_8_ = local_180._8_8_;
    auVar12._0_8_ = local_180._0_8_;
    auVar11._8_8_ = local_130._8_8_;
    auVar11._0_8_ = local_130._0_8_;
    auVar10._8_8_ = local_120._8_8_;
    auVar10._0_8_ = local_120._0_8_;
    auVar9._8_8_ = local_170._8_8_;
    auVar9._0_8_ = local_170._0_8_;
    auVar8._8_8_ = local_160._8_8_;
    auVar8._0_8_ = local_160._0_8_;
    auVar7._8_8_ = local_1b0._8_8_;
    auVar7._0_8_ = local_1b0._0_8_;
    auVar6._8_8_ = local_1a0._8_8_;
    auVar6._0_8_ = local_1a0._0_8_;
    auVar5._8_8_ = local_150._8_8_;
    auVar5._0_8_ = local_150._0_8_;
    auVar4._8_8_ = local_140._8_8_;
    auVar4._0_8_ = local_140._0_8_;
    if (*pcVar24 == '\0') {
      if (cVar1 != '\r') break;
    }
    uVar26 = *(undefined8 *)*param_3;
    *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
    uVar43 = *(undefined4 *)(*param_3 + 8);
    *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
    *(undefined8 *)*param_4 = uVar26;
    *(undefined4 *)(*param_4 + 8) = uVar43;
    local_140 = auVar4;
    local_150 = auVar5;
    local_1a0 = auVar6;
    local_1b0 = auVar7;
    local_160 = auVar8;
    local_170 = auVar9;
    local_120 = auVar10;
    local_130 = auVar11;
    local_180 = auVar12;
    local_190 = auVar13;
    local_a8 = auVar14;
    break;
  case '\x05':
    plVar31 = param_1 + 0x7a;
    iVar19 = FUN_008f1e88(param_1,local_f0,local_e8);
    if ((*(byte *)(param_1 + 0x79) & 1) == 0) {
      plVar29 = (long *)param_1[0x7a];
      if ((int)param_1[0x7b] != 0) {
        uVar25 = (int)param_1[0x7b] - 1;
        goto LAB_009495b4;
      }
      uVar36 = (ulong)*(uint *)(param_1 + 0x79);
      uVar25 = 0;
      plVar32 = (long *)0x0;
      iVar30 = (*(uint *)(param_1 + 0x79) >> 1) + 1;
LAB_00949914:
      uVar18 = uVar25 * 3;
LAB_00949920:
      if ((uint)(iVar30 * 4) < uVar18) {
        if ((uVar25 - *(int *)((long)param_1 + 0x3cc)) - iVar30 <= uVar25 >> 3) {
          FUN_008f2c84(param_1 + 0x79);
          uVar25 = 7;
          if ((*(byte *)(param_1 + 0x79) & 1) == 0) {
            plVar31 = (long *)param_1[0x7a];
            if ((int)param_1[0x7b] == 0) goto LAB_00949af0;
            uVar25 = (int)param_1[0x7b] - 1;
          }
          uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
          plVar32 = plVar31 + uVar36;
          iVar30 = (int)plVar31[uVar36];
          if ((iVar19 != iVar30) && (iVar30 != -1)) {
            iVar20 = 1;
            plVar29 = (long *)0x0;
            do {
              if ((plVar29 == (long *)0x0) && (iVar30 == -2)) {
                plVar29 = plVar32;
              }
              uVar18 = (int)uVar36 + iVar20;
              iVar20 = iVar20 + 1;
              uVar36 = (ulong)(uVar18 & uVar25);
              plVar32 = plVar31 + uVar36;
              iVar30 = (int)plVar31[uVar36];
              if (iVar19 == iVar30) goto LAB_0094a78c;
              plVar34 = plVar32;
            } while (iVar30 != -1);
            goto LAB_0094a7d8;
          }
          goto LAB_0094a78c;
        }
      }
      else {
        FUN_008f2c84(param_1 + 0x79,uVar25 * 2);
        uVar25 = 7;
        if ((*(byte *)(param_1 + 0x79) & 1) == 0) {
          plVar31 = (long *)param_1[0x7a];
          if ((int)param_1[0x7b] == 0) {
LAB_00949af0:
            *(uint *)(param_1 + 0x79) =
                 *(uint *)(param_1 + 0x79) & 1 | ((*(uint *)(param_1 + 0x79) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
            pcVar39 = (code *)SoftwareBreakpoint(1000,0x949b10);
            (*pcVar39)();
          }
          uVar25 = (int)param_1[0x7b] - 1;
        }
        uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
        plVar32 = plVar31 + uVar36;
        iVar30 = (int)plVar31[uVar36];
        if ((iVar19 != iVar30) && (iVar30 != -1)) {
          iVar20 = 1;
          plVar29 = (long *)0x0;
          do {
            if ((plVar29 == (long *)0x0) && (iVar30 == -2)) {
              plVar29 = plVar32;
            }
            uVar18 = (int)uVar36 + iVar20;
            iVar20 = iVar20 + 1;
            uVar36 = (ulong)(uVar18 & uVar25);
            plVar32 = plVar31 + uVar36;
            iVar30 = (int)plVar31[uVar36];
            if (iVar19 == iVar30) goto LAB_0094a78c;
            plVar34 = plVar32;
          } while (iVar30 != -1);
LAB_0094a7d8:
          plVar32 = plVar29;
          if (plVar29 == (long *)0x0) {
            uVar36 = (ulong)*(uint *)(param_1 + 0x79);
            plVar32 = plVar34;
            goto LAB_00949940;
          }
        }
LAB_0094a78c:
        uVar36 = (ulong)*(uint *)(param_1 + 0x79);
      }
LAB_00949940:
      *(uint *)(param_1 + 0x79) = (uint)uVar36 & 1 | ((int)(uVar36 >> 1) + 1) * 2;
      if ((int)*plVar32 != -1) {
        *(int *)((long)param_1 + 0x3cc) = *(int *)((long)param_1 + 0x3cc) + -1;
      }
      *(int *)plVar32 = iVar19;
      *(int *)((long)plVar32 + 4) = 0;
    }
    else {
      uVar25 = 7;
      plVar29 = plVar31;
LAB_009495b4:
      uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
      plVar32 = plVar29 + uVar36;
      iVar30 = (int)plVar29[uVar36];
      if (iVar19 != iVar30) {
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar32;
            }
            uVar18 = (int)uVar36 + iVar20;
            iVar20 = iVar20 + 1;
            uVar36 = (ulong)(uVar18 & uVar25);
            plVar32 = plVar29 + uVar36;
            iVar30 = (int)plVar29[uVar36];
            if (iVar19 == iVar30) goto LAB_009495d4;
          } while (iVar30 != -1);
          if (plVar34 != (long *)0x0) {
            plVar32 = plVar34;
          }
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x79);
        iVar30 = (*(uint *)(param_1 + 0x79) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x79) & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x7b);
          goto LAB_00949914;
        }
        uVar18 = 0x18;
        uVar25 = 8;
        goto LAB_00949920;
      }
    }
LAB_009495d4:
    plVar31 = param_1 + 0x2c;
    FUN_008eeb6c(param_1,(int *)((long)plVar32 + 4));
    if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
      plVar29 = (long *)param_1[0x2c];
      if ((int)param_1[0x2d] != 0) {
        uVar25 = (int)param_1[0x2d] - 1;
        goto LAB_009495f8;
      }
      uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
      uVar25 = 0;
      plVar34 = (long *)0x0;
      iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
LAB_00949880:
      uVar18 = uVar25 * 3;
LAB_0094988c:
      if ((uint)(iVar19 * 4) < uVar18) {
        if ((uVar25 - *(int *)((long)param_1 + 0x15c)) - iVar19 <= uVar25 >> 3) {
          FUN_008f1934(param_1 + 0x2b);
          uVar25 = 7;
          if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
            plVar31 = (long *)param_1[0x2c];
            if ((int)param_1[0x2d] == 0) goto LAB_00949b2c;
            uVar25 = (int)param_1[0x2d] - 1;
          }
          iVar19 = *(int *)((long)plVar32 + 4);
          uVar18 = uVar25 & iVar19 * 0x25;
          plVar34 = plVar31 + (ulong)uVar18 * 3;
          iVar30 = (int)plVar31[(ulong)uVar18 * 3];
          plVar29 = plVar34;
          if ((iVar19 != iVar30) && (iVar30 != -1)) {
            iVar20 = 1;
            plVar33 = (long *)0x0;
            do {
              if ((plVar33 == (long *)0x0) && (iVar30 == -2)) {
                plVar33 = plVar34;
              }
              uVar18 = uVar18 + iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = uVar18 & uVar25;
              plVar34 = plVar31 + (ulong)uVar18 * 3;
              iVar30 = (int)plVar31[(ulong)uVar18 * 3];
              plVar29 = plVar34;
              if (iVar19 == iVar30) goto LAB_0094a83c;
            } while (iVar30 != -1);
            plVar29 = plVar33;
            if (plVar33 == (long *)0x0) {
              uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
              goto LAB_009498ac;
            }
          }
LAB_0094a83c:
          plVar34 = plVar29;
          uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        }
      }
      else {
        FUN_008f1934(param_1 + 0x2b,uVar25 * 2);
        uVar25 = 7;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          plVar31 = (long *)param_1[0x2c];
          if ((int)param_1[0x2d] == 0) goto LAB_00949b2c;
          uVar25 = (int)param_1[0x2d] - 1;
        }
        iVar19 = *(int *)((long)plVar32 + 4);
        uVar18 = uVar25 & iVar19 * 0x25;
        plVar29 = plVar31 + (ulong)uVar18 * 3;
        iVar30 = (int)plVar31[(ulong)uVar18 * 3];
        if (iVar19 == iVar30) goto LAB_0094a83c;
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar29;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar29 = plVar31 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar31[(ulong)uVar18 * 3];
            if (iVar19 == iVar30) goto LAB_0094a83c;
          } while (iVar30 != -1);
          if (plVar34 != (long *)0x0) {
            uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
            goto LAB_009498ac;
          }
        }
        plVar34 = plVar29;
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
      }
LAB_009498ac:
      *(uint *)(param_1 + 0x2b) = (uint)uVar36 & 1 | ((int)(uVar36 >> 1) + 1) * 2;
      if ((int)*plVar34 != -1) {
        *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) + -1;
      }
      iVar19 = 0;
      lVar21 = 0;
      *(int *)plVar34 = *(int *)((long)plVar32 + 4);
      plVar34[1] = 0;
      *(int *)(plVar34 + 2) = 0;
    }
    else {
      uVar25 = 7;
      plVar29 = plVar31;
LAB_009495f8:
      iVar19 = *(int *)((long)plVar32 + 4);
      uVar18 = uVar25 & iVar19 * 0x25;
      plVar34 = plVar29 + (ulong)uVar18 * 3;
      iVar30 = (int)plVar29[(ulong)uVar18 * 3];
      plVar33 = plVar34;
      if (iVar19 != iVar30) {
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar33;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar33 = plVar29 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar29[(ulong)uVar18 * 3];
            if (iVar19 == iVar30) goto LAB_00949620;
          } while (iVar30 != -1);
          if (plVar34 == (long *)0x0) {
            plVar34 = plVar33;
          }
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x2d);
          goto LAB_00949880;
        }
        uVar18 = 0x18;
        uVar25 = 8;
        goto LAB_0094988c;
      }
LAB_00949620:
      lVar21 = plVar33[1];
      iVar19 = (int)plVar33[2];
    }
    auVar40 = FUN_008eec90(param_1,lVar21,iVar19);
    FUN_008f05cc(param_1,auVar40._0_8_,auVar40._8_8_,param_3,param_4);
    local_180 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
    *(long *)*param_3 = local_180._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_180._8_4_;
    local_190 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *(long *)*param_4 = local_190._0_8_;
    *(undefined4 *)(*param_4 + 8) = local_190._8_4_;
    break;
  case '\x06':
    FUN_008f88a8(param_1,local_f0,local_e8,param_3,param_4);
    pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    if ((*pcVar24 != '\0') || (cVar1 == '\r')) {
      uVar26 = *(undefined8 *)*param_3;
      *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
      uVar43 = *(undefined4 *)(*param_3 + 8);
      *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
      *(undefined8 *)*param_4 = uVar26;
      *(undefined4 *)(*param_4 + 8) = uVar43;
    }
    local_160 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
    *(long *)*param_3 = local_160._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_160._8_4_;
    local_170 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *(long *)*param_4 = local_170._0_8_;
    *(undefined4 *)(*param_4 + 8) = local_170._8_4_;
    break;
  case '\a':
    plVar31 = param_1 + 0x90;
    iVar19 = FUN_008f1e88(param_1,local_f0,local_e8);
    if ((*(byte *)(param_1 + 0x8f) & 1) == 0) {
      plVar29 = (long *)param_1[0x90];
      if ((int)param_1[0x91] != 0) {
        uVar25 = (int)param_1[0x91] - 1;
        goto LAB_009491d4;
      }
      uVar36 = (ulong)*(uint *)(param_1 + 0x8f);
      uVar25 = 0;
      plVar32 = (long *)0x0;
      iVar30 = (*(uint *)(param_1 + 0x8f) >> 1) + 1;
LAB_009497dc:
      uVar18 = uVar25 * 3;
LAB_009497e8:
      if ((uint)(iVar30 * 4) < uVar18) {
        if ((uVar25 - *(int *)((long)param_1 + 0x47c)) - iVar30 <= uVar25 >> 3) {
          FUN_008f2c84(param_1 + 0x8f);
          uVar25 = 7;
          if ((*(byte *)(param_1 + 0x8f) & 1) == 0) {
            plVar31 = (long *)param_1[0x90];
            if ((int)param_1[0x91] == 0) goto LAB_00949bb8;
            uVar25 = (int)param_1[0x91] - 1;
          }
          uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
          plVar29 = plVar31 + uVar36;
          iVar30 = (int)plVar31[uVar36];
          if ((iVar19 == iVar30) || (iVar30 == -1)) goto LAB_0094a6ec;
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar29;
            }
            uVar18 = (int)uVar36 + iVar20;
            iVar20 = iVar20 + 1;
            uVar36 = (ulong)(uVar18 & uVar25);
            plVar29 = plVar31 + uVar36;
            iVar30 = (int)plVar31[uVar36];
            if (iVar19 == iVar30) goto LAB_0094a6ec;
          } while (iVar30 != -1);
          uVar36 = (ulong)*(uint *)(param_1 + 0x8f);
          plVar32 = plVar29;
          if (plVar34 != (long *)0x0) {
            plVar32 = plVar34;
          }
        }
      }
      else {
        FUN_008f2c84(param_1 + 0x8f,uVar25 * 2);
        uVar25 = 7;
        if ((*(byte *)(param_1 + 0x8f) & 1) == 0) {
          plVar31 = (long *)param_1[0x90];
          if ((int)param_1[0x91] == 0) {
LAB_00949bb8:
            *(uint *)(param_1 + 0x8f) =
                 *(uint *)(param_1 + 0x8f) & 1 | ((*(uint *)(param_1 + 0x8f) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
            pcVar39 = (code *)SoftwareBreakpoint(1000,0x949bd8);
            (*pcVar39)();
          }
          uVar25 = (int)param_1[0x91] - 1;
        }
        uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
        plVar29 = plVar31 + uVar36;
        iVar30 = (int)plVar31[uVar36];
        if ((iVar19 != iVar30) && (iVar30 != -1)) {
          iVar20 = 1;
          plVar32 = (long *)0x0;
          do {
            if ((plVar32 == (long *)0x0) && (iVar30 == -2)) {
              plVar32 = plVar29;
            }
            uVar18 = (int)uVar36 + iVar20;
            iVar20 = iVar20 + 1;
            uVar36 = (ulong)(uVar18 & uVar25);
            plVar29 = plVar31 + uVar36;
            iVar30 = (int)plVar31[uVar36];
            if (iVar19 == iVar30) goto LAB_0094a6ec;
          } while (iVar30 != -1);
          if (plVar32 != (long *)0x0) {
            uVar36 = (ulong)*(uint *)(param_1 + 0x8f);
            goto LAB_00949808;
          }
        }
LAB_0094a6ec:
        plVar32 = plVar29;
        uVar36 = (ulong)*(uint *)(param_1 + 0x8f);
      }
LAB_00949808:
      *(uint *)(param_1 + 0x8f) = (uint)uVar36 & 1 | ((int)(uVar36 >> 1) + 1) * 2;
      if ((int)*plVar32 != -1) {
        *(int *)((long)param_1 + 0x47c) = *(int *)((long)param_1 + 0x47c) + -1;
      }
      *(int *)plVar32 = iVar19;
      *(int *)((long)plVar32 + 4) = 0;
    }
    else {
      uVar25 = 7;
      plVar29 = plVar31;
LAB_009491d4:
      uVar36 = (ulong)(uVar25 & iVar19 * 0x25);
      plVar32 = plVar29 + uVar36;
      iVar30 = (int)plVar29[uVar36];
      if (iVar19 != iVar30) {
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar32;
            }
            uVar18 = (int)uVar36 + iVar20;
            iVar20 = iVar20 + 1;
            uVar36 = (ulong)(uVar18 & uVar25);
            plVar32 = plVar29 + uVar36;
            iVar30 = (int)plVar29[uVar36];
            if (iVar19 == iVar30) goto LAB_009491f4;
          } while (iVar30 != -1);
          if (plVar34 != (long *)0x0) {
            plVar32 = plVar34;
          }
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x8f);
        iVar30 = (*(uint *)(param_1 + 0x8f) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x8f) & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x91);
          goto LAB_009497dc;
        }
        uVar18 = 0x18;
        uVar25 = 8;
        goto LAB_009497e8;
      }
    }
LAB_009491f4:
    plVar31 = param_1 + 0x2c;
    FUN_008eeb6c(param_1,(int *)((long)plVar32 + 4));
    if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
      plVar29 = (long *)param_1[0x2c];
      if ((int)param_1[0x2d] != 0) {
        uVar25 = (int)param_1[0x2d] - 1;
        goto LAB_00949218;
      }
      uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
      uVar25 = 0;
      plVar34 = (long *)0x0;
      iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
LAB_00949748:
      uVar18 = uVar25 * 3;
LAB_00949754:
      if ((uint)(iVar19 * 4) < uVar18) {
        if ((uVar25 - *(int *)((long)param_1 + 0x15c)) - iVar19 <= uVar25 >> 3) {
          FUN_008f1934(param_1 + 0x2b);
          uVar25 = 7;
          if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
            plVar31 = (long *)param_1[0x2c];
            if ((int)param_1[0x2d] == 0) goto LAB_00949b2c;
            uVar25 = (int)param_1[0x2d] - 1;
          }
          iVar19 = *(int *)((long)plVar32 + 4);
          uVar18 = uVar25 & iVar19 * 0x25;
          plVar34 = plVar31 + (ulong)uVar18 * 3;
          iVar30 = (int)plVar31[(ulong)uVar18 * 3];
          plVar29 = plVar34;
          if ((iVar19 != iVar30) && (iVar30 != -1)) {
            iVar20 = 1;
            plVar33 = (long *)0x0;
            do {
              if ((plVar33 == (long *)0x0) && (iVar30 == -2)) {
                plVar33 = plVar34;
              }
              uVar18 = uVar18 + iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = uVar18 & uVar25;
              plVar34 = plVar31 + (ulong)uVar18 * 3;
              iVar30 = (int)plVar31[(ulong)uVar18 * 3];
              plVar29 = plVar34;
              if (iVar19 == iVar30) goto LAB_00949b94;
            } while (iVar30 != -1);
            plVar29 = plVar33;
            if (plVar33 == (long *)0x0) {
              uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
              goto LAB_00949774;
            }
          }
LAB_00949b94:
          plVar34 = plVar29;
          uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        }
      }
      else {
        FUN_008f1934(param_1 + 0x2b,uVar25 * 2);
        uVar25 = 7;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          plVar31 = (long *)param_1[0x2c];
          if ((int)param_1[0x2d] == 0) goto LAB_00949b2c;
          uVar25 = (int)param_1[0x2d] - 1;
        }
        iVar19 = *(int *)((long)plVar32 + 4);
        uVar18 = uVar25 & iVar19 * 0x25;
        plVar29 = plVar31 + (ulong)uVar18 * 3;
        iVar30 = (int)plVar31[(ulong)uVar18 * 3];
        if (iVar19 == iVar30) goto LAB_00949b94;
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar29;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar29 = plVar31 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar31[(ulong)uVar18 * 3];
            if (iVar19 == iVar30) goto LAB_00949b94;
          } while (iVar30 != -1);
          if (plVar34 != (long *)0x0) {
            uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
            goto LAB_00949774;
          }
        }
        plVar34 = plVar29;
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
      }
LAB_00949774:
      *(uint *)(param_1 + 0x2b) = (uint)uVar36 & 1 | ((int)(uVar36 >> 1) + 1) * 2;
      if ((int)*plVar34 != -1) {
        *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) + -1;
      }
      iVar19 = 0;
      local_f0 = 0;
      *(int *)plVar34 = *(int *)((long)plVar32 + 4);
      plVar34[1] = 0;
      *(int *)(plVar34 + 2) = 0;
    }
    else {
      uVar25 = 7;
      plVar29 = plVar31;
LAB_00949218:
      iVar19 = *(int *)((long)plVar32 + 4);
      uVar18 = uVar25 & iVar19 * 0x25;
      plVar34 = plVar29 + (ulong)uVar18 * 3;
      iVar30 = (int)plVar29[(ulong)uVar18 * 3];
      plVar33 = plVar34;
      if (iVar19 != iVar30) {
        if (iVar30 != -1) {
          iVar20 = 1;
          plVar34 = (long *)0x0;
          do {
            if ((plVar34 == (long *)0x0) && (iVar30 == -2)) {
              plVar34 = plVar33;
            }
            uVar18 = uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = uVar18 & uVar25;
            plVar33 = plVar29 + (ulong)uVar18 * 3;
            iVar30 = (int)plVar29[(ulong)uVar18 * 3];
            if (iVar19 == iVar30) goto LAB_00949240;
          } while (iVar30 != -1);
          if (plVar34 == (long *)0x0) {
            plVar34 = plVar33;
          }
        }
        uVar36 = (ulong)*(uint *)(param_1 + 0x2b);
        iVar19 = (*(uint *)(param_1 + 0x2b) >> 1) + 1;
        if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
          uVar25 = *(uint *)(param_1 + 0x2d);
          goto LAB_00949748;
        }
        uVar18 = 0x18;
        uVar25 = 8;
        goto LAB_00949754;
      }
LAB_00949240:
      local_f0 = plVar33[1];
      iVar19 = (int)plVar33[2];
    }
    local_e8 = CONCAT44(local_e8._4_4_,iVar19);
    local_c0 = (long *)((ulong)local_c0 & 0xffffffffffffff00);
    local_b8 = 0;
    local_a8._0_8_ = local_a8._0_8_ & 0xffffffffffffff00;
    local_a8._8_8_ = 0;
    FUN_007c9440(&local_90,param_1[1],&local_e0);
    local_a8._8_8_ = CONCAT44(uStack_74,local_78);
    local_a8._0_8_ = local_80;
    local_c0 = local_90;
    local_b8 = local_88;
    FUN_007e68d4(&local_90,param_1[1],&local_f0,&local_d0);
    *(long **)*param_3 = local_90;
    *(uint *)(*param_3 + 8) = (uint)local_88;
    *(long *)*param_4 = local_80;
    *(undefined4 *)(*param_4 + 8) = local_78;
    pcVar24 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    if ((*pcVar24 != '\0') || (cVar1 == '\r')) {
      uVar26 = *(undefined8 *)*param_3;
      *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
      uVar43 = *(undefined4 *)(*param_3 + 8);
      *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
      *(undefined8 *)*param_4 = uVar26;
      *(undefined4 *)(*param_4 + 8) = uVar43;
    }
    local_1a0 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
    *(long *)*param_3 = local_1a0._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_1a0._8_4_;
    local_1b0 = FUN_007df47c(param_1[1],0xac,&local_d0,CONCAT71(uStack_ff,local_100),local_f8,
                             *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *(long *)*param_4 = local_1b0._0_8_;
    *(undefined4 *)(*param_4 + 8) = local_1b0._8_4_;
  }
  if (local_d0 != 0) {
    FUN_00ef1b74(&local_d0);
  }
  return;
}

