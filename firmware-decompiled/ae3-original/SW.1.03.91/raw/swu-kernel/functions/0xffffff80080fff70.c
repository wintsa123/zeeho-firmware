// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080fff70
// address: 0xffffff80080fff70
// body: available
// range: 0xffffff80080fff70-0xffffff800810024b inclusive
// range: 0xffffff8008100250-0xffffff80081002c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff80080fff70
                  (undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  uint param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  
  FUN_ffffff8008014090();
LAB_ffffff80080fffb4:
  do {
    puVar6 = (ulong *)FUN_ffffff80080ffc18(param_1,param_2,0,0);
    while (puVar6 != (ulong *)0x0) {
      puVar8 = puVar6;
      if ((puVar6[4] & 1) != 0) {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      if (((uint)*puVar8 >> 3 & 1) != 0) goto LAB_ffffff800810013c;
      if ((puVar6[4] & 1) == 0) {
        puVar8 = puVar6;
      }
      else {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      if ((*puVar8 & 1) != 0) {
        puVar8 = puVar6;
        if ((puVar6[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar6[4] - 1);
        }
        FUN_ffffff80080fe308(puVar8,0);
      }
      puVar8 = puVar6;
      if ((puVar6[4] & 1) != 0) {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      if (((uint)*puVar8 >> 3 & 1) != 0) goto LAB_ffffff800810013c;
      if ((puVar6[4] & 1) == 0) {
        puVar8 = puVar6;
      }
      else {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      iVar5 = FUN_ffffff800826f530(0,puVar8);
      if (iVar5 == 0) {
        uVar7 = puVar6[1];
      }
      else {
        FUN_ffffff80080fe6a0(puVar6);
        uVar7 = puVar6[1];
      }
      if (uVar7 != 0) {
        puVar8 = puVar6;
        if ((puVar6[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar6[4] - 1);
        }
        if (((uint)*puVar8 >> 3 & 1) == 0) goto LAB_ffffff80081000d8;
        DataMemoryBarrier(2,1);
        FUN_ffffff80080fe170(puVar6);
        goto LAB_ffffff8008100140;
      }
      FUN_ffffff80080fe170(puVar6);
      if ((puVar6[4] & 1) != 0) {
        puVar6 = (ulong *)(puVar6[4] - 1);
      }
      piVar1 = (int *)((long)puVar6 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar5 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 != 0) goto LAB_ffffff80080fffb4;
      FUN_ffffff8008110880();
      puVar6 = (ulong *)FUN_ffffff80080ffc18(param_1,param_2,0,0);
    }
    puVar6 = (ulong *)FUN_ffffff8008108e18(param_5 | 0x100,0,&DAT_ffffff8008a86a00,0);
    if (puVar6 == (ulong *)0x0) {
      return (ulong *)&DAT_fffffffffffffff4;
    }
    iVar5 = FUN_ffffff80080ffb00(puVar6,param_1,param_2,param_5);
    if (iVar5 == 0) {
LAB_ffffff80081000d8:
      iVar5 = (*param_3)(param_4,puVar6);
      if (iVar5 < 0) {
        if ((puVar6[4] & 1) != 0) {
          puVar6 = (ulong *)(puVar6[4] - 1);
        }
        piVar1 = (int *)((long)puVar6 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        return (ulong *)(long)iVar5;
      }
      if ((ulong *)0xfffffffffffff000 < puVar6) {
        return puVar6;
      }
      puVar8 = puVar6;
      if ((puVar6[4] & 1) != 0) {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      if ((*puVar8 & 1) != 0) {
        puVar8 = puVar6;
        if ((puVar6[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar6[4] - 1);
        }
        FUN_ffffff80080fe308(puVar8,0);
      }
      puVar8 = puVar6;
      if ((puVar6[4] & 1) != 0) {
        puVar8 = (ulong *)(puVar6[4] - 1);
      }
      if (((uint)*puVar8 >> 3 & 1) == 0) {
        if ((puVar6[4] & 1) != 0) {
          puVar6 = (ulong *)(puVar6[4] - 1);
        }
        piVar1 = (int *)((long)puVar6 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar5 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        return (ulong *)0xfffffffffffffffb;
      }
LAB_ffffff800810013c:
      DataMemoryBarrier(2,1);
LAB_ffffff8008100140:
      FUN_ffffff8008110be0(puVar6);
      return puVar6;
    }
    if ((puVar6[4] & 1) != 0) {
      puVar6 = (ulong *)(puVar6[4] - 1);
    }
    piVar1 = (int *)((long)puVar6 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    if (iVar5 != -0x11) {
      return (ulong *)(long)iVar5;
    }
  } while( true );
}

