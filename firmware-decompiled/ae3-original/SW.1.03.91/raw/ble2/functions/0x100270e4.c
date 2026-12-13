// 功能：功能未能确认；可见对 CARRY4、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_100270e4
// address: 0x100270e4
// body: available
// range: 0x100270e4-0x100270e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulonglong FUN_100270e4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar5 = param_4 ^ 0x80000000;
  uVar8 = param_2 << 1;
  bVar13 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar14 = bVar13 && param_1 == param_3;
  if (!bVar13 || param_1 != param_3) {
    bVar14 = uVar8 == 0 && param_1 == 0;
  }
  if (!bVar14) {
    bVar14 = param_4 << 1 == 0 && param_3 == 0;
  }
  iVar7 = (int)uVar8 >> 0x15;
  if (!bVar14) {
    bVar14 = iVar7 == -1;
  }
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if (!bVar14) {
    bVar14 = iVar1 == -1;
  }
  if (bVar14) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar8 = param_3;
      uVar11 = uVar5;
      if (iVar7 == -1) {
        uVar8 = param_1;
        uVar11 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar8;
        uVar5 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar13 = uVar8 == 0 && bVar14;
      if (uVar8 == 0 && bVar14) {
        bVar13 = param_3 == 0 && (uVar5 & 0xfffff) == 0;
      }
      if (!bVar13 || uVar11 != uVar5) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar11,uVar8);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar8 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar5;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar5) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar14 = (param_1 & 0x80000000) != 0;
      uVar5 = param_2 * 2 + (uint)bVar14;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar14)) {
        uVar5 = uVar5 | 0x80000000;
      }
      return CONCAT44(uVar5,param_1 << 1);
    }
    if (uVar8 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_10027328:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar8 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar8 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar8 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar8) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = uVar5;
    param_3 = param_1;
    uVar5 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar8 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar8 = -uVar8 - (uint)bVar14;
  }
  uVar6 = uVar5 & 0xfffff | 0x100000;
  if ((uVar5 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -uVar6 - (uint)bVar14;
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar8 = uVar8 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar5 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar5 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar3 = uVar10 + param_3;
    uVar4 = uVar6 << (uVar5 & 0xff);
    uVar5 = uVar3 + uVar4;
    uVar8 = uVar8 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar3,uVar4);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar6 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar5 = uVar10 + uVar6;
    uVar8 = uVar8 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
  }
  param_2 = uVar8 & 0x80000000;
  uVar11 = uVar8;
  if ((int)uVar8 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar5;
    uVar5 = -(uint)!bVar14 - uVar5;
    uVar11 = -(uint)(bVar14 <= uVar11) - uVar8;
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      uVar8 = uVar11 & 1;
      uVar11 = uVar11 >> 1;
      bVar2 = (byte)uVar5;
      uVar5 = (uint)(uVar8 != 0) << 0x1f | uVar5 >> 1;
      uVar12 = (uint)(bVar2 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_10027328;
    }
LAB_100271f4:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (uVar5 & 1) != 0;
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar5,(uint)bVar14) | param_2,
                    uVar5 + bVar14);
  }
  bVar13 = (uVar12 & 0x80000000) != 0;
  uVar12 = uVar12 << 1;
  uVar10 = uVar5 * 2;
  bVar14 = CARRY4(uVar5,uVar5);
  uVar5 = uVar5 * 2 + (uint)bVar13;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar13));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_100271f4;
  uVar6 = uVar5;
  uVar9 = uVar11;
  if (uVar11 == 0) {
    uVar6 = 0;
    uVar9 = uVar5;
  }
  iVar7 = LZCOUNT(uVar9);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar3 = iVar7 - 0xb;
  bVar13 = SBORROW4(uVar3,0x20);
  uVar5 = iVar7 - 0x2b;
  bVar14 = uVar5 == 0;
  uVar11 = uVar5;
  if ((int)uVar3 < 0x20) {
    bVar13 = SCARRY4(uVar5,0xc);
    uVar11 = iVar7 - 0x1f;
    bVar14 = uVar11 == 0;
    if (!bVar14 && -0xd < (int)uVar5) {
      uVar6 = uVar9 << (uVar3 & 0xff);
      uVar9 = uVar9 >> (0xc - uVar11 & 0xff);
      goto LAB_1002726c;
    }
    uVar5 = uVar3;
  }
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar12 = 0x20 - uVar5;
  }
  uVar9 = uVar9 << (uVar5 & 0xff);
  if (bVar14 || (int)uVar11 < 0 != bVar13) {
    uVar9 = uVar9 | uVar6 >> (uVar12 & 0xff);
    uVar6 = uVar6 << (uVar5 & 0xff);
  }
LAB_1002726c:
  if ((int)uVar3 <= (int)uVar10) {
    return CONCAT44(uVar9 + (uVar10 - uVar3) * 0x100000 | param_2,uVar6);
  }
  uVar5 = ~(uVar10 - uVar3);
  if (0x1e < (int)uVar5) {
    return CONCAT44(uVar8,uVar9 >> (uVar5 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar5 - 0x13 == 0 || (int)(uVar5 - 0x1f) < -0xc) {
    uVar5 = uVar5 + 1;
    return CONCAT44(param_2 | uVar9 >> (uVar5 & 0xff),
                    uVar6 >> (uVar5 & 0xff) | uVar9 << (0x20 - uVar5 & 0xff));
  }
  uVar5 = 0xc - (uVar5 - 0x13);
  return CONCAT44(uVar8,uVar6 >> (0x20 - uVar5 & 0xff) | uVar9 << (uVar5 & 0xff)) &
         0x80000000ffffffff;
}

