// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff800860b4a0
// address: 0xffffff800860b4a0
// body: available
// range: 0xffffff800860b4a0-0xffffff800860b573 inclusive
// range: 0xffffff800860b578-0xffffff800860b5f3 inclusive
// range: 0xffffff800860b5f8-0xffffff800860b61f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860b4a0
               (undefined8 param_1,long param_2,undefined4 param_3,undefined8 param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  ushort uVar5;
  undefined2 local_200;
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined1 local_1fa;
  undefined4 local_1f9;
  ushort local_1f5;
  char local_1f3 [499];
  
  FUN_ffffff8008014090();
  local_200 = (undefined2)*(undefined4 *)(param_2 + 0x14);
  uStack_1fe = (undefined2)*(undefined4 *)(param_2 + 0x16);
  uStack_1fc = (undefined2)((uint)*(undefined4 *)(param_2 + 0x16) >> 0x10);
  if (*(char *)(param_2 + 0x35) == -0x80) {
    local_1fa = FUN_ffffff8008606bd0(*(undefined1 *)(param_2 + 0x1a));
    bVar1 = *(byte *)(param_2 + 0x95);
  }
  else {
    bVar1 = *(byte *)(param_2 + 0x95);
    local_1fa = 0;
  }
  local_1f9 = param_3;
  if (bVar1 == 0) {
    if (param_5 == 0) {
      uVar5 = 0;
    }
    else {
      local_1f3[0] = param_5 + 1;
      uVar5 = param_5 + 2;
      local_1f3[1] = 9;
      FUN_ffffff8008270300(local_1f3 + 2,param_4,param_5);
    }
    iVar4 = FUN_ffffff8008270110(param_2 + 0x39,&DAT_ffffff800870cff0,3);
    local_1f5 = uVar5;
    if (iVar4 != 0) {
      uVar3 = *(undefined2 *)(param_2 + 0x39);
      local_1f3[uVar5] = '\x04';
      local_1f3[(ushort)(uVar5 + 1)] = '\r';
      cVar2 = *(char *)(param_2 + 0x3b);
      *(undefined2 *)(local_1f3 + (ushort)(uVar5 + 2)) = uVar3;
      local_1f3[(ulong)(ushort)(uVar5 + 2) + 2] = cVar2;
      local_1f5 = uVar5 + 5;
    }
  }
  else {
    FUN_ffffff8008270300(local_1f3,param_2 + 0x76,bVar1);
    local_1f5 = (ushort)bVar1;
  }
  FUN_ffffff8008627188(0xb,param_1,3,&local_200,local_1f5 + 0xd,0,0);
  return;
}

