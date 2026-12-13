// 功能：功能未能确认；函数体调用了 FUN_ffffff800861d468。
// rea decompile_all
// name: FUN_ffffff800861d690
// address: 0xffffff800861d690
// body: available
// range: 0xffffff800861d690-0xffffff800861d7eb inclusive
// range: 0xffffff800861d7f0-0xffffff800861d883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861d690(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined2 local_68;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined2 local_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 auStack_48 [16];
  undefined2 local_38;
  undefined3 local_36;
  undefined1 uStack_33;
  undefined3 uStack_32;
  undefined3 local_2f;
  undefined1 uStack_2c;
  undefined3 uStack_2b;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  undefined1 local_4;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)*param_1;
  if (*(char *)(lVar6 + 0x37) == '\0') {
    puVar8 = (undefined8 *)((long)param_1 + 0x8e);
    puVar9 = (undefined8 *)((long)param_1 + 0x7e);
  }
  else {
    puVar8 = (undefined8 *)((long)param_1 + 0x7e);
    puVar9 = (undefined8 *)((long)param_1 + 0x8e);
  }
  uVar2 = *(undefined4 *)(lVar6 + 0x2b);
  local_68 = (undefined2)*(undefined4 *)(lVar6 + 0x22);
  uVar7 = param_1[0x42];
  local_60 = (undefined2)*(undefined4 *)(lVar6 + 0x29);
  local_49 = 0x6c;
  uVar1 = *(undefined4 *)(lVar6 + 0x24);
  uStack_5e = (undefined1)uVar2;
  uStack_5d = (undefined1)((uint)uVar2 >> 8);
  uVar3 = *(undefined1 *)(lVar6 + 0x28);
  uVar4 = *(undefined1 *)(lVar6 + 0x2f);
  uStack_66 = (undefined1)uVar1;
  uStack_65 = (undefined1)((uint)uVar1 >> 8);
  local_57 = 0x83;
  local_4b = 0x83;
  local_56 = 0x60;
  local_51 = 0x60;
  local_58 = 0xbe;
  local_55 = 0x5a;
  local_54 = 0xdb;
  local_53 = 0xb;
  local_52 = 0x37;
  local_50 = 0x38;
  local_4f = 0xa5;
  local_4e = 0xf5;
  local_4d = 0xaa;
  local_4c = 0x91;
  local_4a = 0x88;
  iVar5 = FUN_ffffff800861d468(uVar7,&local_58,(long)param_1 + 0x1d2,0x20,auStack_48);
  if (iVar5 == 0) {
    _local_36 = CONCAT13(uStack_5d,CONCAT12(uStack_5e,local_60));
    uStack_32 = (undefined3)(CONCAT13(uVar4,(int3)((uint)uVar2 >> 8)) >> 8);
    local_18 = *puVar8;
    uStack_10 = puVar8[1];
    _local_2f = CONCAT13(uStack_65,CONCAT12(uStack_66,local_68));
    uStack_2b = (undefined3)(CONCAT13(uVar3,(int3)((uint)uVar1 >> 8)) >> 8);
    local_28 = *puVar9;
    uStack_20 = puVar9[1];
    local_38 = 0x100;
    local_4 = 0;
    local_8 = 0x62746c65;
    iVar5 = FUN_ffffff800861d468(uVar7,auStack_48,&local_38,0x35,param_2);
    if (iVar5 == 0) {
      local_4 = 1;
      FUN_ffffff800861d468(uVar7,auStack_48,&local_38,0x35,param_3);
      return;
    }
  }
  return;
}

