// 功能：功能未能确认；函数体调用了 FUN_00fcf364、FUN_00fce79c。
// rea decompile_all
// name: FUN_00fd2da4
// address: 0xfd2da4
// body: available
// range: 0xfd2da4-0xfd2f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fd2da4(long param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long local_48 [2];
  byte local_36;
  long local_30 [3];
  long local_18 [3];
  
  uVar4 = FUN_00fcf364();
  bVar3 = *(byte *)(param_1 + 0x12);
  bVar2 = bVar3 >> 3;
  while( true ) {
    bVar3 = bVar3 & 7;
    if (bVar3 < 2) {
      return uVar4;
    }
    if (bVar3 == 3) goto LAB_00fd2e1c;
    bVar1 = *(byte *)((long)param_2 + 0x12) & 7;
    if (bVar1 < 2) break;
    if (bVar1 == 3) {
      return uVar4;
    }
    iVar5 = FUN_00fce79c(param_1,param_2);
    if (iVar5 == 0) {
      bVar3 = *(byte *)(param_1 + 0x12) & 7;
      break;
    }
    FUN_00fcdc3c(local_18,*param_2);
    FUN_00fcdcb4(local_18,param_2);
    iVar5 = FUN_00fd2ce4(param_1);
    iVar6 = FUN_00fd2ce4(param_2);
    FUN_00fcec8c(local_48,local_18,iVar5 - iVar6);
    if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
      FUN_00fccb98(local_18);
    }
    iVar5 = FUN_00fce79c(param_1,local_48);
    if (iVar5 == 0) {
      FUN_00fce17c(local_30,local_48);
      FUN_00fcec8c(local_18,local_30,0xffffffff);
      FUN_00fcdf0c(local_48,local_18);
      if (0x7f < *(int *)(local_18[0] + 4) + 0x40U) {
        FUN_00fccb98(local_18);
      }
      if (0x7f < *(int *)(local_30[0] + 4) + 0x40U) {
        FUN_00fccb98(local_30);
      }
    }
    local_36 = local_36 & 0xf0 | local_36 & 7 | (*(byte *)(param_1 + 0x12) >> 3 & 1) << 3;
    uVar4 = FUN_00fcf128(param_1,local_48,1);
    if (*(int *)(local_48[0] + 4) + 0x40U < 0x80) {
      bVar3 = *(byte *)(param_1 + 0x12);
    }
    else {
      FUN_00fccb98(local_48);
      bVar3 = *(byte *)(param_1 + 0x12);
    }
  }
  if (bVar3 != 3) {
    return uVar4;
  }
LAB_00fd2e1c:
  *(byte *)(param_1 + 0x12) =
       *(byte *)(param_1 + 0x12) & 0xf0 | *(byte *)(param_1 + 0x12) & 7 | (bVar2 & 1) << 3;
  return uVar4;
}

