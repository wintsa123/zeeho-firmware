// 功能：功能未能确认；可见将 1 写入 puVar2 偏移 0x13 处的操作。
// rea decompile_all
// name: FUN_ffffff8008466198
// address: 0xffffff8008466198
// body: available
// range: 0xffffff8008466198-0xffffff8008466337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008466198(ulong *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar1 = param_1[10];
  puVar2 = (undefined8 *)param_1[0xb];
  lVar9 = puVar2[0x10];
  if (*(int *)((long)param_1 + 0x3c) == 0) {
    uVar8 = 0xffffffea;
  }
  else {
    uVar5 = 0xffffffff;
    uVar4 = FUN_ffffff800828b4a8(*param_1 & 0xf);
    *(bool *)((long)puVar2 + 0x9c) = 1 < uVar4;
    *(undefined4 *)(puVar2 + 0x13) = 1;
    iVar6 = *(int *)(lVar9 + 0x8c);
    uVar4 = *(uint *)(lVar9 + 0x90);
    uVar3 = *(undefined4 *)(lVar9 + 0x9c);
    while( true ) {
      uVar7 = FUN_ffffff80082858d0(param_1,4,(long)(int)(uVar5 + 1));
      uVar5 = (uint)uVar7;
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar9 = (&DAT_ffffff80089be8c8)[uVar7 & 0xffffffff];
      uVar8 = FUN_ffffff800845d688(uVar7,&DAT_ffffff80089825b0 + lVar9);
      *(undefined8 *)(&DAT_ffffff80089825a8 + lVar9) = uVar8;
      *(undefined4 *)(&DAT_ffffff80089825c0 + lVar9) = 0;
      if (iVar6 != 0) {
        *(undefined8 *)(&DAT_ffffff80089825b8 + lVar9) =
             *(undefined8 *)(&DAT_ffffff800897cad0 + (&DAT_ffffff80089be8c8)[uVar7 & 0xffffffff]);
      }
    }
    iVar6 = -1;
    (**(code **)(uVar1 + 0xc0))(param_1,*(code **)(uVar1 + 0xc0),uVar3);
    uVar8 = *puVar2;
    puVar2[6] = 0;
    puVar2[7] = (ulong)uVar4 * 1000;
    while( true ) {
      iVar6 = FUN_ffffff80082858d0(uVar8,4,(long)(iVar6 + 1));
      if ((int)DAT_ffffff80089bda00 <= iVar6) break;
      FUN_ffffff80080703c8
                (iVar6,&DAT_ffffff80089825c8 + (&DAT_ffffff80089be8c8)[iVar6],FUN_ffffff8008466338);
    }
    uVar8 = 0;
  }
  return uVar8;
}

