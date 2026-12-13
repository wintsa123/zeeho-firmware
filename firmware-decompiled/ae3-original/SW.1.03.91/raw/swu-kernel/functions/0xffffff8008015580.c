// 功能：功能未能确认；通过 param_2 + 0x140 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008015580
// address: 0xffffff8008015580
// body: available
// range: 0xffffff8008015580-0xffffff800801568b inclusive
// range: 0xffffff8008015690-0xffffff80080156b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008015580(undefined8 param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  
  FUN_ffffff8008014090();
  lVar6 = tpidr_el1;
  uVar1 = pmovsclr_el0;
  pmovsclr_el0 = uVar1 & 0xffffffff;
  uVar3 = 0;
  if ((uint)uVar1 != 0) {
    iVar2 = *(int *)(param_2 + 0x1a0);
    plVar5 = (long *)(*(long *)(param_2 + 0x1f0) + lVar6);
    iVar4 = 0;
    uVar3 = *(undefined8 *)(&DAT_ffffff8008981308 + lVar6);
    if (0 < iVar2) {
      do {
        while( true ) {
          lVar6 = *plVar5;
          if ((lVar6 == 0) || ((1 << (ulong)(iVar4 - 1U & 0x1f) & (uint)uVar1) == 0)) break;
          FUN_ffffff800847fb98(lVar6);
          local_280 = 0;
          uStack_278 = 0;
          uStack_268 = *(undefined8 *)(lVar6 + 0x1d8);
          local_260 = 0;
          uStack_258 = 0;
          local_270 = 0;
          local_250 = 0x5080021;
          iVar2 = FUN_ffffff800847f980(lVar6);
          if ((iVar2 == 0) || (iVar2 = FUN_ffffff80080f73f0(lVar6,&local_280,uVar3), iVar2 == 0)) {
            iVar2 = *(int *)(param_2 + 0x1a0);
          }
          else {
            (**(code **)(param_2 + 0x140))(lVar6);
            iVar2 = *(int *)(param_2 + 0x1a0);
          }
          iVar4 = iVar4 + 1;
          plVar5 = plVar5 + 1;
          if (iVar2 <= iVar4) goto LAB_ffffff8008015664;
        }
        iVar4 = iVar4 + 1;
        plVar5 = plVar5 + 1;
      } while (iVar4 < iVar2);
    }
LAB_ffffff8008015664:
    FUN_ffffff80080e92f0();
    uVar3 = 1;
  }
  return uVar3;
}

