// 功能：功能未能确认；检查条件 param_3 == 0xc57。
// rea decompile_all
// name: FUN_ffffff8008601068
// address: 0xffffff8008601068
// body: available
// range: 0xffffff8008601068-0xffffff80086011ab inclusive
// range: 0xffffff80086011b0-0xffffff80086011bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008601068(long param_1,byte param_2,short param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff8008627580(3,0x20,param_1);
  if (lVar1 == 0) {
    return;
  }
  if (param_2 == 0 && param_4 != 0) {
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    if (param_3 == 0xc57) {
      if (*(uint *)(param_4 + 0x78) < 0x21) goto LAB_ffffff80086011b0;
      lVar3 = *(long *)(param_4 + 200);
      uVar2 = 0x20;
      local_40 = *(undefined8 *)(lVar3 + 1);
      uStack_38 = *(undefined8 *)(lVar3 + 9);
      local_30 = *(undefined8 *)(lVar3 + 0x11);
      uStack_28 = *(undefined8 *)(lVar3 + 0x19);
    }
    else {
      if (*(uint *)(param_4 + 0x78) < 0x41) {
LAB_ffffff80086011b0:
        uVar4 = *(undefined2 *)(param_1 + 0x48);
        uVar5 = 3;
        uVar2 = *(undefined8 *)(lVar1 + 0x28);
        goto LAB_ffffff80086010d4;
      }
      lVar3 = *(long *)(param_4 + 200);
      uVar2 = 0x40;
      local_40 = *(undefined8 *)(lVar3 + 1);
      uStack_38 = *(undefined8 *)(lVar3 + 9);
      local_30 = *(undefined8 *)(lVar3 + 0x11);
      uStack_28 = *(undefined8 *)(lVar3 + 0x19);
      local_20 = *(undefined8 *)(lVar3 + 0x21);
      uStack_18 = *(undefined8 *)(lVar3 + 0x29);
      local_10 = *(undefined8 *)(lVar3 + 0x31);
      uStack_8 = *(undefined8 *)(lVar3 + 0x39);
    }
    FUN_ffffff8008627400
              (*(undefined8 *)(lVar1 + 0x28),*(undefined2 *)(param_1 + 0x48),0x20,0,&local_40,uVar2)
    ;
  }
  else {
    uVar4 = *(undefined2 *)(param_1 + 0x48);
    uVar5 = 3;
    uVar2 = *(undefined8 *)(lVar1 + 0x28);
    if ((byte)(param_2 - 1) < 0x3c) {
      uVar5 = (&DAT_ffffff800870cea0)[(int)(uint)param_2];
    }
LAB_ffffff80086010d4:
    FUN_ffffff80086272a8(uVar2,uVar4,0x20,uVar5);
  }
  FUN_ffffff8008627878(lVar1);
  return;
}

