// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00089c48
// address: 0x89c48
// body: available
// range: 0x89c48-0x89d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x89d0c to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00089c48(uint param_1,uint param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r2;
  uint uVar6;
  uint local_28;
  uint local_24 [2];
  
  iVar1 = FUN_000895a8(param_3,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0008ba08(DAT_00089d14,0x30a,0,DAT_00089d10);
  }
  uVar6 = (param_2 & 0x7fffffff) >> 0x14;
  local_24[0] = param_2 & 0xfffff;
  if (uVar6 != 0) {
    local_24[0] = local_24[0] | 0x100000;
  }
  if (param_1 == 0) {
    iVar3 = FUN_000896f0(local_24);
    *(uint *)(iVar1 + 0x14) = local_24[0];
    iVar5 = 1;
    uVar2 = iVar3 + 0x20;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    local_28 = param_1;
    uVar2 = FUN_000896f0(&local_28);
    if (uVar2 == 0) {
      *(uint *)(iVar1 + 0x14) = local_28;
    }
    else {
      uVar4 = local_24[0] << (0x20 - uVar2 & 0xff);
      local_24[0] = local_24[0] >> (uVar2 & 0xff);
      *(uint *)(iVar1 + 0x14) = uVar4 | local_28;
    }
    if (local_24[0] == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
    *(uint *)(iVar1 + 0x18) = local_24[0];
    *(int *)(iVar1 + 0x10) = iVar5;
  }
  if (uVar6 == 0) {
    *param_4 = uVar2 - 0x432;
    iVar5 = FUN_000896b0(*(undefined4 *)(iVar1 + iVar5 * 4 + 0x10));
    *param_5 = extraout_r2 * 0x20 - iVar5;
    return iVar1;
  }
  *param_4 = (uVar6 - 0x433) + uVar2;
  *param_5 = 0x35 - uVar2;
  return iVar1;
}

