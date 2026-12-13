// 功能：功能未能确认；函数体调用了 FUN_0007c0dc、FUN_0005b328。
// rea decompile_all
// name: FUN_00062818
// address: 0x62818
// body: available
// range: 0x62818-0x6296d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062818(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_0007c0dc();
  iVar4 = FUN_0005b328(0x29);
  if (iVar4 == 0) {
    if (*DAT_00062970 == '\x01') {
      if ((uVar3 != 2) && (*DAT_00062984 == 2)) {
        FUN_0007b94e();
        goto LAB_00062852;
      }
      if (*DAT_00062984 != uVar3) goto LAB_0006285a;
      *(undefined1 *)(DAT_00062988 + 0x468) = 1;
    }
    else {
      *DAT_00062970 = '\x01';
      if (*(char *)(DAT_00062974 + 0x3d9) == '\0') {
        *(undefined1 *)(DAT_00062974 + 0x3d9) = 1;
        FUN_0007b94e();
      }
      FUN_00040c88(1,DAT_00062980,DAT_0006297c,0x70,DAT_00062978);
LAB_00062852:
      if (*DAT_00062984 != uVar3) {
LAB_0006285a:
        *DAT_00062984 = (byte)uVar3;
      }
      cVar1 = *DAT_00062970;
      *(char *)(DAT_00062988 + 0x468) = cVar1;
      if (cVar1 != '\x01') goto LAB_000628e4;
    }
    if (1 < *DAT_0006298c) {
      if (((*(byte *)(DAT_00062990 + 2) & 0x1c) == 4) || ((*(byte *)(DAT_00062990 + 2) & 0x1e) == 8)
         ) {
        FUN_00046f70(1);
        FUN_000570e4(2,0);
        FUN_00046fac(0);
        goto LAB_000628fa;
      }
    }
  }
  else {
    if (*DAT_00062970 == '\x01') {
      *(undefined1 *)(DAT_00062974 + 0x3d9) = 0;
      if (uVar3 != 2) {
        FUN_0007c214(8);
      }
      FUN_0007bff0(8);
      *DAT_00062970 = '\0';
      FUN_00040c88(1,DAT_00062980,DAT_0006297c,0x82,DAT_00062994);
      goto LAB_00062852;
    }
    if (*DAT_00062984 != uVar3) goto LAB_0006285a;
    *(char *)(DAT_00062988 + 0x468) = *DAT_00062970;
  }
LAB_000628e4:
  FUN_00046f70(0);
  pcVar2 = DAT_00062970;
  FUN_000570e4(2,*DAT_00062970);
  FUN_00046fac(*pcVar2);
LAB_000628fa:
  if (*DAT_00062970 == '\x01') {
    if (*(char *)(DAT_00062974 + 0x27d) != -1) {
      if ((*(byte *)(DAT_00062974 + 0xdd) & 3) == 0) {
        FUN_0002e1a0(3,*(char *)(DAT_00062974 + 0x27d),1);
      }
      else if ((*(byte *)(DAT_00062974 + 0xdd) & 3) == 2) {
        FUN_0004718c(0x3f);
        FUN_0004718c(0x3d,*(undefined1 *)(DAT_00062974 + 0x27d));
      }
    }
  }
  return;
}

