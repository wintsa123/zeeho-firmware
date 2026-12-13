// 功能：功能未能确认；检查 uVar5 与掩码 0xfe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01005bb8
// address: 0x1005bb8
// body: available
// range: 0x1005bb8-0x1005ef5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01005bb8(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = param_1 & 0x7fffff;
  uVar3 = uVar6 * 8;
  uVar4 = param_2 & 0x7fffff;
  uVar10 = (param_1 & 0x7fffffff) >> 0x17;
  uVar7 = uVar4 * 8;
  uVar5 = (param_2 & 0x7fffffff) >> 0x17;
  uVar9 = -((int)param_1 >> 0x1f);
  uVar2 = -((int)param_2 >> 0x1f);
  uVar8 = uVar10 - uVar5;
  if ((uVar5 == 0xff) && (uVar4 != 0)) {
    if (uVar9 == uVar2) {
LAB_01005d90:
      if (uVar8 == 0) {
        uVar5 = uVar10 + 1;
        if ((uVar5 & 0xfe) == 0) {
          if (uVar10 != 0) {
            if (uVar6 != 0) {
LAB_01005e86:
              if (((uVar4 == 0) || ((param_1 & 0x400000) == 0)) || ((param_2 & 0x400000) != 0))
              goto LAB_01005d68;
              goto LAB_01005ea0;
            }
            goto LAB_01005d66;
          }
          if (uVar6 == 0) {
            uVar6 = uVar4;
            goto LAB_01005c8e;
          }
          if (uVar4 == 0) goto LAB_01005c8e;
          uVar4 = uVar3 + uVar7;
          uVar5 = 0;
          if ((int)(uVar4 * 0x20) < 0) {
            uVar5 = 1;
            uVar4 = uVar4 & DAT_01005efc;
          }
        }
        else {
          if (uVar5 == 0xff) goto LAB_01005dda;
          uVar4 = uVar3 + uVar7 >> 1;
        }
LAB_01005dc2:
        if ((uVar4 & 7) != 0) goto LAB_01005c70;
        goto LAB_01005dc8;
      }
      uVar8 = uVar5 - uVar10;
      if (uVar10 == 0) {
        uVar2 = uVar9;
        if (uVar6 == 0) {
LAB_01005e7a:
          uVar9 = uVar2;
          uVar10 = uVar5;
          uVar6 = uVar4;
          goto LAB_01005dcc;
        }
        uVar8 = uVar8 - 1;
        if (uVar8 != 0) {
          uVar6 = uVar3;
          if (uVar5 == 0xff) {
            uVar6 = uVar4;
            goto LAB_01005d68;
          }
          goto LAB_01005e14;
        }
      }
      else {
        if (uVar5 == 0xff) goto LAB_01005d66;
        uVar6 = uVar3 | 0x4000000;
LAB_01005e14:
        uVar3 = 1;
        if ((int)uVar8 < 0x1c) {
          uVar3 = uVar6 >> (uVar8 & 0xff) | (uint)(uVar6 << (0x20 - uVar8 & 0xff) != 0);
        }
      }
      uVar4 = uVar3 + uVar7;
LAB_01005d32:
      if (-1 < (int)(uVar4 << 5)) goto LAB_01005dc2;
      uVar5 = uVar5 + 1;
      if (uVar5 != 0xff) {
        uVar4 = uVar4 >> 1 & DAT_01005ef8 | uVar4 & 1;
        uVar2 = uVar9;
        goto LAB_01005c6c;
      }
    }
    else {
      if ((int)uVar8 < 1) {
LAB_01005ca6:
        if (uVar8 == 0) {
          if ((uVar10 + 1 & 0xfe) != 0) {
            uVar4 = uVar3 + uVar4 * -8;
            if ((int)(uVar4 * 0x20) < 0) {
              uVar4 = uVar7 + uVar6 * -8;
            }
            else {
              uVar2 = uVar9;
              if (uVar4 == 0) {
                uVar10 = 0;
                uVar6 = 0;
                uVar9 = 0;
                goto LAB_01005c8e;
              }
            }
            goto LAB_01005c44;
          }
          if (uVar10 == 0) {
            if (uVar6 == 0) {
              if (uVar4 != 0) {
                uVar6 = uVar4;
                uVar9 = uVar2;
                goto LAB_01005c8e;
              }
LAB_01005ee2:
              uVar9 = 0;
              uVar6 = 0;
              goto LAB_01005c8e;
            }
            if (uVar4 == 0) goto LAB_01005c8e;
            uVar4 = uVar3 + uVar4 * -8;
            if (-1 < (int)(uVar4 * 0x20)) {
              uVar5 = 0;
              if (uVar4 == 0) goto LAB_01005ee2;
              goto LAB_01005dc2;
            }
            uVar4 = uVar7 + uVar6 * -8;
            uVar5 = 0;
            goto LAB_01005c6c;
          }
          if (uVar6 != 0) goto LAB_01005e86;
          if (uVar4 == 0) {
            uVar10 = 0xff;
            uVar6 = 0x400000;
            uVar9 = 0;
            goto LAB_01005c8e;
          }
LAB_01005ea0:
          uVar9 = uVar2;
          uVar6 = uVar4;
          goto LAB_01005d68;
        }
        uVar8 = uVar5 - uVar10;
        if (uVar10 == 0) {
          if (uVar6 == 0) goto LAB_01005e7a;
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) {
            uVar4 = uVar7 + uVar6 * -8;
            goto LAB_01005c3a;
          }
          uVar9 = uVar2;
          if (uVar5 != 0xff) goto LAB_01005e40;
        }
        else {
          uVar9 = uVar2;
          if (uVar5 != 0xff) {
            uVar3 = uVar3 | 0x4000000;
LAB_01005e40:
            uVar4 = 1;
            if ((int)uVar8 < 0x1c) {
              uVar4 = uVar3 >> (uVar8 & 0xff) | (uint)(uVar3 << (0x20 - uVar8 & 0xff) != 0);
            }
            uVar4 = uVar7 - uVar4;
            goto LAB_01005c3a;
          }
        }
LAB_01005d66:
        uVar6 = uVar4;
        goto LAB_01005d68;
      }
LAB_01005cf0:
      if (uVar10 == 0xff) goto LAB_01005d68;
      uVar2 = uVar7 | 0x4000000;
LAB_01005c1c:
      uVar7 = 1;
      if ((int)uVar8 < 0x1c) {
        uVar7 = uVar2 >> (uVar8 & 0xff) | (uint)(uVar2 << (0x20 - uVar8 & 0xff) != 0);
      }
LAB_01005c36:
      uVar4 = uVar3 - uVar7;
      uVar2 = uVar9;
      uVar5 = uVar10;
LAB_01005c3a:
      uVar9 = uVar2;
      if (-1 < (int)(uVar4 << 5)) goto LAB_01005dc2;
      uVar4 = uVar4 & 0x3ffffff;
      uVar10 = uVar5;
LAB_01005c44:
      iVar1 = FUN_01007eac(uVar4);
      uVar5 = iVar1 - 5;
      uVar4 = uVar4 << (uVar5 & 0xff);
      if ((int)uVar5 < (int)uVar10) {
        uVar5 = uVar10 - uVar5;
        uVar4 = uVar4 & DAT_01005efc;
      }
      else {
        uVar6 = (uVar5 - uVar10) + 1;
        uVar5 = 0;
        uVar4 = (uint)(uVar4 << (0x20 - uVar6 & 0xff) != 0) | uVar4 >> (uVar6 & 0xff);
      }
LAB_01005c6c:
      uVar9 = uVar2;
      if ((uVar4 & 7) != 0) {
LAB_01005c70:
        if ((uVar4 & 0xf) != 4) {
          uVar4 = uVar4 + 4;
        }
      }
      if (-1 < (int)(uVar4 << 5)) {
LAB_01005dc8:
        uVar10 = uVar5;
        uVar6 = uVar4 >> 3;
        goto LAB_01005dcc;
      }
      uVar10 = uVar5 + 1 & 0xff;
      if (uVar5 + 1 != 0xff) {
        uVar6 = (uVar4 & 0x3ffffff) >> 3;
        goto LAB_01005c8e;
      }
    }
  }
  else {
    uVar2 = uVar2 ^ 1;
    if (uVar9 == uVar2) {
      if ((int)uVar8 < 1) goto LAB_01005d90;
      if (uVar5 == 0) {
        if (uVar4 == 0) goto LAB_01005dcc;
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          uVar4 = uVar3 + uVar7;
          uVar5 = uVar10;
          goto LAB_01005d32;
        }
        if (uVar10 != 0xff) goto LAB_01005d16;
      }
      else if (uVar10 != 0xff) {
        uVar7 = uVar7 | 0x4000000;
LAB_01005d16:
        uVar4 = 1;
        if ((int)uVar8 < 0x1c) {
          uVar4 = uVar7 >> (uVar8 & 0xff) | (uint)(uVar7 << (0x20 - uVar8 & 0xff) != 0);
        }
        uVar4 = uVar4 + uVar3;
        uVar5 = uVar10;
        goto LAB_01005d32;
      }
    }
    else {
      if ((int)uVar8 < 1) goto LAB_01005ca6;
      if (uVar5 != 0) goto LAB_01005cf0;
      if (uVar4 != 0) {
        uVar8 = uVar8 - 1;
        if (uVar8 != 0) {
          uVar2 = uVar7;
          if (uVar10 == 0xff) goto LAB_01005d68;
          goto LAB_01005c1c;
        }
        goto LAB_01005c36;
      }
LAB_01005dcc:
      if (uVar10 != 0xff) {
        uVar10 = uVar10 & 0xff;
        uVar6 = uVar6 & 0x7fffff;
        goto LAB_01005c8e;
      }
    }
LAB_01005d68:
    if (uVar6 != 0) {
      uVar10 = 0xff;
      uVar6 = uVar6 & 0x7fffff | 0x400000;
      goto LAB_01005c8e;
    }
  }
LAB_01005dda:
  uVar10 = 0xff;
  uVar6 = 0;
LAB_01005c8e:
  return uVar6 | uVar10 << 0x17 | uVar9 << 0x1f;
}

