// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008510d78
// address: 0xffffff8008510d78
// body: available
// range: 0xffffff8008510d78-0xffffff8008510e6b inclusive
// range: 0xffffff8008510e70-0xffffff8008510f7b inclusive
// range: 0xffffff8008510f80-0xffffff8008510f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008510d78(undefined8 param_1,uint param_2,undefined8 param_3,uint *param_4)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_4 == (uint *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(param_4 + 4);
  }
  if (DAT_ffffff80089c0a48 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008510f7c);
    (*pcVar2)();
  }
  if (0x1f < param_2) {
    return 0;
  }
  iVar3 = FUN_ffffff80084c0948(0x10,2,param_2,&local_8);
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = FUN_ffffff800850ec08(param_1,local_8,uVar7,param_2,1);
  if (iVar3 < 0) {
    FUN_ffffff80084be258(local_8);
    return 0;
  }
  lVar5 = *(long *)(local_8 + 0x20);
  if ((param_4 == (uint *)0x0) || (uVar8 = *param_4, uVar8 < 0x20)) {
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
    if (lVar4 == 0) goto LAB_ffffff8008510ebc;
    uVar8 = 0x20;
    *(code **)(lVar5 + 0x268) = FUN_ffffff800850ebb8;
    if (param_4 != (uint *)0x0) goto LAB_ffffff8008510ea0;
  }
  else {
    lVar4 = FUN_ffffff8008150d68((uVar8 + 0x3f >> 3 & 0x1ffffff8) + 0x10,0x24080c0);
    if (lVar4 == 0) goto LAB_ffffff8008510ebc;
    *(code **)(lVar5 + 0x268) = FUN_ffffff800850ebb8;
LAB_ffffff8008510ea0:
    if (*(long *)(param_4 + 2) != 0) {
      *(long *)(lVar5 + 0x3a0) = *(long *)(param_4 + 2);
    }
  }
  iVar3 = FUN_ffffff80085106c8(lVar5,0);
  if (iVar3 == 0) {
    *(uint *)(lVar5 + 0x2b4) = *(uint *)(lVar5 + 0x2b4) | 1;
    FUN_ffffff8008510c68();
    lVar6 = (long)(int)param_2 * 0x108;
    lVar1 = DAT_ffffff80089c0a48 + lVar6;
    if (*(int *)(lVar1 + 0x100) == 0) {
      *(uint *)(lVar1 + 0xd4) = uVar8;
      *(long *)(lVar1 + 200) = lVar4;
      lVar6 = DAT_ffffff80089c0a48 + lVar6;
      *(undefined8 *)(lVar6 + 0xd8) = uVar7;
      *(undefined8 *)(lVar6 + 0xe0) = param_3;
      if (param_4 != (uint *)0x0) {
        *(undefined8 *)(lVar6 + 0xe8) = *(undefined8 *)(param_4 + 6);
        *(undefined8 *)(lVar6 + 0xf0) = *(undefined8 *)(param_4 + 8);
        *(uint *)(lVar6 + 0xd0) = param_4[1];
        if (*(long *)(param_4 + 10) != 0) {
          *(long *)(lVar6 + 0xf8) = *(long *)(param_4 + 10);
        }
      }
      *(undefined4 *)(lVar6 + 0x100) = 1;
    }
    else {
      FUN_ffffff8008151e68(lVar4);
      *(int *)(DAT_ffffff80089c0a48 + lVar6 + 0x100) =
           *(int *)(DAT_ffffff80089c0a48 + lVar6 + 0x100) + 1;
    }
    FUN_ffffff8008510d38();
    return lVar5;
  }
LAB_ffffff8008510ebc:
  FUN_ffffff8008151e68(lVar4);
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x228) != 0)) {
    FUN_ffffff80084be258();
  }
  return 0;
}

