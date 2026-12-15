// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00370d60
// address: 0x370d60
// body: available
// range: 0x370d60-0x370f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00370d60(undefined8 param_1,byte param_2,long param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar4 = param_2 | 0x40;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (((-uVar4 & uVar4) != 0) && (uVar7 = 0x1f - (int)LZCOUNT(-uVar4 & uVar4), uVar7 < 6)) {
    local_20 = param_1;
    do {
      lVar6 = (ulong)uVar7 * 0x10;
      local_40 = (undefined8 *)0x0;
      FUN_0054a300(&local_38,&LAB_0036f800,&DAT_0036f7c0,&DAT_0036f7e0,
                   *(undefined8 *)(param_3 + lVar6),*(undefined4 *)(param_3 + lVar6 + 8));
      iVar5 = FUN_0054a340(&local_38,&local_40);
      if (iVar5 != 0) {
        if (param_5 == 0) {
          return iVar5;
        }
        FUN_00377100(param_5,"L0001","Invalid shader type loaded");
        return iVar5;
      }
      puVar1 = (undefined8 *)(param_4 + (ulong)uVar7 * 0x60);
      uVar2 = uVar4 & (uVar4 - (1 << (ulong)(uVar7 + 1 & 0x1f)) ^ 0xffffffff);
      uVar3 = local_40[1];
      *puVar1 = *local_40;
      puVar1[1] = uVar3;
      uVar7 = 0x1f - (int)LZCOUNT(uVar2);
      uVar3 = local_40[3];
      puVar1[2] = local_40[2];
      puVar1[3] = uVar3;
      uVar3 = local_40[5];
      puVar1[4] = local_40[4];
      puVar1[5] = uVar3;
      uVar3 = local_40[7];
      puVar1[6] = local_40[6];
      puVar1[7] = uVar3;
      uVar3 = local_40[9];
      puVar1[8] = local_40[8];
      puVar1[9] = uVar3;
      uVar3 = local_40[0xb];
      puVar1[10] = local_40[10];
      puVar1[0xb] = uVar3;
    } while ((uVar2 != 0) && (uVar7 < 6));
  }
  return 0;
}

