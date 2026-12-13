// 功能：功能未能确认；检查 bVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00050fa4
// address: 0x50fa4
// body: available
// range: 0x50fa4-0x510df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00050fa4(byte *param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = *param_1;
  FUN_00040c88(3,DAT_000510e8,DAT_000510e4,0x62,DAT_000510e0,param_2,bVar1,param_1[1],param_1[2],
               param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
  pcVar2 = DAT_000510ec;
  if (*DAT_000510ec == '\x01') {
    if ((bVar1 & 3) == 0) {
      iVar3 = FUN_000512e8(DAT_000510ec + 4,DAT_000510ec + 8);
      pcVar2 = DAT_000510ec;
      if (iVar3 == 0) {
        *DAT_000510ec = '\x01';
        pcVar2[0xc] = '\0';
        pcVar2[0xd] = '\0';
        pcVar2[0xe] = '\0';
        pcVar2[0xf] = '\0';
        FUN_00030416(*(undefined4 *)(pcVar2 + 4),param_1 + 1,param_2 + -1);
        FUN_00051320(7);
      }
    }
    else if (((bVar1 & 3) == 1) &&
            (iVar3 = FUN_000512e8(DAT_000510ec + 4,DAT_000510ec + 8), pcVar2 = DAT_000510ec,
            iVar3 == 0)) {
      *DAT_000510ec = '\x02';
      *(uint *)(pcVar2 + 0xc) = (uint)(bVar1 >> 2);
      if ((bVar1 & 0xfc) == 0) {
        FUN_00030416((uint)(bVar1 >> 2) * 7 + *(int *)(pcVar2 + 4),param_1 + 1,param_2 + -1);
      }
    }
  }
  else if (*DAT_000510ec == '\x02') {
    if ((bVar1 & 3) == 2) {
      uVar4 = *(int *)(DAT_000510ec + 0xc) + 1;
      *(uint *)(DAT_000510ec + 0xc) = uVar4;
      if ((uVar4 == bVar1 >> 2) && (uVar4 * 7 < *(uint *)(pcVar2 + 8))) {
        FUN_00030416(uVar4 * 7 + *(int *)(DAT_000510ec + 4),param_1 + 1,param_2 + -1);
      }
    }
    else if ((bVar1 & 3) == 3) {
      uVar4 = *(int *)(DAT_000510ec + 0xc) + 1;
      *(uint *)(DAT_000510ec + 0xc) = uVar4;
      if ((uVar4 == bVar1 >> 2) && (uVar4 * 7 < *(uint *)(pcVar2 + 8))) {
        FUN_00030416(uVar4 * 7 + *(int *)(DAT_000510ec + 4),param_1 + 1,param_2 + -1);
      }
      pcVar2 = DAT_000510ec;
      *DAT_000510ec = '\x01';
      FUN_00051320(*(int *)(pcVar2 + 0xc) * 7 + -1 + param_2);
    }
    else {
      FUN_00051320(*(int *)(DAT_000510ec + 0xc) * 7 + -1 + param_2);
      *pcVar2 = '\x01';
    }
  }
  return;
}

