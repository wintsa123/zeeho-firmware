// 功能：功能未能确认；可见将 param_2 写入 param_3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80085b3730
// address: 0xffffff80085b3730
// body: available
// range: 0xffffff80085b3730-0xffffff80085b3a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085b3730(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  ushort *local_c8;
  ushort *local_c0;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  ushort *local_90;
  ushort *local_88;
  long local_58;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  
  FUN_ffffff8008014090();
  if (*param_2 < 0x1c) {
LAB_ffffff80085b3760:
    iVar4 = -0x16;
  }
  else {
    iVar4 = FUN_ffffff8008298710(auStack_d0,0x19,param_2 + 7,*param_2 - 0x1c,&DAT_ffffff8008709880);
    if (iVar4 < 0) {
      return iVar4;
    }
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    param_3[0x18] = 0;
    param_3[0x19] = 0;
    param_3[0x1a] = 0;
    param_3[0x1b] = 0;
    param_3[0x1c] = 0;
    param_3[0x1d] = 0;
    param_3[0x1e] = 0;
    param_3[0x1f] = 0;
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    param_3[0x24] = 0;
    param_3[0x25] = 0;
    param_3[0x26] = 0;
    param_3[0x27] = 0;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    *param_3 = (uint)(byte)param_2[5];
    param_3[2] = (uint)*(byte *)((long)param_2 + 0x11);
    bVar2 = *(byte *)((long)param_2 + 0x12);
    param_3[5] = 1;
    param_3[3] = (uint)bVar2;
    param_3[6] = (uint)*(byte *)((long)param_2 + 0x15);
    param_3[7] = (uint)*(byte *)((long)param_2 + 0x17);
    cVar3 = *(char *)((long)param_2 + 0x17);
    if ((byte)(cVar3 - 6U) < 4) {
      param_3[5] = 0x201;
      cVar3 = *(char *)((long)param_2 + 0x17);
    }
    if (cVar3 == '\x02') {
      param_3[5] = param_3[5] | 0x80000000;
    }
    if ((param_2[6] >> 9 & 1) != 0) {
      param_3[5] = param_3[5] | 0x1000000;
    }
    uVar1 = *(uint *)(param_1 + 0x34);
    *(uint **)(param_3 + 0x20) = param_2;
    param_3[0x24] = uVar1;
    *(undefined8 *)(param_3 + 0x22) = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
    if (local_a8 != 0) {
      FUN_ffffff8008298888(&local_e0,local_a8,0x10);
      *(undefined8 *)(param_3 + 0x14) = local_e0;
      *(undefined8 *)(param_3 + 0x16) = uStack_d8;
      param_3[5] = param_3[5] | 2;
    }
    if (local_c8 != (ushort *)0x0) {
      if ((int)(*local_c8 - 4) < (int)(*(byte *)((long)param_2 + 0x11) + 7) >> 3)
      goto LAB_ffffff80085b3760;
      FUN_ffffff8008298888(param_3 + 8);
    }
    if (local_c0 != (ushort *)0x0) {
      if ((int)(*local_c0 - 4) < (int)(*(byte *)((long)param_2 + 0x12) + 7) >> 3)
      goto LAB_ffffff80085b3760;
      FUN_ffffff8008298888(param_3 + 0xc);
    }
    if (local_98 != 0) {
      FUN_ffffff8008298888(&local_e0,local_98,0x10);
      *(undefined8 *)(param_3 + 0x10) = local_e0;
      *(undefined8 *)(param_3 + 0x12) = uStack_d8;
    }
    if (local_b0 != 0) {
      param_3[4] = *(uint *)(local_b0 + 4);
    }
    if (local_a0 != 0) {
      param_3[1] = *(uint *)(local_a0 + 4);
    }
    if (local_90 != (ushort *)0x0) {
      *(ushort **)(param_3 + 0x1a) = local_90 + 2;
      param_3[0x1c] = *local_90 - 4;
    }
    if (local_58 != 0) {
      *param_3 = *(uint *)(local_58 + 4);
    }
    if (local_88 != (ushort *)0x0) {
      *(ushort **)(param_3 + 0x1e) = local_88 + 2;
      param_3[0x1d] = *local_88 - 4;
    }
    if (local_30 != 0) {
      uVar1 = (uint)*(byte *)(local_30 + 4) << 0x1b;
      if ((*(byte *)(local_30 + 4) & 0xfffffffd) != 1) {
        uVar1 = 0;
      }
      param_3[5] = param_3[5] | uVar1;
    }
    if (local_20 != 0) {
      *(long *)(param_3 + 0x26) = local_20;
    }
    if (local_28 != 0) {
      *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(local_28 + 4);
      return -0x5f;
    }
    if (local_18 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      if (*(uint *)(local_18 + 4) != 0xffffffff) {
        uVar5 = FUN_ffffff800808f488((ulong)*(uint *)(local_18 + 4) * 0xfa);
        *(undefined8 *)(param_3 + 0x18) = uVar5;
        param_3[5] = param_3[5] | 0x400000;
        return 0;
      }
    }
  }
  return iVar4;
}

