// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008100b84
// address: 0xffffff8008100b84
// body: available
// range: 0xffffff8008100b84-0xffffff8008100d3b inclusive
// range: 0xffffff8008100d40-0xffffff8008100dbb inclusive
// range: 0xffffff8008100dc0-0xffffff8008100e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008100b84
                (long param_1,long param_2,uint param_3,uint param_4,long param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  long local_18;
  long local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    return 0;
  }
  FUN_ffffff8008086b80(0);
  uVar12 = 0;
  local_18 = 0;
  puVar11 = (ulong *)0x0;
  local_10 = param_2;
  do {
    uVar6 = uVar12;
    if (puVar11 == (ulong *)0x0) goto LAB_ffffff8008100d04;
LAB_ffffff8008100bfc:
    uVar10 = *puVar11;
    while (uVar12 = uVar6, uVar10 != 0) {
      if ((uVar10 & 3) != 0) {
        if ((uVar10 & 3) == 1) {
          local_8 = 0;
          local_10 = local_18;
          puVar11 = (ulong *)FUN_ffffff8008275fa0(param_1 + 8,&local_18,param_3 | 0x100);
          goto joined_r0xffffff8008100db4;
        }
LAB_ffffff8008100d48:
        uVar1 = (int)uVar6 + 1;
        uVar12 = (ulong)uVar1;
        *(long *)(param_6 + uVar6 * 8) = local_18;
        *(ulong *)(param_5 + uVar6 * 8) = uVar10;
        if (param_4 == uVar1) {
          FUN_ffffff8008086d88();
          return (ulong)uVar1;
        }
        break;
      }
      uVar12 = uVar10;
      if ((*(ulong *)(uVar10 + 0x20) & 1) != 0) {
        uVar12 = *(ulong *)(uVar10 + 0x20) - 1;
      }
      iVar3 = *(int *)(uVar12 + 0x1c);
      if (iVar3 == 0) goto LAB_ffffff8008100bfc;
      piVar9 = (int *)(uVar12 + 0x1c);
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar8 = *piVar9;
        if (*piVar9 != iVar3) goto LAB_ffffff8008100c54;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar3;
LAB_ffffff8008100c54:
      if (iVar3 != iVar8) {
        do {
          if (iVar8 == 0) goto LAB_ffffff8008100bfc;
          Hint_Prefetch(piVar9,2,0,1);
          do {
            iVar3 = *piVar9;
            if (*piVar9 != iVar8) goto LAB_ffffff8008100c8c;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar5) {
              *piVar9 = iVar8 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar3 = iVar8;
LAB_ffffff8008100c8c:
          bVar5 = iVar3 != iVar8;
          iVar8 = iVar3;
        } while (bVar5);
      }
      if ((*(ulong *)(uVar10 + 0x20) & 1) == 0) {
        uVar7 = uVar10;
      }
      else {
        uVar7 = *(ulong *)(uVar10 + 0x20) - 1;
      }
      if (uVar12 == uVar7) {
        if (uVar10 == *puVar11) goto LAB_ffffff8008100d48;
        if ((*(ulong *)(uVar12 + 0x20) & 1) != 0) {
          uVar12 = *(ulong *)(uVar12 + 0x20) - 1;
        }
        piVar9 = (int *)(uVar12 + 0x1c);
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar3 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 != 0) goto LAB_ffffff8008100bfc;
        FUN_ffffff8008110880(uVar12);
      }
      else {
        uVar10 = *(ulong *)(uVar12 + 0x20);
        if ((uVar10 & 1) != 0) {
          uVar12 = uVar10 - 1;
          piVar9 = (int *)(uVar10 + 0x1b);
        }
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar3 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 != 0) goto LAB_ffffff8008100bfc;
        FUN_ffffff8008110880(uVar12);
      }
      uVar10 = *puVar11;
    }
    local_8 = local_8 >> 1;
    if (local_8 == 0) {
LAB_ffffff8008100d04:
      puVar11 = (ulong *)FUN_ffffff8008275fa0(param_1 + 8,&local_18,param_3 | 0x100);
      uVar6 = uVar12;
joined_r0xffffff8008100db4:
      if (puVar11 == (ulong *)0x0) {
        FUN_ffffff8008086d88();
        return uVar6;
      }
      goto LAB_ffffff8008100bfc;
    }
    if ((local_8 & 1) == 0) {
      uVar6 = (local_8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_8 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
      lVar2 = uVar6 + 1;
      local_18 = local_18 + lVar2;
      local_8 = local_8 >> (uVar6 & 0x3f);
      puVar11 = puVar11 + lVar2;
    }
    else {
      puVar11 = puVar11 + 1;
      local_18 = local_18 + 1;
    }
  } while( true );
}

