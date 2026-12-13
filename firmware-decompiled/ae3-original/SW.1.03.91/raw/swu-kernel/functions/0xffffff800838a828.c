// 功能：功能未能确认；可见将 param_3 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800838a828
// address: 0xffffff800838a828
// body: available
// range: 0xffffff800838a828-0xffffff800838a8f3 inclusive
// range: 0xffffff800838a8f8-0xffffff800838aa13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800838a828(undefined8 param_1,long param_2,char param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x70);
  if (plVar2 == (long *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff8008a4a200);
    uVar3 = FUN_ffffff8008389dd8(param_1);
    if (uVar3 < 0xfffffffffffff001) {
      plVar6 = *(long **)(uVar3 + 0x118);
      if (plVar6 == (long *)(uVar3 + 0x118)) {
LAB_ffffff800838a8c8:
        uVar3 = 0xffffffed;
      }
      else {
        lVar4 = plVar6[3];
        while (param_2 != lVar4) {
          plVar6 = (long *)*plVar6;
          if (plVar6 == (long *)(uVar3 + 0x118)) goto LAB_ffffff800838a8c8;
          lVar4 = plVar6[3];
        }
        if (plVar6 < (long *)0xfffffffffffff001) {
          if ((char)plVar6[2] != param_3) {
            lVar4 = plVar6[1];
            *plVar2 = *plVar6;
            plVar2[1] = lVar4;
            lVar4 = plVar6[3];
            plVar2[2] = plVar6[2];
            plVar2[3] = lVar4;
            lVar4 = plVar6[5];
            plVar2[4] = plVar6[4];
            plVar2[5] = lVar4;
            lVar4 = plVar6[7];
            plVar2[6] = plVar6[6];
            plVar2[7] = lVar4;
            lVar4 = plVar6[9];
            plVar2[8] = plVar6[8];
            plVar2[9] = lVar4;
            lVar4 = plVar6[0xb];
            plVar2[10] = plVar6[10];
            plVar2[0xb] = lVar4;
            lVar4 = plVar6[0xc];
            lVar1 = plVar6[0xd];
            *(char *)(plVar2 + 2) = param_3;
            plVar2[0xc] = lVar4;
            plVar2[0xd] = lVar1;
            *plVar2 = *plVar6;
            puVar5 = (undefined8 *)plVar6[1];
            plVar2[1] = (long)puVar5;
            *puVar5 = plVar2;
            *(long **)(*plVar2 + 8) = plVar2;
            plVar6[1] = (long)&DAT_dead000000000200;
            FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
            FUN_ffffff8008087640(uVar3 + 0x38,plVar6 + 10,FUN_ffffff8008389a70);
            if (param_3 == '\0') {
              FUN_ffffff8008045158(uVar3 + 0x10,3,plVar2);
              return 0;
            }
            FUN_ffffff8008045158(uVar3 + 0x10,2,plVar2);
            return 0;
          }
          uVar3 = 0;
        }
        else {
          uVar3 = (ulong)plVar6 & 0xffffffff;
        }
      }
    }
    else {
      FUN_ffffff8008371700
                (param_1,s__s__Device_OPP_not_found___d__ffffff80087b9bd8,
                 s__opp_set_availability_ffffff80086eb9b8,uVar3 & 0xffffffff);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a4a200);
    FUN_ffffff8008151e68(plVar2);
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}

