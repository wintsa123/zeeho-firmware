// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_009e5fa0
// address: 0x9e5fa0
// body: available
// range: 0x9e5fa0-0x9e627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e5fa0(undefined8 *param_1,undefined4 param_2,long param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint extraout_var;
  uint extraout_var_00;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  int local_2c;
  int local_28;
  int local_24;
  int local_14;
  undefined1 local_4 [4];
  
  uVar11 = *(ulong *)(param_3 + 0x20) & 0xffffffff;
  uVar12 = **(undefined8 **)(param_3 + 0x10);
  uVar9 = (uint)*(ulong *)(param_3 + 0x20);
  if (uVar9 == 0) {
    FUN_00b2e5a4(param_1[2],*param_1);
    local_4[0] = (undefined1)extraout_var_00;
    local_14 = -1;
    if (((extraout_var_00 & 0xff) - 0xe & 0xff) < 0x69) goto LAB_009e614c;
  }
  else {
    local_14 = 0x1f - (int)LZCOUNT(uVar9);
    uVar4 = 1;
    FUN_00b2e5a4(param_1[2],*param_1);
    local_4[0] = (undefined1)extraout_var;
    if (((extraout_var & 0xff) - 0xe & 0xff) < 0x69) {
LAB_009e614c:
      uVar4 = FUN_005c80c4(local_4);
    }
    if (uVar4 < uVar9) {
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      lVar8 = param_3;
      do {
        uVar11 = uVar11 >> 1;
        param_3 = FUN_00f08c08(uVar12,uVar11);
        iVar3 = (int)*(undefined8 *)(param_3 + 0x20);
        if (iVar3 == 0) {
          iVar6 = 0;
        }
        else {
          iVar10 = 0;
          iVar6 = 0;
          do {
            iVar10 = iVar10 + 1;
            lVar7 = lVar8;
            if (*(char *)(lVar8 + 8) == '\x10') {
              lVar7 = **(long **)(lVar8 + 0x10);
            }
            iVar1 = FUN_00b2e5a4(param_1[2],*param_1,lVar7);
            lVar7 = param_3;
            if (*(char *)(param_3 + 8) == '\x10') {
              lVar7 = **(long **)(param_3 + 0x10);
            }
            iVar2 = FUN_00b2e5a4(param_1[2],*param_1,lVar7);
            iVar6 = iVar6 + iVar2 + iVar1;
          } while (iVar3 != iVar10);
          iVar6 = iVar6 * (param_4 + 1);
        }
        local_28 = local_28 + iVar6;
        local_2c = local_2c + 1;
        iVar3 = FUN_009e4884(param_1,param_2,param_3,0,0);
        local_24 = local_24 + iVar3;
        lVar8 = param_3;
      } while (uVar4 < (uint)uVar11);
      local_28 = local_28 + local_24;
      goto LAB_009e616c;
    }
  }
  local_28 = 0;
  local_2c = 0;
LAB_009e616c:
  local_14 = local_14 - local_2c;
  if ((local_14 == 0) || (param_4 == 0)) {
    iVar3 = local_14;
  }
  else {
    iVar3 = local_14 * 2 + -1;
  }
  iVar6 = (int)*(undefined8 *)(param_3 + 0x20);
  if (iVar6 < 1) {
    iVar10 = 0;
  }
  else {
    iVar1 = 0;
    iVar10 = 0;
    do {
      iVar1 = iVar1 + 1;
      lVar8 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar8 = **(long **)(param_3 + 0x10);
      }
      iVar2 = FUN_00b2e5a4(param_1[2],*param_1,lVar8);
      lVar8 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar8 = **(long **)(param_3 + 0x10);
      }
      iVar5 = FUN_00b2e5a4(param_1[2],*param_1,lVar8);
      iVar10 = iVar10 + iVar5 + iVar2;
    } while (iVar6 != iVar1);
    iVar10 = iVar10 * iVar3;
  }
  iVar3 = FUN_009e4884(param_1,param_2,param_3,0,0);
  if (*(char *)(param_3 + 8) == '\x10') {
    param_3 = **(long **)(param_3 + 0x10);
  }
  iVar6 = FUN_00b2e5a4(param_1[2],*param_1,param_3);
  return local_28 + iVar6 + iVar10 + iVar3 * local_14;
}

