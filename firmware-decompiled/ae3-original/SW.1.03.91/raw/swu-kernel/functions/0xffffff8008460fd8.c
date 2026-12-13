// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff8008460fd8
// address: 0xffffff8008460fd8
// body: available
// range: 0xffffff8008460fd8-0xffffff8008461023 inclusive
// range: 0xffffff8008461028-0xffffff80084610cb inclusive
// range: 0xffffff80084610d0-0xffffff800846111b inclusive
// range: 0xffffff8008461120-0xffffff8008461173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008460fd8(long param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((*(long *)((ulong)*(uint *)(param_1 + 0x1c) * 8 + -0x7ff752b5e8) == 0) &&
     (lVar8 = *(long *)(param_1 + 0x98), lVar8 != 0)) {
    iVar1 = *(int *)(lVar8 + 8);
    if (iVar1 == -2) {
      uVar6 = 0;
      lVar3 = 0xc;
    }
    else {
      uVar7 = 0;
      lVar3 = lVar8;
      do {
        uVar6 = (uint)uVar7;
        if (iVar1 != -1) {
          uVar6 = uVar6 + 1;
        }
        uVar7 = (ulong)uVar6;
        iVar1 = *(int *)(lVar3 + 0x14);
        lVar3 = lVar3 + 0xc;
      } while (iVar1 != -2);
      lVar3 = uVar7 * 4 + 0xc;
    }
    piVar2 = (int *)FUN_ffffff8008150d68(lVar3,0x24080c0);
    if (piVar2 != (int *)0x0) {
      iVar1 = 0;
      piVar2[1] = uVar6;
      while (iVar4 = *(int *)(lVar8 + 8), lVar3 = lVar8, iVar4 != -2) {
        while( true ) {
          lVar8 = lVar3 + 0xc;
          if (iVar4 == -1) break;
          piVar2[(long)iVar1 + 3] = iVar4;
          iVar1 = iVar1 + 1;
          iVar4 = *(int *)(lVar3 + 0x14);
          lVar3 = lVar8;
          if (iVar4 == -2) goto LAB_ffffff80084610b0;
        }
      }
LAB_ffffff80084610b0:
      if (uVar6 != 0) {
        if (*(int *)(param_1 + 0x3c) == piVar2[3]) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            if (uVar6 == uVar5) goto LAB_ffffff80084610f0;
          } while (*(int *)(param_1 + 0x3c) != piVar2[(long)(int)uVar5 + 3]);
        }
        piVar2[2] = uVar5;
      }
LAB_ffffff80084610f0:
      iVar1 = -1;
      *piVar2 = _DAT_ffffff8008ad4a3c;
      _DAT_ffffff8008ad4a3c = _DAT_ffffff8008ad4a3c + uVar6;
      while (iVar1 = FUN_ffffff80082858d0(param_1 + 8,4,(long)(iVar1 + 1)),
            iVar1 < DAT_ffffff80089bda00) {
        *(int **)((long)iVar1 * 8 + -0x7ff752b5e8) = piVar2;
      }
      return;
    }
  }
  return;
}

