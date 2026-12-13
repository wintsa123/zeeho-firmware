// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800836a450
// address: 0xffffff800836a450
// body: available
// range: 0xffffff800836a450-0xffffff800836a6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800836a450(long param_1,ulong param_2,ulong param_3,char param_4)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008acff38,0x2080020);
  plVar9 = plVar3;
  if (plVar3 != (long *)0x0) {
    uVar4 = FUN_ffffff8008683c10(param_1);
    if ((param_3 == *(ulong *)(param_1 + 0x28)) && (*(long *)(param_1 + 0x10) != 0)) {
      lVar5 = FUN_ffffff8008277e30();
      uVar7 = *(long *)(*(long *)(param_1 + 0x10) + 0x20) - 1;
    }
    else {
      lVar5 = FUN_ffffff8008277c28(param_1 + 8);
      uVar7 = param_3;
    }
    uVar11 = 0;
    local_8 = lVar5;
    if (lVar5 != 0) {
      lVar10 = (param_2 & 0xffffffff) - 1;
      do {
        uVar6 = *(ulong *)(lVar5 + 0x20);
        if (uVar6 <= uVar7) {
          if (*(ulong *)(lVar5 + 0x18) <= uVar7) {
            if ((param_4 != '\0') && (uVar11 = 0, lVar10 != 0)) {
              uVar11 = (ulong)((int)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar10)) & 0x3f)) - 1U &
                              (1 - (int)param_2) + (int)uVar7);
            }
            if (param_2 + *(ulong *)(lVar5 + 0x18) + uVar11 <= uVar7) goto LAB_ffffff800836a5a0;
          }
          uVar7 = uVar6 - 1;
          if (uVar6 == 0) {
            uVar7 = 0;
          }
        }
        local_8 = lVar5;
        lVar5 = FUN_ffffff8008277e30(lVar5);
      } while (lVar5 != 0);
    }
    if (param_4 != '\0') {
      uVar11 = 0;
      lVar5 = (param_2 & 0xffffffff) - 1;
      if (lVar5 != 0) {
        uVar11 = (ulong)((int)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar5)) & 0x3f)) - 1U &
                        (1 - (int)param_2) + (int)uVar7);
      }
    }
    if (uVar7 < param_2 + *(long *)(param_1 + 0x20) + uVar11) {
      FUN_ffffff8008684008(param_1,uVar4);
      plVar9 = (long *)0x0;
      FUN_ffffff80081518f0(_DAT_ffffff8008acff38,plVar3);
    }
    else {
LAB_ffffff800836a5a0:
      uVar7 = ((uVar7 - uVar11) - param_2) + 1;
      plVar8 = &local_8;
      plVar3[3] = (param_2 - 1) + uVar7;
      plVar3[4] = uVar7;
      lVar5 = local_8;
      if (local_8 == 0) {
        plVar8 = (long *)(param_1 + 8);
        lVar5 = *(long *)(param_1 + 8);
      }
      lVar10 = 0;
      while (lVar1 = lVar5, lVar1 != 0) {
        plVar8 = (long *)(lVar1 + 0x10);
        if (*(ulong *)(lVar1 + 0x20) <= uVar7) {
          if (uVar7 <= *(ulong *)(lVar1 + 0x20)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800836a6b8);
            (*pcVar2)();
          }
          plVar8 = (long *)(lVar1 + 8);
        }
        lVar10 = lVar1;
        lVar5 = *plVar8;
      }
      *plVar3 = lVar10;
      plVar3[1] = 0;
      plVar3[2] = 0;
      *plVar8 = (long)plVar3;
      FUN_ffffff8008277498(plVar3,param_1 + 8);
      if (param_3 == *(ulong *)(param_1 + 0x28)) {
        *(long **)(param_1 + 0x10) = plVar3;
      }
      FUN_ffffff8008684008(param_1,uVar4);
    }
  }
  return plVar9;
}

