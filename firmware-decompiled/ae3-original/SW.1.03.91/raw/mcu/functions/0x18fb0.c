// 功能：功能未能确认；可见对 LZCOUNT、CARRY4 的调用。
// rea decompile_all
// name: FUN_00018fb0
// address: 0x18fb0
// body: available
// range: 0x18fb0-0x1927f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00019250) */

ulonglong FUN_00018fb0(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = LZCOUNT(param_3);
      uVar11 = param_3;
      if (iVar6 != 0) {
        uVar11 = param_3 << iVar6;
        param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
      }
      uVar10 = uVar11 >> 0x10;
      uVar8 = param_2 / uVar10;
      uVar7 = param_1 >> 0x10 | (param_2 - uVar10 * uVar8) * 0x10000;
      uVar5 = uVar8 * (uVar11 & 0xffff);
      uVar3 = uVar8;
      if (uVar7 < uVar5) {
        bVar13 = CARRY4(uVar11,uVar7);
        uVar7 = uVar11 + uVar7;
        uVar3 = uVar8 - 1;
        if ((!bVar13) && (uVar7 < uVar5)) {
          uVar3 = uVar8 - 2;
          uVar7 = uVar7 + uVar11;
        }
      }
      uVar4 = (uVar7 - uVar5) / uVar10;
      uVar8 = param_1 & 0xffff | ((uVar7 - uVar5) - uVar10 * uVar4) * 0x10000;
      uVar7 = uVar4 * (uVar11 & 0xffff);
      uVar5 = uVar4;
      if (uVar8 < uVar7) {
        bVar13 = CARRY4(uVar11,uVar8);
        uVar8 = uVar11 + uVar8;
        uVar5 = uVar4 - 1;
        if ((!bVar13) && (uVar8 < uVar7)) {
          uVar8 = uVar8 + uVar11;
          uVar5 = uVar4 - 2;
        }
      }
      uVar5 = uVar5 | uVar3 << 0x10;
      uVar8 = uVar8 - uVar7;
      uVar11 = 0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1909a);
        (*pcVar1)();
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        param_2 = param_2 - param_3;
        uVar4 = param_3 >> 0x10;
        uVar12 = param_3 & 0xffff;
        uVar11 = 1;
        uVar3 = param_3;
      }
      else {
        uVar3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar7 = param_2 << iVar6 | param_1 >> (0x20U - iVar6 & 0xff);
        uVar4 = uVar3 >> 0x10;
        uVar12 = uVar3 & 0xffff;
        uVar11 = uVar5 / uVar4;
        uVar8 = uVar7 >> 0x10 | (uVar5 - uVar4 * uVar11) * 0x10000;
        uVar10 = uVar11 * uVar12;
        param_1 = param_1 << iVar6;
        uVar5 = uVar11;
        if (uVar8 < uVar10) {
          bVar13 = CARRY4(uVar3,uVar8);
          uVar8 = uVar3 + uVar8;
          uVar5 = uVar11 - 1;
          if ((!bVar13) && (uVar8 < uVar10)) {
            uVar5 = uVar11 - 2;
            uVar8 = uVar8 + uVar3;
          }
        }
        uVar9 = (uVar8 - uVar10) / uVar4;
        param_2 = uVar7 & 0xffff | ((uVar8 - uVar10) - uVar4 * uVar9) * 0x10000;
        uVar7 = uVar9 * uVar12;
        uVar11 = uVar9;
        if (param_2 < uVar7) {
          bVar13 = CARRY4(uVar3,param_2);
          param_2 = uVar3 + param_2;
          uVar11 = uVar9 - 1;
          if ((!bVar13) && (param_2 < uVar7)) {
            uVar11 = uVar9 - 2;
            param_2 = param_2 + uVar3;
          }
        }
        param_2 = param_2 - uVar7;
        uVar11 = uVar11 | uVar5 << 0x10;
      }
      uVar10 = param_2 / uVar4;
      uVar8 = param_1 >> 0x10 | (param_2 - uVar4 * uVar10) * 0x10000;
      uVar5 = uVar12 * uVar10;
      uVar7 = uVar10;
      if (uVar8 < uVar5) {
        bVar13 = CARRY4(uVar3,uVar8);
        uVar8 = uVar3 + uVar8;
        uVar7 = uVar10 - 1;
        if ((!bVar13) && (uVar8 < uVar5)) {
          uVar7 = uVar10 - 2;
          uVar8 = uVar8 + uVar3;
        }
      }
      uVar10 = (uVar8 - uVar5) / uVar4;
      uVar8 = param_1 & 0xffff | ((uVar8 - uVar5) - uVar4 * uVar10) * 0x10000;
      uVar12 = uVar12 * uVar10;
      uVar5 = uVar10;
      if (uVar8 < uVar12) {
        bVar13 = CARRY4(uVar3,uVar8);
        uVar8 = uVar3 + uVar8;
        uVar5 = uVar10 - 1;
        if ((!bVar13) && (uVar8 < uVar12)) {
          uVar8 = uVar8 + uVar3;
          uVar5 = uVar10 - 2;
        }
      }
      uVar8 = uVar8 - uVar12;
      uVar5 = uVar5 | uVar7 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar8 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else if (param_2 < param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
      return 0;
    }
    uVar5 = 0;
    uVar11 = 0;
  }
  else {
    iVar6 = LZCOUNT(param_4);
    if (iVar6 != 0) {
      uVar8 = 0x20 - iVar6;
      uVar12 = param_3 >> (uVar8 & 0xff) | param_4 << iVar6;
      uVar7 = param_1 >> (uVar8 & 0xff) | param_2 << iVar6;
      param_2 = param_2 >> (uVar8 & 0xff);
      uVar4 = uVar12 >> 0x10;
      param_1 = param_1 << iVar6;
      uVar10 = param_2 / uVar4;
      uVar3 = uVar7 >> 0x10 | (param_2 - uVar4 * uVar10) * 0x10000;
      uVar11 = uVar10 * (uVar12 & 0xffff);
      uVar5 = uVar10;
      if (uVar3 < uVar11) {
        bVar13 = CARRY4(uVar12,uVar3);
        uVar3 = uVar12 + uVar3;
        uVar5 = uVar10 - 1;
        if ((!bVar13) && (uVar3 < uVar11)) {
          uVar5 = uVar10 - 2;
          uVar3 = uVar3 + uVar12;
        }
      }
      uVar10 = (uVar3 - uVar11) / uVar4;
      uVar3 = uVar7 & 0xffff | ((uVar3 - uVar11) - uVar4 * uVar10) * 0x10000;
      uVar7 = uVar10 * (uVar12 & 0xffff);
      uVar11 = uVar10;
      if (uVar3 < uVar7) {
        bVar13 = CARRY4(uVar12,uVar3);
        uVar3 = uVar12 + uVar3;
        uVar11 = uVar10 - 1;
        if ((!bVar13) && (uVar3 < uVar7)) {
          uVar11 = uVar10 - 2;
          uVar3 = uVar3 + uVar12;
        }
      }
      uVar11 = uVar11 | uVar5 << 0x10;
      uVar2 = (ulonglong)uVar11 * (ulonglong)(param_3 << iVar6);
      if (CONCAT44(uVar3 - uVar7,param_1) < uVar2) {
        uVar2 = uVar2 - CONCAT44(uVar12,param_3 << iVar6);
        uVar11 = uVar11 - 1;
      }
      if (param_5 != (uint *)0x0) {
        uVar5 = ((uVar3 - uVar7) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
        *param_5 = uVar5 << (uVar8 & 0xff) | param_1 - (uint)uVar2 >> iVar6;
        param_5[1] = uVar5 >> iVar6;
      }
      return (ulonglong)uVar11;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      bVar13 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - param_4) - (uint)bVar13;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar11 = 0;
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  return CONCAT44(uVar11,uVar5);
}

