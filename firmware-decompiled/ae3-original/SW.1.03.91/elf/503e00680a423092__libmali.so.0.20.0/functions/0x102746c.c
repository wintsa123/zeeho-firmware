// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0102746c
// address: 0x102746c
// body: available
// range: 0x102746c-0x102782b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0102746c(long *param_1,long *param_2,ulong param_3,ulong param_4,ulong param_5,
                  uint param_6,ulong param_7)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar3 = 1L << (param_3 & 0x3f);
  if (param_3 != param_4) {
    lVar4 = *param_1;
    do {
      while( true ) {
        uVar6 = *(ulong *)(lVar4 + param_3 * 8);
        uVar2 = uVar6 & 0xf8000000;
        uVar5 = (uint)uVar6;
        if (uVar2 != 0x58000000) break;
LAB_010275f4:
        param_7 = param_7 | (uVar3 & param_7) << 1;
        param_7 = (param_7 & uVar3) << ((ulong)(uVar5 & 0x7ffffff) & 0x3f) | param_7;
joined_r0x01027734:
        param_3 = param_3 + 1;
        uVar3 = uVar3 * 2;
        if (param_4 == param_3) {
          return param_7;
        }
      }
      if (uVar2 < 0x58000001) {
        if (uVar2 == 0x30000000) {
          if (((int)param_6 < 0x100) &&
             (lVar1 = (uVar6 & 0x7ffffff) * 0x20,
             (*(byte *)(*(long *)(*param_2 + lVar1) + (ulong)(byte)param_6) &
             *(byte *)(*param_2 + lVar1 + 8)) != 0)) {
            param_7 = param_7 | (uVar3 & param_5) << 1;
          }
        }
        else if (uVar2 < 0x30000001) {
          if (uVar2 == 0x18000000) {
            if ((param_6 & 0xfffffffd) == 0x101) {
              param_7 = param_7 | (uVar3 & param_5) << 1;
            }
          }
          else if (uVar2 < 0x18000001) {
            if (uVar2 == 0x10000000) {
              if (param_6 != (uVar5 & 0xff)) goto joined_r0x010276ec;
              goto LAB_01027540;
            }
          }
          else if (uVar2 == 0x20000000) {
            if (param_6 - 0x102 < 2) goto LAB_01027540;
          }
          else if ((uVar2 == 0x28000000) && ((int)param_6 < 0x100)) {
LAB_01027540:
            param_7 = param_7 | (uVar3 & param_5) << 1;
          }
        }
        else {
          if (uVar2 == 0x40000000) goto LAB_010275c8;
          if (uVar2 < 0x40000001) {
            if (uVar2 == 0x38000000) goto LAB_010275c8;
          }
          else {
            if (uVar2 == 0x48000000) goto LAB_010275c8;
            if (uVar2 == 0x50000000) {
              uVar2 = param_7 | (uVar3 & param_7) << 1;
              uVar7 = uVar3 >> ((ulong)(uVar5 & 0x7ffffff) & 0x3f);
              param_7 = (uVar2 & uVar3) >> ((ulong)(uVar5 & 0x7ffffff) & 0x3f) | uVar2;
              if (((uVar7 & uVar2) == 0) && ((param_7 & uVar7) != 0)) {
                param_3 = (param_3 - 1) - (uVar6 & 0x7ffffff);
                uVar3 = 1L << (param_3 & 0x3f);
              }
            }
          }
        }
        goto joined_r0x01027734;
      }
      if (uVar2 == 0x80000000) {
        if ((param_7 & uVar3) != 0) {
          uVar2 = *(ulong *)(lVar4 + param_3 * 8 + 8);
          if ((uVar2 & 0xf8000000) == 0x90000000) {
            uVar6 = 1;
          }
          else {
            uVar6 = 1;
            do {
              uVar6 = uVar6 + (uVar2 & 0x7ffffff);
              uVar2 = *(ulong *)(lVar4 + (uVar6 + param_3) * 8);
            } while ((uVar2 & 0xf8000000) != 0x90000000);
          }
          param_7 = (param_7 & uVar3) << (uVar6 & 0x3f) | param_7;
        }
        goto joined_r0x01027734;
      }
      if (uVar2 < 0x80000001) {
        if (uVar2 == 0x68000000) goto LAB_010275c8;
        if (uVar2 < 0x68000001) {
          if (uVar2 == 0x60000000) goto LAB_010275c8;
        }
        else {
          if (uVar2 == 0x70000000) goto LAB_010275c8;
          if (uVar2 == 0x78000000) goto LAB_010275f4;
        }
        goto joined_r0x01027734;
      }
      if (uVar2 == 0x90000000) {
LAB_010275c8:
        param_7 = param_7 | (uVar3 & param_7) << 1;
        goto joined_r0x01027734;
      }
      if (uVar2 < 0x90000001) {
        if ((uVar2 != 0x88000000) ||
           (param_7 = param_7 | (uVar3 & param_7) << 1,
           (*(ulong *)(lVar4 + ((uVar6 & 0x7ffffff) + param_3) * 8) & 0xf8000000) == 0x90000000))
        goto joined_r0x01027734;
        param_7 = (param_7 & uVar3) << (uVar6 & 0x3f) | param_7;
      }
      else if (uVar2 == 0x98000000) {
        if (param_6 == 0x105) goto LAB_01027540;
      }
      else {
        if (uVar2 != 0xa0000000) goto joined_r0x01027734;
        if (param_6 == 0x106) goto LAB_01027540;
      }
joined_r0x010276ec:
      uVar3 = uVar3 * 2;
      param_3 = param_3 + 1;
    } while (param_4 != param_3);
  }
  return param_7;
}

