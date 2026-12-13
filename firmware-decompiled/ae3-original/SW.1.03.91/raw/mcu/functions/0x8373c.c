// 功能：功能未能确认；检查 in_d0 与掩码 0x7fffffff00000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008373c
// address: 0x8373c
// body: available
// range: 0x8373c-0x8399d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0008373c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulonglong in_d0;
  undefined8 uVar13;
  
  uVar11 = param_2 & 0x7fffffff;
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar7 = (uint)in_d0;
  if (uVar11 == 0 && param_1 == 0) {
LAB_000837ba:
    uVar13 = FUN_000188a0();
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar3 = FUN_00018af4((int)uVar13,uVar5,(int)uVar13,uVar5,in_r3);
    return uVar3;
  }
  uVar10 = uVar3 & 0x7fffffff;
  if ((DAT_000839a0 < (int)uVar10) || (DAT_000839a4 < (uVar11 | (-param_1 | param_1) >> 0x1f)))
  goto LAB_000837ba;
  if (uVar10 <= uVar11) {
    if (uVar10 < uVar11) {
      return uVar7;
    }
    if (uVar7 < param_1) {
      return uVar7;
    }
    if (uVar7 == param_1) {
      return (uint)*(undefined8 *)(DAT_000839b0 + ((uVar3 & 0x80000000) >> 0x1c));
    }
  }
  if ((uVar3 & DAT_000839a4) == 0) {
    if ((in_d0 & 0x7fffffff00000000) == 0) {
      if ((int)uVar7 < 1) {
        iVar4 = DAT_000839a8;
      }
      else {
        iVar4 = -0x413;
        uVar1 = uVar7;
        do {
          uVar1 = uVar1 * 2;
          iVar4 = iVar4 + -1;
        } while (0 < (int)uVar1);
      }
    }
    else {
      iVar4 = DAT_000839ac;
      for (iVar9 = uVar3 * 0x800; 0 < iVar9; iVar9 = iVar9 * 2) {
        iVar4 = iVar4 + -1;
      }
    }
  }
  else {
    iVar4 = ((int)uVar10 >> 0x14) + -0x3ff;
  }
  if ((param_2 & DAT_000839a4) == 0) {
    uVar1 = param_1;
    iVar9 = DAT_000839a8;
    if (uVar11 == 0) {
      for (; 0 < (int)uVar1; uVar1 = uVar1 * 2) {
        iVar9 = iVar9 + -1;
      }
    }
    else {
      iVar9 = DAT_000839ac;
      for (iVar2 = param_2 * 0x800; 0 < iVar2; iVar2 = iVar2 * 2) {
        iVar9 = iVar9 + -1;
      }
    }
  }
  else {
    iVar9 = ((int)uVar11 >> 0x14) + -0x3ff;
  }
  if (iVar4 < DAT_000839ac) {
    uVar1 = DAT_000839ac - iVar4;
    if ((int)uVar1 < 0x20) {
      uVar6 = uVar7 << (uVar1 & 0xff);
      uVar10 = uVar7 >> (iVar4 + 0x41eU & 0xff) | uVar10 << (uVar1 & 0xff);
    }
    else {
      uVar10 = uVar7 << (DAT_000839b4 - iVar4 & 0xffU);
      uVar6 = 0;
    }
  }
  else {
    uVar10 = uVar3 & 0xfffff | 0x100000;
    uVar6 = uVar7;
  }
  uVar7 = uVar6;
  if (iVar9 < DAT_000839ac) {
    uVar1 = DAT_000839ac - iVar9;
    if ((int)uVar1 < 0x20) {
      uVar8 = param_1 << (uVar1 & 0xff);
      uVar11 = param_1 >> (iVar9 + 0x41eU & 0xff) | uVar11 << (uVar1 & 0xff);
      goto LAB_00083820;
    }
    iVar4 = iVar4 - iVar9;
    uVar11 = param_1 << (DAT_000839b4 - iVar9 & 0xffU);
    if (iVar4 == 0) {
      uVar11 = uVar10 - uVar11;
      goto LAB_0008386e;
    }
    uVar8 = 0;
LAB_0008383c:
    do {
      while( true ) {
        iVar2 = uVar10 - uVar11;
        if (uVar6 < uVar8) {
          iVar2 = iVar2 + -1;
        }
        iVar12 = uVar6 - uVar8;
        if (-1 < iVar2) break;
        iVar4 = iVar4 + -1;
        uVar10 = uVar10 * 2 - ((int)uVar6 >> 0x1f);
        uVar6 = uVar6 << 1;
        if (iVar4 == 0) goto LAB_00083860;
      }
      if (iVar2 == 0 && iVar12 == 0) goto LAB_000838b8;
      iVar4 = iVar4 + -1;
      uVar10 = iVar2 * 2 - (iVar12 >> 0x1f);
      uVar6 = iVar12 * 2;
    } while (iVar4 != 0);
LAB_00083860:
    uVar1 = uVar6 - uVar8;
    uVar7 = uVar6;
  }
  else {
    uVar11 = param_2 & 0xfffff | 0x100000;
    uVar8 = param_1;
LAB_00083820:
    iVar4 = iVar4 - iVar9;
    uVar1 = uVar6 - uVar8;
    if (iVar4 != 0) goto LAB_0008383c;
  }
  uVar6 = uVar1;
  uVar11 = uVar10 - uVar11;
  if (uVar7 < uVar8) {
    uVar11 = uVar11 - 1;
  }
LAB_0008386e:
  if (-1 < (int)uVar11) {
    uVar10 = uVar11;
    uVar7 = uVar6;
  }
  if (uVar10 != 0 || uVar7 != 0) {
    for (; (int)uVar10 < 0x100000; uVar10 = uVar10 * 2 - iVar4) {
      iVar4 = (int)uVar7 >> 0x1f;
      uVar7 = uVar7 << 1;
      iVar9 = iVar9 + -1;
    }
    if (DAT_000839ac <= iVar9) {
      return uVar7;
    }
    uVar3 = DAT_000839ac - iVar9;
    if ((int)uVar3 < 0x15) {
      uVar10 = uVar10 << (iVar9 + 0x41eU & 0xff) | uVar7 >> (uVar3 & 0xff);
    }
    else if ((int)uVar3 < 0x20) {
      uVar10 = uVar10 << (iVar9 + 0x41eU & 0xff) | uVar7 >> (uVar3 & 0xff);
    }
    else {
      uVar10 = (int)uVar10 >> (DAT_000839b4 - iVar9 & 0xffU);
    }
    return uVar10;
  }
LAB_000838b8:
  return (uint)*(undefined8 *)(DAT_000839b0 + ((int)uVar3 >> 0x1f) * -8);
}

