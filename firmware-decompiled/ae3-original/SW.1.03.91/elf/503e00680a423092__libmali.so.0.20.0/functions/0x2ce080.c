// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002ce080
// address: 0x2ce080
// body: available
// range: 0x2ce080-0x2ce2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ce2e8 to 0x3a42e0 FUN_003a42e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce080(long param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  
  uVar8 = *(uint *)(param_1 + 0x76b0);
  lVar12 = *(long *)(param_1 + 0x28);
  if (uVar8 != 0) {
    uVar10 = 0;
    plVar9 = (long *)(param_1 + 0x7370);
LAB_002ce0d8:
    do {
      puVar6 = (undefined8 *)*plVar9;
      piVar1 = (int *)(puVar6 + 1);
      if (puVar6 != (undefined8 *)0x0) {
        do {
          iVar11 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar11 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar11 + -1 == 0) {
          DataMemoryBarrier(3,3);
          uVar10 = uVar10 + 1;
          (*(code *)*puVar6)();
          uVar8 = *(uint *)(param_1 + 0x76b0);
          *plVar9 = 0;
          plVar9 = plVar9 + 1;
          if (uVar8 <= uVar10) break;
          goto LAB_002ce0d8;
        }
        uVar8 = *(uint *)(param_1 + 0x76b0);
      }
      uVar10 = uVar10 + 1;
      *plVar9 = 0;
      plVar9 = plVar9 + 1;
    } while (uVar10 < uVar8);
  }
  iVar11 = 8;
  do {
    uVar8 = *(byte *)(param_1 + 0x5629) - 1;
    if (*(byte *)(param_1 + 0x5629) != 0) {
      do {
        lVar2 = param_1 + ((long)iVar11 * 0x61 + (long)(int)uVar8) * 8;
        puVar6 = *(undefined8 **)(lVar2 + 0x5630);
        piVar1 = (int *)(puVar6 + 1);
        *(uint *)((long)puVar6 + (ulong)(uVar8 >> 5) * 4 + 0x5c8) =
             *(uint *)((long)puVar6 + (ulong)(uVar8 >> 5) * 4 + 0x5c8) &
             (1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
        *(undefined8 *)(lVar2 + 0x5630) = 0;
        if (puVar6 != (undefined8 *)0x0) {
          do {
            iVar3 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0xffffffff);
    }
    iVar11 = iVar11 + -1;
  } while (iVar11 != -1);
  iVar11 = 0;
  do {
    iVar3 = iVar11 + 1;
    FUN_002ccf60(param_1,iVar11,0,0,0,0,0,0);
    iVar11 = iVar3;
  } while (iVar3 != 8);
  __mutex = (pthread_mutex_t *)(lVar12 + 0x800);
  plVar9 = (long *)(param_1 + 0x7170);
  FUN_00284880(param_1 + 0x3618);
  pthread_mutex_lock(__mutex);
  FUN_00284f40(__mutex,FUN_00285100,param_1);
  pthread_mutex_unlock(__mutex);
  do {
    puVar6 = (undefined8 *)*plVar9;
    puVar7 = (undefined8 *)puVar6[4];
    piVar1 = (int *)(puVar7 + 1);
    if (puVar7 == (undefined8 *)0x0) {
LAB_002ce274:
      piVar1 = (int *)(puVar6 + 1);
      do {
        iVar11 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar11 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar11 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)();
      }
    }
    else {
      do {
        iVar11 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar11 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar11 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar7)(puVar7);
      }
      puVar6 = (undefined8 *)*plVar9;
      if (puVar6 != (undefined8 *)0x0) goto LAB_002ce274;
    }
    *plVar9 = 0;
    plVar9 = plVar9 + -0x61;
    if (plVar9 == (long *)(param_1 + 0x5628)) {
      FUN_002fc940(*(undefined8 *)(param_1 + 0x79a8));
      if (*(long *)(param_1 + 0x79b0) != 0) {
        thunk_FUN_003261c0();
      }
      FUN_003a42e0(param_1 + 0x72f0);
      FUN_003a42e0(param_1 + 0x7278);
      return;
    }
  } while( true );
}

