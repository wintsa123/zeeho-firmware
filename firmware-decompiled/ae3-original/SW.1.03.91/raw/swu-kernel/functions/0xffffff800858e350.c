// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800858e350
// address: 0xffffff800858e350
// body: available
// range: 0xffffff800858e350-0xffffff800858e423 inclusive
// range: 0xffffff800858e428-0xffffff800858e443 inclusive
// range: 0xffffff800858e448-0xffffff800858e4a3 inclusive
// range: 0xffffff800858e4a8-0xffffff800858e523 inclusive
// range: 0xffffff800858e528-0xffffff800858e55f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858e350(long param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a74a58);
  do {
    while ((*(uint *)(param_1 + 0x20) & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    uVar1 = *(undefined1 *)(param_1 + 0x28);
    uVar2 = *(undefined1 *)(param_1 + 0x29);
    uVar3 = *(undefined1 *)(param_1 + 0x2a);
    uVar4 = *(undefined1 *)(param_1 + 0x2b);
    DataMemoryBarrier(2,1);
  } while (*(uint *)(param_1 + 0x20) != *(uint *)(param_1 + 0x20));
  FUN_ffffff8008683ea0(param_1 + 0x294);
  puVar11 = (undefined8 *)(param_1 + -0x80);
  plVar8 = (long *)(param_1 + -0x68);
  iVar10 = 1;
  do {
    *puVar11 = 0;
    iVar5 = (int)plVar8[1];
    lVar6 = *plVar8;
    if (-1 < iVar5) {
      do {
        *(undefined8 *)(lVar6 + (long)iVar5 * 8) = 0;
        iVar5 = iVar5 + -1;
      } while (iVar5 != -1);
    }
    if (iVar10 == 2) {
      *(undefined1 *)(param_1 + -0x4c) = uVar2;
      *(undefined1 *)(param_1 + -0x4b) = uVar1;
      *(undefined1 *)(param_1 + -0x4a) = uVar4;
      *(undefined1 *)(param_1 + -0x49) = uVar3;
    }
    else {
      *(undefined1 *)((long)plVar8 + 0xc) = uVar1;
      *(undefined1 *)((long)plVar8 + 0xd) = uVar2;
      *(undefined1 *)((long)plVar8 + 0xe) = uVar3;
      *(undefined1 *)((long)plVar8 + 0xf) = uVar4;
      if (iVar10 == 3) break;
    }
    puVar11 = puVar11 + 1;
    plVar8 = plVar8 + 2;
    iVar10 = iVar10 + 1;
  } while( true );
  lVar6 = *(long *)(param_1 + -0x98);
joined_r0xffffff800858e43c:
  do {
    if (param_1 + -0xa0 == lVar6) {
      FUN_ffffff80086842b0(param_1 + 0x294);
      FUN_ffffff8008681908(&DAT_ffffff8008a74a58);
      return;
    }
    if ((*(char *)(lVar6 + 0x10) == '\0') && ((*(uint *)(lVar6 + -0xa8) & 7) < 3)) {
      plVar8 = (long *)FUN_ffffff800858d508
                                 (param_1 + -0x12f0,lVar6 + -0x98,*(undefined2 *)(lVar6 + 0x6c));
      lVar9 = *plVar8;
      if ((lVar9 == 0) ||
         ((lVar7 = lVar9 + -8, lVar7 == 0 || (*(uint *)(lVar6 + -0xac) < *(uint *)(lVar9 + 100)))))
      {
        *(long *)(lVar6 + -0x110) = lVar9;
        *(long **)(lVar6 + -0x108) = plVar8;
        *plVar8 = lVar6 + -0x110;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 8) = lVar6 + -0x110;
        }
      }
      else {
        do {
          lVar9 = *(long *)(lVar7 + 8);
          plVar8 = (long *)(lVar7 + 8);
          lVar7 = lVar9 + -8;
          if ((lVar9 == 0) || (lVar7 == 0)) break;
        } while (*(uint *)(lVar9 + 100) <= *(uint *)(lVar6 + -0xac));
        *(long *)(lVar6 + -0x110) = *plVar8;
        *(long **)(lVar6 + -0x108) = plVar8;
        *plVar8 = lVar6 + -0x110;
        if (*(long *)(lVar6 + -0x110) != 0) {
          *(long *)(*(long *)(lVar6 + -0x110) + 8) = lVar6 + -0x110;
          lVar6 = *(long *)(lVar6 + 8);
          goto joined_r0xffffff800858e43c;
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 8);
  } while( true );
}

