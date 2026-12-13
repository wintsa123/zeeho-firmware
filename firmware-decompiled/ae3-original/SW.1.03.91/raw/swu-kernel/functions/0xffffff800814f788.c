// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800814f788
// address: 0xffffff800814f788
// body: available
// range: 0xffffff800814f788-0xffffff800814f91b inclusive
// range: 0xffffff800814f920-0xffffff800814fa43 inclusive
// range: 0xffffff800814fa48-0xffffff800814fa4b inclusive
// range: 0xffffff800814fa50-0xffffff800814fabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800814f788(long param_1,long param_2,undefined8 *param_3,undefined4 param_4)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  char cVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  uint uVar19;
  ulong local_68;
  undefined2 local_28;
  ushort uStack_26;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0) || (*(long *)(param_2 + 8) == 0)) {
    return 0;
  }
  FUN_ffffff8008683b40(param_2);
  puVar17 = (ulong *)(param_2 + 0x10);
  puVar13 = (ulong *)*puVar17;
  puVar14 = puVar13 + -4;
  puVar18 = (ulong *)(*puVar13 - 0x20);
  if (puVar17 == puVar13) {
    uVar15 = 0;
LAB_ffffff800814f988:
    FUN_ffffff8008683fb8(param_2);
    return uVar15;
  }
  uVar19 = 0;
  puVar6 = (undefined8 *)sp_el0;
  uVar15 = 0;
  puVar1 = puVar14;
  if ((*puVar13 & 1) != 0) {
    puVar1 = (ulong *)(*puVar13 - 1);
  }
  if (((uint)*puVar1 >> 6 & 1) != 0) goto LAB_ffffff800814f908;
LAB_ffffff800814f810:
  uVar16 = puVar14[2];
  uVar2 = puVar14[3];
  if (uVar15 == 0) {
    uVar12 = 0;
    local_68._2_6_ = (undefined6)(uVar2 >> 0x10);
    local_68 = CONCAT62(local_68._2_6_,*(undefined2 *)((long)puVar14 + 0x1a)) & 0xffffffffffff7fff;
  }
  else {
    uVar12 = uVar16;
    local_68 = uVar2;
  }
  uVar4 = local_68;
  local_68 = local_68 | 0x80000000;
  if (((uint)*(undefined8 *)(param_1 + 8) >> 0x1e & 1) == 0) {
    lVar7 = sp_el0;
    *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
    while (uVar11 = FUN_ffffff800826f530(0,puVar14), (int)uVar11 != 0) {
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      do {
        Yield();
      } while ((*puVar14 & 1) != 0);
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    }
    if ((uVar16 != puVar14[2]) || (uVar2 != puVar14[3])) {
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(0,puVar14);
      puVar6 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff800814f984;
    }
    puVar14[2] = uVar12;
    *(byte *)((long)puVar14 + 0x1b) =
         *(byte *)((long)puVar14 + 0x1b) & 0x7f |
         (byte)((int)((uVar4 & 0xff000000 | 0x80000000) >> 0x1f) << 7);
    uStack_26 = (ushort)(local_68 >> 0x10);
    local_28 = (undefined2)uVar4;
    *(ushort *)((long)puVar14 + 0x1a) =
         *(ushort *)((long)puVar14 + 0x1a) & 0x8000 | uStack_26 & 0x7fff;
    *(undefined2 *)(puVar14 + 3) = local_28;
    DataMemoryBarrier(2,3);
    FUN_ffffff800826f450(uVar11,puVar14);
    puVar8 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    puVar13 = puVar14 + 2;
    Hint_Prefetch(puVar13,2,0,1);
    do {
      uVar4 = *puVar13;
      if ((uVar4 ^ uVar16) != 0 || (puVar14[3] ^ uVar2) != 0) goto LAB_ffffff800814f868;
      cVar10 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar13,0x10);
      if (bVar5) {
        *puVar13 = uVar12;
        *(ulong *)((long)puVar14 + 0x14) = local_68;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
LAB_ffffff800814f868:
    if ((uVar4 ^ uVar16) != 0 || (puVar14[3] ^ uVar2) != 0) {
LAB_ffffff800814f984:
      Yield();
      goto LAB_ffffff800814f988;
    }
  }
  uVar12 = puVar14[4];
  puVar13 = (ulong *)puVar14[5];
  *(ulong **)(uVar12 + 8) = puVar13;
  *puVar13 = uVar12;
  puVar14[4] = (ulong)&DAT_dead000000000100;
  puVar14[5] = (ulong)&DAT_dead000000000200;
  *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -1;
  if (uVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800814fa4c);
    (*pcVar9)();
  }
  uVar19 = uVar19 + (((uint)(uVar2 >> 0x10) & 0x7fff) - ((uint)uVar2 & 0xffff));
  if (uVar15 == 0) {
    *param_3 = puVar14;
  }
  else {
    FUN_ffffff800814f5c8(param_1,puVar14,0);
    uVar16 = uVar15;
  }
  uVar15 = uVar16;
  if (((*(ulong *)(param_1 + 8) & 0x210d00) != 0) || (*(uint *)(param_1 + 0x24) >> 1 < uVar19))
  goto LAB_ffffff800814f988;
  do {
    puVar14 = puVar18;
    puVar18 = (ulong *)(puVar14[4] - 0x20);
    if (puVar17 == puVar14 + 4) goto LAB_ffffff800814f988;
    puVar13 = puVar14;
    if ((puVar14[4] & 1) != 0) {
      puVar13 = (ulong *)(puVar14[4] - 1);
    }
    if (((uint)*puVar13 >> 6 & 1) == 0) break;
LAB_ffffff800814f908:
    cVar10 = FUN_ffffff8008108d88(param_4);
  } while (cVar10 == '\0');
  goto LAB_ffffff800814f810;
}

