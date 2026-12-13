// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008589998
// address: 0xffffff8008589998
// body: available
// range: 0xffffff8008589998-0xffffff8008589c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008589998
          (long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5,
          undefined4 param_6,undefined2 param_7,long param_8,char param_9)

{
  undefined1 uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x12) == '\x06') {
    if (((*(int *)(param_2 + 0x7c) == 0) &&
        (0x57 < *(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8))) &&
       (piVar5 = (int *)FUN_ffffff800850eb20
                                  (param_2,param_5,param_6,*(undefined2 *)(param_8 + 4),0x48,param_7
                                  ), piVar5 != (int *)0x0)) {
      if (*(char *)(param_1 + 0x12) != '\x06') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008589c1c);
        (*pcVar2)();
      }
      lVar6 = *(long *)(param_1 + 0xa8) - DAT_ffffff80089b6a80;
      FUN_ffffff8008589168(piVar5 + 4,param_1);
      *(undefined1 *)((long)piVar5 + 0x13) = 0;
      uVar1 = *(undefined1 *)(param_1 + 0x8c);
      if (lVar6 < 0) {
        lVar6 = 0;
      }
      *(undefined1 *)((long)piVar5 + 0x12) = 3;
      *(undefined1 *)((long)piVar5 + 0x11) = uVar1;
      iVar3 = FUN_ffffff800808f070(lVar6);
      piVar5[0x13] = 0;
      piVar5[0x14] = 0;
      piVar5[0x11] = iVar3;
      piVar5[0x12] = 0;
      piVar5[0x15] = 0;
      *piVar5 = ((int)*(undefined8 *)(param_2 + 0xc0) + *(int *)(param_2 + 0xb8)) - (int)piVar5;
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12) != '\f') {
      uVar4 = FUN_ffffff80085895c8
                        (param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9);
      return uVar4;
    }
    if (((*(int *)(param_2 + 0x7c) == 0) &&
        (0x57 < *(int *)(param_2 + 0xbc) - *(int *)(param_2 + 0xb8))) &&
       (piVar5 = (int *)FUN_ffffff800850eb20
                                  (param_2,param_5,param_6,*(undefined2 *)(param_8 + 4),0x48,param_7
                                  ), piVar5 != (int *)0x0)) {
      FUN_ffffff8008589168(piVar5 + 4,param_1);
      *(undefined1 *)((long)piVar5 + 0x12) = 1;
      *(undefined1 *)((long)piVar5 + 0x11) = 3;
      lVar6 = DAT_ffffff80089b6a80;
      *(undefined1 *)((long)piVar5 + 0x13) = *(undefined1 *)(param_1 + 0x92);
      lVar6 = *(long *)(param_1 + 0xa8) - lVar6;
      iVar3 = 0;
      if (-1 < lVar6) {
        iVar3 = FUN_ffffff800808f070(lVar6);
      }
      piVar5[0x11] = iVar3;
      piVar5[0x12] = 0;
      piVar5[0x13] = 0;
      piVar5[0x14] = 0;
      piVar5[0x15] = 0;
      if ((param_9 == '\0') || (iVar3 = FUN_ffffff8008298b38(param_2,0xf,4), iVar3 == 0)) {
        *piVar5 = ((int)*(undefined8 *)(param_2 + 0xc0) + *(int *)(param_2 + 0xb8)) - (int)piVar5;
        return 0;
      }
    }
  }
  return 0xffffffa6;
}

