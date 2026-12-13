// 功能：功能未能确认；通过 DAT_0100717c + uVar14 * 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_01006f60
// address: 0x1006f60
// body: available
// range: 0x1006f60-0x1007023 inclusive
// range: 0x1007040-0x100713f inclusive
// range: 0x1007188-0x1007343 inclusive
// range: 0x1007354-0x100741d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01006f60(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  uint local_40;
  int local_38;
  int local_34;
  
  uVar10 = param_2 & 0xfffff;
  local_40 = (param_2 & 0x7fffffff) >> 0x14;
  if (local_40 == 0) {
    if (uVar10 == 0 && param_1 == 0) {
      uVar14 = 4;
      local_40 = 0;
      uVar10 = 0;
      param_1 = 0;
    }
    else {
      if (uVar10 == 0) {
        iVar3 = FUN_01007eac(param_1);
        iVar6 = iVar3 + 0x15;
        iVar4 = iVar3 + 0x20;
        if (iVar6 < 0x1d) goto LAB_0100708c;
        uVar11 = 0;
        uVar10 = param_1 << (iVar3 - 8U & 0xff);
      }
      else {
        iVar4 = FUN_01007eac(uVar10);
        iVar6 = iVar4 + -0xb;
LAB_0100708c:
        uVar11 = param_1 << (iVar4 - 8U & 0xff);
        uVar10 = uVar10 << (iVar4 - 8U & 0xff) | param_1 >> (0x1dU - iVar6 & 0xff);
      }
      local_40 = DAT_01007184 - iVar4;
      uVar14 = 0;
      param_1 = uVar11;
    }
  }
  else if (local_40 == DAT_01007174) {
    if (param_1 == 0 && uVar10 == 0) {
      uVar14 = 8;
      uVar10 = 0;
      param_1 = 0;
    }
    else {
      uVar14 = 0xc;
    }
  }
  else {
    uVar10 = uVar10 << 3 | param_1 >> 0x1d | 0x800000;
    local_40 = local_40 + DAT_01007178;
    uVar14 = 0;
    param_1 = param_1 << 3;
  }
  uVar12 = param_4 & 0xfffff;
  uVar11 = (param_4 & 0x7fffffff) >> 0x14;
  if (uVar11 == 0) {
    if (param_3 == 0 && uVar12 == 0) {
      uVar14 = uVar14 | 1;
      uVar12 = 0;
      uVar1 = 1;
      param_3 = 0;
    }
    else {
      if (uVar12 == 0) {
        iVar3 = FUN_01007eac();
        iVar6 = iVar3 + 0x15;
        iVar4 = iVar3 + 0x20;
        if (iVar6 < 0x1d) goto LAB_010070d8;
        uVar11 = 0;
        uVar12 = param_3 << (iVar3 - 8U & 0xff);
      }
      else {
        iVar4 = FUN_01007eac(uVar12);
        iVar6 = iVar4 + -0xb;
LAB_010070d8:
        uVar12 = uVar12 << (iVar4 - 8U & 0xff) | param_3 >> (0x1dU - iVar6 & 0xff);
        uVar11 = param_3 << (iVar4 - 8U & 0xff);
      }
      local_40 = (local_40 - iVar4) + DAT_01007184;
      uVar1 = 0;
      param_3 = uVar11;
    }
  }
  else if (uVar11 == DAT_01007174) {
    local_40 = local_40 + DAT_01007174;
    if (param_3 == 0 && uVar12 == 0) {
      uVar14 = uVar14 | 2;
      uVar12 = 0;
      uVar1 = 2;
      param_3 = 0;
    }
    else {
      uVar14 = uVar14 | 3;
      uVar1 = 3;
    }
  }
  else {
    local_40 = local_40 + uVar11 + DAT_01007178;
    uVar12 = uVar12 << 3 | param_3 >> 0x1d | 0x800000;
    param_3 = param_3 << 3;
    uVar1 = 0;
  }
  if (uVar14 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x01007000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar17 = (**(code **)(DAT_0100717c + uVar14 * 4))(uVar1);
    return uVar17;
  }
  uVar13 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  uVar11 = param_3 >> 0x10;
  param_3 = param_3 & 0xffff;
  local_38 = uVar13 * uVar11;
  uVar14 = uVar11 * param_1 + uVar13 * param_3 + (param_3 * param_1 >> 0x10);
  if (uVar14 < uVar13 * param_3) {
    local_38 = local_38 + 0x10000;
  }
  uVar7 = uVar12 >> 0x10;
  uVar12 = uVar12 & 0xffff;
  iVar4 = uVar7 * uVar13;
  uVar2 = (uVar12 * param_1 >> 0x10) + uVar7 * param_1 + uVar13 * uVar12;
  if (uVar2 < uVar13 * uVar12) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar8 = (uVar2 >> 0x10) + iVar4;
  uVar13 = uVar2 * 0x10000 + (uVar12 * param_1 & 0xffff);
  uVar2 = uVar10 >> 0x10;
  uVar10 = uVar10 & 0xffff;
  iVar4 = uVar11 * uVar2;
  uVar11 = uVar10 * uVar11 + uVar2 * param_3 + (param_3 * uVar10 >> 0x10);
  if (uVar11 < uVar2 * param_3) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar5 = uVar11 * 0x10000 + (param_3 * uVar10 & 0xffff);
  local_34 = uVar7 * uVar2;
  uVar7 = uVar7 * uVar10 + uVar2 * uVar12 + (uVar12 * uVar10 >> 0x10);
  uVar11 = iVar4 + (uVar11 >> 0x10);
  if (uVar7 < uVar2 * uVar12) {
    local_34 = local_34 + 0x10000;
  }
  uVar9 = local_38 + (uVar14 >> 0x10) + uVar13;
  uVar13 = (uint)(uVar9 < uVar13);
  uVar9 = uVar9 + uVar5;
  uVar2 = (uint)(uVar9 < uVar5);
  uVar5 = (uVar12 * uVar10 & 0xffff) + uVar7 * 0x10000 + uVar8;
  uVar12 = uVar5 + uVar13;
  uVar16 = uVar11 + uVar12;
  uVar15 = uVar2 + uVar16;
  uVar10 = (uint)((uVar9 & 0x7fffff) != 0 || uVar14 * 0x10000 + (param_3 * param_1 & 0xffff) != 0);
  uVar14 = ((uint)(uVar5 < uVar8 || uVar12 < uVar13) + (uVar7 >> 0x10) +
            (uint)(uVar16 < uVar11 || uVar15 < uVar2) + local_34) * 0x200 | uVar15 >> 0x17;
  uVar11 = uVar10 | uVar9 >> 0x17 | uVar15 * 0x200;
  if ((int)(uVar14 << 7) < 0) {
    uVar11 = uVar10 | uVar9 >> 0x17 & 1 | uVar11 >> 1 | (uVar15 >> 0x17) << 0x1f;
    uVar14 = uVar14 >> 1;
    local_40 = local_40 + 1;
  }
  uVar10 = DAT_0100742c + local_40;
  if (0 < (int)uVar10) {
    uVar12 = uVar11;
    if (((uVar11 & 7) != 0) && ((uVar11 & 0xf) != 4)) {
      uVar12 = uVar11 + 4;
      uVar14 = uVar14 + (uVar12 < uVar11);
    }
    if ((int)(uVar14 << 7) < 0) {
      uVar14 = uVar14 & DAT_01007430;
      uVar10 = local_40 + 0x400;
    }
    if (DAT_01007434 < (int)uVar10) {
      uVar14 = 0;
      uVar11 = 0;
      uVar10 = DAT_01007174;
    }
    else {
      uVar11 = uVar12 >> 3 | uVar14 << 0x1d;
      uVar14 = (uVar14 & 0x7fffff) >> 3;
      uVar10 = uVar10 & 0x7ff;
    }
    goto LAB_01007046;
  }
  uVar12 = 1 - uVar10;
  if (0x38 < (int)uVar12) {
    uVar10 = 0;
    uVar14 = 0;
    uVar11 = 0;
    goto LAB_01007046;
  }
  if ((int)uVar12 < 0x20) {
    uVar10 = (uint)(uVar11 << (DAT_0100743c + local_40 & 0xff) != 0);
    uVar11 = uVar14 << (DAT_0100743c + local_40 & 0xff) | uVar11 >> (uVar12 & 0xff);
    uVar13 = uVar11 | uVar10;
    uVar14 = uVar14 >> (uVar12 & 0xff);
    if (((uVar11 & 7) != 0 || uVar10 != 0) && ((uVar11 & 0xf | uVar10) != 4)) {
LAB_010073c0:
      uVar14 = uVar14 + (uVar13 + 4 < uVar13);
      uVar13 = uVar13 + 4;
    }
    if ((int)(uVar14 << 8) < 0) {
      uVar10 = 1;
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_01007046;
    }
LAB_01007410:
    uVar11 = uVar14 << 0x1d;
    uVar14 = (uVar14 & 0x7fffff) >> 3;
  }
  else {
    uVar10 = uVar14 >> (-uVar10 - 0x1f & 0xff);
    if (uVar12 != 0x20) {
      uVar11 = uVar11 | uVar14 << (DAT_01007440 + local_40 & 0xff);
    }
    uVar12 = (uint)(uVar11 != 0);
    uVar13 = uVar12 | uVar10;
    uVar14 = 0;
    uVar11 = 0;
    if (uVar12 != 0 || (uVar10 & 7) != 0) {
      uVar14 = 0;
      if ((uVar12 | uVar10 & 0xf) != 4) goto LAB_010073c0;
      goto LAB_01007410;
    }
  }
  uVar11 = uVar11 | uVar13 >> 3;
  uVar10 = 0;
LAB_01007046:
  return CONCAT44(DAT_01007180 & uVar14 | (uVar10 & 0x7ff) << 0x14 |
                  (param_4 ^ param_2) & 0x80000000,uVar11);
}

