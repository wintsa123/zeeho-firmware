// 功能：功能未能确认；检查条件 param_2 == 0x2b。
// rea decompile_all
// name: FUN_003b64a0
// address: 0x3b64a0
// body: available
// range: 0x3b64a0-0x3b6a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003b64a0(uint param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0x2b) {
    return false;
  }
  if (param_1 != 0x110001) {
    if (param_1 < 0x110002) {
      if (param_1 == 0xd0101) {
LAB_003b67b4:
        bVar3 = param_2 == 0xc || (param_2 == 7 || param_2 == 1);
        bVar2 = 2 < param_2 - 0x34;
        bVar4 = param_2 - 0x34 == 3;
      }
      else {
        if (0xd0101 < param_1) {
          if (param_1 == 0xe0002) {
LAB_003b673c:
            return param_2 - 4 < 2 ||
                   (param_2 == 0x25 ||
                   (param_2 == 0xc ||
                   (param_2 == 7 || (param_2 == 1 || (param_2 == 0x2f || param_2 == 0x36)))));
          }
          if (param_1 < 0xe0003) {
            if ((param_1 != 0xe0000) && (param_1 != 0xe0001)) {
              return false;
            }
            goto LAB_003b673c;
          }
          if (param_1 == 0xf0000) goto LAB_003b6818;
          if (param_1 != 0x110000) {
            if (param_1 != 0xe0003) {
              return false;
            }
            goto LAB_003b673c;
          }
          goto LAB_003b66cc;
        }
        if (param_1 != 0xd0000) {
          if (param_1 < 0xd0001) {
            if ((param_1 == 0xc0000) || (param_1 == 0xc0001)) {
              return param_2 - 0x19 < 0xc ||
                     (param_2 - 0xd < 9 ||
                     ((param_2 & 0xfffffff7) == 1 ||
                     (param_2 - 4 < 2 || (param_2 == 7 || param_2 == 0x36))));
            }
            return false;
          }
          if (param_1 != 0xd0001) {
            if (param_1 != 0xd0100) {
              return false;
            }
            goto LAB_003b67b4;
          }
        }
        bVar3 = param_2 == 0xc || (param_2 == 7 || param_2 == 1);
        bVar2 = 1 < param_2 - 0x34;
        bVar4 = param_2 - 0x34 == 2;
      }
      uVar5 = param_2 - 4;
      uVar6 = param_2 - 0x2f;
      bVar3 = (bool)((!bVar2 || bVar4) | param_2 == 0x25 | bVar3);
      goto LAB_003b670c;
    }
    if (param_1 == 0x170000) {
      return (param_2 & 0xfffffffb) == 0x2a ||
             (param_2 - 0x32 < 4 ||
             (param_2 - 0x38 < 4 ||
             ((param_2 & 0xfffffff7) == 3 || (param_2 == 6 || (param_2 == 0 || param_2 == 0x30)))));
    }
    if (0x170000 < param_1) {
      if (param_1 != 0x190000) {
        if (param_1 < 0x190001) {
          if ((param_1 == 0x180000) || (param_1 == 0x180100)) {
            return (param_2 - 0x34 & 0xfffffffb) < 2 ||
                   ((param_2 & 0xfffffffb) == 0x2a ||
                   ((param_2 & 0xfffffff7) == 3 ||
                   (param_2 == 6 || (param_2 == 0 || (param_2 == 0x3b || param_2 == 0x30)))));
          }
          return false;
        }
        if (param_1 == 0x1b0000) {
          bVar3 = param_2 - 0x38 < 4;
          bVar2 = param_2 - 0x33 < 3 ||
                  ((param_2 & 0xfffffff7) == 3 ||
                  (param_2 == 6 || (param_2 == 0 || param_2 == 0x30)));
          uVar5 = param_2 - 0x2c;
          bVar4 = param_2 - 0x29 < 2;
LAB_003b6538:
          return (bool)(uVar5 < 3 | bVar4 | bVar3 | bVar2);
        }
        if (param_1 == 0x1c0000) {
          bVar3 = param_2 - 0x29 < 2;
          bVar4 = (param_2 & 0xfffffff7) == 0 ||
                  (param_2 - 0x32 < 4 ||
                  (param_2 - 0x38 < 4 ||
                  (param_2 == 0x27 || (param_2 == 0x18 || (param_2 == 0x30 || param_2 == 3)))));
          bVar1 = 1 < param_2 - 0x2c;
          bVar2 = param_2 - 0x2c == 2;
          goto LAB_003b6630;
        }
        if (param_1 != 0x1a0000) {
          return false;
        }
      }
      uVar5 = param_2 - 0x34 & 0xfffffffb;
      bVar3 = param_2 - 0x2c < 3;
      bVar4 = param_2 - 0x29 < 2 ||
              ((param_2 & 0xfffffff7) == 0 ||
              (param_2 == 0x27 ||
              (param_2 == 0x18 || (param_2 == 3 || (param_2 == 0x3b || param_2 == 0x30)))));
      bVar1 = uVar5 != 0;
      bVar2 = uVar5 == 1;
LAB_003b6630:
      return (bool)((param_2 - 6 & 0xfffffffb) == 0 | (!bVar1 || bVar2) | bVar3 | bVar4);
    }
    if (param_1 == 0x130000) goto LAB_003b67b4;
    if (param_1 < 0x130001) {
      if ((param_1 != 0x120000) && (param_1 != 0x120100)) {
        return false;
      }
LAB_003b6818:
      return (param_2 - 5 & 0xfffffffb) == 0 ||
             ((param_2 - 0x2f & 0xfffffffd) == 0 ||
             (param_2 - 0x25 < 2 ||
             (param_2 - 0x16 < 2 ||
             (param_2 - 0x34 < 4 ||
             (param_2 == 0x28 || (param_2 == 0xc || (param_2 == 2 || param_2 == 0x3b)))))));
    }
    if ((param_1 != 0x160000) && (param_1 != 0x160001)) {
      if (param_1 != 0x140000) {
        return false;
      }
      bVar3 = param_2 == 0x2a;
      bVar4 = (param_2 & 0xfffffff7) == 0x30;
      bVar2 = param_2 == 0xb || (param_2 == 6 || (param_2 == 0 || param_2 == 0x3b));
      uVar5 = param_2 - 0x33;
      goto LAB_003b6538;
    }
  }
LAB_003b66cc:
  uVar5 = param_2 - 0x34 & 0xfffffffb;
  uVar6 = param_2 - 0x2e;
  bVar3 = (param_2 & 0xfffffff7) == 3 || (param_2 == 6 || (param_2 == 0 || param_2 == 0x3b));
LAB_003b670c:
  return (bool)((uVar6 & 0xfffffffd) == 0 | uVar5 < 2 | bVar3);
}

