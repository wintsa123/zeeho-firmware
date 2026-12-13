// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x46 处的操作。
// rea decompile_all
// name: FUN_01039838
// address: 0x1039838
// body: available
// range: 0x1039838-0x10398db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01039838(int param_1)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_010398dc + param_1 * 4);
  cVar1 = *(char *)(iVar5 + 0x46);
  if (cVar1 == '\x01') {
    thunk_EXT_FUN_00017bd8(0x210,param_1 * 0x100 + 1,0xff);
    FUN_0103880c(param_1,*(undefined1 *)(iVar5 + 0x92),*(undefined4 *)(iVar5 + 100));
    FUN_01038a64(param_1);
  }
  else {
    if (cVar1 == '\x02') {
      uVar4 = DAT_010398e0;
    }
    else {
      if (cVar1 != '\x03') goto LAB_010398d4;
      cVar1 = *(char *)(iVar5 + 0x35);
      *(char *)(iVar5 + 0x91) = cVar1;
      cVar2 = *(char *)(iVar5 + 0x34);
      *(char *)(iVar5 + 0x92) = cVar2;
      if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
        uVar3 = *(ushort *)(iVar5 + 0x86);
        if (uVar3 < 0xa91) {
          uVar3 = 0xa90;
        }
        *(ushort *)(iVar5 + 0x86) = uVar3;
      }
      if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
        uVar3 = *(ushort *)(iVar5 + 0x88);
        if (uVar3 < 0xa91) {
          uVar3 = 0xa90;
        }
        *(ushort *)(iVar5 + 0x88) = uVar3;
      }
      FUN_0103880c(param_1,cVar2,*(undefined4 *)(iVar5 + 100));
      FUN_01038a64(param_1);
      uVar4 = DAT_010398e4;
    }
    thunk_EXT_FUN_00017bd8(uVar4,param_1 * 0x100 + 1,0xff);
  }
LAB_010398d4:
  *(undefined1 *)(iVar5 + 0x46) = 0;
  return;
}

