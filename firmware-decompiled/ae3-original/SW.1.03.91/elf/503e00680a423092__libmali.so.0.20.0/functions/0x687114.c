// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_00687114
// address: 0x687114
// body: available
// range: 0x687114-0x68733b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00687114(undefined4 *param_1,undefined4 *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    local_18 = param_6;
    if (param_4 + param_5 == 2) {
      cVar2 = FUN_006864cc(&local_18,param_2,param_1);
      if (cVar2 != '\0') {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        uVar1 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar1;
      }
    }
    else {
      if (param_5 < param_4) {
        local_28 = param_4 / 2;
        lVar5 = param_3 - (long)param_2 >> 3;
        puVar3 = param_1 + local_28 * 2;
        puVar4 = param_2;
        local_10 = param_6;
        if (lVar5 < 1) {
          local_20 = 0;
          lVar7 = 0;
        }
        else {
          do {
            while( true ) {
              lVar7 = lVar5 >> 1;
              cVar2 = FUN_006864cc(&local_10,puVar4 + lVar7 * 2,puVar3);
              if (cVar2 != '\0') break;
              lVar5 = lVar7;
              if (lVar7 < 1) goto LAB_006871d4;
            }
            lVar5 = (lVar5 - lVar7) + -1;
            puVar4 = puVar4 + lVar7 * 2 + 2;
          } while (0 < lVar5);
LAB_006871d4:
          lVar7 = (long)puVar4 - (long)param_2;
          local_20 = NEON_sshr(lVar7,3);
        }
      }
      else {
        local_20 = param_5 / 2;
        lVar5 = (long)param_2 - (long)param_1 >> 3;
        lVar7 = NEON_shl(local_20,3);
        puVar4 = (undefined4 *)((long)param_2 + lVar7);
        puVar3 = param_1;
        local_8 = param_6;
        if (lVar5 < 1) {
          local_28 = 0;
        }
        else {
          do {
            lVar6 = lVar5 >> 1;
            cVar2 = FUN_006864cc(&local_8,puVar4,puVar3 + lVar6 * 2);
            if (cVar2 == '\0') {
              puVar3 = puVar3 + lVar6 * 2 + 2;
              lVar6 = (lVar5 - lVar6) + -1;
            }
            lVar5 = lVar6;
          } while (0 < lVar6);
          local_28 = (long)puVar3 - (long)param_1 >> 3;
        }
      }
      std::
      __rotate<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>>
                (puVar3,param_2,puVar4,0);
      FUN_00687114(param_1,puVar3,(long)puVar3 + lVar7,local_28,local_20,local_18);
      FUN_00687114((long)puVar3 + lVar7,puVar4,param_3,param_4 - local_28,param_5 - local_20,
                   local_18);
    }
  }
  return;
}

