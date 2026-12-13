// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800811d510
// address: 0xffffff800811d510
// body: available
// range: 0xffffff800811d510-0xffffff800811d733 inclusive
// range: 0xffffff800811d738-0xffffff800811d7bb inclusive
// range: 0xffffff800811d7c0-0xffffff800811d7db inclusive
// range: 0xffffff800811d7e0-0xffffff800811d7fb inclusive
// range: 0xffffff800811d800-0xffffff800811d81b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800811d754) */

long FUN_ffffff800811d510(long *param_1,uint *param_2)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar3 = *param_1;
  uVar4 = *param_2;
  lVar14 = *(long *)(lVar3 + 0x20);
  uVar13 = param_1[1] & 0xfff;
  uVar12 = param_1[1] >> 0xc;
  uVar9 = *(ulong *)(lVar14 + 0x48);
  lVar16 = *(long *)(lVar14 + 0x30);
  uVar11 = (long)uVar9 >> 0xc;
  if (uVar11 < uVar12) {
    lVar15 = 0;
    iVar8 = 0;
  }
  else {
    lVar15 = 0;
    do {
      local_8 = 0;
      if ((uVar12 == uVar11) && ((uVar9 & 0xfff) <= uVar13)) {
        iVar8 = 0;
        break;
      }
      iVar8 = FUN_ffffff800811bb68
                        (lVar14,uVar12,&local_8,(uVar4 & 0xe) != 0,
                         *(undefined4 *)(*(long *)(lVar14 + 0x30) + 0x7c),0,0);
      if (iVar8 != 0) {
        if (iVar8 == -0x16) {
          iVar8 = 0;
        }
        break;
      }
      if (local_8 == 0) {
        uVar9 = *(ulong *)(lVar14 + 0x48);
        if (uVar12 == (long)uVar9 >> 0xc) goto LAB_ffffff800811d6e0;
        uVar9 = 0x1000 - uVar13;
LAB_ffffff800811d74c:
        lVar1 = ((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) *
                0x40;
        local_8 = lVar1 + -0x4100000000;
        uVar11 = *(ulong *)(lVar1 + -0x40ffffffe0);
        lVar1 = local_8;
        if ((uVar11 & 1) != 0) {
          lVar1 = uVar11 - 1;
        }
        piVar2 = (int *)(lVar1 + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      else {
        if ((uVar4 & 0xe) != 0) {
          FUN_ffffff800810b730();
        }
        FUN_ffffff80080fe170(local_8);
        uVar9 = *(ulong *)(lVar14 + 0x48);
        if (uVar12 == (long)uVar9 >> 0xc) {
LAB_ffffff800811d6e0:
          uVar9 = uVar9 & 0xfff;
          if (uVar9 <= uVar13) {
            if (local_8 != 0) {
              lVar14 = local_8;
              if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
                lVar14 = *(ulong *)(local_8 + 0x20) - 1;
              }
              piVar2 = (int *)(lVar14 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar5 = *piVar2;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar7) {
                  *piVar2 = iVar5 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar5 + -1 == 0) {
                FUN_ffffff8008110880();
              }
            }
            break;
          }
        }
        else {
          uVar9 = 0x1000;
        }
        uVar9 = uVar9 - uVar13;
        if (local_8 == 0) goto LAB_ffffff800811d74c;
        if (0 < *(int *)(lVar16 + 0x1c)) {
          FUN_ffffff800801a8c8();
        }
        if (uVar13 == 0) {
          FUN_ffffff8008110be0(local_8);
        }
      }
      uVar10 = FUN_ffffff8008285088(local_8,uVar13,uVar9,param_2);
      uVar11 = uVar10 + uVar13;
      lVar15 = lVar15 + uVar10;
      uVar13 = uVar11 & 0xfff;
      uVar12 = uVar12 + (uVar11 >> 0xc);
      lVar1 = local_8;
      if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
        lVar1 = *(ulong *)(local_8 + 0x20) - 1;
      }
      piVar2 = (int *)(lVar1 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar5 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar5 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      if (*(long *)(param_2 + 4) == 0) break;
      if (uVar10 < uVar9) {
        iVar8 = -0xe;
        break;
      }
      uVar9 = *(ulong *)(lVar14 + 0x48);
      local_8 = 0;
      uVar11 = (long)uVar9 >> 0xc;
    } while (uVar12 <= uVar11);
  }
  param_1[1] = uVar13 + uVar12 * 0x1000;
  if ((*(uint *)(lVar3 + 0x40) >> 0x12 & 1) == 0) {
    FUN_ffffff800817b120(lVar3 + 0x10);
  }
  lVar3 = (long)iVar8;
  if (lVar15 != 0) {
    lVar3 = lVar15;
  }
  return lVar3;
}

