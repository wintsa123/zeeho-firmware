// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c8530
// address: 0xffffff80081c8530
// body: available
// range: 0xffffff80081c8530-0xffffff80081c8663 inclusive
// range: 0xffffff80081c8668-0xffffff80081c878b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081c8530(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  int local_c;
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 200);
  if (lVar16 == 0) {
    return 0;
  }
  uVar14 = 0;
  if (*(long *)(lVar16 + 0x138) != 0) {
    uVar14 = *param_4;
    lVar9 = FUN_ffffff8008109950(0x24000d0,0);
    if (lVar9 != 0) {
      iVar8 = *(int *)(lVar16 + 0x48);
      if (iVar8 == 0) {
LAB_ffffff80081c8634:
        uVar13 = 0;
      }
      else {
        piVar1 = (int *)(lVar16 + 0x48);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar11 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_ffffff80081c85ec;
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = iVar8 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        iVar11 = iVar8;
LAB_ffffff80081c85ec:
        if (iVar8 != iVar11) {
          do {
            if (iVar11 == 0) goto LAB_ffffff80081c8634;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar8 = *piVar1;
              if (*piVar1 != iVar11) goto LAB_ffffff80081c861c;
              cVar5 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar11 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            iVar8 = iVar11;
LAB_ffffff80081c861c:
            bVar7 = iVar8 != iVar11;
            iVar11 = iVar8;
          } while (bVar7);
        }
        FUN_ffffff8008681d60();
        lVar3 = *(long *)(lVar16 + 0x130);
        lVar4 = *(long *)(lVar16 + 0x138);
        FUN_ffffff8008071a08(lVar16 + 0x68);
        if ((param_3 == 0) || (uVar15 = lVar4 - lVar3, uVar15 <= uVar14)) {
          uVar13 = 0;
        }
        else {
          local_c = 0;
          lVar6 = sp_el0;
          do {
            lVar10 = lVar3 + uVar14;
            uVar12 = lVar4 - lVar10;
            uVar13 = param_3;
            if (0x1000 < param_3) {
              uVar13 = 0x1000;
            }
            if (uVar13 < uVar12) {
              uVar12 = uVar13;
            }
            iVar8 = FUN_ffffff8008134678(lVar16,lVar10,lVar9,uVar12,0x8000);
            uVar13 = (ulong)iVar8;
            if (iVar8 < 1) goto LAB_ffffff80081c86f8;
            bVar7 = CARRY8(param_2,uVar13);
            uVar12 = param_2 + uVar13;
            uVar2 = 0;
            if (!bVar7 || uVar12 == 0) {
              uVar2 = *(ulong *)(lVar6 + 8);
            }
            if (bVar7) {
              uVar12 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar12,~uVar2) || CARRY8(uVar12 + ~uVar2,(ulong)bVar7)) &&
                uVar12 != uVar2 + !bVar7) {
LAB_ffffff80081c86f4:
              uVar13 = 0xfffffffffffffff2;
              goto LAB_ffffff80081c86f8;
            }
            local_c = local_c + iVar8;
            lVar10 = FUN_ffffff800826fd00(param_2,lVar9,uVar13);
            if (lVar10 != 0) goto LAB_ffffff80081c86f4;
            param_3 = param_3 - uVar13;
            uVar14 = uVar14 + uVar13;
          } while ((param_3 != 0) && (param_2 = param_2 + uVar13, uVar14 < uVar15));
          uVar13 = (ulong)local_c;
        }
LAB_ffffff80081c86f8:
        *param_4 = uVar14;
        FUN_ffffff800801d400(lVar16);
      }
      FUN_ffffff8008107a28(lVar9,0);
      return uVar13;
    }
    uVar14 = 0xfffffffffffffff4;
  }
  return uVar14;
}

