// 功能：功能未能确认；检查 param_2 与掩码 0xfff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008137998
// address: 0xffffff8008137998
// body: available
// range: 0xffffff8008137998-0xffffff8008137c83 inclusive
// range: 0xffffff8008137c88-0xffffff8008137cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008137998(ulong *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xfff) != 0) {
    return 0xffffffea;
  }
  puVar2 = (ulong *)sp_el0;
  uVar8 = 0x8000000000;
  if ((*puVar2 & 0x400000) != 0) {
    uVar8 = 0x100000000;
  }
  if (uVar8 < param_2) {
    return 0xffffffea;
  }
  lVar9 = 0x8000000000;
  if ((*puVar2 & 0x400000) != 0) {
    lVar9 = 0x100000000;
  }
  if (lVar9 - param_2 < param_3) {
    return 0xffffffea;
  }
  uVar8 = param_3 + 0xfff & 0xfffffffffffff000;
  if (uVar8 == 0) {
    return 0xffffffea;
  }
  puVar2 = (ulong *)FUN_ffffff8008136b70(param_1,param_2);
  if (puVar2 == (ulong *)0x0) {
    return 0;
  }
  uVar8 = param_2 + uVar8;
  if (uVar8 <= *puVar2) {
    return 0;
  }
  if (*puVar2 < param_2) {
    if ((uVar8 < puVar2[1]) && (DAT_ffffff80089be858 <= (int)param_1[0xc])) {
      return 0xfffffff4;
    }
    uVar3 = FUN_ffffff80081377f0(puVar2,param_2,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    puVar4 = (ulong *)FUN_ffffff8008136b70(param_1,uVar8);
    if ((puVar4 != (ulong *)0x0) && (*puVar4 < uVar8)) {
LAB_ffffff8008137cc8:
      uVar3 = FUN_ffffff80081377f0(puVar4,uVar8,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (puVar2 == (ulong *)0x0) goto LAB_ffffff8008137cac;
    }
LAB_ffffff8008137a94:
    puVar4 = (ulong *)puVar2[2];
    if ((param_1[0x17] != 0) && (puVar4 != (ulong *)0x0)) {
LAB_ffffff8008137aa4:
      uVar5 = *puVar4;
      if (uVar5 < uVar8) {
        puVar10 = puVar4;
        do {
          if (((uint)puVar10[10] >> 0xd & 1) != 0) {
            param_1[0x17] = param_1[0x17] - (puVar10[1] - uVar5 >> 0xc);
            FUN_ffffff80081357e8(puVar10,*puVar10,puVar10[1]);
          }
          puVar10 = (ulong *)puVar10[2];
        } while ((puVar10 != (ulong *)0x0) && (uVar5 = *puVar10, uVar5 < uVar8));
      }
      if (puVar2 == (ulong *)0x0) goto LAB_ffffff8008137cbc;
    }
    puVar10 = puVar2 + 2;
  }
  else {
    puVar2 = (ulong *)puVar2[3];
    puVar4 = (ulong *)FUN_ffffff8008136b70(param_1,uVar8);
    if ((puVar4 != (ulong *)0x0) && (*puVar4 < uVar8)) goto LAB_ffffff8008137cc8;
    if (puVar2 != (ulong *)0x0) goto LAB_ffffff8008137a94;
LAB_ffffff8008137cac:
    puVar4 = (ulong *)*param_1;
    if ((param_1[0x17] != 0) && (puVar4 != (ulong *)0x0)) goto LAB_ffffff8008137aa4;
LAB_ffffff8008137cbc:
    puVar2 = (ulong *)0x0;
    puVar10 = param_1;
  }
  puVar4[3] = 0;
  puVar11 = puVar4;
  do {
    FUN_ffffff8008136e20(puVar11,param_1 + 1);
    *(int *)(param_1 + 0xc) = (int)param_1[0xc] + -1;
    puVar6 = (ulong *)puVar11[2];
    if (puVar6 == (ulong *)0x0) {
      *puVar10 = 0;
      uVar5 = 0;
      if (puVar2 != (ulong *)0x0) {
        uVar5 = puVar2[1];
      }
      param_1[7] = uVar5;
LAB_ffffff8008137b88:
      puVar11[2] = 0;
      param_1[2] = param_1[2] + 1;
      FUN_ffffff8008136a78(param_1,puVar4,puVar2,param_2,uVar8);
      uVar8 = param_1[0x16];
      if (param_1[0x15] < uVar8) {
        param_1[0x15] = uVar8;
      }
      lVar9 = 0;
      while( true ) {
        uVar7 = puVar4[10];
        uVar5 = puVar4[1] - *puVar4 >> 0xc;
        lVar1 = lVar9 + uVar5;
        if ((uVar7 & 0x100000) == 0) {
          lVar1 = lVar9;
        }
        param_1[0x16] = uVar8 - uVar5;
        if ((uVar7 & 0x106) == 4) {
          param_1[0x1a] = param_1[0x1a] - uVar5;
        }
        else if (((uint)uVar7 >> 8 & 1) == 0) {
          if ((uVar7 & 0x10a) == 2) {
            param_1[0x19] = param_1[0x19] - uVar5;
          }
        }
        else {
          param_1[0x1b] = param_1[0x1b] - uVar5;
        }
        puVar4 = (ulong *)FUN_ffffff8008136930(puVar4);
        if (puVar4 == (ulong *)0x0) break;
        uVar8 = param_1[0x16];
        lVar9 = lVar1;
      }
      FUN_ffffff80082960c0(0xffffff8008ab1180,-lVar1,DAT_ffffff80089e0568);
      return 0;
    }
    if (uVar8 <= *puVar6) {
      *puVar10 = (ulong)puVar6;
      puVar6[3] = (ulong)puVar2;
      FUN_ffffff80081365a8(puVar6);
      goto LAB_ffffff8008137b88;
    }
    puVar11 = puVar6;
  } while( true );
}

