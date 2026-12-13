// 功能：功能未能确认；检查 local_58 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1006c078
// address: 0x1006c078
// body: available
// range: 0x1006c078-0x1006c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006c078(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  int local_b0 [7];
  undefined4 local_94 [7];
  undefined1 auStack_78 [4];
  uint local_74;
  undefined1 auStack_5c [4];
  uint local_58;
  undefined1 auStack_40 [52];
  
  FUN_1003818a(local_94,0x1c);
  FUN_1003818a(local_b0,0x1c);
  FUN_1006d298(auStack_5c,1);
  FUN_1006c7d6(auStack_78,1);
  iVar1 = FUN_1006c6b6(local_b0,param_2,1);
  if ((iVar1 != 0) && (iVar1 = FUN_1006c6b6(local_94,DAT_1006c21c,1), iVar1 != 0)) {
    local_94[0] = 0;
    if ((local_b0[0] == 0) && (iVar1 = FUN_1006c644(local_b0,local_94), iVar1 < 0))
    goto LAB_1006c1ee;
    FUN_1006c7d6(auStack_40,2);
    FUN_1006c6b6(auStack_40,local_b0,1);
    iVar1 = FUN_1006d174(local_b0,auStack_40);
    while (iVar1 != 0) {
LAB_1006c1ee:
      iVar1 = FUN_1006c750(local_b0,1);
      if (iVar1 != 0) {
        iVar1 = FUN_1006c700(local_94,1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_1006c6b6(param_1,auStack_78,1);
        if (iVar1 == 0) {
          return 0;
        }
        return 1;
      }
      sVar4 = 0;
      while (iVar1 = FUN_1006c724(local_b0,sVar4,1), iVar1 == 0) {
        sVar4 = sVar4 + 1;
        if ((local_58 & 1) == 0) {
          iVar1 = FUN_1006c48c(auStack_5c,auStack_5c,1);
        }
        else {
          iVar1 = FUN_1006bf10(auStack_40,auStack_5c,DAT_1006c21c);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_1006c48c(auStack_40,auStack_40,2);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_1006d174(auStack_5c,auStack_40);
        }
        if (iVar1 == 0) {
          return 0;
        }
      }
      if ((sVar4 != 0) && (iVar1 = FUN_1006c426(local_b0,local_b0,sVar4), iVar1 == 0)) {
        return 0;
      }
      sVar4 = 0;
      while (iVar1 = FUN_1006c724(local_94,sVar4,1), iVar1 == 0) {
        sVar4 = sVar4 + 1;
        if ((local_74 & 1) == 0) {
          iVar1 = FUN_1006c48c(auStack_78,auStack_78,1);
        }
        else {
          iVar1 = FUN_1006bf10(auStack_40,auStack_78,DAT_1006c21c);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_1006c48c(auStack_40,auStack_40,2);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_1006d174(auStack_78,auStack_40);
        }
        if (iVar1 == 0) {
          return 0;
        }
      }
      if ((sVar4 != 0) && (iVar1 = FUN_1006c426(local_94,local_94,sVar4), iVar1 == 0)) {
        return 0;
      }
      iVar1 = FUN_1006c644(local_b0,local_94);
      if (iVar1 < 0) {
        iVar1 = FUN_1006c35c(auStack_78,auStack_78,auStack_5c);
        if (iVar1 == 0) {
          return 0;
        }
        piVar2 = local_94;
        piVar3 = local_b0;
      }
      else {
        iVar1 = FUN_1006c35c(auStack_5c,auStack_5c,auStack_78);
        if (iVar1 == 0) {
          return 0;
        }
        piVar2 = local_b0;
        piVar3 = local_94;
      }
      iVar1 = FUN_1006c35c(piVar2,piVar2,piVar3);
    }
  }
  return 0;
}

