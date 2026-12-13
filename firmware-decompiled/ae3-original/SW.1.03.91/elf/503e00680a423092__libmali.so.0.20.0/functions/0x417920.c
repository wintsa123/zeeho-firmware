// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00417920
// address: 0x417920
// body: available
// range: 0x417920-0x4189df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00417920(int *param_1,long param_2,long param_3,long *param_4,char param_5)

{
  int *piVar1;
  undefined8 uVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  char *pcVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 *local_220;
  char *local_200;
  long local_1c0;
  char *local_1b8;
  long local_1b0;
  long lStack_1a8;
  ulong local_1a0;
  undefined4 uStack_18c;
  undefined4 uStack_17c;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_154;
  uint uStack_144;
  undefined8 local_140;
  undefined4 uStack_12c;
  uint uStack_11c;
  undefined8 local_118;
  undefined8 *local_110;
  undefined4 uStack_104;
  uint uStack_f4;
  undefined1 local_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_dc;
  uint uStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  char *local_98;
  undefined4 local_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  long local_60;
  ulong local_58;
  undefined4 local_50;
  uint uStack_4c;
  char *local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  char *local_20;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  uVar19 = *(undefined8 *)(param_3 + 8);
  uVar2 = *(undefined8 *)(param_3 + 0x10);
  lVar18 = *(long *)(param_3 + 0x18);
  if (*(int *)(param_2 + 0x20) != 0) {
    plVar12 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if ((plVar12 == (long *)0x0) ||
       (lVar18 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30), lVar18 == 0)) {
LAB_00417c00:
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      return 0;
    }
    switch(*(undefined4 *)(param_2 + 0x20)) {
    case 1:
      local_78 = (char *)((ulong)local_78._4_4_ << 0x20);
      FUN_00512da0(*(undefined8 *)(param_1 + 0x22),*(undefined4 *)(param_3 + 0x20),&local_50);
      iVar6 = (int)local_78;
      pcVar17 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar17 == (char *)0x0) goto LAB_00417c00;
      iVar6 = snprintf(pcVar17,0x14,"%d",iVar6);
      auVar24._8_4_ = iVar6;
      auVar24._0_8_ = pcVar17;
      local_58 = (ulong)uStack_11c << 0x20;
      local_78._4_4_ = local_140._4_4_;
      local_68._4_4_ = uStack_12c;
      break;
    case 2:
      local_78 = (char *)((ulong)local_78._4_4_ << 0x20);
      FUN_00512da0(*(undefined8 *)(param_1 + 0x22),*(undefined4 *)(param_3 + 0x20),&local_78,
                   &local_50);
      iVar6 = (int)local_78;
      pcVar17 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar17 == (char *)0x0) goto LAB_00417c00;
      iVar6 = snprintf(pcVar17,0x14,"%d",iVar6);
      auVar24._8_4_ = iVar6;
      auVar24._0_8_ = pcVar17;
      local_58 = (ulong)uStack_f4 << 0x20;
      local_78._4_4_ = local_118._4_4_;
      local_68._4_4_ = uStack_104;
      break;
    case 3:
      auVar24 = FUN_003ff7c0(*(undefined4 *)(*(long *)(param_1 + 0x24) + 0x10));
      local_58 = (ulong)uStack_144 << 0x20;
      local_78._4_4_ = uStack_164;
      local_68._4_4_ = uStack_154;
      break;
    case 4:
    case 5:
      auVar24._8_4_ = 1;
      auVar24._0_8_ = "1";
      local_58 = (ulong)uStack_16c << 0x20;
      local_78._4_4_ = uStack_18c;
      local_68._4_4_ = uStack_17c;
      break;
    case 6:
      pcVar17 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar17 == (char *)0x0) goto LAB_00417c00;
      iVar6 = snprintf(pcVar17,0x14,"%d",2);
      auVar24._8_4_ = iVar6;
      auVar24._0_8_ = pcVar17;
      local_58 = (ulong)uStack_cc << 0x20;
      local_78._4_4_ = uStack_ec;
      local_68._4_4_ = uStack_dc;
      break;
    case 7:
      uVar3 = *(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 0x24) + 0xd0) + 8) + 2);
      pcVar17 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar17 == (char *)0x0) goto LAB_00417c00;
      iVar6 = snprintf(pcVar17,0x14,"%d",(uint)uVar3);
      auVar24._8_4_ = iVar6;
      auVar24._0_8_ = pcVar17;
      local_58 = (ulong)uStack_a4 << 0x20;
      local_78._4_4_ = uStack_c4;
      local_68._4_4_ = local_b8._4_4_;
      break;
    default:
      uVar3 = **(ushort **)(*(long *)(*(long *)(param_1 + 0x24) + 0xd0) + 8);
      pcVar17 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar17 == (char *)0x0) goto LAB_00417c00;
      iVar6 = snprintf(pcVar17,0x14,"%d",(uint)uVar3);
      auVar24._8_4_ = iVar6;
      auVar24._0_8_ = pcVar17;
      local_58 = local_58 & 0xffffffff00000000;
    }
    local_28 = CONCAT44(local_78._4_4_,2);
    local_18 = CONCAT44(local_68._4_4_,auVar24._8_4_);
    *(ulong *)(lVar18 + 0x28) = local_58;
    *(long *)(lVar18 + 8) = local_28;
    *(long *)(lVar18 + 0x10) = auVar24._0_8_;
    *(long *)(lVar18 + 0x18) = local_18;
    *(undefined8 *)(lVar18 + 0x20) = 0;
    *plVar12 = lVar18;
    plVar12[1] = lVar18;
    goto LAB_004182c8;
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    FUN_00416660(&local_c8);
    local_220 = *(undefined8 **)(param_2 + 0x18);
    iVar6 = FUN_003d47c0(local_f0,*(undefined8 *)(param_1 + 0x1e));
    if (iVar6 != 0) {
      iVar6 = -1;
      local_200 = "";
LAB_004179d4:
      lVar11 = *(long *)(param_1 + 0x10);
      do {
        if (lVar11 == 0) {
          lVar11 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar11 == 0) {
LAB_0041830c:
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_00418314;
          }
          FUN_00416660(&local_1c0,param_1);
          *(long *)(lVar11 + 8) = local_1c0;
          *(char **)(lVar11 + 0x10) = local_1b8;
          *(long *)(lVar11 + 0x18) = local_1b0;
          *(long *)(lVar11 + 0x20) = lStack_1a8;
          *(ulong *)(lVar11 + 0x28) = local_1a0;
          FUN_003d54a0(param_1 + 0x10,lVar11);
          lVar11 = *(long *)(param_1 + 0x10);
        }
        uVar7 = *(uint *)(lVar11 + 8);
        if (param_5 == '\0') {
          while (uVar7 == 5) {
            FUN_00416660(&local_1c0,param_1);
            lVar11 = *(long *)(param_1 + 0x10);
            if (lVar11 == 0) {
              lVar11 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
              if (lVar11 == 0) goto LAB_0041830c;
              FUN_00416660(&local_1c0,param_1);
              *(long *)(lVar11 + 8) = local_1c0;
              *(char **)(lVar11 + 0x10) = local_1b8;
              *(long *)(lVar11 + 0x18) = local_1b0;
              *(long *)(lVar11 + 0x20) = lStack_1a8;
              *(ulong *)(lVar11 + 0x28) = local_1a0;
              FUN_003d54a0(param_1 + 0x10,lVar11);
              lVar11 = *(long *)(param_1 + 0x10);
            }
            uVar7 = *(uint *)(lVar11 + 8);
          }
        }
        bVar4 = uVar7 == 0xe;
        if (uVar7 == 0 || uVar7 == 0xf7) {
          if ((!bVar4) || (iVar6 == 1)) goto LAB_00418314;
LAB_004180e0:
          if ((local_220 != (undefined8 *)0x0) && (*(int *)(local_220 + 1) != 0xf7)) {
LAB_00418314:
            uVar19 = *(undefined8 *)(param_1 + 0x22);
            uVar9 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar19,3,uVar9,"Unexpected end of macro invocation\n");
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            while( true ) {
              iVar6 = *param_1;
              local_78 = "<dummy>";
              local_70 = (char *)CONCAT44(local_70._4_4_,7);
              if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
                 (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_78), iVar6 == 6)) {
                do {
                  iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                  *param_1 = iVar6;
                } while (iVar6 == 6);
                *param_1 = 0xf7;
              }
              if (iVar6 == 0) break;
              if (iVar6 == 5) {
                return 0;
              }
            }
            return 0;
          }
          plVar20 = (long *)0x0;
          FUN_00416660(&local_1c0,param_1);
          local_140 = 0;
          plVar12 = *(long **)(param_2 + 0x10);
          if (plVar12 == (long *)0x0) goto LAB_004182a0;
          plVar22 = &local_140;
          goto LAB_00418128;
        }
        if ((bVar4) && (iVar6 == 0)) goto LAB_004180e0;
        if (iVar6 != 0) goto code_r0x00417a3c;
        iVar6 = 1;
        FUN_00416660(&local_1c0,param_1);
        lVar11 = *(long *)(param_1 + 0x10);
      } while( true );
    }
    goto LAB_00417c00;
  }
  plVar12 = (long *)FUN_00416440(param_1,uVar19,uVar2,param_2,lVar18);
  goto LAB_004182c0;
code_r0x00417a3c:
  if ((uVar7 & 0xfffffffb) != 10) {
    if ((local_220 == (undefined8 *)0x0) || (*(int *)(local_220 + 1) == 0xf7)) {
      lVar18 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),uVar19,uVar2);
      if (lVar18 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar19 = *(undefined8 *)(param_1 + 0x22);
        uVar9 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar19,3,uVar9,"Too many arguments for \'%s\' macro invocation\n",lVar18);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      while( true ) {
        iVar6 = *param_1;
        local_78 = "<dummy>";
        local_70 = (char *)CONCAT44(local_70._4_4_,7);
        if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
           (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_78), iVar6 == 6)) {
          do {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar6;
          } while (iVar6 == 6);
          *param_1 = 0xf7;
        }
        if (iVar6 == 0) break;
        if (iVar6 == 5) {
          return 0;
        }
      }
      return 0;
    }
    plVar12 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if (plVar12 != (long *)0x0) {
      *plVar12 = 0;
      plVar12[1] = 0;
      iVar6 = 0;
      plVar20 = (long *)0x0;
      plVar22 = (long *)0x0;
LAB_00417a90:
      lVar11 = *(long *)(param_1 + 0x10);
      plVar13 = plVar20;
      if (lVar11 == 0) goto LAB_00417b84;
LAB_00417a98:
      local_8 = *(ulong *)(lVar11 + 0x28);
      uVar7 = *(uint *)(lVar11 + 8);
      local_28 = *(long *)(lVar11 + 8);
      local_18 = *(long *)(lVar11 + 0x18);
      uVar9 = *(undefined4 *)(lVar11 + 0x18);
      local_60 = *(long *)(lVar11 + 0x20);
      uVar8 = *(undefined4 *)(lVar11 + 0x28);
      local_70 = *(char **)(lVar11 + 0x10);
      plVar20 = plVar13;
      do {
        local_18 = CONCAT44(local_18._4_4_,uVar9);
        local_28 = CONCAT44(local_28._4_4_,uVar7);
        local_8 = CONCAT44(local_8._4_4_,uVar8);
        local_68 = local_18;
        local_78 = (char *)local_28;
        local_58 = local_8;
        if (uVar7 == 0xf7) {
          return 0;
        }
        local_20 = local_70;
        local_10 = local_60;
        if (uVar7 == 0) {
          lVar18 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),local_70,local_18);
          if (lVar18 != 0) {
            uVar19 = *(undefined8 *)(param_1 + 0x22);
            uVar9 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar19,3,uVar9,"Unexpected token \'%s\' at the end of file found\n",lVar18)
            ;
            return 0;
          }
          break;
        }
        if ((iVar6 == 0) && ((uVar7 & 0xfffffffb) == 10)) {
          lVar11 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar11 == 0) break;
          piVar1 = param_1 + 0x10;
          local_48 = "";
          local_50 = 0;
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          *(ulong *)(lVar11 + 8) = (ulong)uStack_4c << 0x20;
          *(char **)(lVar11 + 0x10) = "";
          *(ulong *)(lVar11 + 0x18) = (ulong)uStack_3c << 0x20;
          *(undefined8 *)(lVar11 + 0x20) = 0;
          *(ulong *)(lVar11 + 0x28) = (ulong)uStack_2c << 0x20;
          *plVar20 = lVar11;
          uVar21 = *(undefined8 *)(param_1 + 0x10);
          *(long **)(param_1 + 0x10) = plVar22;
          goto LAB_00417f34;
        }
        if (*(long *)(param_1 + 0x10) == 0) {
          iVar10 = *param_1;
          local_118 = "<dummy>";
          local_110 = (undefined8 *)CONCAT44(local_110._4_4_,7);
          if (((iVar10 == 0xf7) || (*param_1 = 0xf7, iVar10 == 6)) &&
             (iVar10 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_118), iVar10 == 6)) {
            do {
              iVar10 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar10;
            } while (iVar10 == 6);
            *param_1 = 0xf7;
          }
          FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        }
        else {
          FUN_003d5500(param_1 + 0x10);
        }
        if ((int)local_78 == 5) {
          if (param_5 != '\0') {
            uVar19 = *(undefined8 *)(param_1 + 0x22);
            uVar9 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar19,3,uVar9,"Unterminated argument list\n");
            return 0;
          }
          goto LAB_00417a90;
        }
        if ((int)local_78 - 0x35U < 0xb6) {
          if (((param_5 != '\0') &&
              (cVar5 = FUN_00513c40(local_70,local_68,PTR_s_defined_013522f0,DAT_013522f8),
              cVar5 != '\0')) && (iVar10 = FUN_004167c0(param_1,&local_78), iVar10 == 0)) {
            return 0;
          }
LAB_00417b44:
          plVar13 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        }
        else {
          if ((int)local_78 == 0xd) {
            iVar6 = iVar6 + 1;
            goto LAB_00417b44;
          }
          iVar6 = iVar6 - (uint)((int)local_78 == 0xe);
          plVar13 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        }
        if (plVar13 == (long *)0x0) break;
        plVar13[1] = (long)local_78;
        plVar13[2] = (long)local_70;
        plVar13[3] = local_68;
        plVar13[4] = local_60;
        plVar13[5] = local_58;
        if (plVar22 == (long *)0x0) {
          plVar20 = plVar13;
          plVar22 = plVar13;
          goto LAB_00417a90;
        }
        *plVar20 = (long)plVar13;
        lVar11 = *(long *)(param_1 + 0x10);
        if (lVar11 != 0) goto LAB_00417a98;
LAB_00417b84:
        lVar11 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        if (lVar11 != 0) goto code_r0x00417b98;
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        uVar8 = 0;
        local_60 = 0;
        uVar9 = 0;
        uVar7 = 0xf7;
        local_70 = local_200;
        plVar20 = plVar13;
      } while( true );
    }
    goto LAB_00417c00;
  }
  puVar14 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
  if ((puVar14 == (undefined8 *)0x0) ||
     (puVar15 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x30),
     puVar15 == (undefined8 *)0x0)) goto LAB_00417c00;
  local_a0 = 6;
  local_80 = 0;
  local_98 = "";
  local_90 = 0;
  local_88 = 0;
  *puVar15 = 0;
  puVar15[1] = CONCAT44(uStack_9c,6);
  puVar15[2] = "";
  puVar15[5] = (ulong)uStack_7c << 0x20;
  puVar15[3] = (ulong)uStack_8c << 0x20;
  puVar15[4] = 0;
  puVar14[1] = puVar15;
  *puVar14 = puVar15;
  iVar10 = FUN_003d4c00(local_f0,local_220[2],local_220[3],puVar14);
  if (iVar10 == 0) goto LAB_00417c00;
  local_220 = (undefined8 *)*local_220;
  if (bVar4) {
    iVar6 = 0;
  }
  else {
    FUN_00416660(&local_1c0,param_1);
  }
  goto LAB_004179d4;
LAB_00417f34:
  FUN_00416660(&local_1c0,param_1);
  local_58 = local_1a0;
  local_78 = (char *)local_1c0;
  local_70 = local_1b8;
  local_68 = local_1b0;
  local_60 = lStack_1a8;
  if ((int)local_1c0 != 0) {
    if ((((int)local_1c0 - 0x35U < 0xb6) &&
        (lVar11 = FUN_003d4880(param_1 + 8,local_1b8,local_1b0), lVar11 != 0)) &&
       ((local_60 == 0 || (cVar5 = FUN_003d4a40(local_60,local_70,local_68), cVar5 == '\0')))) {
      if (param_5 == '\0') {
        lVar16 = *(long *)(param_1 + 0x10);
        if (lVar16 == 0) {
          lVar16 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar16 == 0) {
LAB_00418758:
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_00417fa8;
          }
          FUN_00416660(&local_1c0,param_1);
          *(long *)(lVar16 + 8) = local_1c0;
          *(char **)(lVar16 + 0x10) = local_1b8;
          *(long *)(lVar16 + 0x18) = local_1b0;
          *(long *)(lVar16 + 0x20) = lStack_1a8;
          *(ulong *)(lVar16 + 0x28) = local_1a0;
          FUN_003d54a0(piVar1,lVar16);
          lVar16 = *(long *)(param_1 + 0x10);
        }
        while (*(int *)(lVar16 + 8) == 5) {
          FUN_00416660(&local_1c0,param_1);
          lVar16 = *(long *)(param_1 + 0x10);
          if (lVar16 == 0) {
            lVar16 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
            if (lVar16 == 0) goto LAB_00418758;
            FUN_00416660(&local_1c0,param_1);
            *(long *)(lVar16 + 8) = local_1c0;
            *(char **)(lVar16 + 0x10) = local_1b8;
            *(long *)(lVar16 + 0x18) = local_1b0;
            *(long *)(lVar16 + 0x20) = lStack_1a8;
            *(ulong *)(lVar16 + 0x28) = local_1a0;
            FUN_003d54a0(piVar1,lVar16);
            lVar16 = *(long *)(param_1 + 0x10);
          }
        }
      }
LAB_00417fa8:
      if (*(long *)(lVar11 + 0x18) != 0) {
        lVar16 = *(long *)(param_1 + 0x10);
        if (lVar16 == 0) {
          lVar16 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar16 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_00417fc4;
          }
          FUN_00416660(&local_1c0,param_1);
          *(long *)(lVar16 + 8) = local_1c0;
          *(char **)(lVar16 + 0x10) = local_1b8;
          *(long *)(lVar16 + 0x18) = local_1b0;
          *(long *)(lVar16 + 0x20) = lStack_1a8;
          *(ulong *)(lVar16 + 0x28) = local_1a0;
          FUN_003d54a0(piVar1,lVar16);
          lVar16 = *(long *)(param_1 + 0x10);
        }
        if (*(int *)(lVar16 + 8) != 0xd) goto LAB_00417fc4;
      }
      local_118 = (char *)0x0;
      local_110 = (undefined8 *)0x0;
      iVar6 = FUN_00417920(param_1,lVar11,&local_78,&local_118,param_5);
      if (iVar6 == 0) {
        return 0;
      }
      if (local_110 != (undefined8 *)0x0) {
        *local_110 = *(undefined8 *)(param_1 + 0x10);
        *(char **)(param_1 + 0x10) = local_118;
      }
    }
    else {
LAB_00417fc4:
      lVar11 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
      if (lVar11 == 0) goto LAB_00417c00;
      *(char **)(lVar11 + 8) = local_78;
      *(char **)(lVar11 + 0x10) = local_70;
      *(long *)(lVar11 + 0x18) = local_68;
      *(long *)(lVar11 + 0x20) = local_60;
      *(ulong *)(lVar11 + 0x28) = local_58;
      if (*plVar12 == 0) {
        *plVar12 = lVar11;
        plVar12[1] = lVar11;
      }
      else {
        *(long *)plVar12[1] = lVar11;
        plVar12[1] = lVar11;
      }
    }
    goto LAB_00417f34;
  }
  *(undefined8 *)(param_1 + 0x10) = uVar21;
  iVar6 = FUN_003d4c00(local_f0,local_220[2],local_220[3],plVar12);
  if (iVar6 == 0) goto LAB_00417c00;
  iVar6 = 0;
  local_220 = (undefined8 *)*local_220;
  goto LAB_004179d4;
code_r0x00417b98:
  FUN_00416660(&local_1c0,param_1);
  *(long *)(lVar11 + 8) = local_1c0;
  *(char **)(lVar11 + 0x10) = local_1b8;
  *(long *)(lVar11 + 0x18) = local_1b0;
  *(long *)(lVar11 + 0x20) = lStack_1a8;
  *(ulong *)(lVar11 + 0x28) = local_1a0;
  FUN_003d54a0(param_1 + 0x10,lVar11);
  lVar11 = *(long *)(param_1 + 0x10);
  goto LAB_00417a98;
LAB_00418128:
  do {
    local_c0 = plVar12[2];
    local_b8 = plVar12[3];
    iVar6 = (int)plVar12[1];
    uVar9 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    plVar12 = (long *)*plVar12;
    if (iVar6 != 6) {
      if ((iVar6 - 0x35U < 0xb6) &&
         (plVar13 = (long *)FUN_003d4880(local_f0,local_c0,local_b8), plVar13 != (long *)0x0)) {
        for (plVar13 = (long *)*plVar13; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
          local_78 = (char *)plVar13[1];
          local_70 = (char *)plVar13[2];
          local_68 = plVar13[3];
          local_60 = plVar13[4];
          local_58 = plVar13[5];
          iVar6 = *(int *)(plVar13 + 1);
          if (iVar6 != 6) {
            lVar11 = FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x20);
            if (((lVar11 == 0) ||
                (iVar10 = FUN_003d47c0(lVar11,*(undefined8 *)(param_1 + 0x1e)), iVar10 == 0)) ||
               (iVar10 = FUN_003d4c00(lVar11,uVar19,uVar2,1), iVar10 == 0)) goto LAB_00417c00;
            if (lVar18 != 0) {
              FUN_003d5240(&local_118,lVar18);
              while( true ) {
                auVar23 = FUN_003d5260(&local_118,0);
                if (auVar23._0_8_ == 0) break;
                iVar10 = FUN_003d4c00(lVar11,auVar23._0_8_,auVar23._8_8_,1);
                if (iVar10 == 0) goto LAB_00418524;
              }
            }
            if (plVar13[4] != 0) {
              FUN_003d5240(&local_118);
              while( true ) {
                auVar23 = FUN_003d5260(&local_118,0);
                if (auVar23._0_8_ == 0) break;
                iVar10 = FUN_003d4c00(lVar11,auVar23._0_8_,auVar23._8_8_,1);
                if (iVar10 == 0) goto LAB_00418524;
              }
            }
            lVar16 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
            if (lVar16 == 0) goto LAB_00417c00;
            local_78 = (char *)CONCAT44(local_78._4_4_,iVar6);
            *(char **)(lVar16 + 8) = local_78;
            *(char **)(lVar16 + 0x10) = local_70;
            *(long *)(lVar16 + 0x18) = local_68;
            *(long *)(lVar16 + 0x20) = lVar11;
            *(ulong *)(lVar16 + 0x28) = local_58;
            local_60 = lVar11;
            FUN_003d54a0(plVar22);
            plVar20 = (long *)*plVar22;
            plVar22 = plVar20;
          }
        }
      }
      else {
        lVar11 = FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x20);
        if ((lVar11 == 0) ||
           ((iVar10 = FUN_003d47c0(lVar11,*(undefined8 *)(param_1 + 0x1e)), iVar10 == 0 ||
            (iVar10 = FUN_003d4c00(lVar11,uVar19,uVar2,1), iVar10 == 0)))) goto LAB_00417c00;
        if (lVar18 != 0) {
          FUN_003d5240(&local_78,lVar18);
          while( true ) {
            auVar23 = FUN_003d5260(&local_78,0);
            if (auVar23._0_8_ == 0) break;
            iVar10 = FUN_003d4c00(lVar11,auVar23._0_8_,auVar23._8_8_,1);
            if (iVar10 == 0) {
LAB_00418524:
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              return 0;
            }
          }
        }
        lVar16 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        if (lVar16 == 0) goto LAB_00417c00;
        *(ulong *)(lVar16 + 0x28) = CONCAT44(uStack_a4,uVar9);
        *(ulong *)(lVar16 + 8) = CONCAT44(uStack_c4,iVar6);
        *(long *)(lVar16 + 0x10) = local_c0;
        *(long *)(lVar16 + 0x18) = local_b8;
        *(long *)(lVar16 + 0x20) = lVar11;
        local_c8 = iVar6;
        local_b0 = lVar11;
        local_a8 = uVar9;
        FUN_003d54a0(plVar22);
        plVar20 = (long *)*plVar22;
        plVar22 = plVar20;
      }
    }
  } while (plVar12 != (long *)0x0);
LAB_004182a0:
  plVar12 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
  if (plVar12 == (long *)0x0) goto LAB_00417c00;
  *plVar12 = local_140;
  plVar12[1] = (long)plVar20;
LAB_004182c0:
  if (plVar12 == (long *)0x0) {
    return 0;
  }
  lVar18 = *plVar12;
LAB_004182c8:
  if (*param_4 == 0) {
    *param_4 = lVar18;
    param_4[1] = plVar12[1];
    return 1;
  }
  *(long *)param_4[1] = lVar18;
  param_4[1] = plVar12[1];
  return 1;
}

