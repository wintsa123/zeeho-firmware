// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008645450
// address: 0xffffff8008645450
// body: available
// range: 0xffffff8008645450-0xffffff8008645713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff8008645450(undefined8 param_1,long param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_4;
  
  FUN_ffffff8008014090();
  if ((param_3 == '\0') && ((*(uint *)(param_2 + 8) & 0x1800) != 0)) {
    return 0;
  }
  local_4 = (uint)*(ushort *)(param_2 + 4);
  iVar1 = FUN_ffffff8008298b38(param_1,1,4,&local_4);
  if (iVar1 != 0) {
    return 0xffffff97;
  }
  uVar2 = *(uint *)(param_2 + 8);
  if ((uVar2 & 1) == 0) {
    if ((uVar2 >> 1 & 1) != 0) goto LAB_ffffff8008645538;
LAB_ffffff80086454b8:
    if ((uVar2 >> 3 & 1) != 0) goto LAB_ffffff8008645570;
LAB_ffffff80086454bc:
    if (param_3 == '\0') goto LAB_ffffff80086454e0;
  }
  else {
    iVar1 = FUN_ffffff8008298b38(param_1,2,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
    if ((uVar2 >> 1 & 1) == 0) goto LAB_ffffff80086454b8;
LAB_ffffff8008645538:
    iVar1 = FUN_ffffff8008298b38(param_1,3,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    iVar1 = FUN_ffffff8008298b38(param_1,4,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
    if ((uVar2 >> 3 & 1) == 0) goto LAB_ffffff80086454bc;
LAB_ffffff8008645570:
    iVar1 = FUN_ffffff8008298b38(param_1,5,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    if (param_3 == '\0') goto LAB_ffffff80086454e0;
    uVar2 = FUN_ffffff800808f070(DAT_ffffff80089b6a80 - *(long *)(param_2 + 0x30));
    local_4 = *(uint *)(param_2 + 0x28);
    iVar1 = FUN_ffffff8008298b38(param_1,7,4,&local_4);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    local_4 = uVar2;
    iVar1 = FUN_ffffff8008298b38(param_1,8,4,&local_4);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    local_4 = *(uint *)(param_2 + 0x38);
    iVar1 = FUN_ffffff8008298b38(param_1,0xd,4,&local_4);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,9,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,10,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,0xb,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,0xc,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,0xe,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 10 & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,0xf,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    iVar1 = FUN_ffffff8008298b38(param_1,0x10,0,0);
    if (iVar1 != 0) {
      return 0xffffff97;
    }
    uVar2 = *(uint *)(param_2 + 8);
  }
  if (((uVar2 >> 0xc & 1) != 0) && (iVar1 = FUN_ffffff8008298b38(param_1,0x11,0,0), iVar1 != 0)) {
    return 0xffffff97;
  }
LAB_ffffff80086454e0:
  local_4 = *(int *)(param_2 + 0x10) * 100;
  uVar3 = FUN_ffffff8008298b38(param_1,6,4,&local_4);
  if ((int)uVar3 == 0) {
    return uVar3;
  }
  return 0xffffff97;
}

