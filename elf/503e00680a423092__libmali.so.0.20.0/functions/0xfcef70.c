// 功能：功能未能确认；函数体调用了 FUN_00fce6ec、FUN_00fce2b4。
// rea decompile_all
// name: FUN_00fcef70
// address: 0xfcef70
// body: available
// range: 0xfcef70-0xfcf127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcef70(long *param_1,long param_2,byte param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long local_18 [3];
  
  uVar2 = (int)(short)param_1[2] - (int)*(short *)(param_2 + 0x10);
  if (((*(byte *)(param_2 + 0x12) ^ *(byte *)((long)param_1 + 0x12)) >> 3 & 1) == param_3) {
    if ((int)uVar2 < 1) {
      iVar4 = FUN_00fce6ec(param_1,-uVar2);
      FUN_00fce2b4(param_1,param_2);
      return iVar4;
    }
    FUN_00fce17c(local_18);
    iVar4 = FUN_00fce6ec(local_18,uVar2);
    FUN_00fce2b4(param_1,local_18);
    goto LAB_00fcf020;
  }
  FUN_00fce17c(local_18);
  if (uVar2 == 0) {
    iVar5 = FUN_00fce79c(param_1,local_18);
    bVar3 = false;
    iVar6 = 0;
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_00fcf094;
LAB_00fceffc:
    FUN_00fce2fc(param_1,local_18,iVar4 != 0);
  }
  else {
    if (0 < (int)uVar2) {
      iVar4 = FUN_00fce6ec(local_18,uVar2 - 1);
      plVar7 = param_1 + 1;
      uVar2 = *(int *)(*param_1 + 4) + 0x40;
      if (0x7f < uVar2) {
        plVar7 = (long *)param_1[1];
      }
      FUN_00fde098(plVar7,uVar2 >> 6,1);
      *(short *)(param_1 + 2) = (short)param_1[2] + -1;
      goto LAB_00fceffc;
    }
    iVar6 = FUN_00fce6ec(param_1,~uVar2);
    FUN_00fccba8(local_18,1);
    bVar3 = iVar6 != 0;
LAB_00fcf094:
    FUN_00fce2fc(local_18,param_1,bVar3);
    FUN_00fcdc70(param_1,local_18);
    bVar1 = *(byte *)((long)param_1 + 0x12);
    *(byte *)((long)param_1 + 0x12) =
         bVar1 & 0xf0 | bVar1 & 7 | (byte)(((uint)(((ulong)bVar1 ^ 8) >> 3) & 1) << 3);
    iVar4 = iVar6;
  }
  if (iVar4 == 1) {
    iVar4 = 3;
  }
  else if (iVar4 == 3) {
    iVar4 = 1;
  }
LAB_00fcf020:
  if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
    FUN_00fccb98(local_18);
  }
  return iVar4;
}

