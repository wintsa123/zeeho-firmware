// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80081ea090
// address: 0xffffff80081ea090
// body: available
// range: 0xffffff80081ea090-0xffffff80081ea0e3 inclusive
// range: 0xffffff80081ea0e8-0xffffff80081ea25b inclusive
// range: 0xffffff80081ea260-0xffffff80081ea2a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081ea090(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  undefined1 local_49;
  undefined2 local_48;
  undefined2 local_46;
  uint local_44;
  long local_40 [8];
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x28);
  puVar9 = *(ushort **)(lVar7 + 0x458);
  uVar5 = FUN_ffffff80081eb598(param_1,&local_44,1);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  lVar8 = *(long *)(puVar9 + 0x14) + ((long)(int)local_44 + -2) * (ulong)*puVar9;
  local_40[0] = FUN_ffffff8008197050
                          (*(undefined8 *)(lVar7 + 200),lVar8,*(undefined4 *)(lVar7 + 0x18),8);
  if (local_40[0] == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    FUN_ffffff80081efa10(puVar9,param_2,&local_46,&local_48,&local_49);
    uVar3 = s___ffffff800879c760._7_4_;
    puVar6 = *(undefined8 **)(local_40[0] + 0x28);
    *puVar6 = CONCAT17(s___ffffff800879c760[7],s___ffffff800879c760._0_7_);
    uVar1 = s____ffffff800879c750._7_4_;
    uVar2 = CONCAT17(s____ffffff800879c750[7],s____ffffff800879c750._0_7_);
    *(undefined4 *)((long)puVar6 + 7) = uVar3;
    puVar6[4] = uVar2;
    *(undefined4 *)((long)puVar6 + 0x27) = uVar1;
    *(undefined1 *)((long)puVar6 + 0x2b) = 0x10;
    *(undefined1 *)((long)puVar6 + 0xb) = 0x10;
    *(undefined1 *)((long)puVar6 + 0x2c) = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *(undefined2 *)((long)puVar6 + 0x36) = local_46;
    *(undefined2 *)((long)puVar6 + 0x16) = local_46;
    *(undefined2 *)(puVar6 + 7) = local_48;
    *(undefined2 *)(puVar6 + 3) = local_48;
    if (((byte)puVar9[0x7c] >> 4 & 1) == 0) {
      *(undefined2 *)((long)puVar6 + 0x2e) = 0;
      *(undefined2 *)((long)puVar6 + 0xe) = 0;
      *(undefined1 *)((long)puVar6 + 0x2d) = 0;
      *(undefined1 *)((long)puVar6 + 0xd) = 0;
      *(undefined2 *)(puVar6 + 6) = 0;
      *(undefined2 *)((long)puVar6 + 0x32) = 0;
      *(undefined2 *)(puVar6 + 2) = 0;
      *(undefined2 *)((long)puVar6 + 0x12) = 0;
    }
    else {
      *(undefined2 *)((long)puVar6 + 0x2e) = local_46;
      *(undefined2 *)((long)puVar6 + 0xe) = local_46;
      *(undefined1 *)((long)puVar6 + 0x2d) = local_49;
      *(undefined1 *)((long)puVar6 + 0xd) = local_49;
      *(undefined2 *)(puVar6 + 6) = local_48;
      *(undefined2 *)((long)puVar6 + 0x32) = local_48;
      *(undefined2 *)(puVar6 + 2) = local_48;
      *(undefined2 *)((long)puVar6 + 0x12) = local_48;
    }
    *(short *)((long)puVar6 + 0x1a) = (short)local_44;
    *(short *)((long)puVar6 + 0x14) = (short)(local_44 >> 0x10);
    uVar1 = *(undefined4 *)(param_1 + -0x5c);
    *(undefined4 *)((long)puVar6 + 0x3c) = 0;
    *(short *)((long)puVar6 + 0x3a) = (short)uVar1;
    *(short *)((long)puVar6 + 0x34) = (short)((uint)uVar1 >> 0x10);
    *(undefined4 *)((long)puVar6 + 0x1c) = 0;
    FUN_ffffff8008270600(puVar6 + 8,0,*(long *)(lVar7 + 0x18) + -0x40);
    FUN_ffffff800826f480(0,local_40[0]);
    FUN_ffffff8008197318(local_40[0],param_1);
    uVar4 = FUN_ffffff80081e96d0(param_1,lVar8,1,local_40);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      return (ulong)local_44;
    }
  }
  FUN_ffffff80081eb230(param_1,local_44);
  return uVar5;
}

