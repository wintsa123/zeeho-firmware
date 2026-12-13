// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0032b160
// address: 0x32b160
// body: available
// range: 0x32b160-0x32b503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32b408 to 0x32a900 FUN_0032a900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b160(long *param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  undefined8 uVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  int *piVar15;
  uint *puVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  
  if ((param_2 >> 0x1a & 1) != 0) {
    *(undefined1 *)((long)param_1 + 0x2da2e) = 0;
  }
  uVar12 = *(uint *)(param_1 + 0x1b);
  if (uVar12 == 0) {
    if (*(uint *)((long)param_1 + 0x274) != (param_2 & *(uint *)((long)param_1 + 0x274)))
    goto LAB_0032b1e8;
LAB_0032b424:
    FUN_00325fa0(param_1 + 0x4d,param_1);
    if (*(uint *)((long)param_1 + 0x2d4) != (param_2 & *(uint *)((long)param_1 + 0x2d4)))
    goto LAB_0032b1fc;
  }
  else {
    puVar16 = (uint *)((long)param_1 + 0xf4);
    uVar18 = 0;
    do {
      if (*puVar16 == (*puVar16 & param_2)) {
        uVar3 = puVar16[0x11];
        if (*(uint *)(param_1 + 0x51fa) < puVar16[0x11]) {
          uVar3 = *(uint *)(param_1 + 0x51fa);
        }
        if (uVar3 != 0) {
          lVar19 = 0;
          lVar17 = 0;
          uVar12 = 0;
          do {
            uVar5 = puVar16[-2];
            uVar6 = puVar16[-1];
            if ((((*(long *)(*param_1 + 0x558) == 0) && (uVar12 < *(uint *)(param_1 + 0x51fa))) &&
                (param_1[0x51fb] + lVar17 != 0)) &&
               (*(char *)(param_1[0x51fb] + lVar17 + (ulong)(uVar6 + uVar5) * 0x20 + 1) == '\0')) {
              uVar10 = FUN_00341180(param_1 + 0x90,uVar12);
              pthread_mutex_lock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
              thunk_FUN_00342300(uVar10,uVar5,uVar6,(int)param_1[0x9c]);
              if (*(uint *)(param_1 + 0x51fa) <= uVar12) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1000,0x32b3a8);
                (*pcVar9)();
              }
              lVar1 = param_1[0x51fb] + lVar17 + (ulong)(uVar6 + uVar5) * 0x20;
              puVar14 = *(undefined8 **)(lVar1 + 8);
              if (puVar14 != (undefined8 *)0x0) {
                switch(uVar5) {
                case 0:
                  plVar11 = param_1 + 0x59;
                  break;
                case 1:
                case 3:
                  plVar11 = param_1 + 0x4d;
                  break;
                case 2:
                  plVar11 = param_1 + (ulong)uVar6 * 0xc + 0x1d;
                  break;
                default:
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1000,0x32b4f8);
                  (*pcVar9)();
                }
                lVar13 = 0;
                if (uVar12 < *(uint *)(plVar11 + 10)) {
                  lVar13 = plVar11[0xb] + lVar19;
                }
                if ((code *)puVar14[5] == (code *)0x0) {
                  FUN_00391e80(puVar14,0,lVar13 + 0x20);
                }
                else {
                  (*(code *)puVar14[5])();
                }
                piVar15 = (int *)(puVar14 + 1);
                do {
                  iVar4 = *piVar15;
                  cVar7 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                  if (bVar8) {
                    *piVar15 = iVar4 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar4 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar14)(puVar14);
                }
                *(undefined8 *)(lVar1 + 8) = 0;
              }
              pthread_mutex_unlock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
            }
            uVar12 = uVar12 + 1;
            lVar17 = lVar17 + 0xe0;
            lVar19 = lVar19 + 0x30;
          } while (uVar12 != uVar3);
          uVar12 = *(uint *)(param_1 + 0x1b);
        }
      }
      uVar18 = uVar18 + 1;
      puVar16 = puVar16 + 0x18;
    } while (uVar18 < uVar12);
    if (*(uint *)((long)param_1 + 0x274) == (param_2 & *(uint *)((long)param_1 + 0x274)))
    goto LAB_0032b424;
LAB_0032b1e8:
    if (*(uint *)((long)param_1 + 0x2d4) != (param_2 & *(uint *)((long)param_1 + 0x2d4)))
    goto LAB_0032b1fc;
  }
  FUN_00325fa0(param_1 + 0x59,param_1);
LAB_0032b1fc:
  *(uint *)(param_1 + 0x51f9) = param_2 & *(uint *)(param_1 + 0x86) | *(uint *)(param_1 + 0x51f9);
  *(uint *)(param_1 + 0x5b16) =
       *(uint *)(param_1 + 0x5b16) & (param_2 & *(uint *)(param_1 + 0x86) ^ 0xffffffff);
  FUN_003352c0(param_1 + 0x19,param_2);
  *(uint *)((long)param_1 + 0x43c) =
       *(uint *)((long)param_1 + 0x43c) &
       ((*(uint *)(param_1 + 0x5b16) | *(uint *)(param_1 + 0x51f9)) ^ 0xffffffff);
  if (*(uint *)(param_1 + 0x86) ==
      ((*(uint *)(param_1 + 0x5b16) | *(uint *)(param_1 + 0x51f9) |
       *(uint *)((long)param_1 + 0x2d8b4)) & *(uint *)(param_1 + 0x86))) {
    piVar15 = (int *)param_1[0x5b47];
    if (*(int *)((long)param_1 + 0x2da44) == 0) {
LAB_0032b3ec:
      FUN_0032a900(param_1);
      return;
    }
    if (*piVar15 == 0) {
      piVar2 = piVar15 + (ulong)(*(int *)((long)param_1 + 0x2da44) - 1) * 10 + 10;
      do {
        piVar15 = piVar15 + 10;
        if (piVar15 == piVar2) goto LAB_0032b3ec;
      } while (*piVar15 == 0);
    }
  }
  return;
}

