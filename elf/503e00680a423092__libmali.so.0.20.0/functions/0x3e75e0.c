// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_003e75e0
// address: 0x3e75e0
// body: available
// range: 0x3e75e0-0x3e791f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e75e0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long local_188 [49];
  
  uVar7 = 1;
  uVar2 = ((uint *)*param_1)[1] >> 8 & 7;
  uVar1 = *(uint *)*param_1 & 0x3f;
  switch(uVar2) {
  case 0:
    local_188[0x20] = 0;
    iVar3 = FUN_0051b1a0(param_1,uVar1,param_3,0);
    if (iVar3 != 0) {
      local_188[0] = local_188[0x20];
LAB_003e7850:
      iVar3 = FUN_0051bb40(param_1,uVar1,param_2,local_188[0],param_3);
joined_r0x003e7810:
      if (iVar3 != 0) {
        return 1;
      }
    }
    break;
  case 1:
  case 3:
  case 5:
    local_188[0x30] = 0;
    local_188[0] = 0;
    local_188[1] = 0;
    local_188[2] = 0;
    local_188[3] = 0;
    local_188[4] = 0;
    local_188[5] = 0;
    local_188[6] = 0;
    local_188[7] = 0;
    local_188[8] = 0;
    local_188[9] = 0;
    local_188[10] = 0;
    local_188[0xb] = 0;
    local_188[0xc] = 0;
    local_188[0xd] = 0;
    local_188[0xe] = 0;
    local_188[0xf] = 0;
    local_188[0x10] = 0;
    local_188[0x11] = 0;
    local_188[0x12] = 0;
    local_188[0x13] = 0;
    local_188[0x14] = 0;
    local_188[0x15] = 0;
    local_188[0x16] = 0;
    local_188[0x17] = 0;
    local_188[0x18] = 0;
    local_188[0x19] = 0;
    local_188[0x1a] = 0;
    local_188[0x1b] = 0;
    local_188[0x1c] = 0;
    local_188[0x1d] = 0;
    local_188[0x1e] = 0;
    local_188[0x1f] = 0;
    local_188[0x20] = 0;
    local_188[0x21] = 0;
    local_188[0x22] = 0;
    local_188[0x23] = 0;
    local_188[0x24] = 0;
    local_188[0x25] = 0;
    local_188[0x26] = 0;
    local_188[0x27] = 0;
    local_188[0x28] = 0;
    local_188[0x29] = 0;
    local_188[0x2a] = 0;
    local_188[0x2b] = 0;
    local_188[0x2c] = 0;
    local_188[0x2d] = 0;
    local_188[0x2e] = 0;
    local_188[0x2f] = 0;
    uVar2 = FUN_0051ab60(param_1);
    iVar3 = FUN_0051b600(param_1,uVar1,param_3,local_188,local_188 + 0x10,uVar2);
    if (iVar3 != 0) {
      if (uVar2 != 0) {
        if (param_2 == 0) break;
        local_188[0x20] = param_2;
        if (((((1 < uVar2) && (local_188[0x21] = param_2, uVar2 != 2)) &&
             (local_188[0x22] = param_2, uVar2 != 3)) &&
            (((local_188[0x23] = param_2, uVar2 != 4 && (local_188[0x24] = param_2, uVar2 != 5)) &&
             ((local_188[0x25] = param_2, uVar2 != 6 &&
              ((local_188[0x26] = param_2, uVar2 != 7 && (local_188[0x27] = param_2, uVar2 != 8)))))
             ))) && ((local_188[0x28] = param_2, uVar2 != 9 &&
                     (((((local_188[0x29] = param_2, uVar2 != 10 &&
                         (local_188[0x2a] = param_2, uVar2 != 0xb)) &&
                        (local_188[0x2b] = param_2, uVar2 != 0xc)) &&
                       ((local_188[0x2c] = param_2, uVar2 != 0xd &&
                        (local_188[0x2d] = param_2, uVar2 != 0xe)))) &&
                      ((local_188[0x2e] = param_2, uVar2 != 0xf &&
                       (local_188[0x2f] = param_2, uVar2 != 0x10)))))))) {
          local_188[0x30] = param_2;
        }
      }
      iVar3 = FUN_0051c320(param_1,uVar1,param_3,local_188 + 0x20,local_188 + 0x10,uVar2);
      goto joined_r0x003e7810;
    }
    break;
  case 2:
  case 4:
    local_188[0x10] = 0;
    local_188[0x11] = 0;
    uVar6 = 4;
    if (uVar2 != 2) {
      uVar6 = 8;
    }
    local_188[0x12] = 0;
    local_188[0x13] = 0;
    local_188[0x14] = 0;
    local_188[0x15] = 0;
    local_188[0x16] = 0;
    local_188[0x17] = 0;
    local_188[0x20] = 0;
    local_188[0x21] = 0;
    local_188[0x22] = 0;
    local_188[0x23] = 0;
    local_188[0x24] = 0;
    local_188[0x25] = 0;
    local_188[0x26] = 0;
    local_188[0x27] = 0;
    uVar4 = FUN_0051ab60(param_1,4);
    iVar3 = FUN_0051b600(param_1,uVar1,param_3,local_188 + 0x10,local_188 + 0x20,uVar4);
    if ((iVar3 != 0) && (lVar5 = FUN_0051abe0(param_1,local_188 + 0x10,local_188,uVar6), lVar5 != 0)
       ) goto LAB_003e7850;
    break;
  default:
    goto switchD_003e7630_default;
  }
  uVar7 = 0;
switchD_003e7630_default:
  return uVar7;
}

