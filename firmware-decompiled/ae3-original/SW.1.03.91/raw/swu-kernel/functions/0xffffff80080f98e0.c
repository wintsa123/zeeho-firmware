// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f98e0
// address: 0xffffff80080f98e0
// body: available
// range: 0xffffff80080f98e0-0xffffff80080f9a53 inclusive
// range: 0xffffff80080f9a58-0xffffff80080f9b13 inclusive
// range: 0xffffff80080f9b18-0xffffff80080f9b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080f98e0(long *param_1,long param_2,uint param_3)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  undefined1 auStack_280 [544];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar15 = (ulong)param_3;
  FUN_ffffff8008014090();
  bVar6 = *(byte *)(param_2 + 0xfb);
  FUN_ffffff8008086b80();
  lVar5 = *(long *)(param_2 + 0x260);
  if (*(long *)(param_2 + 0x260) == 0) {
    lVar5 = param_2;
  }
  lVar9 = *(long *)(lVar5 + 0x2b8);
  if (lVar9 != 0) {
    if (*(int *)(lVar9 + 0x20) == 0) {
      *param_1 = lVar5;
      param_1[1] = lVar9;
      iVar14 = (int)*(undefined8 *)(lVar9 + 0x48);
      if (iVar14 != 0) {
        uVar15 = (ulong)(param_3 + 0x18);
        if ((*(byte *)(lVar5 + 0xfa) >> 2 & 1) != 0) {
          uVar15 = (ulong)(param_3 + 0x18 + (uint)*(ushort *)(lVar5 + 0x142));
        }
      }
      lVar11 = sp_el0;
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      plVar1 = (long *)(lVar9 + 0x30);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *plVar1 = *plVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      param_1[2] = *(long *)(lVar9 + 0x40);
      while( true ) {
        uVar13 = *(ulong *)(*(long *)(lVar9 + 0xe8) + 0x408);
        uVar10 = *(ulong *)(lVar9 + 0x28);
        uVar12 = uVar15 + uVar10;
        if (*(int *)(lVar9 + 0x1c) == 0) break;
        if ((bVar6 & 8) != 0) {
LAB_ffffff80080f99f0:
          uVar12 = uVar10 - uVar15;
        }
LAB_ffffff80080f99a0:
        puVar2 = (ulong *)(lVar9 + 0x28);
        Hint_Prefetch(puVar2,2,0,1);
        do {
          uVar13 = *puVar2;
          if (*puVar2 != uVar10) goto LAB_ffffff80080f99c4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar8) {
            *puVar2 = uVar12;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        uVar13 = uVar10;
LAB_ffffff80080f99c4:
        if (uVar10 == uVar13) {
          uVar15 = uVar12;
          if ((bVar6 & 8) != 0) {
            uVar15 = -uVar12;
            uVar13 = uVar12;
          }
          if (*(ulong *)(lVar9 + 0x50) < uVar15 - *(long *)(lVar9 + 0x40)) {
            plVar1 = (long *)(lVar9 + 0x40);
            Hint_Prefetch(plVar1,2,0,1);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar8) {
                *plVar1 = *plVar1 + *(ulong *)(lVar9 + 0x50);
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          uVar4 = *(int *)(lVar9 + 0x18) - 1U & (uint)(uVar13 >> 0xc);
          *(uint *)(param_1 + 5) = uVar4;
          lVar11 = *(long *)(lVar9 + (long)(int)uVar4 * 8 + 0xf0);
          param_1[3] = 0x1000 - (uVar13 & 0xfff);
          param_1[4] = lVar11 + (uVar13 & 0xfff);
          if (iVar14 == 0) {
            return 0;
          }
          local_10 = *(undefined8 *)(lVar5 + 0x378);
          local_14 = 0;
          puVar3 = (undefined8 *)(lVar9 + 0x48);
          local_12 = 0x18;
          local_18 = 2;
          Hint_Prefetch(puVar3,2,0,1);
          do {
            local_8 = *puVar3;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(puVar3,0x10);
            if (bVar8) {
              *puVar3 = 0;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          FUN_ffffff80080f5f40(&local_18,auStack_280,lVar5);
          FUN_ffffff80080f9380(param_1,&local_18,0x18);
          FUN_ffffff80080f5f68(lVar5,param_1,auStack_280);
          return 0;
        }
      }
      lVar11 = (long)(*(int *)(lVar9 + 0x18) << 0xc);
      if ((bVar6 & 8) == 0) {
        if (uVar15 <= ((uVar13 - 1) - uVar10 & lVar11 - 1U)) goto LAB_ffffff80080f99a0;
      }
      else if (uVar15 <= (~uVar13 + uVar10 & lVar11 - 1U)) goto LAB_ffffff80080f99f0;
      plVar1 = (long *)(lVar9 + 0x48);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *plVar1 = *plVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      FUN_ffffff80080f9158(param_1);
    }
    else if (*(int *)(lVar9 + 0x18) != 0) {
      plVar1 = (long *)(lVar9 + 0x48);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *plVar1 = *plVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
  }
  FUN_ffffff8008086d88();
  return 0xffffffe4;
}

