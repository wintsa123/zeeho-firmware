// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ea5588
// address: 0xea5588
// body: available
// range: 0xea5588-0xea56c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ea5588(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  
  puVar3 = *(ulong **)(param_1 + 0x18);
  puVar5 = *(ulong **)(param_1 + 0x20);
  if (puVar5 != puVar3) {
    uVar1 = (long)puVar5 - (long)puVar3;
    do {
      uVar2 = *puVar3;
      if (uVar2 == 0x23) {
LAB_00ea5650:
        lVar4 = 0x10;
      }
      else {
        if (uVar2 == 0x1000) {
          if (puVar5 < puVar3 + 3) {
            return false;
          }
          goto LAB_00ea5644;
        }
        if (uVar2 == 0x10) goto LAB_00ea5650;
        lVar4 = 8;
      }
      if (puVar5 < (ulong *)((long)puVar3 + lVar4)) {
        return false;
      }
      if (uVar2 < 0x1f) {
        if (uVar2 < 0x1a) {
          if (uVar2 != 0x12) {
            if (uVar2 < 0x13) {
              if (uVar2 != 6) {
                if (uVar2 != 0x10) {
                  return false;
                }
                goto LAB_00ea5694;
              }
            }
            else if (uVar2 == 0x16) {
              if ((int)(uVar1 >> 3) == 1) {
                return false;
              }
            }
            else if (uVar2 != 0x18) {
              return false;
            }
          }
          goto LAB_00ea5624;
        }
LAB_00ea5684:
        if ((uVar2 != 0x10) && (uVar2 != 0x23)) goto LAB_00ea5624;
LAB_00ea5694:
        puVar3 = puVar3 + 2;
      }
      else {
        if (uVar2 != 0x30) {
          if (uVar2 < 0x31) {
            if (7 < uVar2 - 0x20) {
              return false;
            }
            goto LAB_00ea5684;
          }
          if (uVar2 != 0x9f) {
            if (uVar2 != 0x1000) {
              return false;
            }
LAB_00ea5644:
            return puVar5 == puVar3 + 3;
          }
          if ((puVar5 != puVar3 + 1) && (puVar3[1] != 0x1000)) {
            return false;
          }
        }
LAB_00ea5624:
        puVar3 = puVar3 + 1;
      }
    } while (puVar5 != puVar3);
  }
  return true;
}

