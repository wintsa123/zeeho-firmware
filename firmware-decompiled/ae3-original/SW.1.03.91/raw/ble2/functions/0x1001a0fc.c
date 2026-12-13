// 功能：功能未能确认；可见对 _DAT_50000008 执行掩码为 0x10000000 的按位或操作。
// rea decompile_all
// name: FUN_1001a0fc
// address: 0x1001a0fc
// body: available
// range: 0x1001a0fc-0x1001a27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001a27c to 0x10028d78 FUN_10028d78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001a0fc(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  
  puVar1 = DAT_1001a280;
  if ((code *)*DAT_1001a280 != (code *)0x0) {
    (*(code *)*DAT_1001a280)(DAT_1001a28c,3,0x238,DAT_1001a288,param_1,DAT_1001a284);
  }
  pcVar2 = DAT_1001a290;
  if (*DAT_1001a290 != '\0') {
    FUN_10028c44(DAT_1001a2d8,param_1,DAT_1001a284);
  }
  pcVar3 = DAT_1001a294;
  _DAT_50000008 = _DAT_50000008 | 0x10000000;
  if ((*DAT_1001a294 != '\0') && ((code *)*puVar1 != (code *)0x0)) {
    (*(code *)*puVar1)(DAT_1001a28c,3,0x7b,DAT_1001a298);
  }
  piVar4 = DAT_1001a2a4;
  iVar10 = *DAT_1001a29c;
  *(undefined4 *)(iVar10 + 0x118) = DAT_1001a2a0;
  iVar9 = *(int *)(iVar10 + 0x118);
  *piVar4 = iVar10 + 0x10;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  if (iVar9 != 0) {
    (**(code **)(iVar10 + 0x118))();
  }
  if ((*pcVar3 != '\0') && ((code *)*puVar1 != (code *)0x0)) {
    (*(code *)*puVar1)(DAT_1001a28c,3,0x65,DAT_1001a2a8);
  }
  FUN_10019d84();
  if (*(short *)(*piVar4 + 0x82) != 0) {
    if ((*pcVar3 != '\0') && ((code *)*puVar1 != (code *)0x0)) {
      (*(code *)*puVar1)(DAT_1001a28c,3,0x6d,DAT_1001a2d0);
    }
    FUN_10019d2c(1);
  }
  puVar5 = DAT_1001a2b0;
  *DAT_1001a2ac = 0;
  _DAT_50000008 = _DAT_50000008 | 0x40000;
  puVar5[2] = 1;
  puVar5[3] = 4;
  uVar6 = DAT_1001a2b4;
  *puVar5 = 0xc00;
  puVar5[1] = 2;
  FUN_1001b1d8(uVar6);
  iVar9 = DAT_1001a2bc;
  piVar4 = DAT_1001a2b8;
  DAT_1001a2b8[2] = 200;
  piVar4[3] = 200;
  piVar4[1] = 0;
  piVar4[4] = param_1 << 1;
  *piVar4 = iVar9;
  FUN_1001c138(piVar4);
  if (*pcVar2 != '\0') {
    FUN_10028c44(DAT_1001a2d4,*(undefined4 *)(*piVar4 + 0x3c));
  }
  FUN_1001c018(DAT_1001a2b8);
  FUN_1001c288(DAT_1001a2b8,0x2a7);
  puVar5 = DAT_1001a2c0;
  *(undefined1 *)(DAT_1001a2c0 + 0xc4) = 0x40;
  *puVar5 = 0x10000;
  thunk_EXT_FUN_20002d9c(1000);
  puVar7 = DAT_1001a2c4;
  *(uint *)(*piVar4 + 0x6c) = *(uint *)(*piVar4 + 0x6c) | 1;
  puVar8 = DAT_1001a2c8;
  pcVar11 = (code *)*puVar1;
  *puVar7 = 1;
  *puVar8 = 1;
  if (pcVar11 != (code *)0x0) {
    (*pcVar11)(DAT_1001a28c,3,0x276,DAT_1001a2cc);
  }
  if (*pcVar2 == '\0') {
    return;
  }
  FUN_10028d78(DAT_1001a2dc);
  return;
}

