// 功能：功能未能确认；函数体调用了 FUN_004b8c80、FUN_004b7e40。
// rea decompile_all
// name: FUN_004bb9a0
// address: 0x4bb9a0
// body: available
// range: 0x4bb9a0-0x4bbc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bb9a0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  uVar3 = *param_1;
  uVar4 = uVar3 & 0x7fffffff;
  if (uVar4 < 0x7f800001) {
    local_1c = param_1[1];
    uVar1 = local_1c & 0x7fffffff;
    if (uVar1 < 0x7f800001) {
      local_18 = param_1[2];
      uVar2 = local_18 & 0x7fffffff;
      if (uVar2 < 0x7f800001) {
        if (uVar4 == 0x7f800000) {
          uVar5 = FUN_004b8c80(0,0x3f800000,3,0);
          *param_2 = uVar3 & 0x80000000 | 0x3f800000;
        }
        else {
          if ((uVar1 != 0x7f800000) && (uVar2 != 0x7f800000)) {
            if (((((uVar4 + 0x7fffff | 0x7fffff) == 0x7fffff) || (uVar3 == 0)) &&
                (((uVar1 + 0x7fffff | 0x7fffff) == 0x7fffff || (local_1c == 0)))) &&
               (((uVar2 + 0x7fffff | 0x7fffff) == 0x7fffff || (local_18 == 0)))) {
              *param_2 = uVar3;
              param_2[1] = param_1[1];
              param_2[2] = param_1[2];
              param_2[3] = 0x3f800000;
              return;
            }
            local_14 = 0;
            local_20 = uVar3;
            FUN_004b7e40(&local_20,&local_10);
            param_2[1] = local_c;
            param_2[2] = local_8;
            *param_2 = local_10;
            local_4 = 0;
            uVar4 = FUN_004bac80(&local_10,&local_10);
            param_2[3] = uVar4;
            return;
          }
          uVar5 = 0;
          *param_2 = uVar3 & 0x80000000;
        }
        uVar4 = param_1[1] & 0x80000000;
        if ((param_1[1] & 0x7fffffff) == 0x7f800000) {
          uVar4 = uVar4 | 0x3f800000;
          uVar5 = FUN_004b8c80(uVar5,0x3f800000,3,0);
        }
        param_2[1] = uVar4;
        uVar4 = param_1[2] & 0x80000000;
        if ((param_1[2] & 0x7fffffff) == 0x7f800000) {
          uVar4 = uVar4 | 0x3f800000;
          uVar5 = FUN_004b8c80(uVar5,0x3f800000,3,0);
        }
        param_2[2] = uVar4;
        param_2[3] = (uint)uVar5;
        return;
      }
      local_1c = local_18 | 0x400000;
      goto LAB_004bb9e4;
    }
    uVar4 = param_1[2];
    local_1c = local_1c | 0x400000;
  }
  else {
    uVar3 = uVar3 | 0x400000;
    local_1c = uVar3;
    if (0x7f800000 < (param_1[1] & 0x7fffffff)) {
      local_1c = param_1[1] | 0x400000;
      if ((((int)local_1c >> 0x1f | 0x80000000U) ^ local_1c) <
          (((int)uVar3 >> 0x1f | 0x80000000U) ^ uVar3)) {
        local_1c = uVar3;
      }
    }
    uVar4 = param_1[2];
  }
  if (0x7f800000 < (uVar4 & 0x7fffffff)) {
    uVar4 = uVar4 | 0x400000;
    if ((((int)local_1c >> 0x1f | 0x80000000U) ^ local_1c) <=
        (((int)uVar4 >> 0x1f | 0x80000000U) ^ uVar4)) {
      local_1c = uVar4;
    }
  }
LAB_004bb9e4:
  *(ulong *)(param_2 + 2) = CONCAT44(local_1c,local_1c);
  *(ulong *)param_2 = CONCAT44(local_1c,local_1c);
  return;
}

