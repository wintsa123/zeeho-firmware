// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0032ab80
// address: 0x32ab80
// body: available
// range: 0x32ab80-0x32af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32aeec to 0x32a900 FUN_0032a900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032ab80(long *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint local_1c;
  
  switch(param_2) {
  case 0:
    local_1c = 0xff0000;
    plVar9 = param_1 + 0x59;
    break;
  case 1:
    local_1c = 0x1000000;
    plVar9 = param_1 + 0x4d;
    break;
  case 2:
    local_1c = 0xf << (ulong)((param_3 & 7) << 2);
    plVar9 = param_1 + (ulong)param_3 * 0xc + 0x1d;
    break;
  case 3:
    local_1c = 0x1ff0000;
    plVar9 = param_1 + 0x4d;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x32abc4);
    (*pcVar7)();
  }
  uVar10 = *(uint *)(param_1 + 0x51fa);
  uVar4 = *(uint *)(plVar9 + 10);
  if (uVar10 < *(uint *)(plVar9 + 10)) {
    uVar4 = uVar10;
  }
  if (uVar4 != 0) {
    lVar17 = 0;
    lVar16 = 0;
    uVar15 = 0;
    uVar1 = param_3 + param_2;
    lVar18 = (ulong)uVar1 * 0x20;
    do {
      if (*(long *)(*param_1 + 0x558) == 0) {
        if (uVar10 <= uVar15) goto LAB_0032ac70;
        lVar14 = param_1[0x51fb] + lVar16;
        if (lVar14 == 0) {
          lVar14 = 0;
        }
        else if (*(char *)(lVar14 + lVar18 + 1) == '\0') {
          uVar8 = FUN_00341180(param_1 + 0x90,uVar15);
          pthread_mutex_lock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
          thunk_FUN_00342300(uVar8,param_2,param_3,(int)param_1[0x9c]);
          if (*(uint *)(param_1 + 0x51fa) <= uVar15) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0x32ae74);
            (*pcVar7)();
          }
          lVar14 = param_1[0x51fb] + lVar16 + (ulong)uVar1 * 0x20;
          puVar12 = *(undefined8 **)(lVar14 + 8);
          if (puVar12 != (undefined8 *)0x0) {
            switch(param_2) {
            case 0:
              plVar9 = param_1 + 0x59;
              break;
            case 1:
            case 3:
              plVar9 = param_1 + 0x4d;
              break;
            case 2:
              plVar9 = param_1 + (ulong)param_3 * 0xc + 0x1d;
              break;
            default:
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x32ae7c);
              (*pcVar7)();
            }
            lVar11 = 0;
            if (uVar15 < *(uint *)(plVar9 + 10)) {
              lVar11 = plVar9[0xb] + lVar17;
            }
            if ((code *)puVar12[5] == (code *)0x0) {
              FUN_00391e80(puVar12,0,lVar11 + 0x20);
            }
            else {
              (*(code *)puVar12[5])();
            }
            piVar13 = (int *)(puVar12 + 1);
            do {
              iVar3 = *piVar13;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar6) {
                *piVar13 = iVar3 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar3 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar12)(puVar12);
            }
            *(undefined8 *)(lVar14 + 8) = 0;
          }
          pthread_mutex_unlock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
          uVar10 = *(uint *)(param_1 + 0x51fa);
          goto LAB_0032ac68;
        }
      }
      else {
LAB_0032ac68:
        if (uVar10 <= uVar15) {
LAB_0032ac70:
          *(undefined1 *)((ulong)uVar1 << 5) = 0;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x32ac7c);
          (*pcVar7)();
        }
        lVar14 = param_1[0x51fb] + lVar16;
      }
      uVar15 = uVar15 + 1;
      *(undefined1 *)(lVar14 + lVar18) = 1;
      lVar16 = lVar16 + 0xe0;
      lVar17 = lVar17 + 0x30;
      if (uVar15 == uVar4) break;
      uVar10 = *(uint *)(param_1 + 0x51fa);
    } while( true );
  }
  uVar4 = *(uint *)(param_1 + 0x51f9);
  *(uint *)(param_1 + 0x51f9) = local_1c | uVar4;
  uVar4 = local_1c | uVar4 | *(uint *)(param_1 + 0x5b16);
  *(uint *)((long)param_1 + 0x43c) = *(uint *)((long)param_1 + 0x43c) & (uVar4 ^ 0xffffffff);
  if ((((*(uint *)(param_1 + 0x86) ==
         ((uVar4 | *(uint *)((long)param_1 + 0x2d8b4)) & *(uint *)(param_1 + 0x86))) &&
       (*(char *)((long)param_1 + 0x2da2f) == '\0')) && ((char)param_1[0x5b46] == '\0')) &&
     (*(char *)((long)param_1 + 0x2da31) == '\0')) {
    piVar13 = (int *)param_1[0x5b47];
    if (*(int *)((long)param_1 + 0x2da44) == 0) {
LAB_0032aed0:
      FUN_0032a900(param_1);
      return;
    }
    if (*piVar13 == 0) {
      piVar2 = piVar13 + (ulong)(*(int *)((long)param_1 + 0x2da44) - 1) * 10 + 10;
      do {
        piVar13 = piVar13 + 10;
        if (piVar13 == piVar2) goto LAB_0032aed0;
      } while (*piVar13 == 0);
    }
  }
  return;
}

