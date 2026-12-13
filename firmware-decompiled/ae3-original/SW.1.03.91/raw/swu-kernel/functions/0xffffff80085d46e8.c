// 功能：功能未能确认；可见将 0 写入 puVar12 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80085d46e8
// address: 0xffffff80085d46e8
// body: available
// range: 0xffffff80085d46e8-0xffffff80085d48d3 inclusive
// range: 0xffffff80085d48d8-0xffffff80085d48eb inclusive
// range: 0xffffff80085d48f0-0xffffff80085d490b inclusive
// range: 0xffffff80085d4910-0xffffff80085d4943 inclusive
// range: 0xffffff80085d4948-0xffffff80085d4973 inclusive
// range: 0xffffff80085d4978-0xffffff80085d4a5b inclusive
// range: 0xffffff80085d4a60-0xffffff80085d4a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085d46e8(long param_1,undefined8 *param_2,int param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  undefined2 *puVar12;
  int iVar13;
  long lVar14;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  lVar14 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar14 = *(long *)(param_1 + 0x2a8);
  }
  puVar12 = (undefined2 *)*param_2;
  lVar9 = FUN_ffffff80084cc6d8(param_1);
  if (lVar9 == 0) {
    return -0xb;
  }
  iVar13 = *(int *)(lVar9 + 0x78);
  if (param_3 < *(int *)(lVar9 + 0x78)) {
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    iVar13 = param_3;
  }
  iVar7 = FUN_ffffff80084d21a0(lVar9,0,param_2 + 2,iVar13);
  if (iVar7 != 0) {
    FUN_ffffff80084c9b70(lVar9);
    return iVar7;
  }
  if ((((((uint)*(undefined8 *)(param_1 + 0x60) >> 0xb & 1) == 0) &&
       (uVar5 = *(ushort *)(param_1 + 0x220), (uVar5 >> 3 & 1) == 0)) &&
      ((*(long *)(lVar9 + 0x10) == 0 || ((uVar5 >> 4 & 1) == 0)))) &&
     ((*(long *)(*(long *)(lVar9 + 0xc0) + (ulong)*(uint *)(lVar9 + 0xbc) + 0x10) == 0 ||
      ((uVar5 >> 6 & 1) == 0)))) {
    *(long *)(param_1 + 0x218) = *(long *)(lVar9 + 0x10);
  }
  else {
    FUN_ffffff80084c0d08(param_2,param_1,lVar9);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) != 0) &&
     ((*(byte *)(lVar9 + 0x89) >> 5 & 1) != 0)) {
    FUN_ffffff80084c19a8(param_2,param_1,lVar9);
  }
  if (puVar12 == (undefined2 *)0x0) {
LAB_ffffff80085d4808:
    local_30 = *(undefined8 *)(lVar9 + 0x40);
    uStack_28 = *(undefined8 *)(lVar9 + 0x48);
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if (1 < (byte)(*(char *)(lVar9 + 0x44) - 2U)) {
      if (*(char *)(lVar9 + 0x44) == '\x01') goto LAB_ffffff80085d4888;
LAB_ffffff80085d483c:
      local_8 = 0;
      local_10 = 0;
      local_18 = 0;
      local_20 = 0;
      if (*(int *)(lVar9 + 0x28) == 0) goto LAB_ffffff80085d4888;
    }
  }
  else {
    if (((byte)(*(char *)(lVar9 + 0x44) - 1U) < 3) || (*(short *)(lVar9 + 0x52) != 0)) {
      uVar5 = *(ushort *)(lVar9 + 0xb4);
      lVar11 = *(long *)(lVar9 + 0xc0);
      *(undefined4 *)(puVar12 + 2) = 0;
      lVar11 = lVar11 + (ulong)uVar5;
      *puVar12 = 10;
      puVar12[1] = *(undefined2 *)(lVar9 + 0x52);
      if (*(short *)(lVar9 + 0xb0) == -0x227a) {
        puVar1 = (undefined8 *)(lVar11 + (ulong)*(ushort *)(lVar9 + 0x50));
        uVar2 = puVar1[1];
        *(undefined8 *)(puVar12 + 4) = *puVar1;
        *(undefined8 *)(puVar12 + 8) = uVar2;
        if ((*(byte *)(lVar14 + 0x46) >> 1 & 1) != 0) {
          *(uint *)(puVar12 + 2) = *(uint *)(puVar1 + -3) & 0xffffff0f;
        }
        uVar3 = *(uint *)(lVar9 + 0x28);
        uVar8 = FUN_ffffff80085ddc70();
        if (((uVar8 >> 5 & 1) != 0) ||
           ((uVar10 = uVar8 & 2, (uVar8 >> 1 & 1) != 0 && (uVar10 = 0, (uVar8 & 0x30) != 0)))) {
          uVar10 = uVar3;
        }
        *(uint *)(puVar12 + 0xc) = uVar10;
      }
      else {
        uVar4 = *(undefined4 *)(lVar11 + (ulong)*(ushort *)(lVar9 + 0x50));
        *(undefined8 *)(puVar12 + 4) = 0;
        *(undefined4 *)(puVar12 + 8) = 0xffff0000;
        *(undefined4 *)(puVar12 + 10) = uVar4;
        *(undefined4 *)(puVar12 + 0xc) = 0;
      }
      *param_4 = 0x1c;
      goto LAB_ffffff80085d4808;
    }
    local_30 = *(undefined8 *)(lVar9 + 0x40);
    uStack_28 = *(undefined8 *)(lVar9 + 0x48);
    if (1 < (byte)(*(char *)(lVar9 + 0x44) - 2U)) goto LAB_ffffff80085d483c;
  }
  local_8 = 0;
  local_10 = 0;
  local_18 = 0;
  local_20 = 10;
  if (*(short *)(lVar14 + 0x44) == 0) {
    sVar6 = *(short *)(lVar9 + 0xb0);
    uVar5 = *(ushort *)(lVar9 + 0xb4);
  }
  else {
    FUN_ffffff80085d4140(param_1,param_2,lVar9);
    sVar6 = *(short *)(lVar9 + 0xb0);
    uVar5 = *(ushort *)(lVar9 + 0xb4);
  }
  if (sVar6 == -0x227a) {
    lVar11 = *(long *)(lVar9 + 0xc0) + (ulong)uVar5;
    local_18 = *(undefined8 *)(lVar11 + 8);
    local_10 = *(undefined8 *)(lVar11 + 0x10);
    if (*(short *)(lVar14 + 0x44) != 0) {
      FUN_ffffff80085d4218(param_1,param_2,lVar9);
    }
    uVar3 = *(uint *)(lVar9 + 0x28);
    uVar8 = FUN_ffffff80085ddc70(&local_18);
    if (((uVar8 >> 5 & 1) != 0) ||
       ((local_8 = uVar8 & 2, (uVar8 >> 1 & 1) != 0 && (local_8 = 0, (uVar8 & 0x30) != 0)))) {
      local_8 = uVar3;
    }
  }
  else {
    local_18 = 0;
    local_10 = CONCAT44(*(undefined4 *)(*(long *)(lVar9 + 0xc0) + (ulong)uVar5 + 0xc),0xffff0000);
    if (*(short *)(param_1 + 0x2b6) != 0) {
      FUN_ffffff8008533a58(param_2,lVar9,0,0);
    }
  }
LAB_ffffff80085d4888:
  FUN_ffffff80084d3a78(param_2,0x29,0x19,0x2c,&local_30);
  *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x2000;
  FUN_ffffff80084c9e90(lVar9);
  return iVar13;
}

