// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081030c0
// address: 0xffffff80081030c0
// body: available
// range: 0xffffff80081030c0-0xffffff80081031e3 inclusive
// range: 0xffffff80081031e8-0xffffff8008103243 inclusive
// range: 0xffffff8008103248-0xffffff80081032cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081030c0(long param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  if (param_2 < 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800810328c);
    (*pcVar2)();
  }
  uVar3 = FUN_ffffff8008683c10(param_1);
  if (*(int *)(param_1 + 4) < param_2) {
LAB_ffffff8008103158:
    FUN_ffffff8008684008(param_1,uVar3);
    if ((0x1fffffffffffffff < (ulong)(long)param_2) ||
       (lVar4 = FUN_ffffff8008150d68((long)param_2 << 3,0x24000c0), lVar4 == 0)) {
      return 0xfffffff4;
    }
    uVar3 = FUN_ffffff8008683c10(param_1);
    if (param_2 <= *(int *)(param_1 + 4)) {
      FUN_ffffff8008684008(param_1,uVar3);
      FUN_ffffff8008151e68(lVar4);
      return 0;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    FUN_ffffff8008270300(lVar4,uVar5,(long)*(int *)(param_1 + 8) << 3);
    FUN_ffffff8008151e68(uVar5);
    *(int *)(param_1 + 4) = param_2;
    *(long *)(param_1 + 0x10) = lVar4;
    if (*(int *)(param_1 + 8) < param_2) {
      do {
        FUN_ffffff8008684008(param_1,uVar3);
        lVar4 = (**(code **)(param_1 + 0x20))(0x24000c0,*(undefined8 *)(param_1 + 0x18));
        if (lVar4 == 0) {
          return 0;
        }
        uVar3 = FUN_ffffff8008683c10(param_1);
        iVar1 = *(int *)(param_1 + 8);
        if (*(int *)(param_1 + 4) <= iVar1) {
          FUN_ffffff8008684008(param_1,uVar3);
          (**(code **)(param_1 + 0x28))(lVar4,*(undefined8 *)(param_1 + 0x18));
          return 0;
        }
        *(int *)(param_1 + 8) = iVar1 + 1;
        *(long *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8) = lVar4;
      } while (*(int *)(param_1 + 8) < *(int *)(param_1 + 4));
    }
  }
  else {
    while (param_2 < *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar1;
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8);
      if (iVar1 < 0) {
        FUN_ffffff8008102d30();
        goto LAB_ffffff8008103158;
      }
      FUN_ffffff8008684008(param_1,uVar3);
      (**(code **)(param_1 + 0x28))(uVar5,*(undefined8 *)(param_1 + 0x18));
      uVar3 = FUN_ffffff8008683c10(param_1);
    }
    *(int *)(param_1 + 4) = param_2;
  }
  FUN_ffffff8008684008(param_1,uVar3);
  return 0;
}

