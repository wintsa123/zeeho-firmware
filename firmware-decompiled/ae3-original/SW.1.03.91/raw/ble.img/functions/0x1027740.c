// 功能：功能未能确认；可见将 1 写入 *DAT_010279dc 的操作。
// rea decompile_all
// name: FUN_01027740
// address: 0x1027740
// body: available
// range: 0x1027740-0x102794d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01027740(undefined1 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  FUN_010080c0(DAT_01027950,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1);
  FUN_010182d8(DAT_01027954,param_1,6);
  cVar1 = *(char *)(DAT_01027958 + 1);
  do {
  } while (-1 < *DAT_0102795c << 0xe);
  FUN_01027440();
  FUN_01027290(cVar1);
  if (cVar1 != '\x03') {
    FUN_0102705c();
    piVar2 = DAT_0102795c;
    DAT_0102795c[0xc] = DAT_0102795c[0xc] & DAT_01027a00;
    piVar2[0xc] = piVar2[0xc] | 0x7e00;
    piVar2[0xc] = piVar2[0xc] | 1;
  }
  FUN_01008b64(0x20,1);
  iVar3 = DAT_01027960;
  *DAT_01027968 = DAT_01027960 + DAT_01027964;
  *DAT_0102796c = iVar3 + 0x1a1;
  *DAT_01027970 = iVar3 + 0x1e1;
  uVar4 = DAT_01027978;
  *(int *)(DAT_01027978 + 0x18) = iVar3 + DAT_01027974;
  puVar5 = DAT_0102797c;
  DAT_0102797c[1] = DAT_0102797c[1] & 0xfffff000 | DAT_01027980;
  uVar6 = DAT_01027984;
  puVar5[1] = puVar5[1] & DAT_01027984 | (uVar4 >> 6 & 0x3ff) << 0xc;
  uVar8 = *puVar5;
  *puVar5 = uVar8 | 1;
  *(int *)(uVar4 + 0x5c) = iVar3 + DAT_01027988;
  puVar5[2] = puVar5[2] & 0xfffff000 | DAT_0102798c;
  puVar5[2] = (uVar4 + 0x40 >> 6 & 0x3ff) << 0xc | puVar5[2] & uVar6;
  *puVar5 = uVar8 | 3;
  uVar4 = DAT_01027994;
  *(int *)(DAT_01027994 + 0x38) = iVar3 + DAT_01027990;
  puVar5[3] = puVar5[3] & 0xfffff000 | DAT_01027998;
  puVar5[3] = puVar5[3] & uVar6 | (uVar4 >> 6 & 0x3ff) << 0xc;
  *puVar5 = uVar8 | 7;
  *(int *)(uVar4 + 0x7c) = iVar3 + DAT_0102799c;
  puVar5[4] = puVar5[4] & 0xfffff000 | DAT_010279a0;
  puVar5[4] = (uVar4 + 0x40 >> 6 & 0x3ff) << 0xc | puVar5[4] & uVar6;
  *puVar5 = uVar8 | 0xf;
  uVar4 = DAT_010279a4;
  puVar5[5] = puVar5[5] & 0xfffff000 | DAT_010279a8;
  puVar5[5] = puVar5[5] & uVar6 | (uVar4 >> 6 & 0x3ff) << 0xc;
  *puVar5 = uVar8 | 0x1f;
  *(int *)(uVar4 + 0x40) = DAT_010279ac + 1;
  puVar5[6] = puVar5[6] & 0xfffff000 | DAT_010279b0;
  puVar5[6] = (uVar4 + 0x40 >> 6 & 0x3ff) << 0xc | puVar5[6] & uVar6;
  *puVar5 = uVar8 | 0x3f;
  iVar3 = DAT_010279b4;
  *(short *)(DAT_010279b4 + 0x6c) = (short)DAT_010279b8;
  uVar4 = DAT_010279bc;
  *(int *)(DAT_010279bc + 0x34) = iVar3 + 1;
  puVar5[7] = puVar5[7] & 0xfffff000 | DAT_010279c0;
  puVar5[7] = uVar6 & puVar5[7] | (uVar4 >> 6 & 0x3ff) << 0xc;
  *puVar5 = uVar8 | 0x7f;
  FUN_010275e4(7,DAT_010279c8,DAT_010279c4,uVar4 + 0x40);
  FUN_010275e4(8,DAT_010279d4,DAT_010279d0,DAT_010279cc);
  *(undefined4 *)(DAT_010279d8 + 0x30) = 0;
  *DAT_010279dc = 1;
  *DAT_010279e0 = 0;
  *DAT_010279e4 = 0;
  *DAT_010279e8 = DAT_010279ec;
  *DAT_010279f0 = 0x800;
  *DAT_010279f4 = 0x4f;
  *DAT_010279f8 = 8;
  puVar7 = DAT_010279fc;
  *DAT_010279fc = 0xff;
  puVar7[1] = 0xff;
  puVar7[2] = 0xff;
  puVar7[3] = 7;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  FUN_01027bfc(0);
  return;
}

