// 功能：功能未能确认；通过 lVar7 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008080a68
// address: 0xffffff8008080a68
// body: available
// range: 0xffffff8008080a68-0xffffff8008080bd3 inclusive
// range: 0xffffff8008080bd8-0xffffff8008080c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008080a68(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  code *pcVar6;
  long lVar7;
  
  lVar1 = param_1 + 0x9c;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x38);
  FUN_ffffff8008683b40(lVar1);
  cVar5 = FUN_ffffff8008080550(param_1);
  if (cVar5 != '\0') {
    uVar3 = *(uint *)(param_1 + 0x74) & 0xffffff3f;
    *(uint *)(param_1 + 0x74) = uVar3;
    if ((*(long *)(param_1 + 0x68) != 0) &&
       (lVar2 = param_1 + 0x20, (**(uint **)(param_1 + 0x30) >> 0x10 & 1) == 0)) {
      lVar4 = tpidr_el1;
      *(int *)(*(long *)(param_1 + 0x58) + lVar4) = *(int *)(*(long *)(param_1 + 0x58) + lVar4) + 1;
      lVar4 = tpidr_el1;
      *(long *)(&DAT_ffffff800897cb18 + lVar4) = *(long *)(&DAT_ffffff800897cb18 + lVar4) + 1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      if (((*(uint *)(param_1 + 0x74) >> 5 & 1) != 0) &&
         (pcVar6 = *(code **)(*(long *)(param_1 + 0x38) + 0x38), pcVar6 != (code *)0x0)) {
        (*pcVar6)(lVar2);
        **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 0x20000;
      }
      FUN_ffffff800807cc98(param_1);
      if ((*(uint *)(param_1 + 0x74) >> 5 & 1) == 0) {
LAB_ffffff8008080bd8:
        (**(code **)(lVar7 + 0x50))(lVar2);
        FUN_ffffff8008683fb8(lVar1);
        return;
      }
      if ((((**(uint **)(param_1 + 0x30) >> 0x10 & 1) == 0) &&
          ((**(uint **)(param_1 + 0x30) >> 0x11 & 1) != 0)) && (*(long *)(param_1 + 0xc0) == 0)) {
        (**(code **)(lVar7 + 0x50))(lVar2);
        pcVar6 = *(code **)(*(long *)(param_1 + 0x38) + 0x48);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(lVar2);
          **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) & 0xfffdffff;
        }
      }
      else if (((uint)*(undefined8 *)(lVar7 + 0x108) >> 6 & 1) == 0) goto LAB_ffffff8008080bd8;
      goto LAB_ffffff8008080b60;
    }
    *(uint *)(param_1 + 0x74) = uVar3 | 0x200;
    pcVar6 = *(code **)(*(long *)(param_1 + 0x38) + 0x38);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1 + 0x20);
      **(uint **)(param_1 + 0x30) = **(uint **)(param_1 + 0x30) | 0x20000;
    }
  }
  if (((uint)*(undefined8 *)(lVar7 + 0x108) >> 1 & 1) == 0) {
    (**(code **)(lVar7 + 0x50))(param_1 + 0x20);
    FUN_ffffff8008683fb8(lVar1);
    return;
  }
LAB_ffffff8008080b60:
  FUN_ffffff8008683fb8(lVar1);
  return;
}

