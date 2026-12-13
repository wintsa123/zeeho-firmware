// 功能：功能未能确认；可见将 1 写入 iVar7 偏移 0x9a 处的操作。
// rea decompile_all
// name: FUN_100606f4
// address: 0x100606f4
// body: available
// range: 0x100606f4-0x10060adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10060ad8 to 0x1005f92c FUN_1005f92c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100606f4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  uVar9 = 0x1c;
  iVar7 = *(int *)(DAT_10060adc + param_1 * 4);
  iVar10 = 0;
  uVar8 = *(uint *)(iVar7 + 0x4c);
  if (((((int)((uint)*(ushort *)(iVar7 + 0x86) << 0x1e) < 0) &&
       ((*(ushort *)(iVar7 + 0x86) & 1) != 0)) && (*(undefined1 *)(iVar7 + 0x9a) = 0, param_3 == 0))
     && ((((uVar3 = (uint)*(ushort *)(iVar7 + 0x76), uVar3 != 0 &&
           (uVar5 = (uint)*(ushort *)(iVar7 + 0x86), -1 < (int)(uVar5 << 0x11))) &&
          (((int)(uVar5 << 0x10) < 0 && (((int)(uVar5 << 0x15) < 0 && (-1 < (int)(uVar5 << 0x1d)))))
          )) && (-1 < (int)(uVar5 << 0x1c))))) {
    if (*(char *)(iVar7 + 0x4a) != '\0') {
      if (((uint)*(ushort *)(iVar7 + 0x7c) - (uint)*(ushort *)(iVar7 + 0x48) & 0xffff) < 0x7fff)
      goto LAB_10060782;
      uVar1 = FUN_1003b362(uVar3,((uint)*(ushort *)(iVar7 + 0x48) - (uint)*(ushort *)(iVar7 + 0x7c))
                                 + -1);
      uVar3 = (uint)uVar1;
    }
    if (uVar3 != 0) {
      uVar8 = uVar3 * *(int *)(iVar7 + 0x68) + uVar8 & 0xfffffff;
      *(short *)(iVar7 + 0x7e) = (short)uVar3 + *(short *)(iVar7 + 0x7e);
      *(undefined1 *)(iVar7 + 0x9a) = 1;
    }
  }
LAB_10060782:
  if ((*(char *)(iVar7 + 0x4a) == '\x01') && (*(char *)(iVar7 + 0x47) == '\0')) {
    uVar1 = *(short *)(iVar7 + 0x7c) - *(short *)(iVar7 + 0x48);
    if (uVar1 < 0x7fff) {
      uVar8 = (*(int *)(iVar7 + 0x38) - *(int *)(iVar7 + 0x68)) * (uint)(ushort)(uVar1 + 1) + uVar8
              & 0xfffffff;
    }
    for (; (param_2 - uVar8 & 0xfffffff) < 0x7ffffff; uVar8 = iVar4 + uVar8 & 0xfffffff) {
      if ((ushort)((*(short *)(iVar7 + 0x7c) + *(short *)(iVar7 + 0x7e)) - *(short *)(iVar7 + 0x48))
          < 0x7fff) {
        iVar4 = *(int *)(iVar7 + 0x38);
      }
      else {
        iVar4 = *(int *)(iVar7 + 0x68);
      }
      *(short *)(iVar7 + 0x7e) = *(short *)(iVar7 + 0x7e) + 1;
    }
  }
  else {
    for (; (param_2 - uVar8 & 0xfffffff) < 0x7ffffff;
        uVar8 = *(int *)(iVar7 + 0x68) + uVar8 & 0xfffffff) {
      *(short *)(iVar7 + 0x7e) = *(short *)(iVar7 + 0x7e) + 1;
    }
  }
  uVar3 = *(uint *)(iVar7 + 0x5c);
  if (((*(char *)(iVar7 + 0x4a) == '\x01') && (*(char *)(iVar7 + 0x47) == '\0')) &&
     ((ushort)((*(short *)(iVar7 + 0x7c) + *(short *)(iVar7 + 0x7e)) - *(short *)(iVar7 + 0x48)) <
      0x7fff)) {
    if (*(char *)(iVar7 + 0x46) == '\0') {
      uVar8 = *(ushort *)(iVar7 + 0x40) + uVar8 & 0xfffffff;
      bVar12 = (*(byte *)(iVar7 + 0x86) & 1) == 0;
      if (!bVar12) {
        uVar8 = uVar8 + (*(ushort *)(iVar7 + 0x44) >> 1) & 0xfffffff;
      }
      *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(iVar7 + 0x38);
      *(undefined2 *)(iVar7 + 0x76) = *(undefined2 *)(iVar7 + 0x42);
      *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar7 + 0x3c);
      *(undefined1 *)(iVar7 + 0x46) = 1;
      if ((bVar12) ||
         (FUN_1006010c(*(undefined1 *)(iVar7 + 0x92)), (*(byte *)(iVar7 + 0x86) & 1) == 0)) {
        *(undefined1 *)(iVar7 + 0x47) = 1;
      }
    }
    sVar2 = (*(short *)(iVar7 + 0x7c) + *(short *)(iVar7 + 0x7e)) - *(short *)(iVar7 + 0x48);
    uVar3 = uVar8;
    while (bVar12 = sVar2 != 0, sVar2 = sVar2 + -1, bVar12) {
      uVar3 = uVar3 - *(int *)(iVar7 + 0x68) & 0xfffffff;
    }
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x86) << 0x1e) < 0) {
    uVar5 = *(uint *)(iVar7 + 0x6c);
  }
  else {
    uVar5 = *(int *)(iVar7 + 0x68) * 6;
  }
  while ((uVar8 - uVar3 & 0xfffffff) < uVar5) {
    uVar11 = uVar8;
    if ((*(byte *)(iVar7 + 0x86) & 1) != 0) {
      sVar2 = *(short *)(iVar7 + 0x72);
      iVar10 = *(int *)(iVar7 + 0x54);
      uVar1 = *(ushort *)(iVar7 + 0x7a);
      iVar4 = FUN_10073298();
      if (iVar4 == 0) {
        uVar9 = (uint)*(ushort *)(DAT_10060ae0 + 0xdc);
      }
      else {
        uVar9 = (uint)*(byte *)(DAT_10060ae0 + 0xe0);
      }
      uVar9 = FUN_1003b34a((((uVar8 - iVar10 & 0xfffffff) * (uVar9 + uVar1)) / 0x640) * 2 + 0x80,
                           0x1c);
      bVar12 = (int)((uint)*(byte *)(iVar7 + 0x86) << 0x1e) < 0;
      if (!bVar12) {
        uVar9 = (uint)*(ushort *)(iVar7 + 0x74) * 0x271 + uVar9;
      }
      if (((*(char *)(iVar7 + 0x4a) == '\x01') && (*(char *)(iVar7 + 0x46) != '\0')) &&
         (*(char *)(iVar7 + 0x47) == '\0')) {
        uVar9 = (uint)*(ushort *)(iVar7 + 0x44) * 0x271 + uVar9;
      }
      else if ((bVar12) &&
              (DAT_10060ae4 + ((uint)(*(int *)(iVar7 + 0x68) * 0x271) >> 1) <= uVar9 >> 1)) break;
      uVar11 = uVar8 - (uVar9 >> 1) / 0x271 & 0xfffffff;
      iVar10 = (int)sVar2 - (uVar9 >> 1) % 0x271;
      if (iVar10 < 0) {
        uVar11 = uVar11 - 1 & 0xfffffff;
        iVar10 = iVar10 + 0x271;
      }
      *(short *)(iVar7 + 8) = (short)iVar10;
      *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x60) + uVar9;
    }
    *(uint *)(iVar7 + 4) = uVar11;
    iVar4 = thunk_EXT_FUN_1fffef9e(iVar7);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar7 + 0x93) = 0;
      *(uint *)(iVar7 + 0x4c) = uVar8;
      if ((*(byte *)(iVar7 + 0x86) & 1) != 0) {
        *(short *)(iVar7 + 0x70) = (short)iVar10;
        *(uint *)(iVar7 + 0x50) = uVar9 + 0x1c;
      }
      return;
    }
    uVar11 = FUN_1003b3d0();
    *(char *)(iVar7 + 0x1a) =
         (char)uVar11 + (char)(uVar11 / 4) * -4 +
         *(char *)(iVar7 + 0x1a) + *(char *)(DAT_10060ae8 + 0x2f);
    uVar8 = *(int *)(iVar7 + 0x68) + uVar8 & 0xfffffff;
    sVar2 = *(short *)(iVar7 + 0x7e) + 1;
    *(short *)(iVar7 + 0x7e) = sVar2;
    if (((*(char *)(iVar7 + 0x4a) == '\x01') && (*(char *)(iVar7 + 0x47) == '\0')) &&
       ((ushort)((*(short *)(iVar7 + 0x7c) + sVar2) - *(short *)(iVar7 + 0x48)) < 0x7fff)) {
      if (*(char *)(iVar7 + 0x46) == '\0') {
        uVar8 = *(ushort *)(iVar7 + 0x40) + uVar8 & 0xfffffff;
        bVar12 = (*(byte *)(iVar7 + 0x86) & 1) != 0;
        if (bVar12) {
          uVar8 = uVar8 + (*(ushort *)(iVar7 + 0x44) >> 1) & 0xfffffff;
        }
        *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(iVar7 + 0x38);
        *(undefined2 *)(iVar7 + 0x76) = *(undefined2 *)(iVar7 + 0x42);
        *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar7 + 0x3c);
        if (bVar12) {
          FUN_1006010c(*(undefined1 *)(iVar7 + 0x92));
        }
        *(undefined1 *)(iVar7 + 0x46) = 1;
        uVar5 = *(uint *)(iVar7 + 0x6c);
        if ((*(byte *)(iVar7 + 0x86) & 1) == 0) {
          *(undefined1 *)(iVar7 + 0x47) = 1;
        }
      }
      sVar2 = (*(short *)(iVar7 + 0x7c) + *(short *)(iVar7 + 0x7e)) - *(short *)(iVar7 + 0x48);
      uVar3 = uVar8;
      while (bVar12 = sVar2 != 0, sVar2 = sVar2 + -1, bVar12) {
        uVar3 = uVar3 - *(int *)(iVar7 + 0x68) & 0xfffffff;
      }
    }
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x86) << 0x1e) < 0) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0x3e;
  }
  FUN_1005f92c(param_1,1,uVar6);
  return;
}

