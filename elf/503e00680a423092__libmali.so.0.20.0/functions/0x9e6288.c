// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_009e6288
// address: 0x9e6288
// body: available
// range: 0x9e6288-0x9e65df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e6288(undefined8 *param_1,long param_2,long param_3,byte param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint extraout_var;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  undefined1 local_4 [4];
  
  local_1c = -1;
  uVar7 = **(undefined8 **)(param_3 + 0x10);
  uVar13 = *(ulong *)(param_2 + 0x20) & 0xffffffff;
  lVar14 = **(long **)(param_2 + 0x10);
  uVar11 = (uint)*(ulong *)(param_2 + 0x20);
  if (uVar11 != 0) {
    local_1c = 0x1f - (int)LZCOUNT(uVar11);
  }
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\x10') {
    cVar1 = *(char *)(lVar14 + 8);
  }
  uVar9 = 0x35;
  if (5 < (byte)(cVar1 - 1U)) {
    uVar9 = 0x34;
  }
  local_30 = 1;
  FUN_00b2e5a4(param_1[2],*param_1,param_2);
  local_4[0] = (undefined1)extraout_var;
  if (((extraout_var & 0xff) - 0xe & 0xff) < 0x69) {
    local_30 = FUN_005c80c4(local_4);
  }
  if (local_30 < uVar11) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    lVar10 = param_2;
    do {
      uVar13 = uVar13 >> 1;
      param_2 = FUN_00f08c08(lVar14,uVar13);
      param_3 = FUN_00f08c08(uVar7,uVar13);
      iVar4 = (int)*(undefined8 *)(param_2 + 0x20);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar12 = 0;
        iVar5 = 0;
        do {
          iVar12 = iVar12 + 1;
          lVar8 = lVar10;
          if (*(char *)(lVar10 + 8) == '\x10') {
            lVar8 = **(long **)(lVar10 + 0x10);
          }
          iVar2 = FUN_00b2e5a4(param_1[2],*param_1,lVar8);
          lVar8 = param_2;
          if (*(char *)(param_2 + 8) == '\x10') {
            lVar8 = **(long **)(param_2 + 0x10);
          }
          iVar3 = FUN_00b2e5a4(param_1[2],*param_1,lVar8);
          iVar5 = iVar5 + iVar3 + iVar2;
        } while (iVar4 != iVar12);
        iVar5 = iVar5 * (param_4 + 1);
      }
      local_28 = local_28 + iVar5;
      local_2c = local_2c + 1;
      iVar4 = FUN_009e572c(param_1,uVar9,param_2,param_3,0);
      iVar5 = FUN_009e572c(param_1,0x38,param_2,param_3,0);
      local_24 = local_24 + iVar4 + iVar5;
      lVar10 = param_2;
    } while (local_30 < (uint)uVar13);
    local_28 = local_28 + local_24;
  }
  else {
    local_28 = 0;
    local_2c = 0;
  }
  local_1c = local_1c - local_2c;
  if ((local_1c == 0) || (param_4 == 0)) {
    iVar4 = local_1c;
  }
  else {
    iVar4 = local_1c * 2 + -1;
  }
  iVar5 = (int)*(undefined8 *)(param_2 + 0x20);
  if (iVar5 < 1) {
    iVar12 = 0;
  }
  else {
    iVar2 = 0;
    iVar12 = 0;
    do {
      iVar2 = iVar2 + 1;
      lVar14 = param_2;
      if (*(char *)(param_2 + 8) == '\x10') {
        lVar14 = **(long **)(param_2 + 0x10);
      }
      iVar3 = FUN_00b2e5a4(param_1[2],*param_1,lVar14);
      lVar14 = param_2;
      if (*(char *)(param_2 + 8) == '\x10') {
        lVar14 = **(long **)(param_2 + 0x10);
      }
      iVar6 = FUN_00b2e5a4(param_1[2],*param_1,lVar14);
      iVar12 = iVar12 + iVar6 + iVar3;
    } while (iVar5 != iVar2);
    iVar12 = iVar12 * iVar4;
  }
  iVar4 = FUN_009e572c(param_1,uVar9,param_2,param_3,0);
  iVar5 = FUN_009e572c(param_1,0x38,param_2,param_3,0);
  if (*(char *)(param_2 + 8) == '\x10') {
    param_2 = **(long **)(param_2 + 0x10);
  }
  iVar2 = FUN_00b2e5a4(param_1[2],*param_1,param_2);
  return local_28 + iVar2 + iVar12 + (iVar5 + iVar4) * local_1c;
}

