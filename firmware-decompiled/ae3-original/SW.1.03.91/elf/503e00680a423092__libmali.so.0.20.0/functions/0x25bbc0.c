// 功能：功能未能确认；可见将 param_5 写入 lVar4 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_0025bbc0
// address: 0x25bbc0
// body: available
// range: 0x25bbc0-0x25bde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025bbc0(undefined8 param_1,undefined8 param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  if ((param_5 & 0xffffff00) == 0) {
    if (((param_5 & 3) == 0) ||
       ((((param_5 & 1) != 0 && ((param_5 & 0x2c) != 0)) || ((param_5 & 0x12) == 0x10)))) {
LAB_0025bca8:
      FUN_002b8d80(param_1,3,0x5d);
      return 0;
    }
    lVar1 = FUN_0025cde0(param_1);
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else {
      if (((*(uint *)(lVar1 + 0x580) >> 0x13 & 1) != 0) &&
         ((param_5 & 0xc3 & *(uint *)(lVar1 + 0x5ec)) != (param_5 & 0xc3))) goto LAB_0025bca8;
      if (param_3 < 0) {
        FUN_002b8d80(param_1,2,0x67);
        lVar1 = 0;
      }
      else if (param_4 < 0) {
        FUN_002b8d80(param_1,2,0x2b);
        lVar1 = 0;
      }
      else if (param_4 == 0) {
        FUN_002b8d80(param_1,3,0xa2);
        lVar1 = 0;
      }
      else {
        lVar4 = *(long *)(lVar1 + 0x20);
        pthread_mutex_lock((pthread_mutex_t *)(lVar4 + 0x18));
        if (*(int *)(lVar1 + 0x10) != *(int *)(*(long *)(lVar1 + 0x20) + 0x10)) {
          FUN_0025d760(lVar1);
        }
        if (*(long *)(lVar4 + 0xa8) == 0) {
          if (*(long *)(lVar1 + 0x38) == 0) {
            uVar2 = 0;
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)(lVar1 + 0x5e8);
            uVar2 = (ulong)uVar5;
          }
          if (((long)uVar2 < param_3) || ((long)(uVar2 - param_3) < param_4)) {
            lVar1 = 0;
            FUN_002b8d80(param_1,2,0x69);
          }
          else {
            uVar3 = 0;
            if (((param_3 == 0) && (uVar5 == (uint)param_4)) && (uVar3 = 0, (param_5 & 4) != 0)) {
              uVar3 = 8;
            }
            lVar1 = FUN_0025e260(lVar1,uVar3 | param_5,param_3,param_4);
            if (lVar1 != 0) {
              *(uint *)(lVar4 + 0x88) = param_5;
              *(long *)(lVar4 + 0x90) = param_4;
              *(long *)(lVar4 + 0x98) = param_3;
            }
            *(long *)(lVar4 + 0xa0) = lVar1;
          }
        }
        else {
          lVar1 = 0;
          FUN_002b8d80(param_1,3,0x8e);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar4 + 0x18));
      }
    }
  }
  else {
    FUN_002b8d80(param_1,2,0x5d);
    lVar1 = 0;
  }
  return lVar1;
}

