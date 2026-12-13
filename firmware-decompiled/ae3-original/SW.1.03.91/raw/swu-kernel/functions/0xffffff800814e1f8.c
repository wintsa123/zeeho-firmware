// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800814e1f8
// address: 0xffffff800814e1f8
// body: available
// range: 0xffffff800814e1f8-0xffffff800814e513 inclusive
// range: 0xffffff800814e518-0xffffff800814e5e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff800814e1f8(ulong param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  ulong *puVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ushort uVar10;
  ushort uVar11;
  code *pcVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar2 = param_2 & 0xfc000006;
  if (uVar2 != 0) {
    param_2 = param_2 & 0x3fffff9;
    local_4 = uVar2;
    FUN_ffffff80080fcfec(&DAT_ffffff8008796e38,uVar2,&local_4,param_2);
  }
  uVar16 = *(ulong *)(param_1 + 0x28);
  if (((param_2 & DAT_ffffff80089be808) >> 0x16 & 1) != 0) {
    uVar13 = daif;
    daif = uVar13 & 0xffffffffffffff7f;
  }
  uVar2 = param_2 & DAT_ffffff80089be808 & 0x24f3ee0 | *(uint *)(param_1 + 0x40);
  uVar6 = uVar2 & 0xffffe5ff | 0x1200;
  uVar14 = (uint)(uVar16 >> 0x10);
  if (((uVar2 >> 0x16 & 1) != 0) &&
     ((int)((ulong)*(undefined8 *)(param_1 + 0x38) >> 0x10) < (int)uVar14)) {
    uVar6 = uVar2 & 0xfdbee5ff | 0x11200;
  }
  puVar7 = (ulong *)FUN_ffffff8008108e18
                              (uVar6 | 0x200000,uVar16 >> 0x10 & 0xffffffff,&DAT_ffffff8008a86a00,0)
  ;
  if (puVar7 == (ulong *)0x0) {
    uVar16 = *(ulong *)(param_1 + 0x38);
    uVar14 = (uint)(uVar16 >> 0x10);
    puVar7 = (ulong *)FUN_ffffff8008108e18
                                (uVar2 | 0x200000,uVar16 >> 0x10 & 0xffffffff,&DAT_ffffff8008a86a00,
                                 0);
    if (puVar7 != (ulong *)0x0) goto LAB_ffffff800814e2b4;
    if ((uVar2 & 0x400000) != 0) goto LAB_ffffff800814e4e0;
LAB_ffffff800814e4e8:
    puVar7 = (ulong *)0x0;
  }
  else {
LAB_ffffff800814e2b4:
    uVar13 = 0;
    *(ushort *)((long)puVar7 + 0x1a) =
         *(ushort *)((long)puVar7 + 0x1a) & 0x8000 | (ushort)uVar16 & 0x7fff;
    if (((uint)*puVar7 >> 0x10 & 1) != 0) {
      uVar13 = (ulong)*(uint *)((long)puVar7 + 0x6c);
    }
    puVar7[6] = param_1;
    puVar3 = puVar7;
    if ((puVar7[4] & 1) != 0) {
      puVar3 = (ulong *)(puVar7[4] - 1);
    }
    *puVar3 = *puVar3 | 0x200;
    if (puVar7[2] == 0xffffffffffffffff) {
      uVar16 = ((ulong)puVar7 & 0xffffffff) << 6 | 0xffffffc000000000;
      puVar3 = puVar7;
      if ((puVar7[4] & 1) != 0) {
        puVar3 = (ulong *)(puVar7[4] - 1);
      }
      FUN_ffffff800826f480(6,puVar3);
      uVar8 = *(ulong *)(param_1 + 8);
      if (((uint)uVar8 >> 0xb & 1) == 0) goto LAB_ffffff800814e308;
LAB_ffffff800814e540:
      FUN_ffffff8008270600(uVar16,0x5a,0x1000L << (uVar13 & 0x3f));
      uVar8 = *(ulong *)(param_1 + 8);
      uVar10 = *(ushort *)((long)puVar7 + 0x1a);
      if ((uVar8 & 0x210d00) == 0) goto LAB_ffffff800814e31c;
LAB_ffffff800814e56c:
      if (((uint)uVar8 >> 10 & 1) == 0) {
        uVar11 = uVar10 & 0x7fff;
        if ((uVar10 & 0x7fff) == 0) goto LAB_ffffff800814e404;
        uVar13 = uVar16;
        goto LAB_ffffff800814e328;
      }
      uVar11 = uVar10 & 0x7fff;
      uVar13 = uVar16 + (long)*(int *)(param_1 + 0x78);
      if ((uVar10 & 0x7fff) != 0) goto LAB_ffffff800814e328;
      uVar16 = uVar16 + (long)*(int *)(param_1 + 0x78);
    }
    else {
      uVar8 = *(ulong *)(param_1 + 8);
      uVar16 = ((ulong)puVar7 & 0xffffffff) << 6 | 0xffffffc000000000;
      if (((uint)uVar8 >> 0xb & 1) != 0) goto LAB_ffffff800814e540;
LAB_ffffff800814e308:
      uVar10 = *(ushort *)((long)puVar7 + 0x1a);
      if ((uVar8 & 0x210d00) != 0) goto LAB_ffffff800814e56c;
LAB_ffffff800814e31c:
      uVar11 = uVar10 & 0x7fff;
      uVar13 = uVar16;
      if ((uVar10 & 0x7fff) != 0) {
LAB_ffffff800814e328:
        iVar15 = 1;
        do {
          while (((uVar8 & 0x80010400) == 0 ||
                 (FUN_ffffff800814e080(param_1,uVar13,0xffffffbb),
                 ((uint)*(undefined8 *)(param_1 + 8) >> 0x10 & 1) == 0))) {
            pcVar12 = *(code **)(param_1 + 0x48);
            if (pcVar12 != (code *)0x0) goto LAB_ffffff800814e3b4;
LAB_ffffff800814e340:
            if ((int)(*(ushort *)((long)puVar7 + 0x1a) & 0x7fff) <= iVar15)
            goto LAB_ffffff800814e3cc;
LAB_ffffff800814e350:
            iVar15 = iVar15 + 1;
            *(ulong *)(uVar13 + (long)*(int *)(param_1 + 0x20)) =
                 uVar13 + (long)*(int *)(param_1 + 0x18);
            uVar6 = *(ushort *)((long)puVar7 + 0x1a) & 0x7fff;
            uVar13 = uVar13 + (long)*(int *)(param_1 + 0x18);
            uVar8 = *(ulong *)(param_1 + 8);
            if ((int)uVar6 < iVar15) goto LAB_ffffff800814e3f4;
          }
          FUN_ffffff800814e1a8(param_1,uVar13);
          pcVar12 = *(code **)(param_1 + 0x48);
          if (pcVar12 == (code *)0x0) goto LAB_ffffff800814e340;
LAB_ffffff800814e3b4:
          (*pcVar12)(uVar13);
          if (iVar15 < (int)(*(ushort *)((long)puVar7 + 0x1a) & 0x7fff)) goto LAB_ffffff800814e350;
LAB_ffffff800814e3cc:
          iVar15 = iVar15 + 1;
          *(undefined8 *)(uVar13 + (long)*(int *)(param_1 + 0x20)) = 0;
          uVar6 = *(ushort *)((long)puVar7 + 0x1a) & 0x7fff;
          uVar13 = uVar13 + (long)*(int *)(param_1 + 0x18);
          uVar8 = *(ulong *)(param_1 + 8);
        } while (iVar15 <= (int)uVar6);
LAB_ffffff800814e3f4:
        uVar11 = (ushort)uVar6;
        if (((uVar8 & 0x210d00) != 0) && (((uint)uVar8 >> 10 & 1) != 0)) {
          uVar16 = uVar16 + (long)*(int *)(param_1 + 0x78);
        }
      }
    }
LAB_ffffff800814e404:
    *(ushort *)(puVar7 + 3) = uVar11;
    puVar7[2] = uVar16;
    *(byte *)((long)puVar7 + 0x1b) = *(byte *)((long)puVar7 + 0x1b) | 0x80;
    if ((uVar2 & 0x400000) != 0) {
LAB_ffffff800814e4e0:
      uVar16 = daif;
      daif = uVar16 | 0x80;
      if (puVar7 == (ulong *)0x0) goto LAB_ffffff800814e4e8;
    }
    FUN_ffffff800811fda0
              (&DAT_ffffff8008a85680 + (*puVar7 >> 0x3e) * 0x680,
               ((*(ulong *)(param_1 + 8) & 0x20000) == 0) + '\b',(long)(1 << (ulong)(uVar14 & 0x1f))
              );
    lVar9 = *(long *)(param_1 + 0xc0);
    uVar10 = *(ushort *)((long)puVar7 + 0x1a);
    if (lVar9 != 0) {
      plVar1 = (long *)(lVar9 + 0x20);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar1 = (long *)(lVar9 + 0x28);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + ((ulong)uVar10 & 0x7fff);
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  return puVar7;
}

