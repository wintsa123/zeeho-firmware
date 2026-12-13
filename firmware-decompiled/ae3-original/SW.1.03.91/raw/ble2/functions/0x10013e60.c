// 功能：功能未能确认；检查条件 param_3 < 4。
// rea decompile_all
// name: FUN_10013e60
// address: 0x10013e60
// body: available
// range: 0x10013e60-0x10013f81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10013e60(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_34 [16];
  
  if (param_3 < 4) {
    if (1 < param_3) {
      FUN_10013880(auStack_34,DAT_10013f84);
      while (iVar2 = FUN_1001388c(auStack_34), iVar2 != 0) {
        while( true ) {
          iVar2 = FUN_100138b0(auStack_34);
          if (*(code **)(iVar2 + 8) == (code *)0x0) break;
          (**(code **)(iVar2 + 8))(param_1,0,param_3,0,0,0);
          iVar2 = FUN_1001388c(auStack_34);
          if (iVar2 == 0) goto LAB_10013f3e;
        }
      }
LAB_10013f3e:
      if ((code *)*DAT_10013f88 == (code *)0x0) {
        return 0;
      }
      (*(code *)*DAT_10013f88)(param_1,0,param_3,0,0,0);
      return 0;
    }
  }
  else if (param_3 == 4) {
    FUN_10013880(auStack_34,DAT_10013f84);
    do {
      do {
        iVar2 = FUN_1001388c(auStack_34);
        if (iVar2 == 0) {
          if ((code *)*DAT_10013f88 == (code *)0x0) {
            return 0;
          }
          bVar1 = (*(code *)*DAT_10013f88)(param_1,0,4,0,0,0);
          return (uint)bVar1;
        }
        iVar2 = FUN_100138b0(auStack_34);
      } while (*(code **)(iVar2 + 8) == (code *)0x0);
      uVar3 = (**(code **)(iVar2 + 8))(param_1,0,4,0,0,0);
    } while ((uVar3 & 0xff) == 0);
    return uVar3 & 0xff;
  }
  FUN_10013880(auStack_34,DAT_10013f84);
  do {
    iVar2 = FUN_1001388c(auStack_34);
    if (iVar2 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)*DAT_10013f88;
      goto LAB_10013ee6;
    }
    iVar2 = FUN_100138b0(auStack_34);
  } while ((param_2 < *(ushort *)(iVar2 + 0x10)) || (*(ushort *)(iVar2 + 0x12) < param_2));
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 8);
LAB_10013ee6:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10013efe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4);
  return uVar3;
}

