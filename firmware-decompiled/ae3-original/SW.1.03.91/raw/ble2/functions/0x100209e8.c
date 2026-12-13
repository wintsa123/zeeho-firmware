// 功能：功能未能确认。
// rea decompile_all
// name: FUN_100209e8
// address: 0x100209e8
// body: available
// range: 0x100209e8-0x10020ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_100209e8(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                  uint param_6,uint param_7,uint param_8,undefined4 param_9,int param_10,
                  undefined4 param_11,int param_12,undefined4 param_13,int param_14,
                  undefined4 param_15,undefined4 param_16,int param_17,undefined4 param_18,
                  int param_19,int param_20,undefined4 param_21,int *param_22)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint unaff_r8;
  uint uVar14;
  int *unaff_r9;
  int *piVar15;
  uint unaff_r10;
  uint uVar16;
  uint uVar17;
  
  while( true ) {
    uVar4 = param_4 + param_2 + ((param_3 | ~unaff_r8) ^ unaff_r10);
    uVar5 = param_3 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar4 = unaff_r8 + DAT_10020b14 + param_14 + ((uVar5 | ~unaff_r10) ^ param_3);
    uVar14 = uVar5 + (uVar4 >> 0x11 | uVar4 * 0x8000);
    uVar4 = ((uVar14 | ~param_3) ^ uVar5) + DAT_10020b18 + unaff_r4 + unaff_r10;
    uVar16 = uVar14 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar4 = ((uVar16 | ~uVar5) ^ uVar14) + DAT_10020b1c + param_12 + param_3;
    uVar4 = uVar16 + (uVar4 >> 0x1a | uVar4 * 0x40);
    uVar5 = ((uVar4 | ~uVar14) ^ uVar16) + DAT_10020b20 + param_17 + uVar5;
    uVar5 = uVar4 + (uVar5 >> 0x16 | uVar5 * 0x400);
    param_8 = param_8 + uVar5;
    uVar14 = ((uVar5 | ~uVar16) ^ uVar4) + DAT_10020b24 + param_10 + uVar14;
    uVar14 = uVar5 + (uVar14 >> 0x11 | uVar14 * 0x8000);
    param_19 = param_19 + uVar4;
    param_7 = param_7 + uVar14;
    piVar15 = unaff_r9 + 0x10;
    uVar4 = uVar16 + DAT_10020b28 + param_20 + ((uVar14 | ~uVar4) ^ uVar5);
    param_6 = param_6 + uVar14 + (uVar4 >> 0xb | uVar4 * 0x200000);
    if (piVar15 == param_22) break;
    iVar3 = *piVar15;
    *(int *)(unaff_r5 + 0x58) = iVar3;
    iVar1 = DAT_1002075c + param_8;
    uVar4 = ((param_7 ^ param_8) & param_6 ^ param_8) + param_19 + DAT_10020758 + iVar3;
    iVar7 = unaff_r9[0x11];
    uVar4 = param_6 + (uVar4 >> 0x19 | uVar4 * 0x80);
    *(int *)(unaff_r5 + 0x5c) = iVar7;
    uVar5 = ((param_6 ^ param_7) & uVar4 ^ param_7) + iVar1 + iVar7;
    param_10 = unaff_r9[0x12];
    uVar16 = uVar4 + (uVar5 >> 0x14 | uVar5 * 0x1000);
    *(int *)(unaff_r5 + 0x60) = param_10;
    uVar5 = ((param_6 ^ uVar4) & uVar16 ^ param_6) + param_7 + DAT_10020760 + param_10;
    uVar5 = uVar16 + (uVar5 >> 0xf | uVar5 * 0x20000);
    iVar1 = DAT_10020764 + param_6;
    iVar10 = unaff_r9[0x13];
    *(int *)(unaff_r5 + 100) = iVar10;
    uVar14 = ((uVar4 ^ uVar16) & uVar5 ^ uVar4) + iVar1 + iVar10;
    param_12 = unaff_r9[0x14];
    uVar14 = uVar5 + (uVar14 >> 10 | uVar14 * 0x400000);
    iVar1 = DAT_10020768 + param_12;
    *(int *)(unaff_r5 + 0x68) = param_12;
    uVar4 = uVar4 + iVar1 + ((uVar16 ^ uVar5) & uVar14 ^ uVar16);
    iVar11 = unaff_r9[0x15];
    uVar4 = uVar14 + (uVar4 >> 0x19 | uVar4 * 0x80);
    iVar1 = DAT_1002076c + iVar11;
    *(int *)(unaff_r5 + 0x6c) = iVar11;
    uVar16 = ((uVar5 ^ uVar14) & uVar4 ^ uVar5) + iVar1 + uVar16;
    param_14 = unaff_r9[0x16];
    uVar16 = uVar4 + (uVar16 >> 0x14 | uVar16 * 0x1000);
    *(int *)(unaff_r5 + 0x70) = param_14;
    iVar8 = unaff_r9[0x17];
    uVar5 = ((uVar14 ^ uVar4) & uVar16 ^ uVar14) + DAT_10020770 + param_14 + uVar5;
    *(int *)(unaff_r5 + 0x74) = iVar8;
    uVar5 = uVar16 + (uVar5 >> 0xf | uVar5 * 0x20000);
    uVar14 = ((uVar4 ^ uVar16) & uVar5 ^ uVar4) + uVar14 + DAT_10020774 + iVar8;
    iVar2 = unaff_r9[0x18];
    uVar14 = uVar5 + (uVar14 >> 10 | uVar14 * 0x400000);
    iVar1 = DAT_10020778 + iVar2;
    *(int *)(unaff_r5 + 0x78) = iVar2;
    uVar4 = ((uVar16 ^ uVar5) & uVar14 ^ uVar16) + uVar4 + iVar1;
    param_20 = unaff_r9[0x19];
    uVar6 = uVar14 + (uVar4 >> 0x19 | uVar4 * 0x80);
    iVar1 = DAT_1002077c + param_20;
    *(int *)(unaff_r5 + 0x7c) = param_20;
    iVar13 = unaff_r9[0x1a];
    *(int *)(unaff_r5 + 0x80) = iVar13;
    uVar4 = ((uVar5 ^ uVar14) & uVar6 ^ uVar5) + iVar1 + uVar16;
    uVar16 = uVar6 + (uVar4 >> 0x14 | uVar4 * 0x1000);
    param_17 = unaff_r9[0x1b];
    *(int *)(unaff_r5 + 0x84) = param_17;
    uVar4 = uVar5 + iVar13 + -0xa44f + ((uVar14 ^ uVar6) & uVar16 ^ uVar14);
    uVar5 = uVar16 + (uVar4 >> 0xf | uVar4 * 0x20000);
    iVar12 = unaff_r9[0x1c];
    uVar4 = ((uVar6 ^ uVar16) & uVar5 ^ uVar6) + param_17 + -0x76a32842 + uVar14;
    uVar14 = uVar5 + (uVar4 >> 10 | uVar4 * 0x400000);
    iVar1 = iVar12 + DAT_10020780;
    *(int *)(unaff_r5 + 0x88) = iVar12;
    uVar4 = ((uVar16 ^ uVar5) & uVar14 ^ uVar16) + uVar6 + iVar1;
    unaff_r4 = unaff_r9[0x1d];
    uVar4 = uVar14 + (uVar4 >> 0x19 | uVar4 * 0x80);
    iVar1 = DAT_10020784 + unaff_r4;
    *(int *)(unaff_r5 + 0x8c) = unaff_r4;
    uVar16 = ((uVar5 ^ uVar14) & uVar4 ^ uVar5) + iVar1 + uVar16;
    iVar9 = unaff_r9[0x1e];
    uVar16 = uVar4 + (uVar16 >> 0x14 | uVar16 * 0x1000);
    *(int *)(unaff_r5 + 0x90) = iVar9;
    param_2 = unaff_r9[0x1f];
    uVar5 = ((uVar14 ^ uVar4) & uVar16 ^ uVar14) + uVar5 + DAT_10020788 + iVar9;
    uVar17 = uVar16 + (uVar5 >> 0xf | uVar5 * 0x20000);
    uVar5 = ((uVar4 ^ uVar16) & uVar17 ^ uVar4) + DAT_1002078c + param_2 + uVar14;
    uVar5 = uVar17 + (uVar5 >> 10 | uVar5 * 0x400000);
    uVar4 = ((uVar17 ^ uVar5) & uVar16 ^ uVar17) + uVar4 + DAT_10020790 + iVar7;
    uVar6 = uVar5 + (uVar4 >> 0x1b | uVar4 * 0x20);
    uVar4 = ((uVar5 ^ uVar6) & uVar17 ^ uVar5) + DAT_10020794 + param_14 + uVar16;
    uVar14 = uVar6 + (uVar4 >> 0x17 | uVar4 * 0x200);
    uVar4 = ((uVar6 ^ uVar14) & uVar5 ^ uVar6) + param_17 + 0x265e5a51 + uVar17;
    uVar4 = uVar14 + (uVar4 >> 0x12 | uVar4 * 0x4000);
    uVar5 = uVar5 + DAT_10020798 + iVar3 + ((uVar14 ^ uVar4) & uVar6 ^ uVar14);
    uVar5 = uVar4 + (uVar5 >> 0xc | uVar5 * 0x100000);
    uVar16 = uVar6 + DAT_1002079c + iVar11 + ((uVar4 ^ uVar5) & uVar14 ^ uVar4);
    uVar16 = uVar5 + (uVar16 >> 0x1b | uVar16 * 0x20);
    uVar14 = ((uVar5 ^ uVar16) & uVar4 ^ uVar5) + DAT_100207a0 + iVar13 + uVar14;
    uVar14 = uVar16 + (uVar14 >> 0x17 | uVar14 * 0x200);
    uVar4 = ((uVar16 ^ uVar14) & uVar5 ^ uVar16) + uVar4 + DAT_100207a4 + param_2;
    uVar4 = uVar14 + (uVar4 >> 0x12 | uVar4 * 0x4000);
    uVar5 = ((uVar14 ^ uVar4) & uVar16 ^ uVar14) + uVar5 + DAT_100207a8 + param_12;
    uVar5 = uVar4 + (uVar5 >> 0xc | uVar5 * 0x100000);
    uVar16 = ((uVar4 ^ uVar5) & uVar14 ^ uVar4) + uVar16 + DAT_100207ac + param_20;
    uVar6 = uVar5 + (uVar16 >> 0x1b | uVar16 * 0x20);
    uVar14 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5) + DAT_100207b0 + iVar9 + uVar14;
    uVar16 = uVar6 + (uVar14 >> 0x17 | uVar14 * 0x200);
    uVar4 = uVar4 + DAT_100207b4 + iVar10 + ((uVar6 ^ uVar16) & uVar5 ^ uVar6);
    uVar4 = uVar16 + (uVar4 >> 0x12 | uVar4 * 0x4000);
    uVar5 = ((uVar16 ^ uVar4) & uVar6 ^ uVar16) + uVar5 + iVar2 + 0x455a14ed;
    uVar14 = uVar4 + (uVar5 >> 0xc | uVar5 * 0x100000);
    uVar5 = ((uVar4 ^ uVar14) & uVar16 ^ uVar4) + DAT_100207b8 + unaff_r4 + uVar6;
    uVar5 = uVar14 + (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar16 = uVar16 + DAT_100207bc + param_10 + ((uVar14 ^ uVar5) & uVar4 ^ uVar14);
    uVar16 = uVar5 + (uVar16 >> 0x17 | uVar16 * 0x200);
    uVar4 = ((uVar5 ^ uVar16) & uVar14 ^ uVar5) + uVar4 + DAT_100207c0 + iVar8;
    uVar17 = uVar16 + (uVar4 >> 0x12 | uVar4 * 0x4000);
    uVar4 = uVar14 + DAT_100207c4 + iVar12 + ((uVar16 ^ uVar17) & uVar5 ^ uVar16);
    uVar14 = uVar17 + (uVar4 >> 0xc | uVar4 * 0x100000);
    uVar4 = (uVar16 ^ uVar17 ^ uVar14) + iVar11 + -0x5c6be + uVar5;
    uVar6 = uVar14 + (uVar4 >> 0x1c | uVar4 * 0x10);
    uVar4 = (uVar17 ^ uVar14 ^ uVar6) + DAT_100207c8 + iVar2 + uVar16;
    uVar4 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = uVar17 + DAT_10020ab8 + param_17 + (uVar14 ^ uVar6 ^ uVar4);
    uVar17 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar5 = (uVar6 ^ uVar4 ^ uVar17) + DAT_10020abc + iVar9 + uVar14;
    uVar5 = uVar17 + (uVar5 >> 9 | uVar5 * 0x800000);
    uVar14 = DAT_10020ac0 + iVar7 + uVar6 + (uVar17 ^ uVar5 ^ uVar4);
    uVar14 = uVar5 + (uVar14 >> 0x1c | uVar14 * 0x10);
    uVar4 = DAT_10020ac4 + param_12 + uVar4 + (uVar17 ^ uVar5 ^ uVar14);
    uVar16 = uVar14 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar4 = DAT_10020ac8 + iVar8 + uVar17 + (uVar5 ^ uVar14 ^ uVar16);
    uVar6 = uVar16 + (uVar4 >> 0x10 | uVar4 * 0x10000);
    uVar4 = (uVar14 ^ uVar16 ^ uVar6) + DAT_10020acc + iVar13 + uVar5;
    uVar4 = uVar6 + (uVar4 >> 9 | uVar4 * 0x800000);
    iVar1 = DAT_10020ad4 + iVar3;
    uVar5 = uVar14 + DAT_10020ad0 + unaff_r4 + (uVar6 ^ uVar4 ^ uVar16);
    uVar14 = uVar4 + (uVar5 >> 0x1c | uVar5 * 0x10);
    *(int *)(unaff_r5 + 0x94) = param_2;
    uVar5 = iVar1 + uVar16 + (uVar6 ^ uVar4 ^ uVar14);
    uVar5 = uVar14 + (uVar5 >> 0x15 | uVar5 * 0x800);
    uVar16 = DAT_10020ad8 + iVar10 + uVar6 + (uVar4 ^ uVar14 ^ uVar5);
    uVar6 = uVar5 + (uVar16 >> 0x10 | uVar16 * 0x10000);
    uVar4 = (uVar14 ^ uVar5 ^ uVar6) + DAT_10020adc + param_14 + uVar4;
    uVar16 = uVar6 + (uVar4 >> 9 | uVar4 * 0x800000);
    uVar4 = uVar14 + DAT_10020ae0 + param_20 + (uVar6 ^ uVar16 ^ uVar5);
    uVar14 = uVar16 + (uVar4 >> 0x1c | uVar4 * 0x10);
    uVar4 = DAT_10020ae4 + iVar12 + uVar5 + (uVar6 ^ uVar16 ^ uVar14);
    uVar4 = uVar14 + (uVar4 >> 0x15 | uVar4 * 0x800);
    uVar5 = (uVar16 ^ uVar14 ^ uVar4) + DAT_10020ae8 + param_2 + uVar6;
    uVar6 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar5 = DAT_10020aec + param_10 + uVar16 + (uVar14 ^ uVar4 ^ uVar6);
    uVar16 = uVar6 + (uVar5 >> 9 | uVar5 * 0x800000);
    uVar5 = ((uVar16 | ~uVar4) ^ uVar6) + DAT_10020af0 + iVar3 + uVar14;
    uVar5 = uVar16 + (uVar5 >> 0x1a | uVar5 * 0x40);
    uVar4 = ((uVar5 | ~uVar6) ^ uVar16) + DAT_10020af4 + iVar8 + uVar4;
    uVar4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar14 = uVar6 + DAT_10020af8 + iVar9 + ((uVar4 | ~uVar16) ^ uVar5);
    uVar14 = uVar4 + (uVar14 >> 0x11 | uVar14 * 0x8000);
    uVar16 = uVar16 + DAT_10020afc + iVar11 + ((uVar14 | ~uVar5) ^ uVar4);
    uVar16 = uVar14 + (uVar16 >> 0xb | uVar16 * 0x200000);
    uVar5 = uVar5 + DAT_10020b00 + iVar12 + ((uVar16 | ~uVar4) ^ uVar14);
    uVar5 = uVar16 + (uVar5 >> 0x1a | uVar5 * 0x40);
    uVar4 = ((uVar5 | ~uVar14) ^ uVar16) + DAT_10020b04 + iVar10 + uVar4;
    param_4 = uVar5 + (uVar4 >> 0x16 | uVar4 * 0x400);
    uVar4 = iVar13 + -0x100b83 + uVar14 + ((param_4 | ~uVar16) ^ uVar5);
    unaff_r8 = param_4 + (uVar4 >> 0x11 | uVar4 * 0x8000);
    uVar4 = ((unaff_r8 | ~uVar5) ^ param_4) + DAT_10020b08 + iVar7 + uVar16;
    unaff_r10 = unaff_r8 + (uVar4 >> 0xb | uVar4 * 0x200000);
    uVar4 = ((unaff_r10 | ~param_4) ^ unaff_r8) + DAT_10020b0c + iVar2 + uVar5;
    param_3 = unaff_r10 + (uVar4 >> 0x1a | uVar4 * 0x40);
    param_2 = DAT_10020b10 + param_2;
    unaff_r9 = piVar15;
  }
  *(int *)(unaff_r5 + 8) = param_19;
  *(uint *)(unaff_r5 + 0xc) = param_6;
  *(uint *)(unaff_r5 + 0x10) = param_7;
  *(uint *)(unaff_r5 + 0x14) = param_8;
  return piVar15;
}

