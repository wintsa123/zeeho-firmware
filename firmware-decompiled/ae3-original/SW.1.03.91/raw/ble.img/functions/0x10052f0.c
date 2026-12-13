// 功能：功能未能确认；检查 uVar6 与掩码 0xfe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_010052f0
// address: 0x10052f0
// body: available
// range: 0x10052f0-0x10055d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010052f0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = param_2 & 0x7fffff;
  iVar2 = -((int)param_2 >> 0x1f);
  uVar4 = param_1 & 0x7fffff;
  uVar8 = (param_1 & 0x7fffffff) >> 0x17;
  uVar6 = (param_2 & 0x7fffffff) >> 0x17;
  iVar7 = -((int)param_1 >> 0x1f);
  uVar1 = uVar4 * 8;
  uVar3 = uVar5 * 8;
  uVar9 = uVar8 - uVar6;
  if (iVar7 == iVar2) {
    if (0 < (int)uVar9) {
      if (uVar6 == 0) {
        if (uVar5 == 0) goto LAB_01005482;
        uVar9 = uVar9 - 1;
        uVar5 = uVar1 + uVar3;
        uVar6 = uVar8;
        if (uVar9 == 0) goto LAB_0100540c;
        if (uVar8 != 0xff) goto LAB_010053f4;
      }
      else if (uVar8 != 0xff) {
        uVar3 = uVar3 | 0x4000000;
LAB_010053f4:
        uVar5 = 1;
        if ((int)uVar9 < 0x1c) {
          uVar5 = uVar3 >> (uVar9 & 0xff) | (uint)(uVar3 << (0x20 - uVar9 & 0xff) != 0);
        }
        uVar5 = uVar5 + uVar1;
        uVar6 = uVar8;
LAB_0100540c:
        uVar8 = uVar6;
        if (-1 < (int)(uVar5 << 5)) goto LAB_010054ba;
        uVar8 = uVar6 + 1;
        if (uVar8 == 0xff) goto LAB_010054c6;
        uVar5 = uVar5 >> 1 & DAT_010055d8 | uVar5 & 1;
        goto LAB_01005380;
      }
      goto LAB_01005438;
    }
    if (uVar9 != 0) {
      uVar9 = uVar6 - uVar8;
      if (uVar8 == 0) {
        if (uVar4 == 0) goto LAB_0100547e;
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) {
          uVar5 = uVar1 + uVar3;
          goto LAB_0100540c;
        }
        if (uVar6 != 0xff) goto LAB_010054fc;
      }
      else if (uVar6 != 0xff) {
        uVar1 = uVar1 | 0x4000000;
LAB_010054fc:
        uVar5 = 1;
        if ((int)uVar9 < 0x1c) {
          uVar5 = uVar1 >> (uVar9 & 0xff) | (uint)(uVar1 << (0x20 - uVar9 & 0xff) != 0);
        }
        uVar5 = uVar5 + uVar3;
        goto LAB_0100540c;
      }
LAB_01005466:
      uVar4 = uVar5;
      goto LAB_01005438;
    }
    uVar6 = uVar8 + 1;
    if ((uVar6 & 0xfe) == 0) {
      if (uVar8 != 0) {
        if (uVar4 != 0) {
          if (((uVar5 != 0) && ((param_1 & 0x400000) != 0)) && ((param_2 & 0x400000) == 0)) {
            uVar4 = uVar5;
          }
          goto LAB_01005438;
        }
        goto LAB_01005466;
      }
      if (uVar4 == 0) {
        uVar4 = uVar5;
        goto LAB_010053a2;
      }
      if (uVar5 == 0) goto LAB_010053a2;
      uVar5 = uVar1 + uVar3;
      uVar8 = 0;
      if ((int)(uVar5 * 0x20) < 0) {
        uVar5 = uVar5 & DAT_010055dc;
        uVar8 = 1;
      }
LAB_010054ba:
      if ((uVar5 & 7) != 0) goto LAB_01005384;
      goto LAB_010054c0;
    }
    if (uVar6 != 0xff) {
      uVar5 = uVar1 + uVar3 >> 1;
      uVar8 = uVar6;
      goto LAB_010054ba;
    }
  }
  else {
    if ((int)uVar9 < 1) {
      if (uVar9 == 0) {
        if ((uVar8 + 1 & 0xfe) != 0) {
          uVar5 = uVar1 + uVar5 * -8;
          if ((int)(uVar5 * 0x20) < 0) {
            uVar5 = uVar3 + uVar4 * -8;
            iVar7 = iVar2;
          }
          else if (uVar5 == 0) {
            uVar8 = 0;
            uVar4 = 0;
            iVar7 = 0;
            goto LAB_010053a2;
          }
          goto LAB_01005358;
        }
        if (uVar8 == 0) {
          if (uVar4 == 0) {
            if (uVar5 != 0) {
              uVar4 = uVar5;
              iVar7 = iVar2;
              goto LAB_010053a2;
            }
          }
          else {
            if (uVar5 == 0) goto LAB_010053a2;
            uVar5 = uVar1 + uVar5 * -8;
            if ((int)(uVar5 * 0x20) < 0) {
              uVar5 = uVar3 + uVar4 * -8;
              iVar7 = iVar2;
              goto LAB_01005380;
            }
            if (uVar5 != 0) goto LAB_010054ba;
          }
          iVar7 = 0;
          uVar4 = 0;
          goto LAB_010053a2;
        }
        if (uVar4 != 0) {
          if (((uVar5 != 0) && ((param_1 & 0x400000) != 0)) && ((param_2 & 0x400000) == 0)) {
            iVar7 = iVar2;
            goto LAB_01005466;
          }
          goto LAB_01005438;
        }
        if (uVar5 == 0) {
          uVar8 = 0xff;
          uVar4 = 0x400000;
          iVar7 = 0;
          goto LAB_010053a2;
        }
      }
      else {
        uVar9 = uVar6 - uVar8;
        if (uVar8 == 0) {
          if (uVar4 == 0) {
            iVar7 = iVar2;
LAB_0100547e:
            uVar8 = uVar6;
            uVar4 = uVar5;
            goto LAB_01005482;
          }
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) {
            uVar5 = uVar3 + uVar4 * -8;
            iVar7 = iVar2;
            uVar8 = uVar6;
            goto LAB_0100534e;
          }
          if (uVar6 != 0xff) goto LAB_01005522;
        }
        else if (uVar6 != 0xff) {
          uVar1 = uVar1 | 0x4000000;
LAB_01005522:
          uVar5 = 1;
          if ((int)uVar9 < 0x1c) {
            uVar5 = uVar1 >> (uVar9 & 0xff) | (uint)(uVar1 << (0x20 - uVar9 & 0xff) != 0);
          }
          uVar5 = uVar3 - uVar5;
          iVar7 = iVar2;
          uVar8 = uVar6;
          goto LAB_0100534e;
        }
      }
      iVar7 = iVar2;
      goto LAB_01005466;
    }
    if (uVar6 == 0) {
      if (uVar5 == 0) goto LAB_01005482;
      uVar9 = uVar9 - 1;
      uVar5 = uVar1 + uVar5 * -8;
      if (uVar9 == 0) goto LAB_0100534e;
      if (uVar8 != 0xff) goto LAB_01005336;
    }
    else {
      if (uVar8 == 0xff) goto LAB_01005438;
      uVar3 = uVar3 | 0x4000000;
LAB_01005336:
      uVar5 = 1;
      if ((int)uVar9 < 0x1c) {
        uVar5 = uVar3 >> (uVar9 & 0xff) | (uint)(uVar3 << (0x20 - uVar9 & 0xff) != 0);
      }
      uVar5 = uVar1 - uVar5;
LAB_0100534e:
      if (-1 < (int)(uVar5 << 5)) goto LAB_010054ba;
      uVar5 = uVar5 & 0x3ffffff;
LAB_01005358:
      iVar2 = FUN_01007eac(uVar5);
      uVar4 = iVar2 - 5;
      uVar5 = uVar5 << (uVar4 & 0xff);
      if ((int)uVar4 < (int)uVar8) {
        uVar8 = uVar8 - uVar4;
        uVar5 = DAT_010055dc & uVar5;
      }
      else {
        uVar4 = (uVar4 - uVar8) + 1;
        uVar8 = 0;
        uVar5 = (uint)(uVar5 << (0x20 - uVar4 & 0xff) != 0) | uVar5 >> (uVar4 & 0xff);
      }
LAB_01005380:
      if ((uVar5 & 7) != 0) {
LAB_01005384:
        if ((uVar5 & 0xf) != 4) {
          uVar5 = uVar5 + 4;
        }
      }
      if ((int)(uVar5 << 5) < 0) {
        uVar4 = uVar8 + 1;
        uVar8 = uVar4 & 0xff;
        if (uVar4 != 0xff) {
          uVar4 = (uVar5 & 0x3ffffff) >> 3;
          goto LAB_010053a2;
        }
        goto LAB_010054c6;
      }
LAB_010054c0:
      uVar4 = uVar5 >> 3;
LAB_01005482:
      if (uVar8 != 0xff) {
        uVar8 = uVar8 & 0xff;
        uVar4 = uVar4 & 0x7fffff;
        goto LAB_010053a2;
      }
    }
LAB_01005438:
    if (uVar4 != 0) {
      uVar8 = 0xff;
      uVar4 = uVar4 & 0x7fffff | 0x400000;
      goto LAB_010053a2;
    }
  }
LAB_010054c6:
  uVar8 = 0xff;
  uVar4 = 0;
LAB_010053a2:
  return uVar4 | uVar8 << 0x17 | iVar7 << 0x1f;
}

