// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008584e24
// address: 0xffffff8008584e24
// body: available
// range: 0xffffff8008584e24-0xffffff8008584e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008584e24(long param_1,uint *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  ulong *puVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  uint *puVar14;
  long lVar15;
  uint uStack_4c;
  long lStack_38;
  uint *puStack_30;
  undefined8 uStack_28;
  ulong *puStack_20;
  ulong *puStack_18;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  undefined1 uStack_4;
  char cStack_3;
  
  FUN_ffffff8008014090();
  puStack_20 = *(ulong **)(param_2 + 4);
  uStack_8 = *param_2;
  lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  if (puStack_20 == (ulong *)0x0) {
    puStack_18 = *(ulong **)(param_2 + 6);
    puVar6 = (ulong *)0xffffff8008ada3c8;
  }
  else {
    puStack_18 = *(ulong **)(param_2 + 6);
    puVar6 = puStack_20;
  }
  if (puStack_18 == (ulong *)0x0) {
    uVar5 = *(ushort *)(lVar15 + 6);
    puVar13 = (ulong *)0xffffff8008ada3c8;
  }
  else {
    uVar5 = *(ushort *)(lVar15 + 6);
    puVar13 = puStack_18;
  }
  uStack_28 = *(undefined8 *)(param_2 + 10);
  uStack_10 = (uVar5 & 0x1f) << 8 | (uint)(uVar5 >> 8);
  iStack_c = (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf) << 2;
  cStack_3 = '\0';
  uStack_4 = 2;
  lVar1 = sp_el0;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 0x200;
  lVar1 = tpidr_el1;
  uVar2 = *(int *)(&DAT_ffffff8008982e70 + lVar1) + 1U & 1;
  *(uint *)(&DAT_ffffff8008982e70 + lVar1) = *(int *)(&DAT_ffffff8008982e70 + lVar1) + uVar2;
  DataMemoryBarrier(2,2);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar1 = tpidr_el1;
  lVar9 = *(long *)(*(long *)(lVar12 + 0x38) + (ulong)*(uint *)(&DAT_ffffff8008978018 + lVar1) * 8);
  lVar1 = lVar12 + (ulong)uStack_8 * 4;
  uVar8 = 0;
  uStack_4c = 0;
  puVar14 = (uint *)(lVar12 + 0x40 + (ulong)*(uint *)(lVar1 + 0xc));
  do {
    bVar4 = *(byte *)((long)puVar14 + 0x53);
    if (((((((*(uint *)(lVar15 + 0xc) & puVar14[2]) != *puVar14) == (bool)(bVar4 >> 3 & 1)) &&
          (((*(uint *)(lVar15 + 0x10) & puVar14[3]) != puVar14[1]) == (bool)(bVar4 >> 4 & 1))) &&
         ((((*puVar6 ^ *(ulong *)(puVar14 + 4)) & *(ulong *)(puVar14 + 0xc)) != 0 ||
          ((puVar6[1] ^ *(ulong *)(puVar14 + 6)) & *(ulong *)(puVar14 + 0xe)) != 0) ==
          (bool)(bVar4 & 1))) &&
        ((((*puVar13 ^ *(ulong *)(puVar14 + 8)) & *(ulong *)(puVar14 + 0x10)) != 0 ||
         ((puVar13[1] ^ *(ulong *)(puVar14 + 10)) & *(ulong *)(puVar14 + 0x12)) != 0) ==
         (bool)(bVar4 >> 1 & 1))) &&
       ((((ushort)puVar14[0x14] == 0 ||
         (((ushort)*(byte *)(lVar15 + 9) != (ushort)puVar14[0x14]) == (bool)(bVar4 >> 6 & 1))) &&
        ((uStack_10 == 0 & *(byte *)((long)puVar14 + 0x52)) == (bVar4 >> 5 & 1))))) {
      puVar10 = puVar14 + 0x1c;
      if (puVar10 < (uint *)((long)puVar14 + (ulong)(ushort)puVar14[0x16])) {
        do {
          lStack_38 = *(long *)(puVar10 + 2);
          puStack_30 = puVar10 + 8;
          cVar7 = (**(code **)(lStack_38 + 0x30))(param_1,&lStack_38);
          if (cVar7 == '\0') goto LAB_ffffff8008584f40;
          puVar10 = (uint *)((long)puVar10 + (ulong)(ushort)*puVar10);
        } while (puVar10 < (uint *)((long)puVar14 + (ulong)(ushort)puVar14[0x16]));
      }
      if (DAT_ffffff80089bda00 < 2) {
        puVar10 = puVar14 + 0x18;
      }
      else {
        lVar11 = tpidr_el1;
        puVar10 = (uint *)(*(long *)(puVar14 + 0x18) + lVar11);
      }
      uVar3 = *(uint *)(param_1 + 0x78);
      *(long *)puVar10 = *(long *)puVar10 + 1;
      *(ulong *)(puVar10 + 2) = *(long *)(puVar10 + 2) + (ulong)uVar3;
      uVar5 = (ushort)puVar14[0x16];
      lVar11 = *(long *)((long)puVar14 + (ulong)uVar5 + 8);
      if (*(long *)(lVar11 + 0x30) != 0) {
        puStack_30 = (uint *)((long)puVar14 + (ulong)uVar5 + 0x20);
        lStack_38 = lVar11;
        uVar8 = (**(code **)(*(long *)((long)puVar14 + (ulong)uVar5 + 8) + 0x30))
                          (param_1,&lStack_38);
        lVar15 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        if (uVar8 == 0xffffffff) goto LAB_ffffff8008584f40;
        break;
      }
      uVar3 = *(uint *)((long)puVar14 + (ulong)uVar5 + 0x20);
      if ((int)uVar3 < 0) {
        if (uVar3 != 0xfffffffb) {
          uVar8 = ~uVar3;
          break;
        }
        if (uStack_4c == 0) {
          puVar10 = (uint *)(lVar12 + 0x40 + (ulong)*(uint *)(lVar1 + 0x20));
        }
        else {
          uStack_4c = uStack_4c - 1;
          lVar11 = *(long *)(lVar9 + (ulong)uStack_4c * 8);
          puVar10 = (uint *)(lVar11 + (ulong)*(ushort *)(lVar11 + 0x5a));
        }
      }
      else {
        puVar10 = (uint *)(lVar12 + 0x40 + (long)(int)uVar3);
        if ((puVar10 != (uint *)((long)puVar14 + (ulong)*(ushort *)((long)puVar14 + 0x5a))) &&
           ((*(byte *)((long)puVar14 + 0x52) >> 1 & 1) == 0)) {
          if (*(uint *)(lVar12 + 0x34) <= uStack_4c) {
            uVar8 = 0;
            break;
          }
          *(uint **)(lVar9 + (ulong)uStack_4c * 8) = puVar14;
          uStack_4c = uStack_4c + 1;
        }
      }
    }
    else {
LAB_ffffff8008584f40:
      puVar10 = (uint *)((long)puVar14 + (ulong)*(ushort *)((long)puVar14 + 0x5a));
    }
    puVar14 = puVar10;
  } while (cStack_3 == '\0');
  DataMemoryBarrier(2,2);
  lVar15 = tpidr_el1;
  *(uint *)(&DAT_ffffff8008982e70 + lVar15) = *(int *)(&DAT_ffffff8008982e70 + lVar15) + uVar2;
  FUN_ffffff8008026538(0xffffff800858511c,0x200);
  if (cStack_3 != '\0') {
    uVar8 = 0;
  }
  return uVar8;
}

