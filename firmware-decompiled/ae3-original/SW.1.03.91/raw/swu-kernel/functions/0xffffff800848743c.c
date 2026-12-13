// 功能：功能未能确认；可见使用内存屏障、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800848743c
// address: 0xffffff800848743c
// body: available
// range: 0xffffff800848743c-0xffffff800848766b inclusive
// range: 0xffffff8008487670-0xffffff8008487677 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800848743c(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong *puVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined4 local_48;
  undefined4 local_44;
  ulong *local_40;
  code *pcStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 200);
  if ((lVar11 == 0) || (*(long *)(lVar11 + 0x10) == 0)) {
    return -6;
  }
  if (*(int *)(lVar11 + 0x50) == 0) {
    lVar11 = -0x4d;
  }
  else if (param_3 < 0x48) {
    lVar11 = -0x16;
  }
  else {
    lVar1 = lVar11 + 0x40;
    lVar9 = 0;
    FUN_ffffff8008683ba8(lVar1);
    do {
      if (lVar11 + 0x58 == *(long *)(lVar11 + 0x58)) {
        if ((*(uint *)(param_1 + 0x40) & 0x800) != 0 || 0 < lVar9) {
LAB_ffffff800848753c:
          iVar8 = -0xb;
          goto LAB_ffffff8008487540;
        }
        puVar5 = (ulong *)sp_el0;
        while( true ) {
          local_48 = 0;
          pcStack_38 = FUN_ffffff8008050418;
          local_40 = puVar5;
          FUN_ffffff800806d920(lVar11 + 0x28,&local_48);
          puVar5[3] = 1;
          DataMemoryBarrier(2,3);
          FUN_ffffff8008684060(lVar1);
          FUN_ffffff800867fc20();
          FUN_ffffff800806da00(lVar11 + 0x28,&local_48);
          if (*(int *)(*(long *)(lVar11 + 0x10) + 0x51c) != 0) {
            return -0x13;
          }
          if ((*puVar5 & 1) != 0) {
            return -0x200;
          }
          FUN_ffffff8008683ba8(lVar1);
          if (lVar11 + 0x58 != *(long *)(lVar11 + 0x58)) break;
          if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) goto LAB_ffffff800848753c;
        }
      }
      plVar10 = *(long **)(lVar11 + 0x58);
      local_48 = 0;
      local_44 = (undefined4)plVar10[10];
      local_40 = (ulong *)plVar10[2];
      pcStack_38 = (code *)plVar10[3];
      local_30 = plVar10[4];
      lStack_28 = plVar10[5];
      local_20 = plVar10[6];
      lStack_18 = plVar10[7];
      local_10 = plVar10[8];
      lStack_8 = plVar10[9];
      lVar7 = *plVar10;
      plVar4 = (long *)plVar10[1];
      *(long **)(lVar7 + 8) = plVar4;
      *plVar4 = lVar7;
      *plVar10 = (long)&DAT_dead000000000100;
      plVar10[1] = (long)&DAT_dead000000000200;
      FUN_ffffff8008684060(lVar1);
      FUN_ffffff8008151e68(plVar10);
      lVar7 = sp_el0;
      bVar6 = 0xffffffffffffffb7 < param_2;
      uVar2 = param_2 + 0x48;
      uVar3 = 0;
      if (!bVar6 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar6) {
        uVar2 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar6)) && uVar2 != uVar3 + !bVar6)
         || (lVar7 = FUN_ffffff800826fd00(param_2,&local_48,0x48), lVar7 != 0)) {
        iVar8 = -0xe;
        goto LAB_ffffff8008487548;
      }
      lVar9 = lVar9 + 0x48;
      param_2 = param_2 + 0x48;
      FUN_ffffff8008683ba8(lVar1);
    } while (0x47 < param_3 - lVar9);
    iVar8 = 0;
LAB_ffffff8008487540:
    FUN_ffffff8008684060(lVar1);
LAB_ffffff8008487548:
    lVar11 = (long)iVar8;
    if (0 < lVar9) {
      lVar11 = lVar9;
    }
  }
  return lVar11;
}

