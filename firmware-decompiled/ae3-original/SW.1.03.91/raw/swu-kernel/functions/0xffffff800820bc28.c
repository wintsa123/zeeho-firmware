// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008215e38。
// rea decompile_all
// name: FUN_ffffff800820bc28
// address: 0xffffff800820bc28
// body: available
// range: 0xffffff800820bc28-0xffffff800820bd93 inclusive
// range: 0xffffff800820bd98-0xffffff800820bdeb inclusive
// range: 0xffffff800820bdf0-0xffffff800820be1b inclusive
// range: 0xffffff800820be20-0xffffff800820bfab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800820bc28(long param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0xc80);
LAB_ffffff800820bc6c:
  uVar3 = FUN_ffffff8008215e38(param_1);
  while( true ) {
    if (0xfffffffffffff000 < uVar3) goto LAB_ffffff800820bd08;
    if (uVar3 == 0) break;
    uVar2 = *(uint *)(uVar3 + 8);
    if ((uVar2 >> 4 & 1) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x357,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
      uVar2 = *(uint *)(uVar3 + 8);
    }
    if ((uVar2 >> 5 & 1) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x358,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar4 = FUN_ffffff80081fff00(param_1,*(undefined4 *)(uVar3 + 0xc));
    uVar7 = uVar4 & 0xffffffff;
    if ((int)uVar4 != 0) goto LAB_ffffff800820bd0c;
    uVar3 = FUN_ffffff8008216c30
                      (param_1,uVar3,*(undefined4 *)(param_1 + 0x984),0,*(undefined4 *)(uVar3 + 8),0
                      );
    if (0xfffffffffffff000 < uVar3) goto LAB_ffffff800820bd08;
    uVar2 = *(uint *)(uVar3 + 8);
    if ((uVar2 >> 4 & 1) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x361,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
      uVar2 = *(uint *)(uVar3 + 8);
    }
    if ((uVar2 >> 5 & 1) == 0) goto LAB_ffffff800820bc6c;
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x362,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    uVar3 = FUN_ffffff8008215e38(param_1);
  }
  plVar1 = (long *)(param_1 + 0xbe8);
  for (plVar5 = *(long **)(param_1 + 0xbe8); plVar5 != plVar1; plVar5 = (long *)*plVar5) {
    *(undefined4 *)((long)plVar5 + 0x14) = 1;
  }
  do {
    uVar3 = FUN_ffffff8008215fb8(param_1);
    if (0xfffffffffffff000 < uVar3) {
LAB_ffffff800820bd08:
      uVar7 = uVar3 & 0xffffffff;
LAB_ffffff800820bd0c:
      if (*(int *)(param_1 + 0xc80) == 1) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9ac8,0x113,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))
         ) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9ac8,0x115,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008681908(param_1 + 0xc80);
      return uVar7;
    }
    if (uVar3 == 0) {
      uVar7 = 0;
      goto LAB_ffffff800820bd0c;
    }
    plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,0x18);
    if (plVar5 == (long *)0x0) {
      uVar7 = 0xfffffff4;
      goto LAB_ffffff800820bd0c;
    }
    uVar2 = *(uint *)(uVar3 + 8);
    if ((uVar2 >> 4 & 1) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x377,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
      uVar2 = *(uint *)(uVar3 + 8);
    }
    if ((uVar2 >> 5 & 1) == 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x378,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
      uVar2 = *(uint *)(uVar3 + 8);
    }
    uVar7 = FUN_ffffff8008216c30
                      (param_1,uVar3,*(undefined4 *)(param_1 + 0x984),0,(uVar2 | 0x10) ^ 0x20,1);
    if (0xfffffffffffff000 < uVar7) {
      uVar7 = uVar7 & 0xffffffff;
      FUN_ffffff8008151e68(plVar5);
      goto LAB_ffffff800820bd0c;
    }
    uVar2 = *(uint *)(uVar7 + 8);
    if ((uVar2 >> 4 & 1) == 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x381,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
      uVar2 = *(uint *)(uVar7 + 8);
    }
    if ((uVar2 >> 5 & 1) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_gc_start_commit_ffffff80086b9ab0,0x382,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
    lVar6 = *plVar1;
    *(undefined4 *)(plVar5 + 2) = *(undefined4 *)(uVar7 + 0xc);
    *(undefined4 *)((long)plVar5 + 0x14) = 1;
    *(long **)(lVar6 + 8) = plVar5;
    *(long **)(param_1 + 0xbe8) = plVar5;
    *plVar5 = lVar6;
    plVar5[1] = (long)plVar1;
  } while( true );
}

