// 功能：功能未能确认；函数体调用了 FUN_1000d83c、FUN_100154ac。
// rea decompile_all
// name: FUN_10016604
// address: 0x10016604
// body: available
// range: 0x10016604-0x100166cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10016604(undefined4 param_1,ushort *param_2,ushort *param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char local_34;
  char local_33;
  int local_30 [2];
  ushort local_28;
  short local_20;
  char *local_1c;
  
  FUN_1000d83c(&local_34,0,param_1);
  local_30[0] = *DAT_100166d0;
  if (local_30[0] != 0) {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 0;
    do {
      FUN_100154ac(local_30);
      iVar1 = FUN_10015698(local_30,0x2800);
      if ((iVar1 == 0) && (iVar1 = FUN_10015698(local_30,0x2801), iVar1 == 0)) {
        if (((uVar3 != 0) && (local_28 == 0)) &&
           ((uVar3 = local_28, *param_2 <= uVar4 && (uVar2 <= *param_3)))) {
LAB_100166c2:
          *param_2 = uVar4;
          *param_3 = uVar2;
          return 1;
        }
      }
      else if ((uVar3 == 0) || (uVar4 < *param_2)) {
        if (local_28 != 0) {
joined_r0x100166a0:
          if (((local_20 == 2) && (local_34 == *local_1c)) && (local_33 == local_1c[1])) {
            uVar4 = local_28;
            uVar3 = 1;
            goto LAB_1001665a;
          }
        }
        uVar3 = 0;
      }
      else {
        if (uVar2 <= *param_3) goto LAB_100166c2;
        uVar3 = local_28;
        if (local_28 != 0) goto joined_r0x100166a0;
      }
LAB_1001665a:
      uVar2 = local_28;
    } while (local_30[0] != 0);
  }
  return 0;
}

