// 功能：功能未能确认；函数体调用了 FUN_1006d9b8、FUN_1006daca。
// rea decompile_all
// name: FUN_1006b3d8
// address: 0x1006b3d8
// body: available
// range: 0x1006b3d8-0x1006b683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006b3d8(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  char cVar12;
  bool bVar13;
  uint local_30;
  int local_2c;
  int local_28;
  
  iVar7 = DAT_1006b684;
  local_30 = (uint)*(byte *)(param_2 + 6);
  pcVar3 = *(char **)(DAT_1006b684 + param_1 * 4);
  local_28 = param_2 + 3;
  cVar12 = '\0';
  cVar8 = *pcVar3;
  local_2c = param_2 + 10;
  if (cVar8 == '\0') {
    if (*(char *)(param_2 + 7) != pcVar3[0x2b]) {
      return 0x1e;
    }
    iVar7 = FUN_1006d9b8(param_1,0,*(char *)(param_2 + 7),*(undefined1 *)(param_2 + 8),
                         *(undefined2 *)(param_2 + 10),*(undefined2 *)(param_2 + 0xc),
                         *(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 4),local_30,
                         *(undefined2 *)(pcVar3 + 4));
    if (iVar7 != 0) {
      return iVar7;
    }
    bVar13 = *(char *)(param_2 + 7) == '\x02';
    while (iVar4 = 0, !bVar13) {
      bVar13 = true;
      if (*(char *)(param_2 + 7) != '\0') {
        return 0x1c;
      }
    }
    goto LAB_1006b5e8;
  }
  bVar11 = *(char *)(DAT_1006b684 + -10) + 1;
  *(byte *)(DAT_1006b684 + -10) = bVar11;
  if ((*(byte *)(iVar7 + -9) < bVar11) || (2 < *(byte *)(iVar7 + -8))) {
    return 0x1f;
  }
  iVar4 = FUN_1006d9b8(param_1,cVar8,*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),
                       *(undefined2 *)(param_2 + 10),*(undefined2 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 4),local_30,
                       *(undefined2 *)(pcVar3 + 4));
  if (iVar4 != 0) {
    return iVar4;
  }
  puVar5 = *(undefined1 **)(DAT_1006b684 + param_1 * 4);
  iVar4 = FUN_1006daca(*puVar5,*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8),
                       *(undefined2 *)(puVar5 + 6));
  if (iVar4 == 0) {
    uVar9 = ((uint)*(ushort *)(*(int *)(DAT_1006b684 + param_1 * 4) + 0x16) * 1000) / 0x271;
    iVar6 = FUN_1006a900(*(undefined1 *)(param_2 + 7),*(undefined1 *)(param_2 + 8));
    iVar10 = DAT_1006b684;
    if (uVar9 < (uint)*(byte *)(param_2 + 6) + (uint)*(byte *)(param_2 + 5) + iVar6) {
      *(char *)(iVar7 + -10) = *(char *)(iVar7 + -10) + -1;
      *(char *)(iVar7 + -8) = *(char *)(iVar7 + -8) + '\x01';
      cVar12 = '\x03';
    }
    else {
      *(char *)(*(int *)(DAT_1006b684 + param_1 * 4) + 0x34) = (char)iVar6;
      iVar4 = FUN_1006db94(iVar6,*(undefined1 *)(*(int *)(iVar10 + param_1 * 4) + 0x18),
                           *(undefined1 *)(param_2 + 5),&local_30);
      if (iVar4 != 0) {
        return 0x1e;
      }
      iVar4 = FUN_10069740(param_1,*(undefined1 *)(param_2 + 5),iVar6,&local_30);
      if (iVar4 != 0) {
        *(char *)(iVar7 + -10) = *(char *)(iVar7 + -10) + -1;
        cVar8 = *(char *)(iVar7 + -8) + '\x01';
        goto LAB_1006b530;
      }
    }
  }
  else {
    cVar8 = '\0';
LAB_1006b530:
    *(char *)(iVar7 + -8) = cVar8;
    cVar12 = '\x04';
  }
  iVar10 = DAT_1006b684;
  *(undefined1 *)(*(int *)(DAT_1006b684 + param_1 * 4) + 0x28) = *(undefined1 *)(param_2 + 4);
  if ((cVar12 == '\x04') || (cVar12 == '\x03')) {
    uVar2 = FUN_10069a0c(*(undefined1 *)(*(int *)(iVar10 + param_1 * 4) + 0x2b));
    uVar2 = uVar2 | *(ushort *)(iVar7 + -6);
    *(ushort *)(iVar7 + -6) = uVar2;
    iVar7 = *(int *)(iVar10 + param_1 * 4);
    uVar1 = *(ushort *)(iVar7 + 6);
    *(ushort *)(iVar7 + 6) = uVar1 & ~uVar2;
    iVar7 = FUN_1006a604(param_1,param_2 + 5,param_2 + 4,param_2 + 7,param_2 + 8,local_2c,
                         param_2 + 0xc,param_2 + 6,local_28);
    *(ushort *)(*(int *)(iVar10 + param_1 * 4) + 6) = uVar1;
    iVar4 = 0;
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  else if (cVar12 != '\x02') {
    uVar9 = (uint)*(byte *)(param_2 + 6);
    if (uVar9 == local_30) {
      cVar12 = '\0';
    }
    else if ((uVar9 < 7) &&
            ((*(char *)(*(int *)(iVar10 + param_1 * 4) + 0x18) != '\0' || (uVar9 == 0)))) {
      *(char *)(param_2 + 6) = (char)local_30;
      cVar12 = '\x01';
    }
    else {
      *(char *)(param_2 + 6) = (char)local_30;
      cVar12 = '\x04';
      *(char *)(iVar7 + -10) = *(char *)(iVar7 + -10) + -1;
      *(char *)(iVar7 + -8) = *(char *)(iVar7 + -8) + '\x01';
    }
  }
  iVar7 = *(int *)(iVar10 + param_1 * 4);
  if (*(char *)(iVar7 + 8) == '\0') {
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(iVar7 + 3);
  }
  else {
    *(undefined1 *)(iVar7 + 3) = *(undefined1 *)(param_2 + 2);
  }
LAB_1006b5e8:
  iVar7 = DAT_1006b684;
  iVar10 = *(int *)(DAT_1006b684 + param_1 * 4);
  if (*(char *)(iVar10 + 8) == '\0') {
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar10 + 2);
  }
  else {
    *(undefined1 *)(iVar10 + 2) = *(undefined1 *)(param_2 + 1);
  }
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x2b) = *(undefined1 *)(param_2 + 7);
  *(undefined2 *)(*(int *)(iVar7 + param_1 * 4) + 0x2e) = *(undefined2 *)(param_2 + 10);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x2c) = *(undefined1 *)(param_2 + 8);
  *(undefined2 *)(*(int *)(iVar7 + param_1 * 4) + 0x30) = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x29) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x33) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x2a) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x28) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(*(int *)(iVar7 + param_1 * 4) + 0x32) = *(undefined1 *)(param_2 + 3);
  *(char *)(param_2 + 0xf) = cVar12;
  if (iVar4 == 0 && cVar12 == '\0') {
    FUN_1006b688(param_1,param_2 + 5,param_2 + 4,param_2 + 0xe,local_2c,param_2 + 0xc,param_2 + 6,
                 local_28);
  }
  return iVar4;
}

