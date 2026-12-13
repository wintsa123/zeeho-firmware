// 功能：功能未能确认；可见将 0 写入 *DAT_0006443c 的操作。
// rea decompile_all
// name: FUN_000642b8
// address: 0x642b8
// body: available
// range: 0x642b8-0x6443b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000642b8(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  
  bVar1 = *DAT_0006443c;
  uVar3 = (uint)bVar1;
  if (*DAT_00064440 < 5) {
    cVar2 = PTR_DAT_00064448[uVar3 * 8];
    FUN_00040c88(3,PTR_s_DATA_HANDLE_00064454,PTR_s____Application_src_App_DASH_DASH_00064450,0x167,
                 PTR_s_Send485Message_ID_0x_X_0006444c,cVar2);
    if (cVar2 == 'I') {
      if ((*DAT_00064458 & 1) != 0) {
        uVar3 = uVar3 + 1 & 0xff;
        if (7 < uVar3) {
          uVar3 = 0;
        }
        FUN_00040c88(3,PTR_s_DATA_HANDLE_00064454,PTR_s____Application_src_App_DASH_DASH_00064450,
                     0x16e,DAT_0006445c,0x49,uVar3);
        FUN_00064240(2,PTR_DAT_00064448[uVar3 * 8],0x40,
                     *(undefined4 *)(PTR_DAT_00064448 + uVar3 * 8 + 4));
        *DAT_0006443c = (char)uVar3 + 1;
        goto LAB_00064344;
      }
    }
    else if ((cVar2 == 'Y') && ((*DAT_00064458 & 4) != 0)) {
      uVar3 = uVar3 + 1 & 0xff;
      if (7 < uVar3) {
        uVar3 = 0;
      }
      FUN_00040c88(3,PTR_s_DATA_HANDLE_00064454,PTR_s____Application_src_App_DASH_DASH_00064450,
                   0x17b,DAT_0006445c,0x59,uVar3);
      FUN_00064240(2,PTR_DAT_00064448[uVar3 * 8],0x40,
                   *(undefined4 *)(PTR_DAT_00064448 + uVar3 * 8 + 4));
      *DAT_0006443c = (char)uVar3 + 1;
      goto LAB_00064344;
    }
    FUN_00064240(2,cVar2,0x40,*(undefined4 *)(PTR_DAT_00064448 + uVar3 * 8 + 4));
    *DAT_0006443c = *DAT_0006443c + 1;
LAB_00064344:
    if (*DAT_0006443c < 8) {
      return;
    }
    *DAT_0006443c = 0;
    *DAT_00064440 = *DAT_00064440 + 1;
    return;
  }
  cVar2 = PTR_DAT_00064448[(uint)(byte)PTR_DAT_00064444[uVar3] * 8];
  if (cVar2 == 'I') {
    if ((*DAT_00064458 & 1) != 0) {
      FUN_00064240(2,PTR_DAT_00064448[(uint)(byte)PTR_DAT_00064444[uVar3 + 1 & 0xff] * 8],0x40,
                   *(undefined4 *)
                    (PTR_DAT_00064448 + (uint)(byte)PTR_DAT_00064444[uVar3 + 1 & 0xff] * 8 + 4));
      *DAT_0006443c = bVar1 + 2;
      goto LAB_000642f6;
    }
  }
  else if ((cVar2 == 'Y') && ((*DAT_00064458 & 1) != 0)) {
    FUN_00064240(2,0x41,0x40,DAT_00064460);
    *DAT_0006443c = 1;
    return;
  }
  FUN_00064240(2,cVar2,0x40,
               *(undefined4 *)(PTR_DAT_00064448 + (uint)(byte)PTR_DAT_00064444[uVar3] * 8 + 4));
  *DAT_0006443c = *DAT_0006443c + 1;
LAB_000642f6:
  if (3 < *DAT_0006443c) {
    *DAT_0006443c = 0;
  }
  return;
}

