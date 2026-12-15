// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0102782c
// address: 0x102782c
// body: available
// range: 0x102782c-0x1027c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0102782c(long *param_1,long *param_2,long param_3,long param_4,long param_5,uint param_6,
                 long param_7)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_4 != param_3) {
    do {
      lVar3 = *param_1;
      uVar5 = *(ulong *)(lVar3 + param_3 * 8);
      uVar4 = uVar5 & 0xf8000000;
      if (uVar4 == 0x58000000) {
LAB_010279fc:
        lVar6 = param_3 + 1;
        lVar3 = (uVar5 & 0x7ffffff) + param_3;
        *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_7 + param_3);
        *(byte *)(param_7 + lVar3) = *(byte *)(param_7 + lVar3) | *(byte *)(param_7 + param_3);
      }
      else if (uVar4 < 0x58000001) {
        if (uVar4 == 0x30000000) {
          if ((0xff < (int)param_6) ||
             (lVar3 = (uVar5 & 0x7ffffff) * 0x20,
             (*(byte *)(*(long *)(*param_2 + lVar3) + (ulong)(byte)param_6) &
             *(byte *)(*param_2 + lVar3 + 8)) == 0)) goto LAB_010278f8;
LAB_01027954:
          lVar6 = param_3 + 1;
          *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
        }
        else {
          if (uVar4 < 0x30000001) {
            if (uVar4 == 0x18000000) {
              if ((param_6 & 0xfffffffd) == 0x101) {
                lVar6 = param_3 + 1;
                *(byte *)(param_7 + lVar6) =
                     *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
                goto LAB_010278fc;
              }
            }
            else if (uVar4 < 0x18000001) {
              if ((uVar4 == 0x10000000) && (param_6 == ((uint)uVar5 & 0xff))) {
                lVar6 = param_3 + 1;
                *(byte *)(param_7 + lVar6) =
                     *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
                goto LAB_010278fc;
              }
            }
            else if (uVar4 == 0x20000000) {
              if (param_6 - 0x102 < 2) {
                lVar6 = param_3 + 1;
                *(byte *)(param_7 + lVar6) =
                     *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
                goto LAB_010278fc;
              }
            }
            else if ((uVar4 == 0x28000000) && ((int)param_6 < 0x100)) goto LAB_01027954;
            goto LAB_010278f8;
          }
          if (uVar4 == 0x40000000) goto LAB_010279c4;
          if (uVar4 < 0x40000001) {
            if (uVar4 != 0x38000000) goto LAB_010278f8;
            lVar6 = param_3 + 1;
            *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_7 + param_3);
          }
          else {
            if (uVar4 == 0x48000000) goto LAB_010279c4;
            if (uVar4 != 0x50000000) goto LAB_010278f8;
            lVar3 = param_3 + 1;
            lVar6 = param_3 - (uVar5 & 0x7ffffff);
            *(byte *)(param_7 + lVar3) = *(byte *)(param_7 + lVar3) | *(byte *)(param_7 + param_3);
            bVar1 = *(byte *)(param_7 + lVar6);
            bVar2 = *(byte *)(param_7 + param_3) | bVar1;
            *(byte *)(param_7 + lVar6) = bVar2;
            if ((bVar2 == 0) || (bVar1 != 0)) {
              lVar6 = lVar3;
            }
          }
        }
      }
      else if (uVar4 == 0x80000000) {
        if (*(byte *)(param_7 + param_3) == 0) goto LAB_010278f8;
        lVar6 = param_3 + 1;
        uVar4 = *(ulong *)(lVar3 + param_3 * 8 + 8);
        lVar8 = lVar6;
        if ((uVar4 & 0xf8000000) != 0x90000000) {
          lVar7 = 1;
          do {
            lVar7 = lVar7 + (uVar4 & 0x7ffffff);
            lVar8 = lVar7 + param_3;
            uVar4 = *(ulong *)(lVar3 + lVar8 * 8);
          } while ((uVar4 & 0xf8000000) != 0x90000000);
        }
        *(byte *)(param_7 + lVar8) = *(byte *)(param_7 + param_3) | *(byte *)(param_7 + lVar8);
      }
      else if (uVar4 < 0x80000001) {
        if (uVar4 == 0x68000000) goto LAB_010279c4;
        if (uVar4 < 0x68000001) {
          if (uVar4 == 0x60000000) goto LAB_010279c4;
        }
        else {
          if (uVar4 == 0x70000000) goto LAB_010279c4;
          if (uVar4 == 0x78000000) goto LAB_010279fc;
        }
LAB_010278f8:
        lVar6 = param_3 + 1;
      }
      else if (uVar4 == 0x90000000) {
LAB_010279c4:
        lVar6 = param_3 + 1;
        *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_7 + param_3);
      }
      else if (uVar4 < 0x90000001) {
        if (uVar4 != 0x88000000) goto LAB_010278f8;
        lVar6 = param_3 + 1;
        lVar3 = (uVar5 & 0x7ffffff) + param_3;
        *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_7 + param_3);
        if ((*(ulong *)(*param_1 + lVar3 * 8) & 0xf8000000) != 0x90000000) {
          *(byte *)(param_7 + lVar3) = *(byte *)(param_7 + lVar3) | *(byte *)(param_7 + param_3);
        }
      }
      else if (uVar4 == 0x98000000) {
        if (param_6 != 0x105) goto LAB_010278f8;
        lVar6 = param_3 + 1;
        *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
      }
      else {
        if ((uVar4 != 0xa0000000) || (param_6 != 0x106)) goto LAB_010278f8;
        lVar6 = param_3 + 1;
        *(byte *)(param_7 + lVar6) = *(byte *)(param_7 + lVar6) | *(byte *)(param_5 + param_3);
      }
LAB_010278fc:
      param_3 = lVar6;
    } while (param_4 != lVar6);
  }
  return param_7;
}

