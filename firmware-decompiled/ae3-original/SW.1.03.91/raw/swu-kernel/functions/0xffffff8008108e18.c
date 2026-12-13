// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008108e18
// address: 0xffffff8008108e18
// body: available
// range: 0xffffff8008108e18-0xffffff8008108f07 inclusive
// range: 0xffffff8008108fd0-0xffffff80081090a3 inclusive
// range: 0xffffff80081090a8-0xffffff80081090cb inclusive
// range: 0xffffff80081090d8-0xffffff800810925f inclusive
// range: 0xffffff8008109268-0xffffff800810927b inclusive
// range: 0xffffff8008109280-0xffffff8008109503 inclusive
// range: 0xffffff8008109508-0xffffff8008109547 inclusive
// range: 0xffffff8008109550-0xffffff8008109773 inclusive
// range: 0xffffff8008109778-0xffffff8008109857 inclusive
// range: 0xffffff800810985c-0xffffff8008109947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008108e18(uint param_1,uint param_2,long *param_3,long param_4)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *puVar21;
  int local_a8;
  uint local_a4;
  int local_98;
  uint local_84;
  uint local_7c;
  int local_64;
  long *local_60;
  long local_58;
  long *local_50;
  undefined8 local_48;
  ulong local_40;
  long *local_38;
  long lStack_30;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_50 = (long *)0x0;
  if (DAT_ffffff80089be80c == 0) {
    uVar5 = 0x1210111 >> ((param_1 & 0xf) << 1);
    uVar3 = uVar5 & 3;
    local_48 = CONCAT44(uVar5,param_1 >> 3) & 0x300000003;
    if (*param_3 == 0) {
      return 0;
    }
    uVar19 = 0x81;
    if ((param_1 >> 3 & 3) != 1) {
      uVar19 = 1;
    }
  }
  else {
    uVar3 = 0x1210111 >> ((param_1 & 0xf) << 1) & 3;
    local_48 = (ulong)uVar3 << 0x20;
    if (*param_3 == 0) {
      return 0;
    }
    uVar19 = 1;
  }
  uVar5 = param_1 & DAT_ffffff80089be808;
  local_40 = (ulong)((byte)(uVar5 >> 0x18) & 1);
  local_60 = param_3;
  local_58 = param_4;
  if ((param_4 != 0) || (uVar3 < *(uint *)(param_3 + 1))) {
    param_3 = (long *)FUN_ffffff800811f668(param_3,uVar3,param_4);
  }
  local_50 = param_3;
  if ((*param_3 != 0) &&
     (lVar12 = FUN_ffffff8008107e20(param_1,param_2,uVar19,&local_60), lVar12 != 0)) {
    return lVar12;
  }
  lVar12 = sp_el0;
  local_40 = local_40 & 0xffffffffffffff00;
  uVar3 = uVar5 & 0xffffff3f;
  if ((*(uint *)(lVar12 + 0x2c) & 0x80000) == 0) {
    uVar3 = uVar5;
  }
  if (param_4 != local_58) {
    local_58 = param_4;
  }
  if (10 < param_2) {
    if ((uVar3 >> 9 & 1) != 0) {
      return 0;
    }
    if (DAT_ffffff8008a8b5eb == '\0') {
      DAT_ffffff8008a8b5eb = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081090cc);
      (*pcVar7)();
    }
    return 0;
  }
  uVar5 = uVar3;
  if ((uVar3 & 0x480000) == 0x480000) {
    if (DAT_ffffff8008a8b5ec == '\0') {
      DAT_ffffff8008a8b5ec = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008109548);
      (*pcVar7)();
    }
    uVar5 = uVar3 & 0xfff7ffff;
  }
  if ((local_58 != 0) || (plVar13 = local_60, local_48._4_4_ < *(uint *)(local_60 + 1))) {
    plVar13 = (long *)FUN_ffffff800811f668(local_60);
  }
  local_50 = plVar13;
  if (*plVar13 == 0) {
LAB_ffffff8008109224:
    FUN_ffffff8008108c70(uVar5,s_page_allocation_failure__order___ffffff80087929d0,param_2);
    return 0;
  }
  uVar4 = uVar5 & 0x20;
  uVar20 = uVar4 | 0x40;
  if ((uVar5 >> 0x13 & 1) == 0) {
    lVar12 = sp_el0;
    if ((*(int *)(lVar12 + 0x68) < 100) && ((*(uint *)(lVar12 + 0x10) & 0x1fff00) == 0)) {
      uVar20 = uVar4 | 0x50;
    }
  }
  else {
    if ((uVar5 >> 0x10 & 1) == 0) {
      uVar20 = uVar4 | 0x50;
    }
    uVar20 = uVar20 & 0xffffffbf;
  }
  local_84 = uVar20;
  if ((DAT_ffffff80089be80c == 0) && (local_84 = uVar20 | 0x80, (uVar5 >> 3 & 3) != 1)) {
    local_84 = uVar20;
  }
  if ((uVar5 >> 0x19 & 1) != 0) {
    FUN_ffffff8008105c28(param_2);
  }
  lVar12 = FUN_ffffff8008107e20(uVar5,param_2,local_84,&local_60);
  if (lVar12 != 0) {
    return lVar12;
  }
  if ((((uint)(3 < param_2) & uVar3 >> 0x16 & 1) != 0) &&
     (cVar8 = FUN_ffffff8008108d88(uVar5), cVar8 == '\0')) {
    lVar12 = FUN_ffffff8008108700(uVar5,param_2,local_84,&local_60,2,&local_64);
    if (lVar12 != 0) {
      return lVar12;
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      if (local_64 == 2) goto LAB_ffffff8008109224;
      local_a4 = 2;
      goto LAB_ffffff8008109194;
    }
  }
  local_a4 = 1;
LAB_ffffff8008109194:
  iVar9 = 4;
  if ((int)param_2 < 4) {
    iVar9 = 0x10;
  }
  local_a8 = 0;
  local_98 = 0;
LAB_ffffff80081091bc:
  do {
    if ((uVar5 & 0x2000000) != 0) {
      FUN_ffffff8008105c28(param_2,&local_60);
    }
    cVar8 = FUN_ffffff8008108d88(uVar5);
    if (cVar8 == '\0') {
      if ((local_84 & 0x44) != 0x40) {
        local_7c = local_84;
        goto LAB_ffffff80081092a0;
      }
      local_7c = local_84;
    }
    else {
      local_7c = 4;
LAB_ffffff80081092a0:
      if ((local_58 == 0) && (*(uint *)(local_60 + 1) <= local_48._4_4_)) {
        local_50 = local_60;
      }
      else {
        local_50 = (long *)FUN_ffffff800811f668();
      }
    }
    lVar12 = FUN_ffffff8008107e20(uVar5,param_2,local_7c,&local_60);
    if (lVar12 != 0) {
      return lVar12;
    }
    if ((uVar3 & 0x400000) == 0) {
      if (((uVar5 >> 0xb & 1) != 0) && (DAT_ffffff8008a8b5ed == '\0')) {
        DAT_ffffff8008a8b5ed = 1;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008109858);
        (*pcVar7)();
      }
      goto LAB_ffffff8008109224;
    }
    puVar21 = (undefined8 *)sp_el0;
    local_84 = local_7c;
    if ((*(uint *)((long)puVar21 + 0x2c) >> 0xb & 1) == 0) {
      if ((((uint)*puVar21 >> 0x12 & 1) != 0) && ((uVar5 >> 0xb & 1) == 0))
      goto LAB_ffffff8008109224;
      lVar12 = sp_el0;
      *(uint *)(lVar12 + 0x2c) = *(uint *)(lVar12 + 0x2c) | 0x800;
      local_38 = (long *)0x0;
      *(long ***)(lVar12 + 0x6c0) = &local_38;
      iVar10 = FUN_ffffff80081181b8(local_60,param_2,uVar5,local_58);
      *(undefined8 *)(lVar12 + 0x6c0) = 0;
      *(uint *)(lVar12 + 0x2c) = *(uint *)(lVar12 + 0x2c) & 0xfffff7ff;
      if (iVar10 != 0) {
        lVar12 = FUN_ffffff8008107e20(uVar5,param_2,local_7c,&local_60);
        if (lVar12 != 0) {
          return lVar12;
        }
        if (local_58 != 0) goto LAB_ffffff800810939c;
        plVar13 = local_60;
        if (local_48._4_4_ < *(uint *)(local_60 + 1)) goto LAB_ffffff800810939c;
        while (lVar12 = *plVar13, lVar12 != 0) {
          if (0x400 < *(ulong *)(lVar12 + 0x18)) {
            lVar2 = lVar12 + 0x500;
            uVar14 = FUN_ffffff8008683c10(lVar2);
            plVar18 = (long *)(lVar12 + 0xb0);
            do {
              if ((plVar18 != (long *)*plVar18) &&
                 (lVar6 = (long)((long *)*plVar18 + -4), lVar6 != 0)) {
                lVar15 = FUN_ffffff8008106098
                                   (lVar6,lVar6 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 +
                                                  0x4100000000 >> 6,2,7);
                if (lVar15 == 3) {
                  uVar16 = *(ulong *)(lVar12 + 0x18);
                  uVar17 = uVar16;
                  if (0x400 < uVar16) {
                    uVar17 = 0x400;
                  }
                  *(ulong *)(lVar12 + 0x18) = uVar16 - uVar17;
                }
                FUN_ffffff80081068b8(lVar6,local_48 & 0xffffffff);
                FUN_ffffff8008106bf8(lVar12,lVar6,local_48 & 0xffffffff);
                FUN_ffffff8008684008(lVar2,uVar14);
                goto LAB_ffffff8008109448;
              }
              plVar18 = plVar18 + 0xd;
            } while ((long *)(lVar12 + 0x528) != plVar18);
            FUN_ffffff8008684008(lVar2,uVar14);
          }
          if ((local_58 != 0) ||
             (puVar1 = (uint *)(plVar13 + 3), plVar13 = plVar13 + 2, local_48._4_4_ < *puVar1)) {
LAB_ffffff800810939c:
            plVar13 = (long *)FUN_ffffff800811f668();
          }
        }
LAB_ffffff8008109448:
        FUN_ffffff80081074e0(0);
        lVar12 = FUN_ffffff8008107e20(uVar5,param_2,local_7c,&local_60);
        if (lVar12 != 0) {
          return lVar12;
        }
      }
      lVar12 = FUN_ffffff8008108700(uVar5,param_2,local_7c,&local_60,local_a4,&local_64);
      if (lVar12 != 0) {
        return lVar12;
      }
      if (((uVar5 >> 0xc & 1) != 0) || ((3 < param_2 && ((uVar5 >> 10 & 1) == 0))))
      goto LAB_ffffff8008109224;
      if (iVar10 == 0 || 3 < param_2) {
        local_98 = local_98 + 1;
        if (local_98 < 0x11) goto LAB_ffffff8008109570;
      }
      else {
        local_98 = 0;
LAB_ffffff8008109570:
        if ((local_58 != 0) || (plVar13 = local_60, local_48._4_4_ < *(uint *)(local_60 + 1))) {
          plVar13 = (long *)FUN_ffffff800811f668();
        }
        puVar21 = (undefined8 *)*plVar13;
        if (puVar21 != (undefined8 *)0x0) {
          while( true ) {
            uVar17 = FUN_ffffff8008114a68(puVar21);
            iVar11 = -1;
            lVar12 = puVar21[0xc0];
            while (iVar11 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar11 + 1)),
                  iVar11 < DAT_ffffff80089bda00) {
              lVar12 = lVar12 + *(char *)((&DAT_ffffff80089be8c8)[iVar11] + puVar21[8] + 0x41);
            }
            if (lVar12 < 0) {
              lVar12 = 0;
            }
            cVar8 = FUN_ffffff8008107c90
                              (puVar21,param_2,*puVar21,(int)local_50[1],local_7c,
                               lVar12 + (uVar17 - ((long)local_98 * uVar17 + 0xf >> 4)));
            if (cVar8 != '\0') break;
            plVar18 = plVar13 + 2;
            if ((local_58 != 0) || (local_48._4_4_ < *(uint *)(plVar13 + 3))) {
              plVar18 = (long *)FUN_ffffff800811f668();
            }
            puVar21 = (undefined8 *)*plVar18;
            plVar13 = plVar18;
            if (puVar21 == (undefined8 *)0x0) goto LAB_ffffff80081094c4;
          }
          if (iVar10 != 0) goto LAB_ffffff80081097c0;
          iVar10 = -1;
          lVar12 = puVar21[0xc6];
          while (iVar10 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar10 + 1)),
                iVar10 < DAT_ffffff80089bda00) {
            lVar12 = lVar12 + *(char *)((&DAT_ffffff80089be8c8)[iVar10] + puVar21[8] + 0x47);
          }
          if ((lVar12 < 0) || ((ulong)(lVar12 << 1) <= uVar17)) {
LAB_ffffff80081097c0:
            lVar12 = sp_el0;
            if ((*(uint *)(lVar12 + 0x2c) >> 5 & 1) != 0) {
              FUN_ffffff8008683040(1);
            }
          }
          else {
            FUN_ffffff8008122f40(0,0x19);
          }
          goto LAB_ffffff80081091bc;
        }
      }
LAB_ffffff80081094c4:
      if ((iVar10 != 0) && (param_2 != 0)) {
        if (local_64 == 8) {
          local_a8 = local_a8 + 1;
LAB_ffffff8008109820:
          if (local_a8 <= iVar9) goto LAB_ffffff80081091bc;
        }
        else if (local_64 != 5) {
          if (!(local_64 - 1U < 2 || (local_64 == 6 || local_64 == 7))) goto LAB_ffffff8008109820;
          cVar8 = FUN_ffffff800812be98(&local_60,param_2,local_7c);
          if (cVar8 == '\0') goto LAB_ffffff80081096fc;
          goto LAB_ffffff80081091bc;
        }
        if ((3 < (int)param_2) < local_a4) {
          local_a4 = local_a4 - 1;
          local_a8 = 0;
          goto LAB_ffffff80081091bc;
        }
      }
LAB_ffffff80081096fc:
      local_8 = 0;
      local_28 = 0;
      _local_20 = CONCAT44(param_2,uVar5);
      local_18 = 0;
      uStack_10 = 0;
      local_38 = local_60;
      lStack_30 = local_58;
      iVar10 = FUN_ffffff8008680bd0(&DAT_ffffff80089dd0b0);
      if (iVar10 == 0) {
        FUN_ffffff8008683040(1);
        local_98 = 0;
      }
      else {
        lVar12 = FUN_ffffff8008107e20(uVar5 | 0x20000,param_2,0x42,&local_60);
        if (lVar12 != 0) {
LAB_ffffff80081097f4:
          FUN_ffffff8008681908(&DAT_ffffff80089dd0b0);
          return lVar12;
        }
        if ((uVar5 >> 0xb & 1) == 0) {
          lVar12 = sp_el0;
          if ((((3 < param_2 != 0 || (*(uint *)(lVar12 + 0x2c) >> 9 & 1) != 0) ||
               (local_48._4_4_ == 0)) || ((DAT_ffffff80089be808 & 0xc0) != 0xc0)) ||
             (((uVar5 >> 0x12 & 1) != 0 || (cVar8 = FUN_ffffff8008104580(&local_38), cVar8 == '\0'))
             )) {
            FUN_ffffff8008681908(&DAT_ffffff80089dd0b0);
            goto LAB_ffffff8008109224;
          }
          FUN_ffffff8008681908(&DAT_ffffff80089dd0b0);
        }
        else {
          cVar8 = FUN_ffffff8008104580(&local_38);
          if ((cVar8 == '\0') && (DAT_ffffff8008a8b5ef == '\0')) {
            DAT_ffffff8008a8b5ef = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008109948);
            (*pcVar7)();
          }
          lVar12 = FUN_ffffff8008107e20(uVar5,param_2,0x44,&local_60);
          if (lVar12 != 0) goto LAB_ffffff80081097f4;
          lVar12 = FUN_ffffff8008107e20(uVar5,param_2,4,&local_60);
          FUN_ffffff8008681908(&DAT_ffffff80089dd0b0);
          if (lVar12 != 0) {
            return lVar12;
          }
        }
        local_98 = 0;
      }
      goto LAB_ffffff80081091bc;
    }
    if ((uVar5 >> 0xb & 1) == 0) goto LAB_ffffff8008109224;
    if (DAT_ffffff8008a8b5ee == '\0') {
      DAT_ffffff8008a8b5ee = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008109260);
      (*pcVar7)();
    }
  } while( true );
}

