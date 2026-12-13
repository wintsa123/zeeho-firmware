// 功能：功能未能确认；检查 param_2 与掩码 0x80000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01007444
// address: 0x1007444
// body: available
// range: 0x1007444-0x100779f inclusive
// range: 0x10077b4-0x1007af9 inclusive
// range: 0x1007b04-0x1007b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01007444(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_2c;
  
  uVar6 = param_1 >> 0x1d;
  uVar7 = uVar6 | (param_2 & 0xfffff) << 3;
  uVar5 = -((int)param_2 >> 0x1f);
  uVar3 = (param_4 & 0x7fffffff) >> 0x14;
  uVar8 = param_3 >> 0x1d;
  uVar1 = param_1 * 8;
  local_2c = param_3 * 8;
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar4 = -((int)param_4 >> 0x1f);
  uVar10 = (param_4 & 0xfffff) << 3 | uVar8;
  if (uVar3 == DAT_010077a0) {
    uVar11 = DAT_010077ac + uVar9;
    if (!(uVar10 == 0 && local_2c == 0)) {
      if (uVar5 != uVar4) goto LAB_01007618;
LAB_01007678:
      if (uVar11 == 0) {
        uVar11 = uVar9 + 1;
        if ((uVar11 & DAT_010077b0) != 0) {
          if (uVar11 == DAT_010077a0) {
            uVar6 = 0;
            uVar3 = 0;
            goto LAB_0100758c;
          }
          uVar6 = uVar10 + uVar7 + (uint)(uVar1 + local_2c < uVar1);
          uVar8 = uVar6 * -0x80000000 | uVar1 + local_2c >> 1;
          uVar6 = uVar6 >> 1;
          uVar9 = uVar11;
          goto LAB_01007718;
        }
        if (uVar9 == 0) {
          uVar11 = 0;
          if (uVar7 == 0 && uVar1 == 0) {
            uVar3 = param_3 & 0x1fffffff | uVar8 << 0x1d;
            uVar6 = param_4 & 0xfffff;
          }
          else {
            if (uVar10 != 0 || local_2c != 0) {
              uVar8 = uVar1 + local_2c;
              uVar6 = uVar10 + uVar7 + (uint)(uVar8 < uVar1);
              if ((int)(uVar6 * 0x100) < 0) {
                uVar6 = uVar6 & DAT_01007afc;
                uVar9 = 1;
              }
              goto LAB_01007718;
            }
            uVar3 = param_1 & 0x1fffffff | uVar6 << 0x1d;
            uVar6 = param_2 & 0xfffff;
          }
          goto LAB_01007730;
        }
        if (uVar7 == 0 && uVar1 == 0) goto LAB_010079c8;
        uVar3 = param_1 & 0x1fffffff | uVar6 << 0x1d;
        if (uVar10 != 0 || local_2c != 0) {
          uVar6 = param_2 & 0xfffff;
          if ((param_2 & 0x80000) != 0) {
            if ((param_4 & 0x80000) == 0) {
              uVar3 = uVar8 << 0x1d | param_3 & 0x1fffffff;
              uVar6 = param_4 & 0xfffff;
              uVar5 = uVar4;
            }
          }
          goto LAB_0100778a;
        }
LAB_01007a9c:
        uVar6 = param_2 & 0xfffff;
      }
      else {
        uVar11 = uVar3 - uVar9;
        if (uVar9 != 0) {
          if (uVar3 != DAT_01007b00) {
            uVar7 = uVar7 | 0x800000;
LAB_0100784c:
            if ((int)uVar11 < 0x39) {
              if ((int)uVar11 < 0x20) {
                uVar8 = uVar7 << (0x20 - uVar11 & 0xff) | uVar1 >> (uVar11 & 0xff) |
                        (uint)(uVar1 << (0x20 - uVar11 & 0xff) != 0);
                uVar10 = uVar10 + (uVar7 >> (uVar11 & 0xff));
              }
              else {
                if (uVar11 != 0x20) {
                  uVar1 = uVar1 | uVar7 << (0x40 - uVar11 & 0xff);
                }
                uVar8 = (uint)(uVar1 != 0) | uVar7 >> (uVar11 - 0x20 & 0xff);
              }
            }
            else {
              uVar8 = (uint)(uVar7 != 0 || uVar1 != 0);
            }
            uVar8 = uVar8 + local_2c;
            uVar6 = (uVar8 < local_2c) + uVar10;
            uVar9 = uVar3;
            goto LAB_01007908;
          }
          goto LAB_010079c8;
        }
        uVar4 = uVar5;
        if (uVar7 == 0 && uVar1 == 0) goto LAB_010079a8;
        if (uVar11 - 1 == 0) {
          uVar6 = uVar10 + uVar7 + (uint)(uVar1 + local_2c < local_2c);
          goto LAB_0100799c;
        }
        if (uVar11 != DAT_01007b00) {
          uVar11 = uVar11 - 1;
          goto LAB_0100784c;
        }
LAB_01007aa0:
        uVar3 = param_3 & 0x1fffffff | uVar8 << 0x1d;
        uVar6 = param_4 & 0xfffff;
      }
      goto LAB_0100778a;
    }
    uVar4 = uVar4 ^ 1;
    if (uVar5 == uVar4) goto LAB_01007678;
LAB_01007618:
    if (uVar11 != 0) {
      uVar11 = uVar3 - uVar9;
      if (uVar9 == 0) {
        if (!(uVar7 != 0 || uVar1 != 0)) {
LAB_010079a8:
          uVar3 = param_3 & 0x1fffffff | uVar8 << 0x1d;
          uVar6 = param_4 & 0xfffff;
          uVar5 = uVar4;
          goto LAB_0100772a;
        }
        uVar9 = uVar11 - 1;
        if (uVar9 == 0) {
          uVar8 = local_2c + param_1 * -8;
          uVar6 = (uVar10 - uVar7) - (uint)(local_2c < uVar8);
          uVar9 = 1;
          uVar5 = uVar4;
          goto LAB_010074f6;
        }
        uVar5 = uVar4;
        if (uVar11 == DAT_010077a0) goto LAB_01007aa0;
      }
      else {
        uVar5 = uVar4;
        if (uVar3 == DAT_01007b00) {
LAB_010079c8:
          uVar3 = uVar8 << 0x1d | param_3 & 0x1fffffff;
          uVar6 = param_4 & 0xfffff;
          goto LAB_0100778a;
        }
        uVar7 = uVar7 | 0x800000;
        uVar9 = uVar11;
      }
      if ((int)uVar9 < 0x39) {
        if ((int)uVar9 < 0x20) {
          uVar8 = uVar7 << (0x20 - uVar9 & 0xff) | uVar1 >> (uVar9 & 0xff) |
                  (uint)(uVar1 << (0x20 - uVar9 & 0xff) != 0);
          uVar10 = uVar10 - (uVar7 >> (uVar9 & 0xff));
        }
        else {
          if (uVar9 != 0x20) {
            uVar1 = uVar1 | uVar7 << (0x40 - uVar9 & 0xff);
          }
          uVar8 = (uint)(uVar1 != 0) | uVar7 >> (uVar9 - 0x20 & 0xff);
        }
      }
      else {
        uVar8 = (uint)(uVar7 != 0 || uVar1 != 0);
      }
      uVar8 = local_2c - uVar8;
      uVar6 = uVar10 - (local_2c < uVar8);
      uVar5 = uVar4;
      uVar9 = uVar3;
LAB_010074f6:
      if ((int)(uVar6 << 8) < 0) {
        uVar6 = uVar6 & 0x7fffff;
LAB_01007502:
        if (uVar6 == 0) {
          iVar2 = FUN_01007eac(uVar8);
          uVar4 = iVar2 + 0x18;
          if ((int)uVar4 < 0x20) goto LAB_01007514;
          uVar8 = uVar8 << (iVar2 - 8U & 0xff);
          uVar1 = 0;
        }
        else {
          iVar2 = FUN_01007eac(uVar6);
          uVar4 = iVar2 - 8;
LAB_01007514:
          uVar1 = uVar8 << (uVar4 & 0xff);
          uVar8 = uVar6 << (uVar4 & 0xff) | uVar8 >> (0x20 - uVar4 & 0xff);
        }
        if ((int)uVar4 < (int)uVar9) {
          uVar9 = uVar9 - uVar4;
          uVar6 = DAT_01007afc & uVar8;
        }
        else {
          uVar3 = (uVar4 - uVar9) + 1;
          if (0x1f < (int)uVar3) {
            if (uVar3 != 0x20) {
              uVar1 = uVar1 | uVar8 << (0x40 - uVar3 & 0xff);
            }
            uVar6 = 0;
            uVar8 = (uint)(uVar1 != 0) | uVar8 >> ((uVar4 - uVar9) - 0x1f & 0xff);
            uVar9 = 0;
            goto LAB_01007718;
          }
          uVar1 = (uint)(uVar1 << (0x20 - uVar3 & 0xff) != 0) |
                  uVar8 << (0x20 - uVar3 & 0xff) | uVar1 >> (uVar3 & 0xff);
          uVar9 = 0;
          uVar6 = uVar8 >> (uVar3 & 0xff);
        }
LAB_01007550:
        uVar8 = uVar1;
        if ((uVar1 & 7) != 0) goto LAB_01007554;
LAB_01007568:
        if ((int)(uVar6 << 8) < 0) {
          uVar9 = uVar9 + 1;
          uVar11 = uVar9 & 0x7ff;
          if (uVar9 != DAT_010077a0) {
            uVar3 = (DAT_010077a4 & uVar6) << 0x1d | uVar8 >> 3;
            uVar6 = (DAT_010077a4 & uVar6 & 0x7fffff) >> 3;
            goto LAB_0100758c;
          }
          uVar11 = uVar9;
          goto LAB_0100773e;
        }
      }
      else {
LAB_01007718:
        uVar1 = uVar8;
        if ((uVar8 & 7) != 0) {
LAB_01007554:
          uVar8 = uVar1;
          if ((uVar1 & 0xf) != 4) {
            uVar8 = uVar1 + 4;
            uVar6 = uVar6 + (uVar8 < uVar1);
          }
          goto LAB_01007568;
        }
      }
      uVar3 = uVar8 >> 3 | uVar6 << 0x1d;
      uVar6 = uVar6 >> 3;
      uVar11 = uVar9;
      goto LAB_0100772a;
    }
    uVar11 = 0;
    if ((uVar9 + 1 & DAT_010077b0) != 0) {
      uVar8 = uVar1 + param_3 * -8;
      uVar6 = (uVar7 - uVar10) - (uint)(uVar1 < uVar8);
      if ((int)(uVar6 * 0x100) < 0) {
        uVar8 = local_2c + param_1 * -8;
        uVar6 = (uVar10 - uVar7) - (uint)(local_2c < uVar8);
        uVar5 = uVar4;
      }
      else {
        uVar3 = 0;
        if (uVar6 == 0 && uVar8 == 0) goto LAB_01007808;
      }
      goto LAB_01007502;
    }
    uVar3 = uVar10 | local_2c;
    if (uVar9 == 0) {
      if (uVar7 == 0 && uVar1 == 0) {
        if (uVar3 == 0) goto LAB_01007808;
        uVar3 = uVar8 << 0x1d | param_3 & 0x1fffffff;
        uVar6 = param_4 & 0xfffff;
        uVar5 = uVar4;
      }
      else if (uVar3 == 0) {
        uVar3 = uVar6 << 0x1d | param_1 & 0x1fffffff;
        uVar6 = param_2 & 0xfffff;
      }
      else {
        uVar8 = uVar1 + param_3 * -8;
        uVar6 = (uVar7 - uVar10) - (uint)(uVar1 < uVar8);
        if ((int)(uVar6 * 0x100) < 0) {
          uVar1 = local_2c + param_1 * -8;
          uVar6 = (uVar10 - uVar7) - (uint)(local_2c < uVar1);
          uVar5 = uVar4;
          goto LAB_01007550;
        }
        if (uVar8 != 0 || uVar6 != 0) goto LAB_01007718;
        uVar3 = 0;
LAB_01007808:
        uVar6 = 0;
        uVar5 = 0;
      }
      goto LAB_01007730;
    }
    if (uVar7 != 0 || uVar1 != 0) {
      if (uVar3 == 0) {
        uVar3 = param_1 & 0x1fffffff | uVar6 << 0x1d;
        goto LAB_01007a9c;
      }
      uVar3 = uVar6 << 0x1d | param_1 & 0x1fffffff;
      uVar6 = param_2 & 0xfffff;
      if ((param_2 & 0x80000) != 0) {
        if ((param_4 & 0x80000) == 0) {
          uVar3 = param_3 & 0x1fffffff | uVar8 << 0x1d;
          uVar6 = param_4 & 0xfffff;
          uVar5 = uVar4;
        }
      }
      goto LAB_0100778a;
    }
    if (uVar3 != 0) {
      uVar3 = param_3 & 0x1fffffff | uVar8 << 0x1d;
      uVar6 = param_4 & 0xfffff;
      uVar5 = uVar4;
      goto LAB_0100778a;
    }
    uVar5 = 0;
    uVar6 = 0x80000;
  }
  else {
    uVar11 = uVar9 - uVar3;
    uVar4 = uVar4 ^ 1;
    if (uVar5 == uVar4) {
      if ((int)uVar11 < 1) goto LAB_01007678;
      if (uVar3 == 0) {
        if (uVar10 == 0 && local_2c == 0) {
          uVar3 = uVar6 << 0x1d | param_1 & 0x1fffffff;
          uVar6 = param_2 & 0xfffff;
          goto LAB_0100772a;
        }
        if (uVar11 - 1 != 0) {
          if (uVar11 != DAT_010077a0) {
            uVar11 = uVar11 - 1;
            goto LAB_010075d4;
          }
          goto LAB_0100781e;
        }
        uVar6 = uVar10 + uVar7 + (uint)(uVar1 + local_2c < uVar1);
LAB_0100799c:
        uVar8 = uVar1 + local_2c;
        uVar9 = 1;
        if (-1 < (int)(uVar6 << 8)) goto LAB_01007718;
        uVar9 = 2;
LAB_01007918:
        uVar1 = uVar8 & 1 | uVar8 >> 1 | (uVar6 & DAT_01007afc) << 0x1f;
        uVar6 = (uVar6 & DAT_01007afc) >> 1;
        goto LAB_01007550;
      }
      if (uVar9 == DAT_010077a0) {
LAB_0100781e:
        uVar3 = param_1 & 0x1fffffff | uVar6 << 0x1d;
        uVar6 = param_2 & 0xfffff;
        goto LAB_0100778a;
      }
      uVar10 = uVar10 | 0x800000;
LAB_010075d4:
      if ((int)uVar11 < 0x39) {
        if ((int)uVar11 < 0x20) {
          uVar8 = uVar10 << (0x20 - uVar11 & 0xff) | local_2c >> (uVar11 & 0xff) |
                  (uint)(local_2c << (0x20 - uVar11 & 0xff) != 0);
          uVar7 = uVar7 + (uVar10 >> (uVar11 & 0xff));
        }
        else {
          if (uVar11 != 0x20) {
            local_2c = local_2c | uVar10 << (0x40 - uVar11 & 0xff);
          }
          uVar8 = (uint)(local_2c != 0) | uVar10 >> (uVar11 - 0x20 & 0xff);
        }
      }
      else {
        uVar8 = (uint)(local_2c != 0 || uVar10 != 0);
      }
      uVar8 = uVar8 + uVar1;
      uVar6 = (uVar8 < uVar1) + uVar7;
LAB_01007908:
      if (-1 < (int)(uVar6 << 8)) goto LAB_01007718;
      uVar11 = uVar9 + 1;
      uVar9 = uVar11;
      if (uVar11 != DAT_01007b00) goto LAB_01007918;
LAB_0100773e:
      uVar6 = 0;
      uVar3 = 0;
      goto LAB_0100758c;
    }
    if ((int)uVar11 < 1) goto LAB_01007618;
    if (uVar3 != 0) {
      if (uVar9 != DAT_010077a0) {
        uVar10 = uVar10 | 0x800000;
LAB_010074b4:
        if ((int)uVar11 < 0x39) {
          if ((int)uVar11 < 0x20) {
            uVar7 = uVar7 - (uVar10 >> (uVar11 & 0xff));
            uVar8 = uVar10 << (0x20 - uVar11 & 0xff) | local_2c >> (uVar11 & 0xff) |
                    (uint)(local_2c << (0x20 - uVar11 & 0xff) != 0);
          }
          else {
            if (uVar11 != 0x20) {
              local_2c = local_2c | uVar10 << (0x40 - uVar11 & 0xff);
            }
            uVar8 = (uint)(local_2c != 0) | uVar10 >> (uVar11 - 0x20 & 0xff);
          }
        }
        else {
          uVar8 = (uint)(local_2c != 0 || uVar10 != 0);
        }
        uVar8 = uVar1 - uVar8;
        uVar6 = uVar7 - (uVar1 < uVar8);
        goto LAB_010074f6;
      }
      uVar3 = uVar6 << 0x1d | param_1 & 0x1fffffff;
      uVar6 = param_2 & 0xfffff;
      goto LAB_0100778a;
    }
    if (!(uVar10 == 0 && local_2c == 0)) {
      if (uVar11 - 1 != 0) {
        if (uVar11 == DAT_010077a0) goto LAB_0100781e;
        uVar11 = uVar11 - 1;
        goto LAB_010074b4;
      }
      uVar8 = uVar1 + param_3 * -8;
      uVar6 = (uVar7 - uVar10) - (uint)(uVar1 < uVar8);
      uVar9 = 1;
      goto LAB_010074f6;
    }
    uVar3 = param_1 & 0x1fffffff | uVar6 << 0x1d;
    uVar6 = param_2 & 0xfffff;
LAB_0100772a:
    if (uVar11 != DAT_010077a0) {
LAB_01007730:
      uVar6 = uVar6 & 0xfffff;
      uVar11 = uVar11 & 0x7ff;
      goto LAB_0100758c;
    }
LAB_0100778a:
    if (uVar3 == 0 && uVar6 == 0) {
      uVar3 = 0;
      uVar6 = 0;
      uVar11 = DAT_01007b78;
      goto LAB_0100758c;
    }
  }
  uVar6 = uVar6 & 0xfffff | 0x80000;
  uVar11 = DAT_010077a0;
LAB_0100758c:
  return CONCAT44(DAT_010077a8 & uVar6 | (uVar11 & 0x7ff) << 0x14 | uVar5 << 0x1f,uVar3);
}

