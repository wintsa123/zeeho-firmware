// 功能：功能未能确认；可见将 3 写入 lVar5 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_ffffff8008417910
// address: 0xffffff8008417910
// body: available
// range: 0xffffff8008417910-0xffffff8008417a23 inclusive
// range: 0xffffff8008417a28-0xffffff8008417b53 inclusive
// range: 0xffffff8008417b58-0xffffff8008417b6b inclusive
// range: 0xffffff8008417b70-0xffffff8008417b7b inclusive
// range: 0xffffff8008417b80-0xffffff8008417bcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008417910(long param_1,byte *param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  ushort uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined2 *puVar14;
  
  FUN_ffffff8008014090();
  lVar5 = _DAT_ffffff8008ad2078;
  bVar2 = *param_2;
  uVar8 = *(ushort *)(param_2 + 2);
  uVar3 = *(ushort *)(param_2 + 6);
  uVar12 = (uint)uVar3;
  plVar9 = *(long **)(*(long *)(param_1 + 0x30) + 0x30);
  uVar11 = (uint)uVar3;
  uVar10 = uVar11;
  if (bVar2 == 0x80) {
    if (param_2[1] != 6) {
      return 0xffffffa1;
    }
    if (uVar8 >> 8 != 3) {
      return 0xffffffa1;
    }
    if ((char)uVar8 != -0x12) {
      return 0xffffffa1;
    }
    uVar12 = (uint)uVar3;
    bVar13 = uVar12 < 0x12;
    if (bVar13) {
      uVar8 = uVar3;
    }
    else {
      uVar12 = 0x12;
      uVar10 = 0x12;
      uVar8 = 0x12;
    }
    bVar13 = !bVar13 && (uVar11 != 0x12 && 0x11 < uVar3);
    FUN_ffffff8008270300(*(undefined8 *)plVar9[1],&DAT_ffffff8008a5dcf8,uVar8);
  }
  else {
    sVar4 = *(short *)(param_2 + 4);
    if ((bVar2 & 0x60) == 0x40) {
      if (((param_2[1] != 1) || (-1 < (char)bVar2)) || (1 < (ushort)(sVar4 - 4U))) {
        return 0xffffffa1;
      }
      if (uVar11 < 0x28) {
        uVar8 = uVar3;
      }
      else {
        uVar12 = 0x28;
        uVar10 = 0x28;
        uVar8 = 0x28;
      }
      bVar13 = uVar11 >= 0x28 && (uVar11 != 0x28 && 0x27 < uVar3);
      FUN_ffffff8008270300(*(undefined8 *)plVar9[1],&DAT_ffffff8008a5dd10,uVar8);
    }
    else {
      if ((bVar2 & 0x60) != 0x20) {
        return 0xffffffa1;
      }
      if (param_2[1] == 100) {
        if (sVar4 != 0 || uVar8 != 0) {
          return 0xffffffa1;
        }
        lVar1 = _DAT_ffffff8008ad2078 + 0xe0;
        uVar7 = FUN_ffffff8008683c10(lVar1);
        if (*(int *)(lVar5 + 0x100) == 2) {
          *(undefined4 *)(lVar5 + 0x100) = 3;
          FUN_ffffff800806db08(lVar5 + 0x130,3,1,0);
          FUN_ffffff800806db08(lVar5 + 0x148,3,1,0);
        }
        bVar13 = false;
        FUN_ffffff8008684008(lVar1,uVar7);
        uVar12 = uVar11;
      }
      else {
        if (param_2[1] != 0x67) {
          return 0xffffffa1;
        }
        if (sVar4 != 0 || uVar8 != 0) {
          return 0xffffffa1;
        }
        lVar1 = _DAT_ffffff8008ad2078 + 0xe0;
        puVar14 = *(undefined2 **)plVar9[1];
        *puVar14 = 4;
        uVar7 = FUN_ffffff8008683c10(lVar1);
        if (*(int *)(lVar5 + 0x100) == 3) {
          puVar14[1] = 0x2019;
        }
        else {
          puVar14[1] = 0x2001;
        }
        FUN_ffffff8008684008(lVar1,uVar7);
        bVar13 = 4 < uVar3;
        uVar10 = 4;
        uVar12 = 4;
      }
    }
  }
  bVar2 = *(byte *)(plVar9[1] + 0x2a);
  *(byte *)(plVar9[1] + 0x2a) = bVar2 & 0xfc | bVar2 & 1 | bVar13 << 1;
  *(uint *)(plVar9[1] + 8) = uVar12;
  iVar6 = FUN_ffffff8008409ec8(*(undefined8 *)(*plVar9 + 0x30),plVar9[1],0x2080020);
  if (iVar6 < 0) {
    FUN_ffffff8008371618
              (*plVar9 + 0x60,s__s__response_queue_error_ffffff80087cd8a8,
               s_mtp_ctrlrequest_ffffff80086f6770);
    return uVar10;
  }
  return uVar10;
}

