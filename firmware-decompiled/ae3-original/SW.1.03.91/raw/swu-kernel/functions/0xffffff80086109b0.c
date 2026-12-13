// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f480、FUN_ffffff800860fc70。
// rea decompile_all
// name: FUN_ffffff80086109b0
// address: 0xffffff80086109b0
// body: available
// range: 0xffffff80086109b0-0xffffff8008610c0b inclusive
// range: 0xffffff8008610c10-0xffffff8008610d13 inclusive
// range: 0xffffff8008610d18-0xffffff8008610d23 inclusive
// range: 0xffffff8008610d28-0xffffff8008610d7b inclusive
// range: 0xffffff8008610d80-0xffffff8008610d9b inclusive
// range: 0xffffff8008610da0-0xffffff8008610e23 inclusive
// range: 0xffffff8008610e28-0xffffff8008610e43 inclusive
// range: 0xffffff8008610e48-0xffffff8008610e53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80086109b0(long *param_1,undefined2 *param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  ushort uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 *local_8;
  
  FUN_ffffff8008014090();
  bVar3 = *(byte *)((long)param_1 + 0x3e);
  local_8 = param_2 + 2;
  if (*(short *)((long)param_1 + 0x84) == 0) {
    uVar11 = bVar3 - 3;
    if (1 < uVar11) {
      lVar7 = *param_1;
      goto LAB_ffffff8008610a00;
    }
    if (((uint)param_1[0x14] >> 7 & 1) != 0) goto LAB_ffffff8008610a48;
    lVar7 = *param_1;
    if ((*(byte *)(lVar7 + 0x19) >> 3 & 1) == 0) {
LAB_ffffff8008610a00:
      uVar10 = *(uint *)(lVar7 + 0x14);
    }
    else {
      uVar10 = *(uint *)(lVar7 + 0x14);
      if ((uVar10 >> 6 & 1) != 0) {
        FUN_ffffff800826f480(5,param_1 + 0x16);
        lVar7 = *param_1;
        goto LAB_ffffff8008610a00;
      }
    }
    bVar6 = 0;
    if (uVar11 < 2) {
      uVar11 = 0;
      if (DAT_ffffff8008adcc50 == '\0') {
        uVar11 = 0x298;
      }
      uVar11 = uVar10 & 0xffff & uVar11;
      if (bVar3 == 4) {
        uVar11 = uVar11 & 0x10;
      }
      else {
        uVar11 = uVar11 & 8;
      }
      bVar6 = bVar3;
      if (uVar11 == 0) {
        bVar6 = 0;
      }
    }
    *(byte *)((long)param_1 + 0x3e) = bVar6;
  }
LAB_ffffff8008610a48:
  if (((short)param_1[7] == 0x2a0) || ((ulong)((long)param_2 + (param_3 - (long)local_8)) < 4)) {
    cVar4 = *(char *)((long)param_1 + 0x3e);
    if (cVar4 == '\x03') goto LAB_ffffff8008610ad4;
LAB_ffffff8008610a70:
    if (cVar4 != '\x04') {
      if (((cVar4 == '\0') && (DAT_ffffff8008adcc50 == '\0')) &&
         (((*(uint *)(*param_1 + 0x14) & 0x18) != 0 &&
          (10 < (ulong)((long)param_2 + (param_3 - (long)local_8)))))) {
        *(undefined1 *)(local_8 + 1) = 0;
        *(undefined1 *)((long)local_8 + 3) = 0;
        *(undefined1 *)local_8 = 4;
        *(undefined1 *)((long)local_8 + 1) = 9;
        *(undefined1 *)(local_8 + 2) = 0;
        *(undefined2 *)((long)local_8 + 5) = 0;
        *(undefined2 *)((long)local_8 + 7) = 0;
        *(undefined2 *)((long)local_8 + 9) = 0;
        local_8 = (undefined2 *)((long)local_8 + 0xb);
      }
      goto LAB_ffffff8008610a80;
    }
    uVar8 = *(ushort *)(param_1 + 0x11);
    lVar7 = *param_1;
    if (((uVar8 < 0x40) || ((*(byte *)(lVar7 + 0x19) >> 3 & 1) == 0)) ||
       ((*(uint *)(lVar7 + 0x14) >> 8 & 1) == 0)) {
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      *(ushort *)(param_1 + 0x11) = uVar8;
      *(undefined2 *)((long)param_1 + 0x8a) = 0x3f;
    }
    else {
      FUN_ffffff800826f480(4,param_1 + 0x16);
      uVar8 = *(ushort *)(param_1 + 0x11);
      lVar7 = *param_1;
      *(undefined2 *)((long)param_1 + 0x8a) = 0x3fff;
    }
    *(ushort *)((long)param_1 + 0x8c) = uVar8;
    if (10 < (ulong)((long)param_2 + (param_3 - (long)local_8))) {
      iVar2 = *(int *)(lVar7 + 0x10);
      *(undefined1 *)((long)local_8 + 3) = 0;
      uVar11 = iVar2 - 0xc;
      uVar12 = (undefined2)uVar11;
      *(undefined1 *)local_8 = 4;
      *(undefined1 *)((long)local_8 + 1) = 9;
      *(undefined1 *)(local_8 + 1) = 4;
      *(undefined1 *)(local_8 + 2) = 0;
      *(undefined2 *)((long)local_8 + 5) = 0;
      if (0x5d4 < (uVar11 & 0xffff)) {
        uVar12 = 0x5d4;
      }
      *(undefined2 *)((long)local_8 + 7) = 0;
      *(undefined2 *)((long)local_8 + 9) = uVar12;
      local_8 = (undefined2 *)((long)local_8 + 0xb);
    }
    if (((uint)param_1[0x16] >> 5 & 1) != 0) {
      FUN_ffffff800860fc70(&local_8,param_1,(long)param_2 + (param_3 - (long)local_8));
    }
  }
  else {
    local_8[1] = (short)param_1[7];
    *(undefined1 *)local_8 = 1;
    *(undefined1 *)((long)local_8 + 1) = 2;
    local_8 = local_8 + 2;
    cVar4 = *(char *)((long)param_1 + 0x3e);
    if (cVar4 != '\x03') goto LAB_ffffff8008610a70;
LAB_ffffff8008610ad4:
    uVar5 = *(undefined1 *)((long)param_1 + 0x8e);
    if (*(char *)((long)param_1 + 0xb9) == '\0' || param_1[1] == 0) {
      uVar13 = 12000;
      uVar12 = 2000;
    }
    else {
      uVar1 = (((ulong)*(uint *)(*(long *)(param_1[1] + 0x540) + 0x348) + 999) / 1000) * 3 + 500;
      if (0xffff < uVar1) {
        uVar1 = 0xffff;
      }
      uVar12 = (undefined2)uVar1;
      uVar13 = uVar12;
    }
    uVar8 = *(ushort *)(param_1 + 0x11);
    lVar7 = *param_1;
    iVar2 = *(int *)(lVar7 + 0x10);
    if (((uVar8 < 0x40) || ((*(byte *)(lVar7 + 0x19) >> 3 & 1) == 0)) ||
       ((*(uint *)(lVar7 + 0x14) >> 8 & 1) == 0)) {
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      *(undefined2 *)((long)param_1 + 0x8a) = 0x3f;
      *(ushort *)(param_1 + 0x11) = uVar8;
    }
    else {
      FUN_ffffff800826f480(4,param_1 + 0x16);
      uVar8 = *(ushort *)(param_1 + 0x11);
      *(undefined2 *)((long)param_1 + 0x8a) = 0x3fff;
    }
    *(ushort *)((long)param_1 + 0x8c) = uVar8;
    if (10 < (ulong)((long)param_2 + (param_3 - (long)local_8))) {
      uVar11 = iVar2 - 0xc;
      uVar9 = (undefined2)uVar11;
      *(undefined1 *)local_8 = 4;
      *(undefined1 *)((long)local_8 + 1) = 9;
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      *(undefined1 *)(local_8 + 2) = uVar5;
      *(char *)((long)local_8 + 3) = (char)uVar8;
      *(undefined2 *)((long)local_8 + 5) = uVar12;
      *(undefined1 *)(local_8 + 1) = 3;
      *(undefined2 *)((long)local_8 + 7) = uVar13;
      if (0x5d4 < (uVar11 & 0xffff)) {
        uVar9 = 0x5d4;
      }
      *(undefined2 *)((long)local_8 + 9) = uVar9;
      local_8 = (undefined2 *)((long)local_8 + 0xb);
    }
    if (((uint)param_1[0x16] >> 5 & 1) != 0) {
      FUN_ffffff800860fc70(&local_8,param_1,(long)param_2 + (param_3 - (long)local_8));
    }
    if ((((uint)param_1[0x16] >> 4 & 1) != 0) &&
       (3 < (ulong)((long)param_2 + (param_3 - (long)local_8)))) {
      lVar7 = param_1[0x11];
      *(undefined1 *)((long)local_8 + 1) = 2;
      *(undefined1 *)local_8 = 7;
      local_8[1] = (short)lVar7;
      local_8 = local_8 + 2;
    }
  }
  if ((((*(uint *)(*param_1 + 0x14) >> 5 & 1) != 0) &&
      ((*(char *)((long)param_1 + 0x86) == '\0' || (((uint)param_1[0x14] >> 6 & 1) != 0)))) &&
     (*(undefined1 *)((long)param_1 + 0x86) = 0,
     2 < (ulong)((long)param_2 + (param_3 - (long)local_8)))) {
    *(undefined1 *)(local_8 + 1) = 0;
    *(undefined1 *)local_8 = 5;
    *(undefined1 *)((long)local_8 + 1) = 1;
    local_8 = (undefined2 *)((long)local_8 + 3);
  }
LAB_ffffff8008610a80:
  uVar12 = *(undefined2 *)((long)param_1 + 0x34);
  param_2[1] = 0;
  *param_2 = uVar12;
  return (long)local_8 - (long)param_2;
}

