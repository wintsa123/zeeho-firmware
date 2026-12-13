// 功能：功能未能确认；可见将 param_4 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008506cfc
// address: 0xffffff8008506cfc
// body: available
// range: 0xffffff8008506cfc-0xffffff8008506e53 inclusive
// range: 0xffffff8008506e58-0xffffff8008506e63 inclusive
// range: 0xffffff8008506e68-0xffffff8008506e73 inclusive
// range: 0xffffff8008506e78-0xffffff8008506e87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008506cfc
               (long param_1,long param_2,long param_3,undefined4 param_4,undefined4 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 unaff_x30;
  undefined1 auStack_e0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar3 = tpidr_el1;
  lVar1 = *(long *)(param_1 + 0x78);
  if (((*(long *)(param_1 + 0x80) != 0) || (*(long *)(lVar1 + lVar3) != 0)) &&
     (lVar4 = FUN_ffffff80080e1060(0x5c,&local_8,&local_c), lVar4 != 0)) {
    *(undefined1 **)(local_8 + 0xf8) = auStack_e0 + 0x80;
    *(undefined8 *)(local_8 + 0x100) = unaff_x30;
    *(undefined8 *)(local_8 + 0x108) = 5;
    *(undefined1 **)(local_8 + 0xe8) = auStack_e0 + 0x80;
    *(undefined4 *)(lVar4 + 8) = param_4;
    *(undefined4 *)(lVar4 + 0x38) = 0x10004c;
    *(undefined4 *)(lVar4 + 0xc) = *param_5;
    *(undefined4 *)(lVar4 + 0x10) = param_5[1];
    *(char *)(lVar4 + 0x14) =
         (char)(((param_5[0x12] & 0xf) << 0x18 | (param_5[0x12] & 0xf000) << 8) >> 0x14);
    *(undefined1 *)(lVar4 + 0x15) = *(undefined1 *)((long)param_5 + 0xd);
    *(undefined1 *)(lVar4 + 0x16) = *(undefined1 *)((long)param_5 + 0xf);
    uVar2 = *(undefined8 *)(param_5 + 0x10);
    *(undefined8 *)(lVar4 + 0x17) = *(undefined8 *)(param_5 + 0xe);
    *(undefined8 *)(lVar4 + 0x1f) = uVar2;
    uVar2 = *(undefined8 *)(param_5 + 0xc);
    *(undefined8 *)(lVar4 + 0x27) = *(undefined8 *)(param_5 + 10);
    *(undefined8 *)(lVar4 + 0x2f) = uVar2;
    if (*(undefined8 **)(param_3 + 0x158) == (undefined8 *)0x0) {
      *(undefined1 *)(lVar4 + 0x4c) = DAT_ffffff800879ae00;
    }
    else {
      puVar5 = (undefined4 *)**(undefined8 **)(param_3 + 0x158);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_ffffff8008787430;
      }
      FUN_ffffff8008278568(lVar4 + 0x4c,puVar5);
    }
    if (param_3 == *(long *)(param_2 + 0x9a0)) {
      *(undefined8 *)(lVar4 + 0x3c) = 0;
      *(undefined8 *)(lVar4 + 0x44) = 0;
    }
    else if (param_3 != 0) {
      uVar2 = *(undefined8 *)(param_3 + 0xb8);
      *(undefined8 *)(lVar4 + 0x3c) = *(undefined8 *)(param_3 + 0xb0);
      *(undefined8 *)(lVar4 + 0x44) = uVar2;
    }
    FUN_ffffff80080f7888(lVar4,0x5c,local_c,param_1,1,local_8,lVar1 + lVar3,0);
  }
  return;
}

