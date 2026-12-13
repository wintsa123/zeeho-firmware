// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080fed74
// address: 0xffffff80080fed74
// body: available
// range: 0xffffff80080fed74-0xffffff80080feeeb inclusive
// range: 0xffffff80080feef0-0xffffff80080fefff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080fed74(long param_1,ulong *param_2,uint param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  int *piVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *local_18;
  ulong *local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0;
  }
  puVar6 = (ulong *)FUN_ffffff8008086b80();
  uVar11 = 0;
  local_18 = (ulong *)0x0;
  puVar12 = (ulong *)0x0;
  local_10 = param_2;
LAB_ffffff80080fedbc:
  do {
    puVar13 = puVar12;
    if (puVar12 == (ulong *)0x0) {
      puVar6 = (ulong *)FUN_ffffff8008275fa0(param_1 + 8,&local_18,0x200);
      puVar13 = puVar6;
      if (puVar6 == (ulong *)0x0) {
LAB_ffffff80080feed0:
        FUN_ffffff8008086d88(puVar6);
        return uVar11;
      }
    }
LAB_ffffff80080fedc0:
    puVar12 = (ulong *)*puVar13;
    if (puVar12 == (ulong *)0x0) goto LAB_ffffff80080feed0;
    puVar6 = (ulong *)((ulong)puVar12 & 3);
    if (puVar6 == (ulong *)0x0) {
      puVar6 = puVar12;
      if ((puVar12[4] & 1) != 0) {
        puVar6 = (ulong *)(puVar12[4] - 1);
      }
      iVar3 = *(int *)((long)puVar6 + 0x1c);
      if (iVar3 != 0) {
        piVar10 = (int *)((long)puVar6 + 0x1c);
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar9 = *piVar10;
          if (*piVar10 != iVar3) goto LAB_ffffff80080fee18;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar9 = iVar3;
LAB_ffffff80080fee18:
        if (iVar3 != iVar9) {
          do {
            if (iVar9 == 0) goto LAB_ffffff80080fedc0;
            Hint_Prefetch(piVar10,2,0,1);
            do {
              iVar3 = *piVar10;
              if (*piVar10 != iVar9) goto LAB_ffffff80080fee50;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar5) {
                *piVar10 = iVar9 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            iVar3 = iVar9;
LAB_ffffff80080fee50:
            bVar5 = iVar9 != iVar3;
            iVar9 = iVar3;
          } while (bVar5);
        }
        if ((puVar12[4] & 1) == 0) {
          puVar8 = puVar12;
        }
        else {
          puVar8 = (ulong *)(puVar12[4] - 1);
        }
        if (puVar6 == puVar8) {
          puVar8 = (ulong *)*puVar13;
          if (puVar12 == puVar8) {
            if ((puVar12[1] == 0) || (puVar6 = (ulong *)puVar12[2], puVar6 != local_18)) {
              puVar6 = puVar8;
              if ((puVar8[4] & 1) != 0) {
                puVar6 = (ulong *)(puVar8[4] - 1);
              }
              piVar10 = (int *)((long)puVar6 + 0x1c);
              Hint_Prefetch(piVar10,2,0,1);
              do {
                iVar3 = *piVar10;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar5) {
                  *piVar10 = iVar3 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar3 + -1 == 0) {
                puVar6 = (ulong *)FUN_ffffff8008110880();
              }
              goto LAB_ffffff80080feed0;
            }
            *(ulong **)(param_4 + uVar11 * 8) = puVar12;
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar1;
            if (param_3 == uVar1) goto LAB_ffffff80080feed0;
            puVar12 = (ulong *)0x0;
            if (0 < (long)local_10 + (-1 - (long)puVar6)) {
              puVar6 = (ulong *)((long)puVar6 + 1);
              puVar12 = puVar13 + 1;
              local_18 = puVar6;
              if (puVar13[1] == 0) {
                local_10 = (ulong *)0x0;
                puVar12 = (ulong *)0x0;
              }
            }
            goto LAB_ffffff80080fedbc;
          }
          puVar12 = puVar6;
          if ((puVar6[4] & 1) != 0) {
            puVar12 = (ulong *)(puVar6[4] - 1);
          }
          puVar2 = (uint *)((long)puVar12 + 0x1c);
          Hint_Prefetch(puVar2,2,0,1);
          do {
            uVar1 = *puVar2 - 1;
            puVar6 = (ulong *)(ulong)uVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
            if (bVar5) {
              *puVar2 = uVar1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (uVar1 == 0) {
            puVar6 = (ulong *)FUN_ffffff8008110880(puVar12);
          }
        }
        else {
          uVar7 = puVar6[4];
          if ((uVar7 & 1) != 0) {
            puVar6 = (ulong *)(uVar7 - 1);
            piVar10 = (int *)(uVar7 + 0x1b);
          }
          Hint_Prefetch(piVar10,2,0,1);
          do {
            iVar3 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 == 0) {
            puVar6 = (ulong *)FUN_ffffff8008110880();
          }
        }
      }
      goto LAB_ffffff80080fedc0;
    }
    if (puVar6 != (ulong *)0x1) goto LAB_ffffff80080feed0;
    puVar12 = (ulong *)0x0;
    local_10 = local_18;
    uStack_8 = 0;
    puVar6 = local_18;
  } while( true );
}

