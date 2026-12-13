// 功能：功能未能确认；函数体调用了 FUN_ffffff80083e7c88、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff80083e6340
// address: 0xffffff80083e6340
// body: available
// range: 0xffffff80083e6340-0xffffff80083e6553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80083e6340(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined4 uVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if ((long *)(param_2 + 0x18) == *(long **)(param_2 + 0x18)) {
    plVar8 = *(long **)(param_2 + 0x28);
    plVar2 = (long *)*plVar8;
    while ((long *)(param_2 + 0x28) != plVar8) {
      plVar6 = plVar8 + -4;
      if ((int)*plVar6 == -1) {
        iVar3 = *(int *)(param_2 + 0x90);
        uVar7 = *(undefined4 *)((long)plVar8 + -0x1c);
        *(int *)plVar6 = iVar3;
        uVar1 = iVar3 + 1;
        if (uVar1 != 0x7fffffff) goto LAB_ffffff80083e6468;
LAB_ffffff80083e640c:
        FUN_ffffff80083e7c88
                  (param_1,s_erase_counter_overflow_at_PEB__d_ffffff80087c78d0,uVar7,0x7fffffff);
      }
      else {
        uVar1 = (int)*plVar6 + 1;
        uVar7 = *(undefined4 *)((long)plVar8 + -0x1c);
        if (uVar1 == 0x7fffffff) goto LAB_ffffff80083e640c;
LAB_ffffff80083e6468:
        lVar4 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x1248),0x24080c0);
        if (lVar4 != 0) {
          uVar5 = (ulong)(int)uVar1;
          *(ulong *)(lVar4 + 8) =
               ((ulong)uVar1 & 0xff0000) << 0x18 | ((ulong)uVar1 & 0xff00) << 0x28 |
               uVar5 >> 0x38 | uVar5 << 0x38 |
               (uVar5 & 0xff00000000) >> 8 | (uVar5 & 0xff000000) << 8 |
               (uVar5 & 0xff000000000000) >> 0x28 | (uVar5 & 0xff0000000000) >> 0x18;
          iVar3 = FUN_ffffff80083e2688(param_1,uVar7,0);
          if (iVar3 < 0) {
            FUN_ffffff8008151e68(lVar4);
          }
          else {
            iVar3 = FUN_ffffff80083e2140(param_1,uVar7,lVar4);
            FUN_ffffff8008151e68(lVar4);
            if (iVar3 == 0) {
              lVar4 = *plVar8;
              plVar2 = (long *)plVar8[1];
              *(int *)plVar6 = (int)*plVar6 + 1;
              *(long **)(lVar4 + 8) = plVar2;
              *plVar2 = lVar4;
              *plVar8 = (long)&DAT_dead000000000100;
              plVar8[1] = (long)&DAT_dead000000000200;
              return plVar6;
            }
          }
        }
      }
      plVar8 = plVar2;
      plVar2 = (long *)*plVar2;
    }
    FUN_ffffff80083e7c88(param_1,s_no_free_eraseblocks_ffffff80087c7778);
    plVar8 = (long *)0xffffffffffffffe4;
  }
  else {
    plVar6 = *(long **)(param_2 + 0x18);
    plVar8 = plVar6 + -4;
    lVar4 = *plVar6;
    plVar2 = (long *)plVar6[1];
    *(long **)(lVar4 + 8) = plVar2;
    *plVar2 = lVar4;
    *plVar6 = (long)&DAT_dead000000000100;
    plVar6[1] = (long)&DAT_dead000000000200;
  }
  return plVar8;
}

