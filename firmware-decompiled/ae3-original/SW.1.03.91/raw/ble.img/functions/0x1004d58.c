// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_01004d58
// address: 0x1004d58
// body: available
// range: 0x1004d58-0x1004f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01004d58(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  if (-1 < (int)(param_1 | param_2)) {
    iVar6 = 0;
    if (param_2 <= param_1 >> 1) {
      if (param_2 <= param_1 >> 4) {
        if (param_2 <= param_1 >> 8) {
          if (param_1 >> 0xc < param_2) goto LAB_01004dca;
          if (param_2 <= param_1 >> 0x10) {
            iVar6 = -0x1000000;
            uVar7 = param_1 >> 0x10;
            uVar1 = param_2 << 8;
            if (param_2 << 8 <= uVar7) {
              iVar6 = -0x10000;
              uVar1 = param_2 << 0x10;
              if (param_2 << 0x10 == 0) goto LAB_01004f1a;
            }
            param_2 = uVar1;
            if (param_1 >> 0xc < param_2) goto LAB_01004dca;
          }
          while( true ) {
            bVar9 = param_2 <= param_1 >> 0xf;
            uVar1 = param_1;
            if (bVar9) {
              uVar1 = param_1 + param_2 * -0x8000;
            }
            bVar13 = param_2 * 0x8000 <= param_1;
            bVar10 = param_2 <= uVar1 >> 0xe;
            uVar2 = uVar1;
            if (bVar10) {
              uVar2 = uVar1 + param_2 * -0x4000;
            }
            bVar11 = param_2 <= uVar2 >> 0xd;
            uVar7 = uVar2;
            if (bVar11) {
              uVar7 = uVar2 + param_2 * -0x2000;
            }
            bVar12 = param_2 <= uVar7 >> 0xc;
            param_1 = uVar7;
            if (bVar12) {
              param_1 = uVar7 + param_2 * -0x1000;
            }
            iVar6 = (((iVar6 * 2 + (uint)(bVar9 && bVar13)) * 2 +
                     (uint)(bVar10 && param_2 * 0x4000 <= uVar1)) * 2 +
                    (uint)(bVar11 && param_2 * 0x2000 <= uVar2)) * 2 +
                    (uint)(bVar12 && param_2 * 0x1000 <= uVar7);
LAB_01004dca:
            bVar9 = param_2 <= param_1 >> 0xb;
            uVar1 = param_1;
            if (bVar9) {
              uVar1 = param_1 + param_2 * -0x800;
            }
            bVar13 = param_2 <= uVar1 >> 10;
            uVar2 = uVar1;
            if (bVar13) {
              uVar2 = uVar1 + param_2 * -0x400;
            }
            bVar10 = param_2 <= uVar2 >> 9;
            uVar7 = uVar2;
            if (bVar10) {
              uVar7 = uVar2 + param_2 * -0x200;
            }
            uVar1 = ((iVar6 * 2 + (uint)(bVar9 && param_2 * 0x800 <= param_1)) * 2 +
                    (uint)(bVar13 && param_2 * 0x400 <= uVar1)) * 2 +
                    (uint)(bVar10 && param_2 * 0x200 <= uVar2);
            bVar9 = param_2 <= uVar7 >> 8;
            param_1 = uVar7;
            if (bVar9) {
              param_1 = uVar7 + param_2 * -0x100;
            }
            bVar9 = bVar9 && param_2 * 0x100 <= uVar7;
            iVar6 = uVar1 * 2 + (uint)bVar9;
            if (!CARRY4(uVar1,uVar1) && !CARRY4(uVar1 * 2,(uint)bVar9)) break;
            param_2 = param_2 >> 8;
          }
        }
        bVar9 = param_2 <= param_1 >> 7;
        uVar1 = param_1;
        if (bVar9) {
          uVar1 = param_1 + param_2 * -0x80;
        }
        bVar13 = param_2 * 0x80 <= param_1;
        bVar10 = param_2 <= uVar1 >> 6;
        uVar2 = uVar1;
        if (bVar10) {
          uVar2 = uVar1 + param_2 * -0x40;
        }
        bVar11 = param_2 <= uVar2 >> 5;
        uVar7 = uVar2;
        if (bVar11) {
          uVar7 = uVar2 + param_2 * -0x20;
        }
        bVar12 = param_2 <= uVar7 >> 4;
        param_1 = uVar7;
        if (bVar12) {
          param_1 = uVar7 + param_2 * -0x10;
        }
        iVar6 = (((iVar6 * 2 + (uint)(bVar9 && bVar13)) * 2 +
                 (uint)(bVar10 && param_2 * 0x40 <= uVar1)) * 2 +
                (uint)(bVar11 && param_2 * 0x20 <= uVar2)) * 2 +
                (uint)(bVar12 && param_2 * 0x10 <= uVar7);
      }
      bVar9 = param_2 <= param_1 >> 3;
      uVar1 = param_1;
      if (bVar9) {
        uVar1 = param_1 + param_2 * -8;
      }
      bVar13 = param_2 * 8 <= param_1;
      bVar10 = param_2 <= uVar1 >> 2;
      uVar2 = uVar1;
      if (bVar10) {
        uVar2 = uVar1 + param_2 * -4;
      }
      bVar11 = param_2 <= uVar2 >> 1;
      param_1 = uVar2;
      if (bVar11) {
        param_1 = uVar2 + param_2 * -2;
      }
      iVar6 = ((iVar6 * 2 + (uint)(bVar9 && bVar13)) * 2 + (uint)(bVar10 && param_2 * 4 <= uVar1)) *
              2 + (uint)(bVar11 && param_2 * 2 <= uVar2);
    }
    uVar1 = param_1 - param_2;
    if (param_2 > param_1) {
      uVar1 = param_1;
    }
    return CONCAT44(uVar1,iVar6 * 2 + (uint)(param_2 <= param_1));
  }
  iVar6 = (int)param_2 >> 0x1f;
  if (-iVar6 != 0) {
    param_2 = -param_2;
  }
  uVar1 = (int)param_1 >> 0x20;
  if (((int)param_1 >> 0x1f & 1U) != 0) {
    param_1 = -param_1;
  }
  uVar1 = uVar1 ^ -iVar6;
  iVar6 = 0;
  uVar7 = (int)uVar1 >> 1;
  uVar2 = param_2;
  if (param_1 >> 4 < param_2) goto LAB_01004ed2;
  if (param_2 <= param_1 >> 8) {
    uVar2 = param_2 << 6;
    iVar6 = -0x4000000;
    uVar8 = param_1 >> 8;
    if (uVar2 <= uVar8) {
      uVar2 = param_2 << 0xc;
      iVar6 = -0x100000;
      if (uVar2 <= uVar8) {
        uVar2 = param_2 << 0x12;
        iVar6 = -0x4000;
        if (uVar2 <= uVar8) {
          uVar2 = param_2 << 0x18;
          if (uVar2 == 0) {
            if ((uVar1 & 1) != 0) {
              param_1 = -param_1;
            }
LAB_01004f1a:
            uVar5 = FUN_01004f2c(0,0,iVar6,uVar7);
            return CONCAT44(param_1,uVar5);
          }
          iVar6 = -0x100;
        }
      }
    }
  }
  while( true ) {
    bVar9 = uVar2 <= param_1 >> 7;
    uVar8 = param_1;
    if (bVar9) {
      uVar8 = param_1 + uVar2 * -0x80;
    }
    bVar13 = uVar2 * 0x80 <= param_1;
    bVar10 = uVar2 <= uVar8 >> 6;
    uVar3 = uVar8;
    if (bVar10) {
      uVar3 = uVar8 + uVar2 * -0x40;
    }
    bVar11 = uVar2 <= uVar3 >> 5;
    uVar4 = uVar3;
    if (bVar11) {
      uVar4 = uVar3 + uVar2 * -0x20;
    }
    bVar12 = uVar2 <= uVar4 >> 4;
    param_1 = uVar4;
    if (bVar12) {
      param_1 = uVar4 + uVar2 * -0x10;
    }
    iVar6 = (((iVar6 * 2 + (uint)(bVar9 && bVar13)) * 2 + (uint)(bVar10 && uVar2 * 0x40 <= uVar8)) *
             2 + (uint)(bVar11 && uVar2 * 0x20 <= uVar3)) * 2 +
            (uint)(bVar12 && uVar2 * 0x10 <= uVar4);
LAB_01004ed2:
    bVar9 = uVar2 <= param_1 >> 3;
    uVar8 = param_1;
    if (bVar9) {
      uVar8 = param_1 + uVar2 * -8;
    }
    uVar3 = iVar6 * 2 + (uint)(bVar9 && uVar2 * 8 <= param_1);
    bVar9 = uVar2 <= uVar8 >> 2;
    param_1 = uVar8;
    if (bVar9) {
      param_1 = uVar8 + uVar2 * -4;
    }
    bVar9 = bVar9 && uVar2 * 4 <= uVar8;
    iVar6 = uVar3 * 2 + (uint)bVar9;
    if (!CARRY4(uVar3,uVar3) && !CARRY4(uVar3 * 2,(uint)bVar9)) break;
    uVar2 = uVar2 >> 6;
  }
  bVar9 = uVar2 <= param_1 >> 1;
  uVar8 = param_1;
  if (bVar9) {
    uVar8 = param_1 + uVar2 * -2;
  }
  uVar3 = uVar8 - uVar2;
  if (uVar2 > uVar8) {
    uVar3 = uVar8;
  }
  iVar6 = (iVar6 * 2 + (uint)(bVar9 && uVar2 * 2 <= param_1)) * 2 + (uint)(uVar2 <= uVar8);
  if ((uVar1 & 1) != 0) {
    iVar6 = -iVar6;
  }
  if ((int)uVar7 < 0) {
    uVar3 = -uVar3;
  }
  return CONCAT44(uVar3,iVar6);
}

