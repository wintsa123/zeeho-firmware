// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0x186 处的操作。
// rea decompile_all
// name: FUN_1004a274
// address: 0x1004a274
// body: available
// range: 0x1004a274-0x1004a311 inclusive
// range: 0x1004cb8c-0x1004cc1d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a2fa to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004a30e to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004cc0a to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a274(uint param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_98 [128];
  
  uVar4 = param_1 >> 8;
  iVar3 = *(int *)(DAT_1004a314 + uVar4 * 4);
  FUN_10048c8c(0x605,param_1);
  FUN_10051484(uVar4);
  if (*(char *)(iVar3 + 0x2b4) == '\0') {
    if (*(char *)(iVar3 + 0x45) != '\0') {
      if ((*(char *)(iVar3 + 0x2c0) != '\0') && (param_2 == 0)) {
        iVar3 = *(int *)(DAT_1004cc20 + (param_1 >> 8) * 4);
        if (*(char *)(iVar3 + 0x185) == '\0') {
          if (*(char *)(iVar3 + 0x36) == '\0') {
            *(undefined1 *)(iVar3 + 0x186) = 1;
            uVar4 = param_1 >> 8;
            iVar3 = *(int *)(DAT_1004e8e4 + uVar4 * 4);
            *(undefined1 *)(iVar3 + 0x43) = 1;
            *(undefined1 *)(iVar3 + 0x2b4) = 0;
            FUN_1005145c(uVar4);
            FUN_1004e8e8(uVar4,auStack_98 + 0x80);
            FUN_100501e0(param_1);
            FUN_10048aac(param_1,0x25);
            return;
          }
          FUN_100501e0(param_1);
          uVar2 = 0x2a;
        }
        else {
          *(undefined1 *)(iVar3 + 0x2c0) = 0;
          if (*(char *)(iVar3 + 0x36) == '\0') {
            puVar1 = (undefined1 *)FUN_100489c0(0x702,2,param_1,1);
            *puVar1 = 0;
            FUN_10048a00();
          }
          else if (*(char *)(iVar3 + 0x2c1) != '\0') {
            puVar1 = (undefined1 *)FUN_100489c0(0x1103,0,10,6);
            *(undefined1 *)(iVar3 + 0x2c1) = 0;
            *puVar1 = 0;
            *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
            puVar1[4] = *(undefined1 *)(iVar3 + 0x17f);
            FUN_10046b9c();
          }
          uVar2 = 1;
        }
        FUN_10048aac(param_1,uVar2);
        return;
      }
      if (*(char *)(iVar3 + 0x21d) == '\0') {
        FUN_1004e858(uVar4,param_2);
      }
      else if (*(char *)(iVar3 + 0x187) == '\x01') {
        *(undefined1 *)(iVar3 + 0x21d) = 0;
      }
    }
  }
  else {
    FUN_1004e858(uVar4,param_2);
    *(undefined1 *)(iVar3 + 0x2b4) = 0;
  }
  *(undefined1 *)(iVar3 + 0x43) = 0;
  if (param_2 == 0x22) {
    FUN_1004a0b8(param_1,0x22);
    return;
  }
  if (*(char *)(iVar3 + 0x185) == '\0') {
    *(undefined1 *)(iVar3 + 0x2af) = 0;
    *(undefined1 *)(iVar3 + 0x2ac) = 0;
  }
  FUN_10048aac(param_1,1);
  return;
}

