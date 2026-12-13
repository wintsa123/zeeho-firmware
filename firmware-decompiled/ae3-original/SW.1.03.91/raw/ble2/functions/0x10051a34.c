// 功能：功能未能确认；可见将 0 写入 iVar8 偏移 0x95 处的操作。
// rea decompile_all
// name: FUN_10051a34
// address: 0x10051a34
// body: available
// range: 0x10051a34-0x10051be1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10051a34(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  
  iVar8 = *(int *)(DAT_10051be4 + param_1 * 4);
  *(undefined1 *)(iVar8 + 0x95) = 0;
  *(undefined1 *)(iVar8 + 0x96) = 0;
  if (*(byte *)(iVar8 + 0x9d) < 0x78) {
    *(byte *)(iVar8 + 0x9d) = *(byte *)(iVar8 + 0x9d) + 1;
  }
  if (param_2 != 0x16) {
    puVar3 = (undefined1 *)FUN_100489c0(0x62a,param_1 * 0x100 + 1,0xff,1);
    *puVar3 = (char)param_2;
    FUN_10048a00();
    FUN_1003e088(*(int *)(iVar8 + 0xdc) + 0x10,
                 (uint)*DAT_10051be8 + (param_1 & 0x7f) * 0x18 & 0xffff,0xc);
    puVar7 = DAT_10051bec;
    if (param_2 == 0) {
      uVar4 = FUN_1003d5e8(param_1);
      bVar1 = *(char *)(iVar8 + 0x93) == '\0';
      *(bool *)(iVar8 + 0x93) = bVar1;
      if (bVar1) {
        *(undefined2 *)(iVar8 + 0x7a) = *(undefined2 *)(iVar8 + 8);
        uVar5 = FUN_1003d334(param_1);
        iVar6 = FUN_1003d3c0(param_1);
        *(uint *)(iVar8 + 0x68) = uVar5 | iVar6 << 0x10;
        FUN_100527d8(param_1,param_3);
      }
      else {
        *(undefined2 *)(iVar8 + 0x78) = 0;
        *(undefined4 *)(iVar8 + 0x6c) = 0;
        *(undefined1 *)(iVar8 + 0x9c) = 0;
        *(undefined4 *)(iVar8 + 0x68) = 0;
        *(undefined4 *)(iVar8 + 0x54) = 0x34;
        *(undefined2 *)(iVar8 + 0x7a) = 0;
      }
      pbVar2 = DAT_10051c00;
      *(undefined1 *)(iVar8 + 0xa7) = 1;
      iVar6 = 0;
      *(ushort *)(iVar8 + 0x9a) = (ushort)*pbVar2;
      *(undefined2 *)(iVar8 + 0x7c) = 8000;
      *(undefined1 *)(iVar8 + 0xa8) = 0;
      *(byte *)(iVar8 + 0x90) = *(byte *)(iVar8 + 0x90) & 3;
      *(byte *)(iVar8 + 0x91) = *(byte *)(iVar8 + 0x91) & 7;
      *(undefined4 *)(iVar8 + 0x58) = 0xffffffff;
      do {
        FUN_1003dc1c(iVar6 + param_1 * 2 & 0xff,uVar4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      FUN_1003db78(param_1,*(undefined2 *)(*(int *)(iVar8 + 0xdc) + 0x7c));
      FUN_1003d6a8(param_1,1);
      FUN_10073bd0(iVar8 + 0x28);
      if (*(int *)(iVar8 + 0xe4) != 0) {
        puVar7 = (ushort *)(DAT_10051c04 + (uint)*puVar7 + param_1 * 0x60);
        *puVar7 = *puVar7 | 0x40;
        FUN_1003d4dc(param_1,0);
        FUN_10048764(*(undefined4 *)(iVar8 + 0xe4));
        *(undefined4 *)(iVar8 + 0xe4) = 0;
      }
    }
    else {
      FUN_1003e088(*(int *)(iVar8 + 0xdc) + 0x1c,(uint)*DAT_10051bec + param_1 * 0x60 & 0xffff,0x60)
      ;
      *(undefined2 *)(iVar8 + 8) = *(undefined2 *)(iVar8 + 0x78);
    }
  }
  if (*(short *)(*(int *)(iVar8 + 0xdc) + 0xc) != 0) {
    FUN_1003adf8();
  }
  FUN_10048764(*(undefined4 *)(iVar8 + 0xdc));
  uVar4 = DAT_10051bf0;
  *(undefined4 *)(iVar8 + 0xdc) = 0;
  *(undefined4 *)(iVar8 + 0x24) = uVar4;
  *(undefined4 *)(iVar8 + 0x1c) = DAT_10051bf4;
  *(undefined4 *)(iVar8 + 0x20) = DAT_10051bf8;
  *(undefined1 *)(iVar8 + 0x1b) = 2;
  *(undefined1 *)(iVar8 + 0x1a) = *(undefined1 *)(DAT_10051bfc + 2);
  return;
}

