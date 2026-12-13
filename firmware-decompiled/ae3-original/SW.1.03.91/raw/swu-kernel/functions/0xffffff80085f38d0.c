// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f38d0
// address: 0xffffff80085f38d0
// body: available
// range: 0xffffff80085f38d0-0xffffff80085f39e3 inclusive
// range: 0xffffff80085f39e8-0xffffff80085f3a73 inclusive
// range: 0xffffff80085f3a78-0xffffff80085f3abb inclusive
// range: 0xffffff80085f3ac0-0xffffff80085f3af3 inclusive
// range: 0xffffff80085f3af8-0xffffff80085f3b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80085f38d0
                 (long param_1,long param_2,undefined4 *param_3,undefined8 *param_4,byte param_5,
                 undefined1 param_6,long param_7)

{
  undefined8 uVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  
  FUN_ffffff8008014090();
  plVar2 = (long *)FUN_ffffff80085f35d8(param_1,param_3);
  if (plVar2 == (long *)0x0) {
    if (param_2 == 0) {
      cVar5 = -1;
    }
    else {
      cVar5 = *(char *)(param_2 + 0x58);
    }
    plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
    if (plVar2 == (long *)0x0) {
      return (long *)0x0;
    }
    plVar2[1] = param_1 + 0xb88;
    lVar4 = *(long *)(param_1 + 0xb88);
    *plVar2 = lVar4;
    *(long **)(param_1 + 0xb88) = plVar2;
    *(long **)(lVar4 + 8) = plVar2;
  }
  else {
    cVar5 = *(char *)((long)plVar2 + 0x26);
  }
  if (param_5 == 6) {
    if (param_2 == 0) {
      if (cVar5 != -1) {
        *(undefined4 *)(plVar2 + 4) = *param_3;
        *(undefined4 *)((long)plVar2 + 0x22) = *(undefined4 *)((long)param_3 + 2);
        uVar1 = param_4[1];
        *(undefined8 *)((long)plVar2 + 0x27) = *param_4;
        *(undefined8 *)((long)plVar2 + 0x2f) = uVar1;
        *(undefined1 *)((long)plVar2 + 0x37) = param_6;
        *(char *)((long)plVar2 + 0x26) = cVar5;
        if (param_7 == 0) {
          return plVar2;
        }
        bVar3 = true;
        goto LAB_ffffff80085f395c;
      }
    }
    else {
      if (*(char *)(param_2 + 0xb9) != -1) {
        *(undefined4 *)(plVar2 + 4) = *param_3;
        *(undefined4 *)((long)plVar2 + 0x22) = *(undefined4 *)((long)param_3 + 2);
        uVar1 = param_4[1];
        *(undefined8 *)((long)plVar2 + 0x27) = *param_4;
        *(undefined8 *)((long)plVar2 + 0x2f) = uVar1;
        *(undefined1 *)((long)plVar2 + 0x37) = param_6;
        *(char *)((long)plVar2 + 0x26) = cVar5;
        if (param_7 == 0) {
          return plVar2;
        }
        if (cVar5 != -1) goto LAB_ffffff80085f3994;
        goto LAB_ffffff80085f39e8;
      }
      if (cVar5 != -1) {
        *(undefined4 *)(plVar2 + 4) = *param_3;
        *(undefined4 *)((long)plVar2 + 0x22) = *(undefined4 *)((long)param_3 + 2);
        uVar1 = param_4[1];
        *(undefined8 *)((long)plVar2 + 0x27) = *param_4;
        *(undefined8 *)((long)plVar2 + 0x2f) = uVar1;
        *(undefined1 *)((long)plVar2 + 0x37) = param_6;
        *(char *)((long)plVar2 + 0x26) = cVar5;
        if (param_7 == 0) {
          return plVar2;
        }
        goto LAB_ffffff80085f3998;
      }
      *(undefined1 *)(param_2 + 0x58) = 0;
    }
    *(undefined4 *)(plVar2 + 4) = *param_3;
    *(undefined4 *)((long)plVar2 + 0x22) = *(undefined4 *)((long)param_3 + 2);
    uVar1 = param_4[1];
    *(undefined8 *)((long)plVar2 + 0x27) = *param_4;
    *(undefined8 *)((long)plVar2 + 0x2f) = uVar1;
    *(undefined1 *)((long)plVar2 + 0x37) = param_6;
    *(undefined1 *)((long)plVar2 + 0x26) = 0;
    if (param_7 == 0) {
      return plVar2;
    }
    bVar3 = true;
  }
  else {
    *(undefined4 *)(plVar2 + 4) = *param_3;
    *(undefined4 *)((long)plVar2 + 0x22) = *(undefined4 *)((long)param_3 + 2);
    uVar1 = param_4[1];
    *(undefined8 *)((long)plVar2 + 0x27) = *param_4;
    *(undefined8 *)((long)plVar2 + 0x2f) = uVar1;
    *(undefined1 *)((long)plVar2 + 0x37) = param_6;
    *(byte *)((long)plVar2 + 0x26) = param_5;
    if (param_7 == 0) {
      return plVar2;
    }
    if (2 < param_5) {
      if (param_5 == 3) {
LAB_ffffff80085f39e8:
        bVar3 = false;
        goto LAB_ffffff80085f395c;
      }
LAB_ffffff80085f3994:
      if (param_2 != 0) {
LAB_ffffff80085f3998:
        if ((*(char *)(param_2 + 0x35) != -0x80) &&
           (((*(byte *)(param_2 + 0x59) < 2 || (*(byte *)(param_2 + 0xb9) < 2)) &&
            (1 < (byte)(*(byte *)(param_2 + 0x59) - 2))))) {
          bVar3 = (byte)(*(char *)(param_2 + 0xb9) - 2U) < 2;
          goto LAB_ffffff80085f395c;
        }
      }
    }
    bVar3 = true;
  }
LAB_ffffff80085f395c:
  *(bool *)param_7 = bVar3;
  return plVar2;
}

