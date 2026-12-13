// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00416a00
// address: 0x416a00
// body: available
// range: 0x416a00-0x417913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00416a00(int *param_1,long param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined8 uVar20;
  long *plVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  char *local_1e0;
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
  
  uVar16 = *(undefined8 *)(param_3 + 8);
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar14 = *(long *)(param_3 + 0x18);
  if (*(int *)(param_2 + 0x20) != 0) {
    plVar17 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if ((plVar17 == (long *)0x0) ||
       (lVar14 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30), lVar14 == 0)) {
LAB_00416cb0:
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      return 0;
    }
    switch(*(undefined4 *)(param_2 + 0x20)) {
    case 1:
      local_78 = (char *)((ulong)local_78._4_4_ << 0x20);
      FUN_00512da0(*(undefined8 *)(param_1 + 0x22),*(undefined4 *)(param_3 + 0x20),&local_50);
      iVar4 = (int)local_78;
      pcVar12 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar12 == (char *)0x0) goto LAB_00416cb0;
      iVar4 = snprintf(pcVar12,0x14,"%d",iVar4);
      auVar23._8_4_ = iVar4;
      auVar23._0_8_ = pcVar12;
      local_58 = (ulong)uStack_11c << 0x20;
      local_78._4_4_ = local_140._4_4_;
      local_68._4_4_ = uStack_12c;
      break;
    case 2:
      local_78 = (char *)((ulong)local_78._4_4_ << 0x20);
      FUN_00512da0(*(undefined8 *)(param_1 + 0x22),*(undefined4 *)(param_3 + 0x20),&local_78,
                   &local_50);
      iVar4 = (int)local_78;
      pcVar12 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar12 == (char *)0x0) goto LAB_00416cb0;
      iVar4 = snprintf(pcVar12,0x14,"%d",iVar4);
      auVar23._8_4_ = iVar4;
      auVar23._0_8_ = pcVar12;
      local_58 = (ulong)uStack_f4 << 0x20;
      local_78._4_4_ = local_118._4_4_;
      local_68._4_4_ = uStack_104;
      break;
    case 3:
      auVar23 = FUN_003ff7c0(*(undefined4 *)(*(long *)(param_1 + 0x24) + 0x10));
      local_58 = (ulong)uStack_144 << 0x20;
      local_78._4_4_ = uStack_164;
      local_68._4_4_ = uStack_154;
      break;
    case 4:
    case 5:
      auVar23._8_4_ = 1;
      auVar23._0_8_ = "1";
      local_58 = (ulong)uStack_16c << 0x20;
      local_78._4_4_ = uStack_18c;
      local_68._4_4_ = uStack_17c;
      break;
    case 6:
      pcVar12 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar12 == (char *)0x0) goto LAB_00416cb0;
      iVar4 = snprintf(pcVar12,0x14,"%d",2);
      auVar23._8_4_ = iVar4;
      auVar23._0_8_ = pcVar12;
      local_58 = (ulong)uStack_cc << 0x20;
      local_78._4_4_ = uStack_ec;
      local_68._4_4_ = uStack_dc;
      break;
    case 7:
      uVar2 = *(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 0x24) + 0xd0) + 8) + 2);
      pcVar12 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar12 == (char *)0x0) goto LAB_00416cb0;
      iVar4 = snprintf(pcVar12,0x14,"%d",(uint)uVar2);
      auVar23._8_4_ = iVar4;
      auVar23._0_8_ = pcVar12;
      local_58 = (ulong)uStack_a4 << 0x20;
      local_78._4_4_ = uStack_c4;
      local_68._4_4_ = local_b8._4_4_;
      break;
    default:
      uVar2 = **(ushort **)(*(long *)(*(long *)(param_1 + 0x24) + 0xd0) + 8);
      pcVar12 = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x14);
      if (pcVar12 == (char *)0x0) goto LAB_00416cb0;
      iVar4 = snprintf(pcVar12,0x14,"%d",(uint)uVar2);
      auVar23._8_4_ = iVar4;
      auVar23._0_8_ = pcVar12;
      local_58 = local_58 & 0xffffffff00000000;
    }
    local_28 = CONCAT44(local_78._4_4_,2);
    local_18 = CONCAT44(local_68._4_4_,auVar23._8_4_);
    *(ulong *)(lVar14 + 0x28) = local_58;
    *(long *)(lVar14 + 8) = local_28;
    *(long *)(lVar14 + 0x10) = auVar23._0_8_;
    *(long *)(lVar14 + 0x18) = local_18;
    *(undefined8 *)(lVar14 + 0x20) = 0;
    *plVar17 = lVar14;
    plVar17[1] = lVar14;
    goto LAB_00417070;
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    FUN_00416660(&local_c8);
    plVar17 = *(long **)(param_2 + 0x18);
    iVar4 = FUN_003d47c0(local_f0,*(undefined8 *)(param_1 + 0x1e));
    if (iVar4 != 0) {
      iVar4 = -1;
      local_1e0 = "";
LAB_00416aa4:
      lVar8 = *(long *)(param_1 + 0x10);
      do {
        if (lVar8 == 0) {
          lVar8 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar8 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_004175e0;
          }
          FUN_00416660(&local_1c0,param_1);
          *(long *)(lVar8 + 8) = local_1c0;
          *(char **)(lVar8 + 0x10) = local_1b8;
          *(long *)(lVar8 + 0x18) = local_1b0;
          *(long *)(lVar8 + 0x20) = lStack_1a8;
          *(ulong *)(lVar8 + 0x28) = local_1a0;
          FUN_003d54a0(param_1 + 0x10,lVar8);
          lVar8 = *(long *)(param_1 + 0x10);
        }
        uVar15 = *(uint *)(lVar8 + 8);
        if ((uVar15 == 0) || (uVar15 == 0xf7)) {
          if ((iVar4 == 1) || (uVar15 != 0xe)) goto LAB_004175e0;
LAB_00416e94:
          if ((plVar17 != (long *)0x0) && (*(int *)(plVar17 + 1) != 0xf7)) {
LAB_004175e0:
            uVar16 = *(undefined8 *)(param_1 + 0x22);
            uVar6 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar16,3,uVar6,"Unexpected end of macro invocation\n");
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            while( true ) {
              iVar4 = *param_1;
              local_78 = "<dummy>";
              local_70 = (char *)CONCAT44(local_70._4_4_,7);
              if (((iVar4 == 0xf7) || (*param_1 = 0xf7, iVar4 == 6)) &&
                 (iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_78), iVar4 == 6)) {
                do {
                  iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                  *param_1 = iVar4;
                } while (iVar4 == 6);
                *param_1 = 0xf7;
              }
              if (iVar4 == 0) break;
              if (iVar4 == 5) {
                return 0;
              }
            }
            return 0;
          }
          plVar9 = (long *)0x0;
          FUN_00416660(&local_1c0,param_1);
          plVar17 = *(long **)(param_2 + 0x10);
          local_140 = 0;
          if (plVar17 == (long *)0x0) goto LAB_00417048;
          plVar18 = &local_140;
          goto LAB_00416ecc;
        }
        if ((uVar15 == 0xe) && (iVar4 == 0)) goto LAB_00416e94;
        if (iVar4 != 0) goto code_r0x00416ad0;
        iVar4 = 1;
        FUN_00416660(&local_1c0,param_1);
        lVar8 = *(long *)(param_1 + 0x10);
      } while( true );
    }
    goto LAB_00416cb0;
  }
  plVar17 = (long *)FUN_00416440(param_1,uVar16,uVar1,param_2,lVar14);
  goto LAB_00417068;
code_r0x00416ad0:
  if ((uVar15 & 0xfffffffb) != 10) {
    if ((plVar17 == (long *)0x0) || (*(int *)(plVar17 + 1) == 0xf7)) {
      lVar14 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),uVar16,uVar1);
      if (lVar14 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar6 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar6,"Too many arguments for \'%s\' macro invocation\n",lVar14);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      while( true ) {
        iVar4 = *param_1;
        local_78 = "<dummy>";
        local_70 = (char *)CONCAT44(local_70._4_4_,7);
        if (((iVar4 == 0xf7) || (*param_1 = 0xf7, iVar4 == 6)) &&
           (iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_78), iVar4 == 6)) {
          do {
            iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar4;
          } while (iVar4 == 6);
          *param_1 = 0xf7;
        }
        if (iVar4 == 0) break;
        if (iVar4 == 5) {
          return 0;
        }
      }
      return 0;
    }
    plVar9 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if (plVar9 != (long *)0x0) {
      *plVar9 = 0;
      plVar18 = (long *)0x0;
      plVar9[1] = 0;
      plVar21 = (long *)0x0;
      lVar8 = *(long *)(param_1 + 0x10);
      iVar4 = 0;
      if (lVar8 == 0) goto LAB_00416c30;
LAB_00416b28:
      local_8 = *(ulong *)(lVar8 + 0x28);
      uVar15 = *(uint *)(lVar8 + 8);
      local_28 = *(long *)(lVar8 + 8);
      local_18 = *(long *)(lVar8 + 0x18);
      uVar6 = *(undefined4 *)(lVar8 + 0x18);
      local_60 = *(long *)(lVar8 + 0x20);
      uVar5 = *(undefined4 *)(lVar8 + 0x28);
      local_70 = *(char **)(lVar8 + 0x10);
      plVar19 = plVar18;
      do {
        local_18 = CONCAT44(local_18._4_4_,uVar6);
        local_28 = CONCAT44(local_28._4_4_,uVar15);
        local_8 = CONCAT44(local_8._4_4_,uVar5);
        local_68 = local_18;
        local_78 = (char *)local_28;
        local_58 = local_8;
        if (uVar15 == 0xf7) {
          return 0;
        }
        local_20 = local_70;
        local_10 = local_60;
        if (uVar15 == 0) {
          lVar14 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),local_70,local_18);
          if (lVar14 != 0) {
            uVar16 = *(undefined8 *)(param_1 + 0x22);
            uVar6 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar16,3,uVar6,"Unexpected token \'%s\' at the end of file found\n",lVar14)
            ;
            return 0;
          }
          break;
        }
        if ((iVar4 == 0) && ((uVar15 & 0xfffffffb) == 10)) {
          lVar8 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar8 == 0) break;
          local_48 = "";
          local_50 = 0;
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          *(ulong *)(lVar8 + 8) = (ulong)uStack_4c << 0x20;
          *(char **)(lVar8 + 0x10) = "";
          *(ulong *)(lVar8 + 0x18) = (ulong)uStack_3c << 0x20;
          *(undefined8 *)(lVar8 + 0x20) = 0;
          *(ulong *)(lVar8 + 0x28) = (ulong)uStack_2c << 0x20;
          *plVar19 = lVar8;
          uVar20 = *(undefined8 *)(param_1 + 0x10);
          *(long **)(param_1 + 0x10) = plVar21;
          goto LAB_00417448;
        }
        if (*(long *)(param_1 + 0x10) == 0) {
          iVar7 = *param_1;
          local_118 = "<dummy>";
          local_110 = (undefined8 *)CONCAT44(local_110._4_4_,7);
          if (((iVar7 == 0xf7) || (*param_1 = 0xf7, iVar7 == 6)) &&
             (iVar7 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_118), iVar7 == 6)) {
            do {
              iVar7 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar7;
            } while (iVar7 == 6);
            *param_1 = 0xf7;
          }
          FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        }
        else {
          FUN_003d5500(param_1 + 0x10);
        }
        if ((int)local_78 == 5) {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar6 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,3,uVar6,"Unterminated argument list\n");
          return 0;
        }
        if ((int)local_78 - 0x35U < 0xb6) {
          cVar3 = FUN_00513c40(local_70,local_68,PTR_s_defined_013522f0,DAT_013522f8);
          if ((cVar3 != '\0') && (iVar7 = FUN_004167c0(param_1,&local_78), iVar7 == 0)) {
            return 0;
          }
LAB_00416bf0:
          plVar18 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        }
        else {
          if ((int)local_78 == 0xd) {
            iVar4 = iVar4 + 1;
            goto LAB_00416bf0;
          }
          iVar4 = iVar4 - (uint)((int)local_78 == 0xe);
          plVar18 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        }
        if (plVar18 == (long *)0x0) break;
        plVar18[1] = (long)local_78;
        plVar18[2] = (long)local_70;
        plVar18[3] = local_68;
        plVar18[4] = local_60;
        plVar18[5] = local_58;
        if (plVar21 == (long *)0x0) {
          plVar21 = plVar18;
        }
        else {
          *plVar19 = (long)plVar18;
        }
        lVar8 = *(long *)(param_1 + 0x10);
        if (lVar8 != 0) goto LAB_00416b28;
LAB_00416c30:
        lVar8 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        if (lVar8 != 0) goto code_r0x00416c44;
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        uVar5 = 0;
        local_60 = 0;
        uVar6 = 0;
        uVar15 = 0xf7;
        local_70 = local_1e0;
        plVar19 = plVar18;
      } while( true );
    }
    goto LAB_00416cb0;
  }
  puVar10 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
  if ((puVar10 == (undefined8 *)0x0) ||
     (puVar11 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x30),
     puVar11 == (undefined8 *)0x0)) goto LAB_00416cb0;
  local_a0 = 6;
  local_80 = 0;
  local_98 = "";
  local_90 = 0;
  local_88 = 0;
  *puVar11 = 0;
  puVar11[1] = CONCAT44(uStack_9c,6);
  puVar11[2] = "";
  puVar11[5] = (ulong)uStack_7c << 0x20;
  puVar11[3] = (ulong)uStack_8c << 0x20;
  puVar11[4] = 0;
  puVar10[1] = puVar11;
  *puVar10 = puVar11;
  iVar7 = FUN_003d4c00(local_f0,plVar17[2],plVar17[3],puVar10);
  if (iVar7 == 0) goto LAB_00416cb0;
  plVar17 = (long *)*plVar17;
  if (uVar15 == 0xe) {
    iVar4 = 0;
  }
  else {
    FUN_00416660(&local_1c0,param_1);
  }
  goto LAB_00416aa4;
LAB_00417448:
  FUN_00416660(&local_1c0,param_1);
  local_58 = local_1a0;
  local_78 = (char *)local_1c0;
  local_70 = local_1b8;
  local_68 = local_1b0;
  local_60 = lStack_1a8;
  if ((int)local_1c0 != 0) {
    if ((((int)local_1c0 - 0x35U < 0xb6) &&
        (lVar8 = FUN_003d4880(param_1 + 8,local_1b8,local_1b0), lVar8 != 0)) &&
       ((local_60 == 0 || (cVar3 = FUN_003d4a40(local_60,local_70,local_68), cVar3 == '\0')))) {
      if (*(long *)(lVar8 + 0x18) != 0) {
        lVar13 = *(long *)(param_1 + 0x10);
        if (lVar13 == 0) {
          lVar13 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar13 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_004174d4;
          }
          FUN_00416660(&local_1c0,param_1);
          *(long *)(lVar13 + 8) = local_1c0;
          *(char **)(lVar13 + 0x10) = local_1b8;
          *(long *)(lVar13 + 0x18) = local_1b0;
          *(long *)(lVar13 + 0x20) = lStack_1a8;
          *(ulong *)(lVar13 + 0x28) = local_1a0;
          FUN_003d54a0(param_1 + 0x10,lVar13);
          lVar13 = *(long *)(param_1 + 0x10);
        }
        if (*(int *)(lVar13 + 8) != 0xd) goto LAB_004174d4;
      }
      local_118 = (char *)0x0;
      local_110 = (undefined8 *)0x0;
      iVar4 = FUN_00416a00(param_1,lVar8,&local_78,&local_118,1);
      if (iVar4 == 0) {
        return 0;
      }
      if (local_110 != (undefined8 *)0x0) {
        *local_110 = *(undefined8 *)(param_1 + 0x10);
        *(char **)(param_1 + 0x10) = local_118;
      }
    }
    else {
LAB_004174d4:
      lVar8 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
      if (lVar8 == 0) goto LAB_00416cb0;
      *(char **)(lVar8 + 8) = local_78;
      *(char **)(lVar8 + 0x10) = local_70;
      *(long *)(lVar8 + 0x18) = local_68;
      *(long *)(lVar8 + 0x20) = local_60;
      *(ulong *)(lVar8 + 0x28) = local_58;
      if (*plVar9 == 0) {
        *plVar9 = lVar8;
        plVar9[1] = lVar8;
      }
      else {
        *(long *)plVar9[1] = lVar8;
        plVar9[1] = lVar8;
      }
    }
    goto LAB_00417448;
  }
  *(undefined8 *)(param_1 + 0x10) = uVar20;
  iVar4 = FUN_003d4c00(local_f0,plVar17[2],plVar17[3],plVar9);
  if (iVar4 == 0) goto LAB_00416cb0;
  plVar17 = (long *)*plVar17;
  iVar4 = 0;
  goto LAB_00416aa4;
code_r0x00416c44:
  FUN_00416660(&local_1c0,param_1);
  *(long *)(lVar8 + 8) = local_1c0;
  *(char **)(lVar8 + 0x10) = local_1b8;
  *(long *)(lVar8 + 0x18) = local_1b0;
  *(long *)(lVar8 + 0x20) = lStack_1a8;
  *(ulong *)(lVar8 + 0x28) = local_1a0;
  FUN_003d54a0(param_1 + 0x10,lVar8);
  lVar8 = *(long *)(param_1 + 0x10);
  goto LAB_00416b28;
LAB_00416ecc:
  do {
    local_c0 = plVar17[2];
    local_b8 = plVar17[3];
    iVar4 = (int)plVar17[1];
    uVar6 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    plVar17 = (long *)*plVar17;
    if (iVar4 != 6) {
      if ((iVar4 - 0x35U < 0xb6) &&
         (plVar21 = (long *)FUN_003d4880(local_f0,local_c0,local_b8), plVar21 != (long *)0x0)) {
        for (plVar21 = (long *)*plVar21; plVar21 != (long *)0x0; plVar21 = (long *)*plVar21) {
          local_78 = (char *)plVar21[1];
          local_70 = (char *)plVar21[2];
          local_68 = plVar21[3];
          local_60 = plVar21[4];
          local_58 = plVar21[5];
          iVar4 = *(int *)(plVar21 + 1);
          if (iVar4 != 6) {
            lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x20);
            if (((lVar8 == 0) ||
                (iVar7 = FUN_003d47c0(lVar8,*(undefined8 *)(param_1 + 0x1e)), iVar7 == 0)) ||
               (iVar7 = FUN_003d4c00(lVar8,uVar16,uVar1,1), iVar7 == 0)) goto LAB_00416cb0;
            if (lVar14 != 0) {
              FUN_003d5240(&local_118,lVar14);
              while( true ) {
                auVar22 = FUN_003d5260(&local_118,0);
                if (auVar22._0_8_ == 0) break;
                iVar7 = FUN_003d4c00(lVar8,auVar22._0_8_,auVar22._8_8_,1);
                if (iVar7 == 0) goto LAB_004171f4;
              }
            }
            if (plVar21[4] != 0) {
              FUN_003d5240(&local_118);
              while( true ) {
                auVar22 = FUN_003d5260(&local_118,0);
                if (auVar22._0_8_ == 0) break;
                iVar7 = FUN_003d4c00(lVar8,auVar22._0_8_,auVar22._8_8_,1);
                if (iVar7 == 0) goto LAB_004171f4;
              }
            }
            lVar13 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
            if (lVar13 == 0) goto LAB_00416cb0;
            local_78 = (char *)CONCAT44(local_78._4_4_,iVar4);
            *(char **)(lVar13 + 8) = local_78;
            *(char **)(lVar13 + 0x10) = local_70;
            *(long *)(lVar13 + 0x18) = local_68;
            *(long *)(lVar13 + 0x20) = lVar8;
            *(ulong *)(lVar13 + 0x28) = local_58;
            local_60 = lVar8;
            FUN_003d54a0(plVar18);
            plVar9 = (long *)*plVar18;
            plVar18 = plVar9;
          }
        }
      }
      else {
        lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x20);
        if ((lVar8 == 0) ||
           ((iVar7 = FUN_003d47c0(lVar8,*(undefined8 *)(param_1 + 0x1e)), iVar7 == 0 ||
            (iVar7 = FUN_003d4c00(lVar8,uVar16,uVar1,1), iVar7 == 0)))) goto LAB_00416cb0;
        if (lVar14 != 0) {
          FUN_003d5240(&local_78,lVar14);
          while( true ) {
            auVar22 = FUN_003d5260(&local_78,0);
            if (auVar22._0_8_ == 0) break;
            iVar7 = FUN_003d4c00(lVar8,auVar22._0_8_,auVar22._8_8_,1);
            if (iVar7 == 0) {
LAB_004171f4:
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              return 0;
            }
          }
        }
        lVar13 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        if (lVar13 == 0) goto LAB_00416cb0;
        *(ulong *)(lVar13 + 0x28) = CONCAT44(uStack_a4,uVar6);
        *(ulong *)(lVar13 + 8) = CONCAT44(uStack_c4,iVar4);
        *(long *)(lVar13 + 0x10) = local_c0;
        *(long *)(lVar13 + 0x18) = local_b8;
        *(long *)(lVar13 + 0x20) = lVar8;
        local_c8 = iVar4;
        local_b0 = lVar8;
        local_a8 = uVar6;
        FUN_003d54a0(plVar18);
        plVar9 = (long *)*plVar18;
        plVar18 = plVar9;
      }
    }
  } while (plVar17 != (long *)0x0);
LAB_00417048:
  plVar17 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
  if (plVar17 == (long *)0x0) goto LAB_00416cb0;
  *plVar17 = local_140;
  plVar17[1] = (long)plVar9;
LAB_00417068:
  if (plVar17 == (long *)0x0) {
    return 0;
  }
  lVar14 = *plVar17;
LAB_00417070:
  if (*param_4 == 0) {
    *param_4 = lVar14;
    param_4[1] = plVar17[1];
    return 1;
  }
  *(long *)param_4[1] = lVar14;
  param_4[1] = plVar17[1];
  return 1;
}

