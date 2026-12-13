// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008539b20
// address: 0xffffff8008539b20
// body: available
// range: 0xffffff8008539b20-0xffffff8008539d53 inclusive
// range: 0xffffff8008539d58-0xffffff8008539d6b inclusive
// range: 0xffffff8008539d70-0xffffff8008539da3 inclusive
// range: 0xffffff8008539da8-0xffffff8008539db3 inclusive
// range: 0xffffff8008539db8-0xffffff8008539dc7 inclusive
// range: 0xffffff8008539dcc-0xffffff8008539de7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008539b20(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = param_1 + 0x360;
  FUN_ffffff8008014090();
  do {
    lVar5 = sp_el0;
    do {
      FUN_ffffff8008683ea0(lVar9);
      lVar8 = *(long *)(param_1 + 0x378);
      if (lVar8 == 0) {
        FUN_ffffff80086842b0(lVar9);
        if (*(long *)(param_1 + 0x388) != 0) {
          FUN_ffffff8008683ea0(param_1 + 0x398);
          lVar9 = *(long *)(param_1 + 0x388);
          *(undefined8 *)(param_1 + 0x388) = 0;
          FUN_ffffff80086842b0(param_1 + 0x398);
          while (lVar5 = lVar9, lVar5 != 0) {
            piVar1 = (int *)(lVar5 + 0x80);
            lVar9 = *(long *)(lVar5 + 0x88);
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
              if ((*(int *)(lVar5 + 0x80) != 0) && (DAT_ffffff8008a8b6c5 == '\0')) {
                DAT_ffffff8008a8b6c5 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008539dc8);
                (*pcVar6)();
              }
              (**(code **)(*(long *)(lVar5 + 200) + 0x30))(lVar5);
              if (*(long *)(lVar5 + 0x60) != 0) {
                piVar1 = (int *)(*(long *)(lVar5 + 0x60) + 0x80);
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
                  FUN_ffffff80084c7930();
                }
              }
              FUN_ffffff8008151e68(*(undefined8 *)(lVar5 + 0xd8));
              FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(lVar5 + 200) + 8),lVar5);
            }
          }
        }
        if ((*(int *)(param_1 + 0x1b4) != 0) && (DAT_ffffff8008a8b6c6 == '\0')) {
          DAT_ffffff8008a8b6c6 = 1;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008539de8);
          (*pcVar6)();
        }
        return;
      }
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + -1;
      lVar7 = *(long *)(lVar8 + 0x88);
      *(long *)(param_1 + 0x378) = lVar7;
      if (lVar7 == 0) {
        *(undefined8 *)(param_1 + 0x380) = 0;
      }
      FUN_ffffff80086842b0(lVar9);
      lVar7 = *(long *)(lVar8 + 0xd0);
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
      FUN_ffffff8008683b40(lVar7 + 0x88);
      if (*(int *)(lVar7 + 0x8c) != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008539d6c);
        (*pcVar6)();
      }
      piVar1 = (int *)(lVar7 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff8008539988(param_1,lVar8,lVar7);
      piVar1 = (int *)(lVar8 + 0x80);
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
        if ((*(int *)(lVar8 + 0x80) != 0) && (DAT_ffffff8008a8b6c5 == '\0')) {
          DAT_ffffff8008a8b6c5 = 1;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008539da4);
          (*pcVar6)();
        }
        (**(code **)(*(long *)(lVar8 + 200) + 0x30))(lVar8);
        if (*(long *)(lVar8 + 0x60) != 0) {
          piVar1 = (int *)(*(long *)(lVar8 + 0x60) + 0x80);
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
            FUN_ffffff80084c7930();
          }
        }
        FUN_ffffff8008151e68(*(undefined8 *)(lVar8 + 0xd8));
        FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(lVar8 + 200) + 8),lVar8);
      }
      FUN_ffffff8008683fb8(lVar7 + 0x88);
      FUN_ffffff8008026538(0xffffff8008539c44,0x200);
      piVar1 = (int *)(lVar7 + 0x80);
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
    } while (iVar2 + -1 != 0);
    FUN_ffffff80084c7930(lVar7);
  } while( true );
}

