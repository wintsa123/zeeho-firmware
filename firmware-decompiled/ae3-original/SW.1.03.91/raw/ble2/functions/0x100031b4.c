// 功能：功能未能确认；可见将 0 写入 *DAT_1000329c 的操作。
// rea decompile_all
// name: FUN_100031b4
// address: 0x100031b4
// body: available
// range: 0x100031b4-0x10003299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100031b4(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  char local_2c [24];
  
  uVar4 = FUN_10005798();
  uVar5 = FUN_10001c60(0);
  uVar6 = FUN_100051b8();
  uVar3 = DAT_100032a8;
  uVar8 = DAT_100032a4;
  puVar2 = DAT_1000329c;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  local_2c[0xe] = '\0';
  local_2c[0xf] = '\0';
  pbVar7 = (byte *)(param_1 + -1);
  local_2c[0x10] = 0;
  pcVar10 = local_2c;
  do {
    pbVar7 = pbVar7 + 1;
    bVar1 = *pbVar7 >> 4;
    bVar11 = *pbVar7 & 0xf;
    if (bVar1 < 10) {
      *pcVar10 = bVar1 + 0x30;
    }
    else {
      *pcVar10 = bVar1 + 0x37;
    }
    if (bVar11 < 10) {
      pcVar10[1] = bVar11 + 0x30;
    }
    else {
      pcVar10[1] = bVar11 + 0x37;
    }
    pcVar10 = pcVar10 + 2;
  } while (pbVar7 != (byte *)(param_1 + 7));
  if (uVar4 == uVar6) {
    *DAT_1000329c = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    FUN_10001790(uVar8,2,0x7c3,uVar3,local_2c);
    return;
  }
  uVar8 = FUN_100051c4(uVar4);
  FUN_1000558c();
  FUN_100005f8(uVar8);
  FUN_100055f8(uVar4);
  if ((uVar4 == uVar5) && (uVar4 < uVar6)) {
    FUN_10000824();
  }
  iVar9 = FUN_10005728();
  puVar2 = DAT_1000329c;
  if (iVar9 == 0) {
    *DAT_1000329c = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  else {
    *DAT_1000329c = 1;
    *(int *)(puVar2 + 1) = iVar9;
  }
  FUN_10001790(DAT_100032a4,3,0x7d8,DAT_100032a0,local_2c,iVar9);
  return;
}

