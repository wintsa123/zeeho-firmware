// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80084d43a8。
// rea decompile_all
// name: FUN_ffffff80084d48f0
// address: 0xffffff80084d48f0
// body: available
// range: 0xffffff80084d48f0-0xffffff80084d4b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80084d48f0
          (long param_1,long param_2,long *param_3,long param_4,long param_5,ushort *param_6)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  if ((*param_6 - 4 < 2) || (5 < (byte)((char)param_6[2] + 2U))) {
    return 0xffffffea;
  }
  plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x90);
  if (plVar3 == (long *)0x0) {
    uVar5 = 0xffffff97;
  }
  else {
    FUN_ffffff80084d43a8(param_5,&local_10,param_2,param_1);
    lVar4 = *param_3;
    lVar7 = param_3[1];
    uVar1 = (int)(char)param_6[2] + 2;
    plVar3[2] = param_1;
    plVar3[3] = (long)param_3;
    lVar8 = (long)(int)uVar1;
    plVar3[0xf] = param_2;
    bVar2 = *(byte *)((long)param_6 + 5);
    plVar3[7] = lVar7 << 10;
    plVar3[8] = local_10;
    lVar7 = lVar8 * 0x40;
    plVar3[4] = param_4;
    plVar3[5] = param_5;
    *(undefined4 *)((long)plVar3 + 0x34) = local_8;
    *(uint *)(plVar3 + 6) = (uint)bVar2;
    plVar3[9] = lVar4 << 5;
    FUN_ffffff8008683ea0(0xffffff8008ad6248);
    if (*(long *)(lVar7 + -0x7ff7529f30) == 0) {
      *(long *)(lVar7 + -0x7ff7529f18) = lVar7 + -0x7ff7529f18;
      *(long *)(lVar7 + -0x7ff7529f10) = lVar7 + -0x7ff7529f18;
      FUN_ffffff80080921b8(lVar7 + -0x7ff7529f48,0,0,0);
      *(code **)(lVar7 + -0x7ff7529f30) = FUN_ffffff80084d4770;
      *(long *)(lVar7 + -0x7ff7529f28) = lVar8;
    }
    plVar6 = (long *)(lVar7 + -0x7ff7529f18);
    if (plVar6 == (long *)*plVar6) {
      FUN_ffffff8008092968
                (lVar8 * 0x40 + -0x7ff7529f48,DAT_ffffff80089b6a80 + (0x3e << (ulong)(uVar1 & 0x1f))
                );
    }
    lVar4 = *(long *)(lVar8 * 0x40 + -0x7ff7529f18);
    *plVar3 = lVar4;
    plVar3[1] = (long)plVar6;
    *plVar6 = (long)plVar3;
    plVar6 = (long *)&DAT_ffffff8008ad6240;
    *(long **)(lVar4 + 8) = plVar3;
    lVar4 = 0;
    while( true ) {
      lVar7 = *plVar6;
      if (lVar7 == 0) break;
      plVar6 = (long *)(lVar7 + 0x10);
      if (*(ulong *)(lVar7 + -0x50) < (ulong)plVar3[2]) {
        plVar6 = (long *)(lVar7 + 8);
      }
      lVar4 = lVar7;
    }
    plVar3[0xc] = lVar4;
    plVar3[0xd] = 0;
    plVar3[0xe] = 0;
    *plVar6 = (long)(plVar3 + 0xc);
    FUN_ffffff8008277498(plVar3 + 0xc,&DAT_ffffff8008ad6240);
    FUN_ffffff80086842b0(0xffffff8008ad6248);
    uVar5 = 0;
  }
  return uVar5;
}

