// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_004cd660
// address: 0x4cd660
// body: available
// range: 0x4cd660-0x4cd793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cd660(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      *(char *)(param_1 + lVar1) = (char)lVar1;
      lVar1 = lVar1 + 1;
    } while (lVar1 != (ulong)(param_2 - 1) + 1);
  }
  if (param_2 < param_3) {
    do {
      *(undefined1 *)(param_1 + (ulong)param_2) = 0;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  if (param_3 < 0x10) {
    *(undefined1 *)(param_1 + (ulong)param_3) = 0xff;
    if (param_3 + 1 != 0x10) {
      *(undefined1 *)(param_1 + (ulong)(param_3 + 1)) = 0xff;
      if (param_3 + 2 != 0x10) {
        *(undefined1 *)(param_1 + (ulong)(param_3 + 2)) = 0xff;
        if (param_3 + 3 != 0x10) {
          *(undefined1 *)(param_1 + (ulong)(param_3 + 3)) = 0xff;
          if (param_3 + 4 != 0x10) {
            *(undefined1 *)(param_1 + (ulong)(param_3 + 4)) = 0xff;
            if (param_3 + 5 != 0x10) {
              *(undefined1 *)(param_1 + (ulong)(param_3 + 5)) = 0xff;
              if (param_3 + 6 != 0x10) {
                *(undefined1 *)(param_1 + (ulong)(param_3 + 6)) = 0xff;
                if (param_3 + 7 != 0x10) {
                  *(undefined1 *)(param_1 + (ulong)(param_3 + 7)) = 0xff;
                  if (param_3 + 8 != 0x10) {
                    *(undefined1 *)(param_1 + (ulong)(param_3 + 8)) = 0xff;
                    if (param_3 + 9 != 0x10) {
                      *(undefined1 *)(param_1 + (ulong)(param_3 + 9)) = 0xff;
                      if (param_3 + 10 != 0x10) {
                        *(undefined1 *)(param_1 + (ulong)(param_3 + 10)) = 0xff;
                        if (param_3 + 0xb != 0x10) {
                          *(undefined1 *)(param_1 + (ulong)(param_3 + 0xb)) = 0xff;
                          if (param_3 + 0xc != 0x10) {
                            *(undefined1 *)(param_1 + (ulong)(param_3 + 0xc)) = 0xff;
                            if (param_3 + 0xd != 0x10) {
                              *(undefined1 *)(param_1 + (ulong)(param_3 + 0xd)) = 0xff;
                              if ((param_3 + 0xe != 0x10) &&
                                 (*(undefined1 *)(param_1 + (ulong)(param_3 + 0xe)) = 0xff,
                                 param_3 == 0)) {
                                *(undefined1 *)(param_1 + 0xf) = 0xff;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

