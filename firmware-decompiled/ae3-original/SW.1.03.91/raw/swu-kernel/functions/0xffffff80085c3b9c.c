// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80085c3b9c
// address: 0xffffff80085c3b9c
// body: available
// range: 0xffffff80085c3b9c-0xffffff80085c3cc3 inclusive
// range: 0xffffff80085c3cc8-0xffffff80085c3e13 inclusive
// range: 0xffffff80085c3e18-0xffffff80085c3e5b inclusive
// range: 0xffffff80085c3e60-0xffffff80085c3e83 inclusive
// range: 0xffffff80085c3e88-0xffffff80085c3e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085c3b9c
                (long param_1,undefined8 *param_2,ulong param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined2 *puVar11;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar10 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar10 = *(long *)(param_1 + 0x2a8);
  }
  if ((param_5 & 1) != 0) {
    return 0xffffffa1;
  }
  if ((param_5 >> 0xd & 1) != 0) {
    uVar8 = FUN_ffffff80085d46e8(param_1,param_2,param_3 & 0xffffffff,param_6);
    return uVar8;
  }
  if ((*(long *)(lVar10 + 0x80) != 0) && ((*(byte *)(lVar10 + 0x45) >> 4 & 1) != 0)) {
    uVar8 = FUN_ffffff80085d3f88(param_1,param_2,param_3 & 0xffffffff,param_6);
    return uVar8;
  }
  puVar11 = (undefined2 *)*param_2;
  lVar7 = FUN_ffffff80084d1ee0(param_1,param_5,param_4,&local_4);
  if (lVar7 == 0) goto LAB_ffffff80085c3da0;
  uVar8 = (ulong)*(uint *)(lVar7 + 0x78);
  if (param_3 < *(uint *)(lVar7 + 0x78)) {
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    uVar8 = param_3;
  }
  bVar2 = *(byte *)(lVar7 + 0x89) & 3;
  if (((bVar2 == 1) || ((*(byte *)(lVar7 + 0x8a) >> 2 & 1) != 0)) ||
     ((bVar2 == 3 &&
      (-1 < (int)(((uint)*(ushort *)(lVar7 + 0x8c) - (int)*(undefined8 *)(lVar7 + 200)) +
                 (int)*(undefined8 *)(lVar7 + 0xc0)))))) {
LAB_ffffff80085c3ce0:
    local_4 = FUN_ffffff80084d21a0(lVar7,0,param_2 + 2,uVar8 & 0xffffffff);
    if (local_4 == 0) {
LAB_ffffff80085c3cfc:
      if (puVar11 != (undefined2 *)0x0) {
        puVar11[1] = 0;
        *puVar11 = 10;
        lVar1 = *(long *)(lVar7 + 0xc0) + (ulong)*(ushort *)(lVar7 + 0xb4);
        uVar3 = *(undefined8 *)(lVar1 + 0x10);
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(lVar1 + 8);
        *(undefined8 *)(puVar11 + 8) = uVar3;
        *(undefined4 *)(puVar11 + 2) = 0;
        uVar5 = *(uint *)(lVar7 + 0x28);
        uVar6 = FUN_ffffff80085ddc70(puVar11 + 4);
        if (((uVar6 >> 5 & 1) != 0) ||
           ((uVar9 = uVar6 & 2, (uVar6 >> 1 & 1) != 0 && (uVar9 = 0, (uVar6 & 0x30) != 0)))) {
          uVar9 = uVar5;
        }
        *(uint *)(puVar11 + 0xc) = uVar9;
        *param_6 = 0x1c;
      }
      if (((*(ulong *)(param_1 + 0x60) & 0x40800) == 0) &&
         ((*(ushort *)(param_1 + 0x220) & 0x50) == 0)) {
        *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(lVar7 + 0x10);
      }
      else {
        FUN_ffffff80084c1a20(param_2,param_1,lVar7);
      }
      if (*(short *)(lVar10 + 0x44) != 0) {
        FUN_ffffff80085d4a80(param_1,param_2,lVar7);
      }
      local_4 = (uint)uVar8;
      if ((param_5 >> 5 & 1) != 0) {
        local_4 = *(uint *)(lVar7 + 0x78);
      }
    }
  }
  else {
    if ((*(uint *)(param_2 + 9) >> 5 & 1) != 0) {
      sVar4 = FUN_ffffff80084d2858(lVar7);
      if (sVar4 != 0) goto LAB_ffffff80085c3c88;
      goto LAB_ffffff80085c3ce0;
    }
    local_4 = FUN_ffffff80084d2bc0(lVar7,0,param_2);
    if (local_4 == 0xffffffea) {
LAB_ffffff80085c3c88:
      FUN_ffffff80084d20b8(param_1,lVar7,param_5);
      uVar5 = 0xffffff8f;
      if ((param_5 & 0x40) != 0) {
        uVar5 = 0xfffffff5;
      }
      return (ulong)uVar5;
    }
    if (local_4 == 0) {
      local_4 = 0;
      goto LAB_ffffff80085c3cfc;
    }
  }
  FUN_ffffff80084d1f40(param_1,lVar7);
LAB_ffffff80085c3da0:
  return (ulong)local_4;
}

