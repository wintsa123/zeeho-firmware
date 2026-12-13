// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008497298
// address: 0xffffff8008497298
// body: available
// range: 0xffffff8008497298-0xffffff800849735b inclusive
// range: 0xffffff8008497360-0xffffff800849752b inclusive
// range: 0xffffff8008497530-0xffffff8008497567 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008497298(long *param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = param_1[0x23];
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar5 = daif;
    daif = uVar5 | 0x80;
  }
  FUN_ffffff8008494948(param_1);
  uVar1 = param_2[0x17] & 0xf;
  bVar4 = *(byte *)(lVar10 + 0x2d8) & 0xe0;
  bVar6 = (byte)(((uint)param_2[0x17] >> 4 & 1) << 4);
  *(byte *)(lVar10 + 0x2d8) = bVar4 | (byte)uVar1 | bVar6;
  if (uVar1 == 0) {
    if ((*(uint *)(lVar10 + 0x160) >> 0x18 & 1) == 0) {
      *(byte *)(lVar10 + 0x2d8) = bVar4 | bVar6 | 1;
    }
    else {
      *(byte *)(lVar10 + 0x2d8) = bVar4 | bVar6 | 2;
    }
    *(byte *)(lVar10 + 0x2dc) = *(byte *)(lVar10 + 0x2dc) & 0xfe;
    iVar3 = **(int **)(lVar10 + 0x100);
    *param_2 = iVar3;
    param_2[0x16] = *(int *)(*(long *)(lVar10 + 0x100) + 0x20);
  }
  else {
    *(byte *)(lVar10 + 0x2dc) = *(byte *)(lVar10 + 0x2dc) | 1;
    iVar3 = **(int **)(lVar10 + 0x100);
    *param_2 = iVar3;
    param_2[0x16] = *(int *)(*(long *)(lVar10 + 0x100) + 0x20);
  }
  if (iVar3 == 0) goto LAB_ffffff8008497330;
  uVar2 = *(undefined8 *)(lVar10 + 0x10);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar10 + 8);
  *(undefined8 *)(param_2 + 4) = uVar2;
  if ((**(int **)(param_1[0x23] + 0x100) == 3) ||
     ((**(int **)(param_1[0x23] + 0x100) == 5 && (*(int *)((long)param_1 + 0x3c) == 0)))) {
    FUN_ffffff800849e850(param_1);
    if (*(int *)(lVar10 + 0xb0) == 1) {
      uVar2 = *(undefined8 *)(*(long *)(lVar10 + 0x100) + 0x18);
      *(undefined8 *)(param_2 + 6) = *(undefined8 *)(*(long *)(lVar10 + 0x100) + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + 0x2f0);
      *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(lVar10 + 0x2e8);
      *(undefined8 *)(param_2 + 0x1e) = uVar2;
      uVar2 = *(undefined8 *)(*(long *)(lVar10 + 0x100) + 0x30);
      *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(*(long *)(lVar10 + 0x100) + 0x28);
      *(undefined8 *)(param_2 + 0x1a) = uVar2;
      bVar4 = *(byte *)(lVar10 + 0x2dc);
      if ((bVar4 & 1) != 0) {
        *(ushort *)((long)param_2 + 0x5e) =
             bVar4 & 1 | (bVar4 >> 1 & 0xf | (bVar4 >> 5 & 1) << 4) << 1;
        param_2[0x20] = *(int *)(lVar10 + 0x2e0);
      }
    }
  }
  else if (*(int *)(lVar10 + 0xb0) == 1) {
    if (*(int *)(lVar10 + 0x2b4) == 1) {
      FUN_ffffff8008099d28(param_2 + 6);
    }
    else if (*(int *)(lVar10 + 0x2b4) == 2) {
      FUN_ffffff8008099948();
    }
    else {
      FUN_ffffff800809a750();
    }
  }
  *(undefined8 *)(param_2 + 10) = **(undefined8 **)(lVar10 + 0x108);
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(*(long *)(lVar10 + 0x100) + 8);
  if (*(int *)((long)param_1 + 0x3c) == 0) {
    uVar5 = (*(long *)(*(long *)(lVar10 + 0x100) + 8) + *(long *)(lVar10 + 0x80)) -
            **(long **)(lVar10 + 0x108);
    uVar9 = *(ulong *)(lVar10 + 0xd8);
    if ((long)uVar5 < 0) {
      uVar7 = uVar5 + uVar9;
    }
    else {
      uVar7 = uVar5 - uVar9;
      if (uVar5 < uVar9) {
        uVar7 = uVar5;
      }
    }
    *(ulong *)(param_2 + 0x10) = uVar7;
    if ((**(int **)(lVar10 + 0x100) - 3U & 0xfffffffd) != 0) goto LAB_ffffff8008497478;
    lVar8 = *(long *)(lVar10 + 0x80) - uVar7;
    *(long *)(param_2 + 0xe) = lVar8;
    *(long *)(param_2 + 0xe) = *(long *)(lVar10 + 0x48) + lVar8;
  }
  else {
    lVar8 = *(long *)(*(long *)(lVar10 + 0x100) + 8) - **(long **)(lVar10 + 0x108);
    if (lVar8 < 0) {
      lVar8 = lVar8 + *(long *)(lVar10 + 0xd8);
    }
    *(long *)(param_2 + 0x10) = lVar8;
    if (**(int **)(lVar10 + 0x100) == 3) {
      *(long *)(param_2 + 0xe) = *(long *)(lVar10 + 0x48) + lVar8;
    }
    else {
LAB_ffffff8008497478:
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
  }
  *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(lVar10 + 0x20);
  *(long *)(param_2 + 0x14) = (long)*(int *)(lVar10 + 0x1c);
  *(undefined4 *)(lVar10 + 0x1c) = 0;
  *(undefined8 *)(lVar10 + 0x20) = 0;
LAB_ffffff8008497330:
  FUN_ffffff8008494a40(param_1);
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar5 = daif;
    daif = uVar5 & 0xffffffffffffff7f;
  }
  return 0;
}

