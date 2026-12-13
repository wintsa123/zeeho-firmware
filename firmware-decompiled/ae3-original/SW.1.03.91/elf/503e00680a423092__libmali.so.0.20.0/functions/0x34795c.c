// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0034795c
// address: 0x34795c
// body: available
// range: 0x34795c-0x34795f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034795c(long *param_1,long *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  uint uVar17;
  
  if ((long *)*param_2 == (long *)0x0) {
    return;
  }
  plVar16 = (long *)*param_2;
  do {
    plVar7 = (long *)*plVar16;
    uVar17 = ~(uint)*(ushort *)(plVar16 + 1) & 0xffff;
joined_r0x003479ac:
    if (uVar17 != 0) {
      do {
        uVar15 = (ulong)((int)LZCOUNT(uVar17) - 0x10);
        uVar17 = uVar17 ^ 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar17) & 0x1f);
        if (plVar16[uVar15 * 4 + 2] == *param_1) {
          *param_1 = 0;
        }
        bVar4 = *(byte *)((long)plVar16 + uVar15 * 0x20 + 0x2d);
        plVar14 = (long *)((long)plVar16 + ((uVar15 * 0x20 + 0x10) - ((ulong)bVar4 * 0x20 + 0x10)));
        uVar2 = 1 << (ulong)(0xf - bVar4 & 0x1f) ^ (uint)*(ushort *)(plVar14 + 1);
        *(short *)(plVar14 + 1) = (short)uVar2;
        lVar8 = plVar16[uVar15 * 4 + 2];
        if (lVar8 != 0) {
          piVar1 = (int *)(lVar8 + 0x28);
          do {
            iVar3 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar8 + 0x20))(lVar8 + 0x20);
          }
        }
        puVar9 = (undefined8 *)plVar16[uVar15 * 4 + 3];
        if (puVar9 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar9 + 1);
          do {
            iVar3 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar9)();
          }
        }
        if ((uVar2 & 0xffff) == 0xffff) {
          if (*(char *)((long)plVar14 + 10) == '\0') {
            plVar13 = (long *)*param_2;
            if (plVar14 == plVar13) {
              *param_2 = *plVar14;
              FUN_003a4360(plVar14);
            }
            else if (plVar13 != (long *)0x0) {
              plVar12 = (long *)*plVar13;
              if (plVar14 == (long *)*plVar13) {
LAB_00347b5c:
                *plVar13 = *plVar14;
                FUN_003a4360(plVar14);
              }
              else {
                for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
                  plVar13 = plVar12;
                  if (plVar14 == (long *)*plVar12) goto LAB_00347b5c;
                }
              }
            }
          }
          else {
            plVar13 = (long *)*param_2;
            if (plVar14 != plVar13) goto code_r0x00347ab0;
          }
        }
        *param_3 = *param_3 + 1;
        if (uVar17 == 0) break;
      } while( true );
    }
    plVar16 = plVar7;
    if (plVar7 == (long *)0x0) {
      return;
    }
  } while( true );
code_r0x00347ab0:
  if (plVar13 == (long *)0x0) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar12 = (long *)*plVar13;
    if (plVar14 == (long *)*plVar13) {
      plVar10 = plVar13;
    }
    else {
      do {
        if (plVar12 == (long *)0x0) goto LAB_00347adc;
        plVar11 = (long *)*plVar12;
        plVar10 = plVar12;
        plVar12 = plVar11;
      } while (plVar14 != plVar11);
    }
    *plVar10 = *plVar14;
    plVar13 = (long *)*param_2;
  }
LAB_00347adc:
  *plVar14 = (long)plVar13;
  *param_2 = (long)plVar14;
  *param_3 = *param_3 + 1;
  goto joined_r0x003479ac;
}

