// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085afed0
// address: 0xffffff80085afed0
// body: available
// range: 0xffffff80085afed0-0xffffff80085aff3b inclusive
// range: 0xffffff80085aff40-0xffffff80085b0153 inclusive
// range: 0xffffff80085b0158-0xffffff80085b0193 inclusive
// range: 0xffffff80085b0198-0xffffff80085b0253 inclusive
// range: 0xffffff80085b0258-0xffffff80085b02fb inclusive
// range: 0xffffff80085b0300-0xffffff80085b03f3 inclusive
// range: 0xffffff80085b03f8-0xffffff80085b04f3 inclusive
// range: 0xffffff80085b04f8-0xffffff80085b053b inclusive
// range: 0xffffff80085b0540-0xffffff80085b0823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80085afed0(undefined8 param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar11 = *param_3;
  uVar20 = *(ulong *)(lVar11 + 0x2f0);
  lVar13 = *(long *)(lVar11 + 0x498);
  if (0x14 < param_2 - 1U) {
    return 1;
  }
  switch(param_2 - 1U & 0xffffffff) {
  case 0:
  case 3:
    bVar7 = false;
    goto LAB_ffffff80085aff5c;
  case 1:
  case 5:
    FUN_ffffff80085ad8c0(lVar11,param_2 != 2);
    return 1;
  case 4:
    if ((((uVar20 == 0) && (0x4ff < *(uint *)(lVar11 + 0x240))) &&
        (uVar10 = FUN_ffffff80085aabf8(lVar11), 0xfffffffffffff000 < uVar10)) && ((int)uVar10 != 0))
    {
LAB_ffffff80085b0184:
      return 1U - (int)uVar10 | 0x8000;
    }
    break;
  case 6:
    if (*(uint *)(lVar11 + 0x240) < 0x500) goto LAB_ffffff80085b00f4;
    if (uVar20 != 0) {
      FUN_ffffff80085b7a88();
      *(undefined4 *)(uVar20 + 0x138) = *(undefined4 *)(lVar11 + 0x240);
      return 1;
    }
    uVar20 = FUN_ffffff80085aabf8(lVar11);
    if (0xfffffffffffff000 < uVar20) {
      return 1;
    }
    bVar7 = true;
    if (-1 < *(int *)(uVar20 + 0xf0)) {
      return 1;
    }
LAB_ffffff80085aff5c:
    if ((*(uint *)(lVar11 + 0x230) >> 0xb & 1) != 0) {
      return 1;
    }
    if ((uVar20 != 0) && (*(int *)(uVar20 + 0x1a0) != 0)) {
      return 1;
    }
    if (param_2 == 1) {
      puVar16 = *(undefined8 **)(lVar11 + 0x2f0);
      if (puVar16 != (undefined8 *)0x0) {
        puVar1 = puVar16 + 0x1d;
        FUN_ffffff8008683f60(puVar1);
        plVar9 = (long *)puVar16[1];
        plVar14 = (long *)*plVar9;
        while (puVar16 + 1 != plVar9) {
          lVar19 = (long)(plVar9 + -0x18);
          uVar18 = *(uint *)(plVar9 + -0x13);
          if ((uVar18 >> 7 & 1) != 0) {
            if ((plVar9[-3] == 0) || (*(int *)(plVar9[-3] + 0xd4) == 0)) {
              uVar10 = FUN_ffffff80085b75f0(puVar16,lVar19,0);
              if (0xfffffffffffff000 < uVar10) {
                if ((int)uVar10 < 0) {
                  FUN_ffffff8008684338(puVar1);
                  piVar2 = (int *)((long)plVar9 + -0xa4);
                  Hint_Prefetch(piVar2,2,0,1);
                  do {
                    cVar4 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                    if (bVar5) {
                      *piVar2 = *piVar2 + 1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                  FUN_ffffff80085aded8(lVar19);
                  FUN_ffffff8008683f60(puVar1);
                  iVar8 = FUN_ffffff80084f9280();
                  if (iVar8 != 0) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ea890,*puVar16,lVar19);
                  }
                }
                goto LAB_ffffff80085b0258;
              }
              FUN_ffffff8008683b40(plVar9 + -0x14);
              uVar15 = plVar9[-3];
              plVar9[-3] = uVar10;
              FUN_ffffff8008683fb8(plVar9 + -0x14);
              FUN_ffffff80084ec600(uVar15);
              uVar18 = *(uint *)(plVar9 + -0x13);
            }
            if ((uVar18 >> 9 & 1) == 0) {
              FUN_ffffff80085acd70(lVar19,*(undefined4 *)(plVar9 + -0x16),*puVar16,0,0);
            }
            if (*(int *)((long)plVar9 + -0x9c) == 0) {
              FUN_ffffff80085aba60(lVar19);
            }
          }
LAB_ffffff80085b0258:
          plVar9 = plVar14;
          plVar14 = (long *)*plVar14;
        }
        FUN_ffffff8008684338(puVar1);
      }
      if ((*(char *)(lVar11 + 0x23c) != '\x06' && *(char *)(lVar11 + 0x23c) != '\0') ||
         (*(int *)(lVar11 + 0x408) == 0)) {
LAB_ffffff80085b05b0:
        FUN_ffffff80080fcfec(&DAT_ffffff80087ea8d8,lVar11);
        return 1;
      }
      lVar19 = *(long *)(lVar11 + 0x400);
      if (*(undefined ***)(lVar19 + 8) == &PTR_LAB_ffffff8008a6ea80) {
        lVar12 = lVar19;
        do {
          if (lVar19 + ((ulong)(*(int *)(lVar11 + 0x408) - 1) + 1) * 0x200 == lVar12 + 0x200)
          goto LAB_ffffff80085b05b0;
          puVar16 = (undefined8 *)(lVar12 + 0x208);
          lVar12 = lVar12 + 0x200;
        } while ((undefined **)*puVar16 == &PTR_LAB_ffffff8008a6ea80);
      }
      uVar10 = uVar20;
      if (((uVar20 != 0) ||
          ((0x4ff < *(uint *)(lVar11 + 0x240) &&
           (uVar10 = FUN_ffffff80085aabf8(lVar11), uVar10 != 0)))) &&
         (uVar20 = uVar10, uVar10 < 0xfffffffffffff001)) {
        bVar7 = true;
        *(uint *)(uVar10 + 0xf0) = *(uint *)(uVar10 + 0xf0) | 0x80000000;
      }
    }
    else if (param_2 == 4) {
      if (*(char *)(lVar11 + 0x23c) != '\x06' && *(char *)(lVar11 + 0x23c) != '\0') {
        return 1;
      }
      if (*(int *)(lVar11 + 0x408) == 0) {
        return 1;
      }
      lVar19 = *(long *)(lVar11 + 0x400);
      if (*(undefined ***)(lVar19 + 8) == &PTR_LAB_ffffff8008a6ea80) {
        lVar12 = lVar19;
        do {
          if (lVar12 + 0x200 == lVar19 + ((ulong)(*(int *)(lVar11 + 0x408) - 1) + 1) * 0x200) {
            return 1;
          }
          puVar16 = (undefined8 *)(lVar12 + 0x208);
          lVar12 = lVar12 + 0x200;
        } while ((undefined **)*puVar16 == &PTR_LAB_ffffff8008a6ea80);
      }
      if (uVar20 != 0) {
        if ((int)*(uint *)(uVar20 + 0xf0) < 0) {
          FUN_ffffff80085ccec0(uVar20);
          return 1;
        }
        *(uint *)(uVar20 + 0xf0) = *(uint *)(uVar20 + 0xf0) | 0x80000000;
      }
      bVar7 = true;
      FUN_ffffff80080fcfec(&DAT_ffffff80087ea910,lVar11);
    }
    if (*(short *)(lVar11 + 0x244) == 0x304) {
      iVar8 = FUN_ffffff80084f3220();
      if (iVar8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xbbf);
        FUN_ffffff8008271810();
      }
      lVar19 = FUN_ffffff80085ab090(lVar11);
      if (lVar19 != 0) {
        FUN_ffffff80085ad7e8(lVar19,&DAT_ffffff800870c1f0,0x80,0x10);
        lVar19 = *(long *)(lVar11 + 0x498);
        plVar9 = *(long **)(lVar19 + 0x120);
        if ((long *)(lVar19 + 0x120) != plVar9) {
          do {
            iVar8 = FUN_ffffff8008270830(plVar9 + -10,lVar11);
            if ((iVar8 != 0) && (lVar12 = plVar9[0x54], lVar12 != 0)) {
              FUN_ffffff8008683f08(lVar12 + 0xe8);
              for (plVar14 = *(long **)(lVar12 + 8); (long *)(lVar12 + 8) != plVar14;
                  plVar14 = (long *)*plVar14) {
                if ((*(uint *)(plVar14 + -0x13) & 0x48) == 0) {
                  if (plVar14[-3] != 0) {
                    if (*(int *)(plVar14[-3] + 0xd4) != 0) goto LAB_ffffff80085b0478;
                    FUN_ffffff80084ec600();
                    plVar14[-3] = 0;
                  }
                  uVar10 = FUN_ffffff80085b75f0(lVar12,plVar14 + -0x18,0);
                  if (uVar10 < 0xfffffffffffff001) {
                    plVar14[-3] = uVar10;
                    FUN_ffffff80085b6360();
                  }
                }
LAB_ffffff80085b0478:
              }
              FUN_ffffff80086842f0(lVar12 + 0xe8);
              lVar19 = *(long *)(lVar11 + 0x498);
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)(lVar19 + 0x120));
        }
      }
    }
    else if (*(short *)(lVar11 + 0x244) == 0x308) {
      iVar8 = FUN_ffffff80084f3220();
      if (iVar8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xca9);
        FUN_ffffff8008271810();
      }
      plVar9 = (long *)FUN_ffffff80085ab090(lVar11);
      if (plVar9 != (long *)0x0) {
        if ((*(uint *)(lVar11 + 0x234) >> 3 & 1) != 0) goto LAB_ffffff80085b03e0;
        lVar19 = *(long *)(*plVar9 + 0x498);
        iVar8 = FUN_ffffff80084f3220();
        if (iVar8 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xb85);
          FUN_ffffff8008271810();
        }
        local_10 = 0;
        uVar18 = **(uint **)(*plVar9 + 0x318);
        uStack_8 = (ulong)uVar18 << 0x20;
        if ((*(uint *)(*plVar9 + 0x230) >> 4 & 1) == 0) {
          uVar17 = 0x200000;
          uVar15 = 0x60;
          uVar6 = 0x80;
        }
        else {
          uVar17 = 0;
          uVar15 = 0x40;
          local_10 = 0x80fe;
          uVar6 = 0x20;
        }
        if (uVar18 == 0) {
          for (plVar14 = *(long **)(lVar19 + 0x120); (long *)(lVar19 + 0x120) != plVar14;
              plVar14 = (long *)*plVar14) {
            if (((plVar14[0x52] != 0) && ((*(uint *)(plVar14 + 0x3c) & 1) != 0)) &&
               (lVar12 = *(long *)(plVar14[0x52] + 0x10), lVar12 != 0)) {
              uVar18 = uVar6;
              do {
                uStack_8 = CONCAT44(*(undefined4 *)(lVar12 + 0x30),(undefined4)uStack_8);
                if (*(byte *)(lVar12 + 0x40) != 0xfd) {
                  if (0xfd < *(byte *)(lVar12 + 0x40)) {
                    if ((*(uint *)(*plVar9 + 0x230) >> 4 & 1) != 0) goto LAB_ffffff80085b0084;
                    uVar18 = uVar18 | 0x10;
                  }
                  FUN_ffffff80085ad7e8(plVar9,&local_10,uVar15,uVar18);
                  FUN_ffffff80085acd70(&local_10,uVar15,*plVar9,0,uVar17);
                }
LAB_ffffff80085b0084:
                lVar12 = *(long *)(lVar12 + 0x10);
              } while (lVar12 != 0);
            }
          }
        }
        else {
          FUN_ffffff80085ad7e8(plVar9,&local_10,uVar15,uVar6);
          FUN_ffffff80085acd70(&local_10,uVar15,*plVar9,0,uVar17);
        }
        if ((*(uint *)(lVar11 + 0x230) >> 4 & 1) != 0) {
          FUN_ffffff80085a83e0(lVar11);
        }
      }
    }
    else {
      iVar8 = FUN_ffffff80084f3220();
      if (iVar8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xc8a);
        FUN_ffffff8008271810();
      }
      sVar3 = *(short *)(lVar11 + 0x244);
      if (((sVar3 - 0x18U & 0xfff7) == 0 ||
           ((sVar3 == -2 || sVar3 == 0x339) ||
           ((sVar3 == 7 || sVar3 == 0x301) || (sVar3 == 1 || sVar3 == 0x306)))) &&
         (uVar10 = FUN_ffffff80085ab110(lVar11), uVar10 < 0xfffffffffffff001)) {
        if ((*(short *)(lVar11 + 0x244) == -2) && (*(char *)(uVar10 + 0x23d) == '\0')) {
          *(undefined1 *)(uVar10 + 0x23d) = 3;
        }
LAB_ffffff80085b03e0:
        FUN_ffffff80085acf40();
      }
    }
    if ((uVar20 != 0) && (uVar20 < 0xfffffffffffff001)) {
      if (bVar7) {
        FUN_ffffff8008683f08(uVar20 + 0xe8);
        for (plVar9 = *(long **)(uVar20 + 8); (long *)(uVar20 + 8) != plVar9;
            plVar9 = (long *)*plVar9) {
          FUN_ffffff8008683b40(plVar9 + -0x14);
          if (((*(uint *)(plVar9 + -0x13) >> 6 & 1) != 0) && (*(int *)((long)plVar9 + -0x9c) == 1))
          {
            FUN_ffffff80085abac8(plVar9 + -0x18);
          }
          FUN_ffffff8008683fb8(plVar9 + -0x14);
        }
        FUN_ffffff80086842f0(uVar20 + 0xe8);
      }
      uVar18 = *(uint *)(lVar11 + 0x240);
      bVar7 = *(uint *)(uVar20 + 0x138) == uVar18;
      if ((!bVar7 && 0x4fe < uVar18) && (bVar7 || uVar18 != 0x4ff)) {
        FUN_ffffff80085b7a88(lVar11);
        *(undefined4 *)(uVar20 + 0x138) = *(undefined4 *)(lVar11 + 0x240);
      }
      *(undefined8 *)(uVar20 + 0x240) = DAT_ffffff80089b6a80;
      FUN_ffffff80085afdf8(0x10,uVar20);
      if (*(uint *)(lVar11 + 0x240) < 0x500) {
LAB_ffffff80085b00f4:
        FUN_ffffff80085ad8c0(lVar11,*(long *)(lVar13 + 0x160) != lVar11);
        return 1;
      }
    }
    break;
  case 9:
    if (uVar20 != 0) {
      FUN_ffffff80085da7f8(uVar20);
      FUN_ffffff80085a9d60(uVar20 + 0x1e0);
      FUN_ffffff80084eeb70(*(undefined8 *)(uVar20 + 0x128));
      uVar10 = FUN_ffffff80085aab38(uVar20);
      if ((int)uVar10 != 0) goto LAB_ffffff80085b0184;
      iVar8 = FUN_ffffff80085da780(uVar20);
      if (iVar8 != 0) {
        FUN_ffffff80085a9d60(uVar20 + 0x1e0);
        FUN_ffffff80084eeb70(*(undefined8 *)(uVar20 + 0x128));
        return 1U - iVar8 | 0x8000;
      }
    }
    break;
  case 0xd:
  case 0xe:
    if (uVar20 != 0) {
      iVar8 = FUN_ffffff80084f3220();
      if (iVar8 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xdd6);
        FUN_ffffff8008271810();
      }
      if (param_2 == 0xf) {
        FUN_ffffff80085ccf30();
        return 1;
      }
      FUN_ffffff80085ccde0(*(undefined8 *)(lVar11 + 0x2f0));
      return 1;
    }
    break;
  case 0x14:
    if ((param_3[1] != 0) && ((*(uint *)(param_3[1] + 0x234) >> 0x14 & 1) != 0)) {
      FUN_ffffff80085ad8c0(lVar11,0);
    }
  }
  return 1;
}

