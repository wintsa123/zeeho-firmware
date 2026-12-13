// 功能：功能未能确认；函数体调用了 FUN_ffffff800825ad78、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff8008257810
// address: 0xffffff8008257810
// body: available
// range: 0xffffff8008257810-0xffffff800825790b inclusive
// range: 0xffffff8008257910-0xffffff8008257a2b inclusive
// range: 0xffffff8008257a30-0xffffff8008257a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008257810(long param_1,undefined4 param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong local_10;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff800825ad78
                    (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x20),*(uint *)(param_1 + 0x28) >> 8 & 1);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar1 = lVar7 + 0x88;
    *(long *)(lVar7 + 0x88) = lVar1;
    *(long *)(lVar7 + 0x90) = lVar1;
    lVar8 = FUN_ffffff8008150d68((ulong)*(uint *)(param_1 + 0x14) << 3,0x2409200);
    *(long *)(lVar7 + 0x80) = lVar8;
    if (lVar8 == 0) {
      FUN_ffffff800825aea0(lVar7);
      lVar7 = 0;
    }
    else {
      uVar2 = ctr_el0;
      iVar6 = 0x7f;
      if ((uVar2 >> 0x18 & 0xf) != 0) {
        iVar6 = (4 << (ulong)((uint)(uVar2 >> 0x18) & 0xf)) + -1;
      }
      uVar5 = *(uint *)(param_1 + 0x14);
      uVar2 = ((long)iVar6 | (ulong)*(uint *)(param_1 + 0x1c) + 0x167) + 1;
      uVar14 = 0;
      local_10 = uVar5 * uVar2;
      while (uVar14 < uVar5) {
        if (local_10 < 0x8000) {
          if (local_10 < 0x4000) {
            if (local_10 < 0x2000) {
              uVar12 = (ulong)(0xfff < local_10);
            }
            else {
              uVar12 = 2;
            }
          }
          else {
            uVar12 = 3;
          }
        }
        else {
          uVar12 = 4;
        }
        while( true ) {
          uVar9 = FUN_ffffff8008108e18(0x2409200,uVar12,&DAT_ffffff8008a86a00,0);
          if (uVar9 != 0) break;
          uVar5 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar5;
          if ((uVar5 == 0xffffffff) || ((ulong)(0x1000L << (uVar12 & 0x3f)) < uVar2))
          goto LAB_ffffff80082579f8;
        }
        *(long *)(uVar9 + 0x30) = (long)(int)uVar12;
        uVar13 = (uVar9 & 0xffffffff) << 6 | 0xffffffc000000000;
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = (uint)((ulong)(0x1000L << (uVar12 & 0x3f)) / uVar2);
        }
        plVar10 = *(long **)(lVar7 + 0x90);
        *(ulong *)(lVar7 + 0x90) = uVar9 + 0x20;
        *(long *)(uVar9 + 0x20) = lVar1;
        *(long **)(uVar9 + 0x28) = plVar10;
        *plVar10 = uVar9 + 0x20;
        uVar5 = *(uint *)(param_1 + 0x14);
        uVar4 = uVar5 - uVar14;
        if (uVar3 <= uVar5 - uVar14) {
          uVar4 = uVar3;
        }
        uVar3 = uVar14 + uVar4;
        uVar15 = uVar14;
        if (uVar4 != 0) {
          do {
            uVar12 = (ulong)uVar15;
            uVar14 = uVar15 + 1;
            *(ulong *)(*(long *)(lVar7 + 0x80) + uVar12 * 8) = uVar13;
            uVar13 = uVar13 + uVar2;
            pcVar11 = *(code **)(*(long *)(param_1 + 8) + 0x30);
            if ((pcVar11 != (code *)0x0) &&
               (iVar6 = (*pcVar11)(*(undefined8 *)(param_1 + 0x30),
                                   *(undefined8 *)(*(long *)(lVar7 + 0x80) + uVar12 * 8),param_2,
                                   uVar15,*(undefined4 *)(param_1 + 0x20)), iVar6 != 0)) {
              *(undefined8 *)(*(long *)(lVar7 + 0x80) + uVar12 * 8) = 0;
LAB_ffffff80082579f8:
              FUN_ffffff8008257670(param_1 + 8,param_1 + 0x30,lVar7,param_2);
              return 0;
            }
            uVar15 = uVar14;
          } while (uVar14 != uVar3);
          uVar5 = *(uint *)(param_1 + 0x14);
        }
        local_10 = local_10 - uVar4 * uVar2;
      }
    }
  }
  return lVar7;
}

