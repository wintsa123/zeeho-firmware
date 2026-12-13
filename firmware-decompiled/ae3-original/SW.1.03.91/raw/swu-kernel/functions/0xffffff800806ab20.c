// 功能：功能未能确认；函数体调用了 FUN_ffffff800806a080、FUN_ffffff800804da30。
// rea decompile_all
// name: FUN_ffffff800806ab20
// address: 0xffffff800806ab20
// body: available
// range: 0xffffff800806ab20-0xffffff800806abcb inclusive
// range: 0xffffff800806abd0-0xffffff800806ac63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800806ab20(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff800806a080(param_1);
  lVar1 = DAT_ffffff80089b6a80;
  uVar3 = *(ulong *)(*(long *)(param_2 + 0x610) + 0x348);
  uVar6 = *(ulong *)(*(long *)(param_2 + 0x610) + 0x350);
  if (uVar3 != 0xffffffffffffffff) {
    uVar4 = *(ulong *)(param_2 + 0x210);
    if (*(long *)(param_2 + 0x218) != DAT_ffffff80089b6a80) {
      uVar4 = uVar4 + 1;
      *(ulong *)(param_2 + 0x210) = uVar4;
      *(long *)(param_2 + 0x218) = lVar1;
    }
    if (uVar6 < uVar3) {
      uVar3 = uVar6;
    }
    if ((uVar3 + 3999) / 4000 < uVar4) {
      *(undefined8 *)(param_2 + 0x578) = *(undefined8 *)(param_2 + 200);
    }
  }
  if ((*(int *)(param_2 + 0x2d8) == 2) &&
     (iVar2 = *(int *)(param_2 + 0x220) + -1, *(int *)(param_2 + 0x220) = iVar2, iVar2 == 0)) {
    lVar1 = param_2 + 0x200;
    *(undefined4 *)(param_2 + 0x220) = DAT_ffffff80089d29d0;
    if (lVar1 != 0) {
      plVar7 = *(long **)(param_2 + 0x208);
      plVar8 = *(long **)(param_2 + 0x200);
      if (plVar7 != plVar8) {
        lVar5 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
        if (*(short *)(param_2 + 0x224) != 0) {
          iVar2 = *(int *)(param_2 + 0x68);
          plVar8[1] = (long)plVar7;
          *plVar7 = (long)plVar8;
          lVar5 = lVar5 + -0x7ff767c798 + (long)iVar2 * 0x10;
          plVar7 = *(long **)(lVar5 + 8);
          *(long *)(lVar5 + 8) = lVar1;
          *(long *)(param_2 + 0x200) = lVar5;
          *(long **)(param_2 + 0x208) = plVar7;
          *plVar7 = lVar1;
        }
        FUN_ffffff800804da30(param_1);
        return;
      }
    }
  }
  return;
}

