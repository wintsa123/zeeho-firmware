// 功能：功能未能确认；检查条件 param_5 < 0。
// rea decompile_all
// name: FUN_002c2be0
// address: 0x2c2be0
// body: available
// range: 0x2c2be0-0x2c2f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2be0(long param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 undefined8 param_11)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int local_14;
  uint local_10;
  ulong local_8;
  
  uVar3 = FUN_002cc420(param_1,param_4,param_9,param_10);
  uVar6 = (ulong)uVar3;
  uVar5 = 0;
  if ((&DAT_013b73a0)[uVar6 * 4] != 0) {
    uVar5 = (ulong)(uint)(&DAT_013b73a0)[uVar6 * 4] & 0x3fffff | 0x1000000;
  }
  if (uVar3 == 0) {
    return;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_6 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if (param_7 < 0) {
    FUN_002b8d80(param_1,2,0x20);
    return;
  }
  if (param_8 != 0) {
    FUN_002b8d80(param_1,2,0x4c);
    return;
  }
  if ((int)param_3 < 0) {
LAB_002c2ce4:
    FUN_002b8d80(param_1,2,0x4d);
  }
  else {
    cVar2 = FUN_002cc2c0(param_1,0x14,param_2,&local_14,0);
    if (cVar2 == '\0') {
LAB_002c2cd0:
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    if (local_14 == 4) {
      if (0xd < (int)param_3) goto LAB_002c2ce4;
      if (((0x100 < param_7) || (iVar1 = 0x2000 >> (param_3 & 0x1f), iVar1 < param_5)) ||
         (iVar1 < param_6)) {
LAB_002c2e50:
        FUN_002b8d80(param_1,2,0x50);
        return;
      }
    }
    else if (local_14 == 7) {
      if (0xd < (int)param_3) goto LAB_002c2ce4;
      if (((0x600 < param_7) || (iVar1 = 0x2000 >> (param_3 & 0x1f), iVar1 < param_5)) ||
         ((iVar1 < param_6 || ((param_5 != param_6 || (param_7 != (param_7 / 6) * 6))))))
      goto LAB_002c2e50;
    }
    else {
      if (local_14 != 3) goto LAB_002c2cd0;
      if (0xc < (int)param_3) goto LAB_002c2ce4;
      iVar1 = 0x1000 >> (param_3 & 0x1f);
      if ((iVar1 < param_5 || iVar1 < param_6) || (iVar1 < param_7)) goto LAB_002c2e50;
    }
    cVar2 = FUN_002cc8c0(param_1,local_14,param_9);
    if (cVar2 != '\0') {
      cVar2 = FUN_002bb120(uVar3,param_5,param_6,param_7);
      if (cVar2 == '\0') {
        FUN_002b8d80(param_1,6,0xa3);
      }
      else {
        local_10 = uVar3;
        local_8 = uVar5;
        if (uVar3 < 0x8d) {
          uVar3 = *(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0x15 & 1;
        }
        else {
          uVar3 = FUN_00394a60(&local_8);
          uVar3 = uVar3 & 0xff;
        }
        uVar3 = FUN_002bfb20(param_9,param_10,uVar3,*(undefined4 *)(param_1 + 0x10),0);
        uVar4 = 0;
        if ((&DAT_013b73a0)[(ulong)uVar3 * 4] != 0) {
          uVar4 = (&DAT_013b73a0)[(ulong)uVar3 * 4] & 0x3fffff | 0x1000000;
        }
        FUN_002c25a0(param_1,param_3,param_5,param_6,param_7,local_14,uVar3,uVar4,uVar6,uVar5,
                     param_11);
      }
    }
  }
  return;
}

