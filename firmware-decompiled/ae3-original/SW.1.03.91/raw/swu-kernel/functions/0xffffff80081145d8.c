// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081145d8
// address: 0xffffff80081145d8
// body: available
// range: 0xffffff80081145d8-0xffffff8008114763 inclusive
// range: 0xffffff8008114768-0xffffff8008114857 inclusive
// range: 0xffffff8008114918-0xffffff800811494b inclusive
// range: 0xffffff8008114a10-0xffffff8008114a67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff80081145d8(uint param_1,uint param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  long lVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined **ppuVar16;
  undefined *local_38;
  long local_30;
  uint local_24;
  ulong local_20;
  undefined *local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    param_3 = 0x20;
  }
  iVar7 = FUN_ffffff8008071b28(&DAT_ffffff80089dd648);
  if (iVar7 == 0) {
    return 1;
  }
  if ((undefined **)PTR_DAT_ffffff80089dd670 == &PTR_DAT_ffffff80089dd670) {
    local_30 = 0;
  }
  else {
    local_30 = 0;
    ppuVar12 = (undefined **)PTR_DAT_ffffff80089dd670;
    do {
      ppuVar16 = ppuVar12 + -5;
      uStack_8 = 0;
      local_18 = (undefined *)0x0;
      local_20 = (ulong)param_1;
      local_10 = (ulong)param_2;
      local_24 = param_2;
      if (((ulong)ppuVar12[-1] & 1) == 0) {
        local_24 = 0;
        local_10 = 0;
      }
      puVar15 = ppuVar12[-2];
      if (puVar15 == (undefined *)0x0) {
        puVar15 = (undefined *)0x80;
      }
      puVar8 = (undefined *)(*(code *)*ppuVar16)(ppuVar16,&local_20);
      lVar9 = 0;
      if (puVar8 != (undefined *)0x0) {
        puVar1 = (undefined8 *)(ppuVar12[2] + (long)(int)local_24 * 8);
        Hint_Prefetch(puVar1,2,0,1);
        do {
          puVar14 = (undefined *)*puVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar5 = 0;
        if ((long)*(int *)(ppuVar12 + -3) != 0) {
          uVar5 = (ulong)(param_3 << 2) / (ulong)(long)*(int *)(ppuVar12 + -3);
        }
        uVar6 = 0;
        if ((ulong)(param_4 + 1) != 0) {
          uVar6 = ((long)puVar8 * uVar5) / (ulong)(param_4 + 1);
        }
        puVar11 = puVar14 + uVar6;
        local_38 = puVar11;
        if ((long)puVar11 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008793618,ppuVar12[-4]);
          puVar11 = puVar8;
          local_38 = puVar14;
        }
        puVar14 = puVar8 + 3;
        if (-1 < (long)puVar8) {
          puVar14 = puVar8;
        }
        if (uVar6 < (ulong)((long)puVar14 >> 2)) {
          if ((long)puVar8 / 2 < (long)puVar11) {
            puVar11 = (undefined *)((long)puVar8 / 2);
          }
        }
        puVar14 = (undefined *)((long)puVar8 * 2);
        if ((long)puVar11 < (long)puVar8 * 2) {
          puVar14 = puVar11;
        }
        if (((long)puVar14 < (long)puVar8 && puVar15 != puVar14) &&
            ((long)puVar8 <= (long)puVar14 || (long)puVar14 <= (long)puVar15)) {
          lVar13 = 0;
          lVar9 = 0;
        }
        else {
          lVar13 = 0;
          lVar9 = 0;
          puVar1 = (undefined8 *)sp_el0;
          do {
            puVar11 = puVar15;
            if ((long)puVar14 < (long)puVar15) {
              puVar11 = puVar14;
            }
            local_18 = puVar11;
            lVar10 = (*(code *)ppuVar12[-4])(ppuVar16,&local_20);
            if (lVar10 == -1) break;
            lVar9 = lVar9 + lVar10;
            *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
            lVar10 = tpidr_el1;
            plVar2 = (long *)(&DAT_ffffff80089810c0 + lVar10);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar4) {
                *plVar2 = (long)(puVar11 + *plVar2);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            iVar7 = *(int *)(puVar1 + 2);
            *(int *)(puVar1 + 2) = iVar7 + -1;
            if ((iVar7 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            puVar14 = puVar14 + -(long)puVar11;
            lVar13 = lVar13 + (long)puVar11;
          } while ((long)puVar15 <= (long)puVar14 || (long)puVar8 <= (long)puVar14);
        }
        if ((lVar13 <= (long)local_38) && (0 < (long)local_38 - lVar13)) {
          plVar2 = (long *)(ppuVar12[2] + (long)(int)local_24 * 8);
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar4) {
              *plVar2 = *plVar2 + ((long)local_38 - lVar13);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
        }
      }
      ppuVar12 = (undefined **)*ppuVar12;
      local_30 = local_30 + lVar9;
    } while (ppuVar12 != &PTR_DAT_ffffff80089dd670);
  }
  FUN_ffffff8008071a08(&DAT_ffffff80089dd648);
  return local_30;
}

