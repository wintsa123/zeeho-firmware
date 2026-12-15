// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0033c740
// address: 0x33c740
// body: available
// range: 0x33c740-0x33c9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033c740(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  cVar4 = FUN_003947c0();
  if (cVar4 == '\0') {
    uVar7 = *param_1;
    lVar5 = 0;
    uVar1 = (uint)uVar7 & 0xff;
    uVar6 = (uint)(uVar7 >> 0xc) & 0xff;
    uVar2 = uVar1 - 0xe3;
    uVar3 = uVar6 - 5;
    param_1[3] = (ulong)&DAT_400000004;
    param_1[2] = (ulong)&DAT_400000004;
    do {
      uVar9 = (uint)lVar5;
      if (uVar1 == 0x12) {
        uVar8 = *(uint *)(&UNK_01148120 + lVar5 * 4);
        goto LAB_0033c964;
      }
      if (uVar1 < 0x13) {
        if (uVar1 == 8) {
          uVar8 = *(uint *)(&UNK_011480d0 + lVar5 * 4);
LAB_0033c964:
          if (uVar8 < 4) goto LAB_0033c8b8;
        }
        else {
          if (uVar1 < 9) {
            if (uVar1 == 2) {
              uVar8 = *(uint *)(&UNK_011480b0 + lVar5 * 4);
            }
            else if (uVar1 == 4) {
              uVar8 = *(uint *)(&UNK_011480c0 + lVar5 * 4);
            }
            else {
              if ((uVar7 & 0xff) != 0) goto LAB_0033c7e4;
              uVar8 = *(uint *)(&UNK_011480a0 + lVar5 * 4);
            }
            goto LAB_0033c964;
          }
          if (uVar1 == 0xc) {
            uVar8 = *(uint *)(&UNK_011480f0 + lVar5 * 4);
            goto LAB_0033c964;
          }
          if (uVar1 == 0x10) {
            uVar8 = *(uint *)(&UNK_01148100 + lVar5 * 4);
            goto LAB_0033c964;
          }
          if (uVar1 == 10) {
            uVar8 = *(uint *)(&UNK_011480e0 + lVar5 * 4);
            goto LAB_0033c964;
          }
LAB_0033c7e4:
          if (uVar2 < 3) {
LAB_0033c7ec:
            if (uVar6 < 0x1a) {
              if ((0x17 < uVar6) || (uVar3 < 2)) goto LAB_0033c934;
            }
            else {
              if (uVar6 == 0x1a) goto LAB_0033c8f0;
              if (uVar6 == 0xa3) goto LAB_0033c804;
            }
          }
        }
      }
      else {
        if (uVar1 == 0xe2) goto LAB_0033c8ac;
        if (uVar1 < 0xe3) {
          if (uVar1 == 0x18) {
            uVar8 = *(uint *)(&UNK_01148110 + lVar5 * 4);
          }
          else if (uVar1 == 0x1c) {
            uVar8 = *(uint *)(&UNK_01148090 + lVar5 * 4);
          }
          else {
            if (uVar1 != 0x14) goto LAB_0033c7e4;
            uVar8 = *(uint *)(&UNK_01148080 + lVar5 * 4);
          }
          goto LAB_0033c964;
        }
        if (uVar1 == 0xe4) {
          if (uVar9 != 3) goto LAB_0033c8ac;
LAB_0033c838:
          if (uVar2 < 3) {
            if (uVar6 < 0x1a) {
              if ((0x17 < uVar6) || (uVar3 < 2)) {
LAB_0033c934:
                *(undefined4 *)(param_1 + 2) = 0;
                *(undefined4 *)((long)param_1 + 0x14) = 3;
                return;
              }
            }
            else {
              if (uVar6 == 0x1a) {
LAB_0033c8f0:
                *(undefined4 *)(param_1 + 2) = 3;
                return;
              }
              if (uVar6 == 0xa3) {
LAB_0033c804:
                *(undefined4 *)(param_1 + 2) = 0;
                return;
              }
            }
            uVar8 = 3;
          }
          else {
            uVar8 = uVar9;
          }
        }
        else {
          if (0xe3 < uVar1) {
            if ((uVar1 != 0xe5) || (uVar9 != 3)) goto LAB_0033c7e4;
            goto LAB_0033c838;
          }
          while (uVar9 = (uint)lVar5, uVar9 == 3) {
            if (uVar2 < 3) goto LAB_0033c7ec;
            lVar5 = lVar5 + 1;
            if (lVar5 == 4) {
              return;
            }
          }
LAB_0033c8ac:
          if (uVar2 < 3) {
            if (uVar6 < 0x1a) {
              if ((0x17 < uVar6) || (uVar3 < 2)) goto LAB_0033c934;
            }
            else {
              if (uVar6 == 0x1a) goto LAB_0033c8f0;
              if (uVar6 == 0xa3) {
                *(undefined4 *)(param_1 + 2) = 0;
                return;
              }
            }
          }
          uVar8 = 0;
        }
LAB_0033c8b8:
        *(uint *)((long)param_1 + (ulong)uVar8 * 4 + 0x10) = uVar9;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 4);
  }
  else {
    param_1[3] = 0x300000002;
    param_1[2] = 0x100000000;
  }
  return;
}

