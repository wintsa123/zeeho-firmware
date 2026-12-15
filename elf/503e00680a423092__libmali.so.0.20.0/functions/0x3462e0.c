// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_003462e0
// address: 0x3462e0
// body: available
// range: 0x3462e0-0x34652b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003462e0(long *param_1,long *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  
  if ((long *)*param_2 != (long *)0x0) {
    plVar17 = (long *)*param_2;
    do {
      plVar6 = (long *)*plVar17;
      uVar14 = ~(uint)*(ushort *)(plVar17 + 1) & 0xffff;
      while (uVar14 != 0) {
        while( true ) {
          uVar16 = (ulong)((int)LZCOUNT(uVar14) - 0x10);
          uVar14 = uVar14 ^ 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar14) & 0x1f);
          lVar13 = plVar17[uVar16 * 4 + 2];
          iVar9 = *(int *)(lVar13 + 0x10c);
          if (0 < iVar9) {
            iVar9 = *(int *)(lVar13 + 0x108);
          }
          if (iVar9 == 0) break;
          if (uVar14 == 0) goto LAB_00346364;
        }
        if (lVar13 == *param_1) {
          *param_1 = 0;
        }
        bVar3 = *(byte *)((long)plVar17 + uVar16 * 0x20 + 0x2d);
        plVar15 = plVar17 + uVar16 * 4 + (ulong)bVar3 * -4;
        uVar2 = 1 << (ulong)(0xf - bVar3 & 0x1f) ^ (uint)*(ushort *)(plVar15 + 1);
        *(short *)(plVar15 + 1) = (short)uVar2;
        lVar13 = plVar17[uVar16 * 4 + 2];
        if (lVar13 != 0) {
          piVar1 = (int *)(lVar13 + 0x28);
          do {
            iVar9 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar13 + 0x20))(lVar13 + 0x20);
          }
        }
        puVar7 = (undefined8 *)plVar17[uVar16 * 4 + 3];
        if (puVar7 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar7 + 1);
          do {
            iVar9 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar7)();
          }
        }
        if ((uVar2 & 0xffff) == 0xffff) {
          if (*(char *)((long)plVar15 + 10) == '\0') {
            plVar12 = (long *)*param_2;
            if (plVar15 == plVar12) {
              *param_2 = *plVar15;
              FUN_003a4360(plVar15);
            }
            else if (plVar12 != (long *)0x0) {
              plVar11 = (long *)*plVar12;
              if (plVar15 == (long *)*plVar12) {
LAB_003464e0:
                *plVar12 = *plVar15;
                FUN_003a4360(plVar15);
              }
              else {
                for (; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
                  plVar12 = plVar11;
                  if (plVar15 == (long *)*plVar11) goto LAB_003464e0;
                }
              }
            }
          }
          else {
            plVar12 = (long *)*param_2;
            if (plVar15 != plVar12) {
              if (plVar12 == (long *)0x0) {
                plVar12 = (long *)0x0;
              }
              else {
                plVar11 = (long *)*plVar12;
                if (plVar15 == (long *)*plVar12) {
                  plVar8 = plVar12;
                }
                else {
                  do {
                    if (plVar11 == (long *)0x0) goto LAB_00346498;
                    plVar10 = (long *)*plVar11;
                    plVar8 = plVar11;
                    plVar11 = plVar10;
                  } while (plVar15 != plVar10);
                }
                *plVar8 = *plVar15;
                plVar12 = (long *)*param_2;
              }
LAB_00346498:
              *plVar15 = (long)plVar12;
              *param_2 = (long)plVar15;
            }
          }
        }
        *param_3 = *param_3 + 1;
      }
LAB_00346364:
      plVar17 = plVar6;
    } while (plVar6 != (long *)0x0);
  }
  return;
}

