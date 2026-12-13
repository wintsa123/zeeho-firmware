// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff80082ab2d8。
// rea decompile_all
// name: FUN_ffffff800842cdd8
// address: 0xffffff800842cdd8
// body: available
// range: 0xffffff800842cdd8-0xffffff800842cef3 inclusive
// range: 0xffffff800842cef8-0xffffff800842cfa3 inclusive
// range: 0xffffff800842cfa8-0xffffff800842cfcb inclusive
// range: 0xffffff800842cfd0-0xffffff800842d023 inclusive
// range: 0xffffff800842d028-0xffffff800842d14f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800842cdd8(int param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined **ppuVar13;
  
  FUN_ffffff8008014090();
  iVar6 = 0;
  piVar8 = (int *)((long)_DAT_ffffff8008ad2300 + 0xc);
  if (*(int *)(_DAT_ffffff8008ad2300 + 0x36) == 0) {
    FUN_ffffff80080fcfec(s_cfmoto_keyboard_irq_handler__g_c_ffffff80087cfa48);
    return 1;
  }
  while (iVar7 = *piVar8, piVar8 = piVar8 + 8, param_1 != iVar7) {
    iVar6 = iVar6 + 1;
    if (iVar6 == 6) {
      FUN_ffffff80080fcfec(s_cfmoto_keyboard_irq_handler__get_ffffff80087cfca0);
      return 1;
    }
  }
  lVar12 = (long)iVar6;
  if (_DAT_ffffff8008ad2308 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cfa98,_DAT_ffffff8008ad2300[lVar12 * 4 + 3],param_1);
  }
  FUN_ffffff80082ab2d8(*(undefined4 *)(_DAT_ffffff8008ad2300 + lVar12 * 4 + 1));
  iVar6 = FUN_ffffff80082ab808();
  if (iVar6 != 0) {
    if (_DAT_ffffff8008ad2308 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087cfc10,_DAT_ffffff8008ad2300[lVar12 * 4 + 3]);
    }
    if (*(int *)((long)_DAT_ffffff8008ad2300 + lVar12 * 0x20 + 0x14) == 0) {
      cVar5 = FUN_ffffff800803d568(_DAT_ffffff8008ad2300 + 0x2a);
      if ((cVar5 != '\0') && (_DAT_ffffff8008ad2308 != 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087cfc48,_DAT_ffffff8008ad2300[lVar12 * 4 + 3]);
      }
    }
    else {
      FUN_ffffff8008424d00
                (*_DAT_ffffff8008ad2300,1,*(undefined4 *)(_DAT_ffffff8008ad2300 + lVar12 * 4 + 4),0)
      ;
      FUN_ffffff8008424d00(*_DAT_ffffff8008ad2300,0,0,0);
    }
    puVar4 = _DAT_ffffff8008ad2300;
    *(undefined4 *)(_DAT_ffffff8008ad2300 + lVar12 * 4 + 2) = 0;
    *(undefined4 *)((long)puVar4 + lVar12 * 0x20 + 0x14) = 0;
    return 1;
  }
  if (_DAT_ffffff8008ad2308 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cfaf8,_DAT_ffffff8008ad2300[lVar12 * 4 + 3]);
  }
  uVar10 = 0;
  piVar8 = (int *)(_DAT_ffffff8008ad2300 + 2);
  while (iVar6 = *piVar8, piVar8 = piVar8 + 8, iVar6 != 1) {
    uVar2 = (int)uVar10 + 1;
    uVar10 = (ulong)uVar2;
    if (uVar2 == 6) {
      FUN_ffffff800803c1d0(4,_DAT_ffffff8008ad2300[0x29],_DAT_ffffff8008ad2300 + 0x2a,5);
      *(undefined4 *)(_DAT_ffffff8008ad2300 + lVar12 * 4 + 2) = 1;
      return 1;
    }
  }
  if (_DAT_ffffff8008ad2308 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087cfb30,
               *(undefined8 *)
                ((long)_DAT_ffffff8008ad2300 +
                (-(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5) + 0x18));
  }
  uVar10 = 3;
  iVar6 = 0;
  ppuVar13 = &PTR_DAT_ffffff80086f8050;
  do {
    if (*(int *)(_DAT_ffffff8008ad2300 + uVar10 * 4 + 2) == 1) {
      uVar2 = *(uint *)((long)ppuVar13 + 0xc);
      FUN_ffffff80082ab2d8(*(undefined4 *)(_DAT_ffffff8008ad2300 + (ulong)uVar2 * 4 + 1));
      iVar7 = FUN_ffffff80082ab808();
      if (iVar7 == 0) {
        if (_DAT_ffffff8008ad2308 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087cfb70,_DAT_ffffff8008ad2300[uVar10 * 4 + 3],
                     _DAT_ffffff8008ad2300[(ulong)uVar2 * 4 + 3]);
        }
        puVar4 = _DAT_ffffff8008ad2300;
        lVar1 = (long)iVar6 * 0x18;
        lVar11 = _DAT_ffffff8008ad2300[0x19];
        uVar3 = *(undefined8 *)(&DAT_ffffff80086f8058 + lVar1);
        uVar9 = *(undefined8 *)(&DAT_ffffff80086f8060 + lVar1);
        _DAT_ffffff8008ad2300[0x1a] = (&PTR_DAT_ffffff80086f8050)[(long)iVar6 * 3];
        puVar4[0x1b] = uVar3;
        puVar4[0x1c] = uVar9;
        if (lVar11 == 0) {
          puVar4[0x19] = 1;
          FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,puVar4 + 0x1d,0xfa);
        }
LAB_ffffff800842cffc:
        if (_DAT_ffffff8008ad2308 == 0) {
          return 1;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087cfbb8,_DAT_ffffff8008ad2300[lVar12 * 4 + 3]);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 6) goto LAB_ffffff800842cffc;
    uVar10 = (ulong)*(uint *)(ppuVar13 + 4);
    ppuVar13 = ppuVar13 + 3;
  } while( true );
}

