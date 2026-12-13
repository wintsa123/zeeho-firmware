// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ccc80
// address: 0xffffff80080ccc80
// body: available
// range: 0xffffff80080ccc80-0xffffff80080ccde7 inclusive
// range: 0xffffff80080ccdf0-0xffffff80080cce1b inclusive
// range: 0xffffff80080cce20-0xffffff80080cce6b inclusive
// range: 0xffffff80080cce70-0xffffff80080cce7b inclusive
// range: 0xffffff80080cce80-0xffffff80080ccf8b inclusive
// range: 0xffffff80080ccf90-0xffffff80080cd013 inclusive
// range: 0xffffff80080cd018-0xffffff80080cd093 inclusive
// range: 0xffffff80080cd098-0xffffff80080cd0cb inclusive
// range: 0xffffff80080cd0d0-0xffffff80080cd0ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080ccc80(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 extraout_x8;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  
  if (param_1 == 0) {
LAB_ffffff80080ccdd0:
    param_2 = param_2 & 0xffffffff;
  }
  else {
    uVar12 = (uint)param_3;
    if (uVar12 != 0xffffffff) {
      uVar4 = uVar12 + 0x3f;
      if (-1 < (int)uVar12) {
        uVar4 = uVar12;
      }
      if ((*(ulong *)(param_1 + 0x10 + (long)((int)uVar4 >> 6) * 8) >> (param_3 & 0x3f) & 1) == 0)
      goto LAB_ffffff80080ccdd0;
    }
    uVar18 = (param_2 + 0xfef) / 0xff0;
    if (uVar18 < 2) {
      uVar16 = 0x1fe0;
      uVar18 = 2;
    }
    else {
      uVar16 = uVar18 * 0xff0;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      lVar1 = param_1 + 0x20;
      uVar20 = param_3 & 0xffffffff;
      FUN_ffffff8008681820(lVar1);
      if (uVar12 != 0xffffffff) {
        uVar4 = uVar12 + 0x3f;
        if (-1 < (int)uVar12) {
          uVar4 = uVar12;
        }
        if ((*(ulong *)(param_1 + 0x10 + (long)((int)uVar4 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)
        {
          lVar21 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar12 * 8);
          if (uVar18 != *(ulong *)(lVar21 + 0x18)) {
            lVar9 = uVar18 - *(ulong *)(lVar21 + 0x18);
            *(long *)(lVar21 + 0xb8) = lVar9;
            *(long *)(lVar21 + 0xc0) = lVar21 + 0xc0;
            *(long *)(lVar21 + 200) = lVar21 + 0xc0;
            if ((0 < lVar9) && (iVar8 = FUN_ffffff80080cc4a0(), iVar8 != 0)) {
LAB_ffffff80080ccee8:
              iVar8 = -1;
              while (iVar8 = FUN_ffffff80082858d0(param_1 + 0x10,4,(long)(iVar8 + 1)),
                    iVar8 < DAT_ffffff80089bda00) {
                lVar21 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar8 * 8);
                puVar3 = (undefined8 *)(lVar21 + 0xc0);
                *(undefined8 *)(lVar21 + 0xb8) = 0;
                if (puVar3 != *(undefined8 **)(lVar21 + 0xc0)) {
                  puVar17 = *(undefined8 **)(lVar21 + 0xc0);
                  if (puVar3 != puVar17) {
                    puVar19 = (undefined8 *)*puVar17;
                    do {
                      puVar11 = (undefined8 *)puVar17[1];
                      puVar19[1] = puVar11;
                      *puVar11 = puVar19;
                      *puVar17 = puVar17;
                      puVar17[1] = puVar17;
                      FUN_ffffff8008107a28(puVar17[6],0);
                      FUN_ffffff8008151e68(puVar17);
                      bVar7 = puVar3 != puVar19;
                      puVar17 = puVar19;
                      puVar19 = (undefined8 *)*puVar19;
                    } while (bVar7);
                  }
                }
              }
              FUN_ffffff8008681908(lVar1);
              return 0xfffffff4;
            }
            FUN_ffffff8008021198();
            if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar4 >> 6] >> (uVar12 & 0x3f) & 1) == 0) {
              FUN_ffffff80080cc178(lVar21);
              *(undefined8 *)(lVar21 + 0xb8) = 0;
            }
            else {
              FUN_ffffff800803bec0(param_3 & 0xffffffff,DAT_ffffff80089bd8f0,lVar21 + 0xd0);
              FUN_ffffff8008680900(lVar21 + 0xf0);
              *(undefined8 *)(lVar21 + 0xb8) = 0;
            }
LAB_ffffff80080ccd9c:
            FUN_ffffff8008021cd8();
          }
        }
        if (*(int *)(param_1 + 8) != 0) {
          piVar2 = (int *)(param_1 + 8);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = *piVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          FUN_ffffff8008089ed8();
          uVar15 = 0xffffffff;
          while (iVar8 = FUN_ffffff80082858d0(param_1 + 0x10,4,(long)((int)uVar15 + 1)),
                iVar8 < DAT_ffffff80089bda00) {
            FUN_ffffff80080cb180(iVar8,*(undefined8 *)(*(long *)(param_1 + 0x48) + (long)iVar8 * 8))
            ;
            uVar15 = extraout_x8;
          }
          piVar2 = (int *)(param_1 + 8);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar7) {
              *piVar2 = *piVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        FUN_ffffff8008681908(lVar1);
        return uVar16 & 0xffffffff;
      }
      lVar21 = param_1 + 0x10;
LAB_ffffff80080cce8c:
      while( true ) {
        uVar10 = FUN_ffffff80082858d0(lVar21,4,(long)((int)uVar20 + 1));
        uVar20 = uVar10 & 0xffffffff;
        if (DAT_ffffff80089bda00 <= (int)uVar10) break;
        lVar14 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar10 * 8);
        lVar9 = lVar14 + 0xc0;
        lVar13 = uVar18 - *(long *)(lVar14 + 0x18);
        *(long *)(lVar14 + 0xb8) = lVar13;
        if (0 < lVar13) goto code_r0xffffff80080cced8;
      }
      iVar8 = -1;
      FUN_ffffff8008021198();
      while( true ) {
        uVar18 = FUN_ffffff80082858d0(lVar21,4,(long)(iVar8 + 1));
        iVar8 = (int)uVar18;
        if (DAT_ffffff80089bda00 <= iVar8) break;
        iVar5 = iVar8 + 0x3f;
        if (-1 < iVar8) {
          iVar5 = iVar8;
        }
        lVar9 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar8 * 8);
        if (*(long *)(lVar9 + 0xb8) != 0) {
          if (((ulong)(&DAT_ffffff80089bd8c8)[iVar5 >> 6] >> (uVar18 & 0x3f) & 1) == 0) {
            FUN_ffffff80080cc178(lVar9);
            *(undefined8 *)(lVar9 + 0xb8) = 0;
          }
          else {
            FUN_ffffff800803bec0(uVar18 & 0xffffffff,DAT_ffffff80089bd8f0,lVar9 + 0xd0);
          }
        }
      }
      iVar8 = -1;
      while( true ) {
        uVar18 = FUN_ffffff80082858d0(lVar21,4,(long)(iVar8 + 1));
        iVar8 = (int)uVar18;
        if (DAT_ffffff80089bda00 <= iVar8) break;
        iVar5 = iVar8 + 0x3f;
        if (-1 < iVar8) {
          iVar5 = iVar8;
        }
        lVar9 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar8 * 8);
        if (*(long *)(lVar9 + 0xb8) != 0) {
          if (((ulong)(&DAT_ffffff80089bd8c8)[iVar5 >> 6] >> (uVar18 & 0x3f) & 1) == 0) {
            *(undefined8 *)(lVar9 + 0xb8) = 0;
          }
          else {
            FUN_ffffff8008680900(lVar9 + 0xf0);
            *(undefined8 *)(lVar9 + 0xb8) = 0;
          }
        }
      }
      goto LAB_ffffff80080ccd9c;
    }
    param_2 = 0xfffffff0;
  }
  return param_2;
code_r0xffffff80080cced8:
  *(long *)(lVar14 + 0xc0) = lVar9;
  *(long *)(lVar14 + 200) = lVar9;
  iVar8 = FUN_ffffff80080cc4a0(lVar13,lVar9);
  if (iVar8 != 0) goto LAB_ffffff80080ccee8;
  goto LAB_ffffff80080cce8c;
}

