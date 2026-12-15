// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00397940
// address: 0x397940
// body: available
// range: 0x397940-0x397c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00397940(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  
  uVar5 = (uint)*param_1;
  uVar1 = uVar5 & 0x3fffff;
  uVar3 = uVar1 >> 0xc & 0xff;
  if (((uint)(*param_1 >> 0x17) & 0xf) == 0xc) {
    puVar6 = &UNK_011a4290;
  }
  else {
    puVar6 = &DAT_011a47b0;
  }
  if ((uVar3 - 0x20 < 0x1e) || (uVar3 == 0x1b)) {
    uVar7 = (uVar5 & 7) - 1;
    uVar5 = 0;
    if (uVar7 < 5) {
      uVar5 = *(uint *)(&DAT_011a4790 + (ulong)uVar7 * 4) & 7;
    }
    uVar7 = (uVar1 >> 5 & 0xf) - 3;
    uVar4 = 0;
    if (uVar7 < 0xc) {
      uVar4 = (*(uint *)(&DAT_011a46b0 + (ulong)uVar7 * 4) & 0xf) << 5;
    }
    uVar2 = (uVar1 >> 9 & 7) - 1;
    uVar7 = 0;
    if (uVar2 < 7) {
      uVar7 = (*(uint *)(&DAT_011a43b0 + (ulong)uVar2 * 4) & 7) << 9;
    }
    return uVar7 | uVar4 | (uVar1 >> 4 & 1) << 4 |
                           (uVar1 >> 3 & 1) << 3 |
                           uVar5 | (*(uint *)(puVar6 + (ulong)(uVar3 - 0x1b) * 4) & 0xff) << 0xc;
  }
  if (0x1e < uVar3 - 1) {
    if (0xb4 < uVar3 - 0x3e) {
      return 0;
    }
    uVar5 = uVar5 & 0xff;
    if (uVar5 != 0x14) {
      if (uVar5 < 0x15) {
        if (uVar5 != 10) {
          if (uVar5 < 0xb) {
            if (uVar5 != 4) {
              uVar7 = 8;
              if ((uVar5 != 8) && (uVar7 = 2, uVar5 != 2)) {
                uVar7 = 0;
              }
              goto LAB_00397b84;
            }
          }
          else if (uVar5 != 0x10) {
            uVar7 = 0x12;
            if ((uVar5 != 0x12) && (uVar7 = 0xc, uVar5 != 0xc)) {
              uVar7 = 0;
            }
            goto LAB_00397b84;
          }
        }
      }
      else if (uVar5 != 0xe2) {
        if (uVar5 < 0xe3) {
          if (uVar5 != 0x1a) {
            uVar7 = 0x1c;
            if ((uVar5 != 0x1c) && (uVar7 = 0x18, uVar5 != 0x18)) {
              uVar7 = 0;
            }
            goto LAB_00397b84;
          }
        }
        else if (uVar5 != 0xe4) {
          uVar7 = 0xe3;
          if ((0xe3 < uVar5) && (uVar7 = 0xe5, uVar5 != 0xe5)) {
            uVar7 = 0;
          }
          goto LAB_00397b84;
        }
      }
    }
    uVar7 = uVar5;
LAB_00397b84:
    return uVar7 | (L">?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]MNOP"[uVar3 - 0x3e] & 0xffU) << 0xc |
           (uVar1 >> 0x14 & 1) << 0x14;
  }
  uVar5 = uVar5 & 0xff;
  if (uVar5 != 0x14) {
    if (uVar5 < 0x15) {
      if (uVar5 != 10) {
        if (uVar5 < 0xb) {
          if (uVar5 != 4) {
            uVar7 = 8;
            if ((uVar5 == 8) || (uVar7 = 2, uVar5 == 2)) goto LAB_00397b40;
LAB_003979cc:
            uVar7 = 0;
            goto LAB_00397b40;
          }
        }
        else if (uVar5 != 0x10) {
          uVar7 = 0x12;
          if ((uVar5 != 0x12) && (uVar7 = 0xc, uVar5 != 0xc)) {
            uVar7 = 0;
          }
          goto LAB_00397b40;
        }
      }
    }
    else if (uVar5 != 0xe2) {
      if (uVar5 < 0xe3) {
        if (uVar5 != 0x1a) {
          uVar7 = 0x1c;
          if ((uVar5 != 0x1c) && (uVar7 = 0x18, uVar5 != 0x18)) {
            uVar7 = 0;
          }
          goto LAB_00397b40;
        }
      }
      else if (uVar5 != 0xe4) {
        uVar7 = 0xe3;
        if ((uVar5 < 0xe4) || (uVar7 = 0xe5, uVar5 == 0xe5)) goto LAB_00397b40;
        goto LAB_003979cc;
      }
    }
  }
  uVar7 = uVar5;
LAB_00397b40:
  return uVar7 | (*(uint *)(&DAT_011a4710 + (ulong)(uVar3 - 1) * 4) & 0xff) << 0xc |
         (uVar1 >> 0x14 & 1) << 0x14;
}

