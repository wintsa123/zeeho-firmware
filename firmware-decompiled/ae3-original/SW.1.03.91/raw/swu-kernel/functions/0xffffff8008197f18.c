// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008197f18
// address: 0xffffff8008197f18
// body: available
// range: 0xffffff8008197f18-0xffffff8008198103 inclusive
// range: 0xffffff8008198108-0xffffff8008198123 inclusive
// range: 0xffffff8008198128-0xffffff80081981b3 inclusive
// range: 0xffffff80081981b8-0xffffff80081982bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008197f18
              (long param_1,undefined8 *param_2,code *param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_4 + 0x20) == 1) {
    puVar5 = (undefined8 *)FUN_ffffff8008196328(param_2,param_1,3);
    uVar10 = puVar5[4];
    uVar12 = 0x48;
    iVar3 = (int)uVar10;
  }
  else {
    puVar5 = (undefined8 *)FUN_ffffff8008196328(param_2,param_1,3);
    uVar10 = puVar5[4];
    uVar12 = 0;
    iVar3 = (int)uVar10;
  }
  if (iVar3 == 0) {
    uVar7 = 0xd;
    uVar6 = 0xffffffff;
  }
  else {
    uVar1 = ~(uint)LZCOUNT(iVar3) + 0x20;
    uVar6 = (ulong)uVar1;
    uVar7 = (ulong)(0xc - uVar1);
  }
  lVar8 = *(long *)(param_1 + 0x48);
  uVar7 = param_2[2] << (uVar7 & 0x3f);
  puVar11 = puVar5;
  do {
    if ((ulong)(lVar8 + -1 >> (uVar6 & 0x3f)) < uVar7) {
      FUN_ffffff800826f450(1,puVar11);
      FUN_ffffff800826f480(0,puVar11);
    }
    else if (((((uint)*puVar11 >> 5 & 1) == 0) || (((uint)*puVar11 >> 9 & 1) != 0)) &&
            (((uint)*puVar11 >> 1 & 1) != 0)) {
      if ((uVar10 & 0xffffffff) != puVar11[4]) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081981b4);
        (*pcVar2)();
      }
      iVar3 = (*param_3)(param_1,uVar7,puVar11,1);
      if (iVar3 != 0) {
        puVar11 = puVar5;
        do {
          if (((((uint)*puVar11 >> 5 & 1) == 0) || (((uint)*puVar11 >> 1 & 1) == 0)) ||
             (((uint)*puVar11 >> 9 & 1) != 0)) {
            FUN_ffffff800826f450(1,puVar11);
          }
          else {
            iVar4 = FUN_ffffff800826f530(2,puVar11);
            if (iVar4 != 0) {
              FUN_ffffff8008194f48(puVar11);
            }
            puVar11[7] = param_5;
            FUN_ffffff800826f480(8,puVar11);
          }
          puVar11 = (undefined8 *)puVar11[1];
        } while (puVar11 != puVar5);
        FUN_ffffff800826f480(8,param_2);
        if (((uint)*param_2 >> 0xf & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081982b0);
          (*pcVar2)();
        }
        if (iVar3 == -0x1c) {
          FUN_ffffff800826f480(1,param_2[1] + 0x70);
        }
        else {
          FUN_ffffff800826f480(0,param_2[1] + 0x70);
        }
        iVar4 = 0;
        FUN_ffffff800810c0b0(param_2,0);
        puVar11 = puVar5;
        do {
          puVar9 = (undefined8 *)puVar11[1];
          if (((uint)*puVar11 >> 8 & 1) != 0) {
            iVar4 = iVar4 + 1;
            FUN_ffffff800826f450(1,puVar11);
            FUN_ffffff8008197d48(1,uVar12,puVar11,0);
          }
          puVar11 = puVar9;
        } while (puVar9 != puVar5);
        FUN_ffffff80080fe170(param_2);
        goto LAB_ffffff80081980b4;
      }
      FUN_ffffff800826f450(9,puVar11);
      if (((uint)*puVar11 >> 6 & 1) != 0) {
        FUN_ffffff800826f450(6,puVar11);
        FUN_ffffff8008196b28(puVar11[6],puVar11[3]);
      }
    }
    puVar11 = (undefined8 *)puVar11[1];
    uVar7 = uVar7 + 1;
  } while (puVar11 != puVar5);
  puVar11 = puVar5;
LAB_ffffff8008198018:
  do {
    if (((uint)*puVar11 >> 5 & 1) != 0) {
      if (*(int *)(param_4 + 0x20) == 0) {
        iVar3 = FUN_ffffff800826f530(2,puVar11);
        if (iVar3 != 0) {
          FUN_ffffff800810d498(param_4,param_2);
          puVar11 = (undefined8 *)puVar11[1];
          if (puVar11 == puVar5) break;
          goto LAB_ffffff8008198018;
        }
      }
      else {
        iVar3 = FUN_ffffff800826f530(2,puVar11);
        if (iVar3 != 0) {
          FUN_ffffff8008194f48(puVar11);
        }
      }
      iVar3 = FUN_ffffff800826f4f0(1,puVar11);
      if (iVar3 == 0) {
        FUN_ffffff8008194f98(puVar11);
      }
      else {
        puVar11[7] = param_5;
        FUN_ffffff800826f480(8,puVar11);
      }
    }
    puVar11 = (undefined8 *)puVar11[1];
  } while (puVar11 != puVar5);
  if (((uint)*param_2 >> 0xf & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008198138);
    (*pcVar2)();
  }
  iVar4 = 0;
  FUN_ffffff800810c0b0(param_2,0);
  puVar11 = puVar5;
  do {
    while (puVar9 = (undefined8 *)puVar11[1], ((uint)*puVar11 >> 8 & 1) != 0) {
      iVar4 = iVar4 + 1;
      FUN_ffffff8008197d48(1,uVar12,puVar11,0);
      puVar11 = puVar9;
      if (puVar9 == puVar5) goto LAB_ffffff80081980a8;
    }
    puVar11 = puVar9;
  } while (puVar9 != puVar5);
LAB_ffffff80081980a8:
  iVar3 = 0;
  FUN_ffffff80080fe170(param_2);
LAB_ffffff80081980b4:
  if (iVar4 == 0) {
    FUN_ffffff8008100368(param_2);
  }
  return iVar3;
}

