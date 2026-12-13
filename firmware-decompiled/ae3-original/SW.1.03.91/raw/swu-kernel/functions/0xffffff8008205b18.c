// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008205b18
// address: 0xffffff8008205b18
// body: available
// range: 0xffffff8008205b18-0xffffff8008205cdb inclusive
// range: 0xffffff8008205ce0-0xffffff8008205d0b inclusive
// range: 0xffffff8008205d10-0xffffff8008205d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008205b18
                (long param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  int local_3c;
  ulong local_38 [2];
  undefined1 *local_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  lVar1 = param_1 + 1000;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  uVar3 = FUN_ffffff8008202ce0(param_1,param_2,local_38,&local_3c);
  uVar4 = (ulong)uVar3;
  if ((int)uVar3 < 0) goto LAB_ffffff8008205b94;
  if (uVar3 == 1) {
    if ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) == 0) {
      uVar3 = FUN_ffffff80082032a0(param_1,param_2,local_38,&local_3c,param_6);
    }
    else {
      uVar3 = FUN_ffffff8008203a98(param_1,param_2,local_38,&local_3c,param_6,1);
    }
    uVar4 = (ulong)uVar3;
    if ((int)uVar3 < 0) goto LAB_ffffff8008205b94;
    if (((*(long *)(local_38[0] + 8) == 0) && ((*(ulong *)(local_38[0] + 0x10) & 1) != 0)) ||
       (local_38[0] = FUN_ffffff80082029a0(param_1), local_38[0] < 0xfffffffffffff001)) {
      uVar4 = local_38[0];
      if (uVar3 != 1) goto LAB_ffffff8008205b80;
      lVar2 = local_38[0] + ((long)local_3c + 2) * 0x20;
      if (*(long *)(lVar2 + 8) != 0) {
        FUN_ffffff8008151e68();
        *(undefined8 *)(lVar2 + 8) = 0;
      }
      lVar2 = uVar4 + (long)local_3c * 0x20;
      uVar3 = FUN_ffffff8008217418
                        (param_1,*(undefined4 *)(lVar2 + 0x50),0x80000001,
                         *(undefined4 *)(lVar2 + 0x58),0,0);
      uVar4 = (ulong)uVar3;
      *(undefined4 *)(lVar2 + 0x50) = param_3;
      *(undefined4 *)(lVar2 + 0x54) = param_4;
      *(undefined4 *)(lVar2 + 0x58) = param_5;
    }
    else {
      uVar4 = local_38[0] & 0xffffffff;
      uVar3 = (uint)local_38[0];
    }
    if (uVar3 != 0) goto LAB_ffffff8008205b94;
  }
  else {
LAB_ffffff8008205b80:
    if (uVar3 == 0) {
      local_20 = *param_2;
      uStack_18 = 0;
      local_10 = param_3;
      uStack_c = param_4;
      local_8 = param_5;
      uVar3 = FUN_ffffff8008203df0(param_1,local_38[0],local_38 + 3,local_3c + 1);
      uVar4 = (ulong)uVar3;
      if (uVar3 != 0) goto LAB_ffffff8008205b94;
      if ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) != 0) {
        local_38[1] = 0;
        local_28 = &DAT_ffffff800879ae00;
        uVar3 = FUN_ffffff8008222070(param_1,0);
        FUN_ffffff8008681908(lVar1);
        if (uVar3 == 0) {
          uVar4 = FUN_ffffff80082059d8(param_1,param_2,local_38 + 1);
          return uVar4;
        }
        return (ulong)uVar3;
      }
    }
  }
  uVar4 = FUN_ffffff8008222070(param_1,0);
  uVar4 = uVar4 & 0xffffffff;
LAB_ffffff8008205b94:
  FUN_ffffff8008681908(lVar1);
  return uVar4;
}

