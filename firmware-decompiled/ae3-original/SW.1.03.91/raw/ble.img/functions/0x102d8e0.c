// 功能：功能未能确认；函数体调用了 FUN_0102d8c2、FUN_0102d39c。
// rea decompile_all
// name: FUN_0102d8e0
// address: 0x102d8e0
// body: available
// range: 0x102d8e0-0x102dbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0102d8e0(undefined4 param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int local_40;
  
  puVar2 = (ushort *)FUN_0102d8c2(param_1,param_3);
  uVar14 = (uint)*param_3;
  puVar3 = (ushort *)FUN_0102d39c(uVar14,2);
  for (iVar6 = 0; iVar6 < (int)uVar14; iVar6 = iVar6 + 1) {
    puVar3[iVar6] = param_3[(uint)*param_3 - iVar6];
  }
  for (uVar7 = 0; ((int)uVar7 < 0xf && (-1 < (int)(((uint)*puVar3 << (uVar7 & 0xff)) << 0x10)));
      uVar7 = uVar7 + 1) {
  }
  if (uVar7 != 0) {
    for (iVar6 = 0; iVar6 < (int)(uVar14 - 1); iVar6 = iVar6 + 1) {
      puVar3[iVar6] =
           puVar3[iVar6] << (uVar7 & 0xff) |
           (ushort)((int)(uint)puVar3[iVar6 + 1] >> (0x10 - uVar7 & 0xff));
    }
    puVar3[uVar14 + DAT_0102dbc8] = puVar3[uVar14 + DAT_0102dbc8] << (uVar7 & 0xff);
  }
  iVar6 = FUN_0102d39c(uVar14,2);
  uVar1 = *puVar2;
  for (iVar9 = 0; iVar9 < (int)(uVar14 - uVar1); iVar9 = iVar9 + 1) {
    *(undefined2 *)(iVar6 + iVar9 * 2) = 0;
  }
  for (iVar9 = 0; iVar9 < (int)(uint)*puVar2; iVar9 = iVar9 + 1) {
    *(ushort *)(iVar6 + (iVar9 + (uVar14 - uVar1)) * 2) = puVar2[(uint)*puVar2 - iVar9];
  }
  iVar10 = uVar14 * 2;
  iVar9 = FUN_0102d39c(iVar10,2);
  iVar4 = FUN_0102d39c(iVar10,2);
  for (iVar11 = 0; iVar11 < iVar10; iVar11 = iVar11 + 1) {
    *(undefined2 *)(iVar9 + iVar11 * 2) = 0;
  }
  iVar11 = uVar14 * 4 + -2;
  *(undefined2 *)(iVar9 + iVar11) = 1;
  local_40 = 0;
  do {
    uVar13 = 0xf;
    do {
      if (((int)(uint)*param_2 <= local_40) ||
         (((int)(uint)param_2[(uint)*param_2 - local_40] >> (uVar13 & 0xff)) << 0x1f < 0))
      goto LAB_0102da88;
      uVar13 = uVar13 - 1;
    } while (-1 < (int)uVar13);
    local_40 = local_40 + 1;
  } while( true );
LAB_0102da88:
  for (; local_40 < (int)(uint)*param_2; local_40 = local_40 + 1) {
    for (; -1 < (int)uVar13; uVar13 = uVar13 - 1) {
      iVar12 = iVar9 + uVar14 * 2;
      FUN_0102d3c0(iVar12,iVar12,iVar4,uVar14);
      FUN_0102d448(iVar4,iVar10,puVar3,uVar14,0,0);
      iVar12 = iVar4;
      if (((int)(uint)param_2[(uint)*param_2 - local_40] >> (uVar13 & 0xff)) << 0x1f < 0) {
        FUN_0102d3c0(iVar4 + uVar14 * 2,iVar6,iVar9,uVar14);
        FUN_0102d448(iVar9,iVar10,puVar3,uVar14,0,0);
        iVar12 = iVar9;
        iVar9 = iVar4;
      }
      iVar4 = iVar9;
      iVar9 = iVar12;
    }
    uVar13 = 0xf;
  }
  if (uVar7 != 0) {
    iVar12 = uVar14 - 1;
    while (iVar8 = iVar10 + -1, iVar12 < iVar8) {
      iVar8 = iVar12 * 2;
      iVar12 = iVar12 + 1;
      *(ushort *)(iVar9 + iVar8) =
           *(short *)(iVar9 + iVar8) << (uVar7 & 0xff) |
           (ushort)((int)(uint)*(ushort *)(iVar12 * 2 + iVar9) >> (0x10 - uVar7 & 0xff));
    }
    *(short *)(iVar9 + iVar11) = *(short *)(iVar9 + iVar11) << (uVar7 & 0xff);
    FUN_0102d448(iVar9,iVar10,puVar3,uVar14,0,0);
    for (; (int)uVar14 <= iVar8; iVar8 = iVar8 + -1) {
      *(ushort *)(iVar9 + iVar8 * 2) =
           (ushort)((int)(uint)*(ushort *)(iVar9 + iVar8 * 2) >> (uVar7 & 0xff)) |
           *(short *)((iVar8 + DAT_0102dbc8) * 2 + iVar9) << (0x10 - uVar7 & 0xff);
    }
  }
  puVar5 = (ushort *)FUN_0102d59c(*param_3);
  for (iVar11 = 0; iVar11 < (int)uVar14; iVar11 = iVar11 + 1) {
    puVar5[(uint)*puVar5 - iVar11] = *(ushort *)((iVar11 + uVar14) * 2 + iVar9);
  }
  do {
    uVar1 = *puVar5;
    if (uVar1 < 2) {
      iVar11 = 0;
LAB_0102db54:
      for (; iVar11 < iVar10; iVar11 = iVar11 + 1) {
        *(undefined2 *)(iVar9 + iVar11 * 2) = 0;
      }
      FUN_0102dc60(iVar9);
      for (iVar9 = 0; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        *(undefined2 *)(iVar4 + iVar9 * 2) = 0;
      }
      FUN_0102dc60(iVar4);
      for (iVar9 = 0; iVar9 < (int)uVar14; iVar9 = iVar9 + 1) {
        puVar3[iVar9] = 0;
      }
      FUN_0102dc60();
      for (iVar9 = 0; iVar9 < (int)uVar14; iVar9 = iVar9 + 1) {
        *(undefined2 *)(iVar6 + iVar9 * 2) = 0;
      }
      FUN_0102dc60(iVar6);
      FUN_0102d780(puVar2);
      return puVar5;
    }
    if (puVar5[uVar1] != 0) {
      iVar11 = 0;
      goto LAB_0102db54;
    }
    *puVar5 = uVar1 - 1;
  } while( true );
}

