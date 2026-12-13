// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_003ee760
// address: 0x3ee760
// body: available
// range: 0x3ee760-0x3ee92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ee760(long param_1,long param_2,uint param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_10;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  char cStack_c;
  char cStack_b;
  char cStack_a;
  char cStack_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  char local_2;
  char local_1;
  
  uVar3 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),param_3);
  thunk_FUN_004cd4c0(&local_10);
  if ((param_3 != 0) && (local_10 = 0, 1 < param_3)) {
    cVar1 = '\0';
    if (param_4 != 0) {
      cVar1 = (char)(1 / param_4);
    }
    cVar2 = (char)param_4;
    cStack_f = '\x01' - cVar1 * cVar2;
    if (param_3 != 2) {
      cVar1 = '\0';
      if (param_4 != 0) {
        cVar1 = (char)(2 / param_4);
      }
      cStack_e = '\x02' - cVar1 * cVar2;
      if (param_3 != 3) {
        cVar1 = '\0';
        if (param_4 != 0) {
          cVar1 = (char)(3 / param_4);
        }
        cStack_d = '\x03' - cVar1 * cVar2;
        if (param_3 != 4) {
          cVar1 = '\0';
          if (param_4 != 0) {
            cVar1 = (char)(4 / param_4);
          }
          cStack_c = '\x04' - cVar1 * cVar2;
          if (param_3 != 5) {
            cVar1 = '\0';
            if (param_4 != 0) {
              cVar1 = (char)(5 / param_4);
            }
            cStack_b = '\x05' - cVar1 * cVar2;
            if (param_3 != 6) {
              cVar1 = '\0';
              if (param_4 != 0) {
                cVar1 = (char)(6 / param_4);
              }
              cStack_a = '\x06' - cVar1 * cVar2;
              if (param_3 != 7) {
                cVar1 = '\0';
                if (param_4 != 0) {
                  cVar1 = (char)(7 / param_4);
                }
                cStack_9 = '\a' - cVar1 * cVar2;
                if (param_3 != 8) {
                  cVar1 = '\0';
                  if (param_4 != 0) {
                    cVar1 = (char)(8 / param_4);
                  }
                  local_8 = '\b' - cVar1 * cVar2;
                  if (param_3 != 9) {
                    cVar1 = '\0';
                    if (param_4 != 0) {
                      cVar1 = (char)(9 / param_4);
                    }
                    local_7 = '\t' - cVar1 * cVar2;
                    if (param_3 != 10) {
                      cVar1 = '\0';
                      if (param_4 != 0) {
                        cVar1 = (char)(10 / param_4);
                      }
                      local_6 = '\n' - cVar1 * cVar2;
                      if (param_3 != 0xb) {
                        cVar1 = '\0';
                        if (param_4 != 0) {
                          cVar1 = (char)(0xb / param_4);
                        }
                        local_5 = '\v' - cVar1 * cVar2;
                        if (param_3 != 0xc) {
                          cVar1 = '\0';
                          if (param_4 != 0) {
                            cVar1 = (char)(0xc / param_4);
                          }
                          local_4 = '\f' - cVar1 * cVar2;
                          if (param_3 != 0xd) {
                            cVar1 = '\0';
                            if (param_4 != 0) {
                              cVar1 = (char)(0xd / param_4);
                            }
                            local_3 = '\r' - cVar1 * cVar2;
                            if (param_3 != 0xe) {
                              cVar1 = '\0';
                              if (param_4 != 0) {
                                cVar1 = (char)(0xe / param_4);
                              }
                              local_2 = '\x0e' - cVar1 * cVar2;
                              if (param_3 != 0xf) {
                                cVar1 = '\0';
                                if (param_4 != 0) {
                                  cVar1 = (char)(0xf / param_4);
                                }
                                local_1 = '\x0f' - cVar1 * cVar2;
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
  thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3,
                     CONCAT17(cStack_9,CONCAT16(cStack_a,CONCAT15(cStack_b,CONCAT14(cStack_c,
                                                  CONCAT13(cStack_d,CONCAT12(cStack_e,CONCAT11(
                                                  cStack_f,local_10))))))),
                     CONCAT17(local_1,CONCAT16(local_2,CONCAT15(local_3,CONCAT14(local_4,CONCAT13(
                                                  local_5,CONCAT12(local_6,CONCAT11(local_7,local_8)
                                                                  )))))),param_2);
  return;
}

