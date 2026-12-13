// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081933c8
// address: 0xffffff80081933c8
// body: available
// range: 0xffffff80081933c8-0xffffff8008193503 inclusive
// range: 0xffffff8008193508-0xffffff800819352b inclusive
// range: 0xffffff8008193530-0xffffff800819353b inclusive
// range: 0xffffff8008193540-0xffffff800819354f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081933c8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_58;
  uint local_50 [6];
  undefined8 local_38;
  long lStack_30;
  undefined8 local_28;
  long lStack_20;
  
  FUN_ffffff8008014090();
  local_58 = 0;
  lVar4 = *(long *)(param_1[1] + 0x30);
  iVar1 = FUN_ffffff8008180418(*param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == (undefined8 *)0x0) {
LAB_ffffff8008193540:
    local_50[0] = 0x20070;
    goto LAB_ffffff800819345c;
  }
  lVar2 = param_2[1];
  if (lVar2 == 0x3fffffff) {
    lVar3 = param_2[3];
    if (lVar3 == 0x3fffffff) goto LAB_ffffff8008193540;
    local_50[0] = 0x70;
    if (lVar3 != 0x3ffffffe) goto LAB_ffffff8008193448;
LAB_ffffff8008193524:
    local_50[0] = local_50[0] & 0xffffffdf;
  }
  else {
    if (lVar2 == 0x3ffffffe) {
      local_50[0] = 0x60;
      lVar3 = param_2[3];
    }
    else {
      local_38 = *param_2;
      lVar3 = param_2[3];
      local_50[0] = 0xf0;
      lStack_30 = lVar2;
    }
    if (lVar3 == 0x3ffffffe) goto LAB_ffffff8008193524;
    if (lVar3 != 0x3fffffff) {
LAB_ffffff8008193448:
      local_28 = param_2[2];
      local_50[0] = local_50[0] | 0x100;
      lStack_20 = lVar3;
    }
  }
  local_50[0] = local_50[0] | 0x10000;
LAB_ffffff800819345c:
  lVar4 = lVar4 + 0xa0;
  do {
    while( true ) {
      FUN_ffffff8008681dc8(lVar4);
      iVar1 = FUN_ffffff800817b330(*param_1,param_1[1],local_50,&local_58);
      FUN_ffffff8008071a58(lVar4);
      if (local_58 == 0) goto LAB_ffffff80081934cc;
      DataMemoryBarrier(2,3);
      lVar2 = *(long *)(local_58 + 0x158);
      if ((lVar2 != 0) &&
         ((lVar2 + 0x28 != *(long *)(lVar2 + 0x28) || (lVar2 + 0x28 != *(long *)(lVar2 + 0x30)))))
      break;
      FUN_ffffff8008179be0(local_58,1,4);
      local_58 = 0;
    }
    iVar1 = FUN_ffffff80081b33a0(local_58);
    FUN_ffffff8008179be0(local_58);
    local_58 = 0;
  } while (iVar1 == 0);
LAB_ffffff80081934cc:
  FUN_ffffff80081805c8(*param_1);
  return iVar1;
}

