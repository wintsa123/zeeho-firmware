// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0020c33c
// address: 0x20c33c
// body: available
// range: 0x20c33c-0x20c4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020c33c(long param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,uint param_8,long *param_9)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  uVar4 = 0x10 - param_3;
  iVar3 = param_7 - uVar4;
  if (param_7 <= uVar4) {
    iVar3 = 0;
    uVar4 = param_7;
  }
  uVar1 = 0x10 - param_4;
  if (uVar1 < param_8) {
    local_8 = param_8 - uVar1;
    param_8 = uVar1;
  }
  else {
    local_8 = 0;
  }
  (*(code *)param_9[2])(param_1,param_2,param_3,param_4,param_5,param_6,uVar4,param_8);
  if (local_8 == 0) {
    if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0020c4d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)param_9[2])
                (param_1 + param_9[1] * 0x100,param_2,0,param_4,uVar4 + param_5,param_6,iVar3,
                 param_8);
      return;
    }
  }
  else {
    (*(code *)param_9[2])
              (param_1 + *param_9,param_2,param_3,0,param_5,param_8 + param_6,uVar4,local_8);
    if (iVar3 != 0) {
      lVar2 = param_9[1];
      (*(code *)param_9[2])
                (param_1 + lVar2 * 0x100,param_2,0,param_4,uVar4 + param_5,param_6,iVar3,param_8);
                    /* WARNING: Could not recover jumptable at 0x0020c488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)param_9[2])
                (param_1 + lVar2 * 0x100 + *param_9,param_2,0,0,uVar4 + param_5,param_8 + param_6,
                 iVar3,local_8);
      return;
    }
  }
  return;
}

