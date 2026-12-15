// 功能：功能未能确认；函数体调用了 FUN_00a77050、FUN_00ccf450。
// rea decompile_all
// name: FUN_00cd374c
// address: 0xcd374c
// body: available
// range: 0xcd374c-0xcd3a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd374c(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uStack0000000000000000;
  undefined1 auStack_78 [56];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013e4788), iVar1 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = -0xae502812aa7333;
    }
    __cxa_guard_release(&DAT_013e4788);
  }
  if (param_1 == param_2) {
    lVar3 = 0;
  }
  else {
    local_40 = *param_1;
    if (param_2 == param_1 + 3) {
      puVar2 = &local_38;
    }
    else {
      local_38 = param_1[3];
      if (param_2 == param_1 + 6) {
        puVar2 = &local_30;
      }
      else {
        local_30 = param_1[6];
        if (param_2 == param_1 + 9) {
          puVar2 = &local_28;
        }
        else {
          local_28 = param_1[9];
          if (param_2 == param_1 + 0xc) {
            puVar2 = &local_20;
          }
          else {
            local_20 = param_1[0xc];
            if (param_2 == param_1 + 0xf) {
              puVar2 = &local_18;
            }
            else {
              local_18 = param_1[0xf];
              if (param_2 == param_1 + 0x12) {
                puVar2 = &local_10;
              }
              else {
                local_10 = param_1[0x12];
                if (param_2 == param_1 + 0x15) {
                  puVar2 = &local_8;
                }
                else {
                  local_8 = param_1[0x15];
                  param_1 = param_1 + 0x18;
                  if (param_1 != param_2) {
                    puVar5 = (undefined1 *)0x40;
                    FUN_00a77050(auStack_78,&local_40,DAT_013e4780);
                    do {
                      local_40 = *param_1;
                      if (param_2 == param_1 + 3) {
                        puVar2 = &local_38;
LAB_00cd3900:
                        FUN_00ccf450(&local_40,puVar2,&uStack0000000000000000);
                        puVar4 = (undefined1 *)((long)puVar2 - (long)&local_40);
                        FUN_00722028(auStack_78,&local_40);
LAB_00cd3924:
                        FUN_00bcb464(auStack_78,puVar4 + (long)puVar5);
                        return;
                      }
                      local_38 = param_1[3];
                      if (param_2 == param_1 + 6) {
                        puVar2 = &local_30;
                        goto LAB_00cd3900;
                      }
                      local_30 = param_1[6];
                      if (param_2 == param_1 + 9) {
                        puVar2 = &local_28;
                        goto LAB_00cd3900;
                      }
                      local_28 = param_1[9];
                      if (param_2 == param_1 + 0xc) {
                        puVar2 = &local_20;
                        goto LAB_00cd3900;
                      }
                      local_20 = param_1[0xc];
                      if (param_2 == param_1 + 0xf) {
                        puVar2 = &local_18;
                        goto LAB_00cd3900;
                      }
                      local_18 = param_1[0xf];
                      if (param_2 == param_1 + 0x12) {
                        puVar2 = &local_10;
                        goto LAB_00cd3900;
                      }
                      local_10 = param_1[0x12];
                      if (param_2 == param_1 + 0x15) {
                        puVar2 = &local_8;
                        goto LAB_00cd3900;
                      }
                      local_8 = param_1[0x15];
                      param_1 = param_1 + 0x18;
                      if (param_1 == param_2) {
                        FUN_00722028(auStack_78,&local_40);
                        puVar4 = auStack_78 + (0x78 - (long)&local_40);
                        goto LAB_00cd3924;
                      }
                      puVar5 = auStack_78 + (long)(puVar5 + (0x78 - (long)&local_40));
                      FUN_00722028(auStack_78,&local_40);
                    } while( true );
                  }
                  puVar2 = (undefined8 *)register0x00000008;
                }
              }
            }
          }
        }
      }
    }
    lVar3 = (long)puVar2 - (long)&local_40;
  }
  FUN_00bbcdf0(&local_40,lVar3);
  return;
}

