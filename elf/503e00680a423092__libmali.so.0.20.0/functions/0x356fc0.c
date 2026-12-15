// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: thunk_FUN_00356d80
// address: 0x356fc0
// body: available
// range: 0x356fc0-0x356fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_00356d80(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                      undefined8 param_5,long param_6,undefined8 param_7)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  void *__s;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iStack_4;
  
  __s = (void *)FUN_003a4300(param_1[4] + 0x811d8);
  if (__s == (void *)0x0) {
    return 2;
  }
  memset(__s,0,0xa20);
  *(bool *)((long)__s + 0x8c) = param_2 == 0;
  *(undefined4 *)((long)__s + 0x30) = 1;
  *(undefined8 *)((long)__s + 0x38) = 0;
  if ((DAT_0140ff90 & 0x7f) != 0) {
    FUN_003b4b00(__s);
  }
  *(undefined1 *)((long)__s + 0xa1c) = 0;
  if ((param_4 == 0) || (lVar9 = *(long *)(param_4 + 0x20), lVar9 == 0)) {
LAB_00356e68:
    if (param_6 != 0) {
      uVar10 = 1;
      uVar7 = 0;
      do {
        lVar9 = *(long *)(param_6 + (ulong)uVar7 * 8 + 0x10);
        if ((lVar9 == 0) || (FUN_00351ea0(__s,uVar7,lVar9), uVar7 != 3)) {
          if (7 < uVar10) break;
        }
        else {
          *(undefined1 *)((long)__s + 0x8e) = 1;
        }
        uVar7 = uVar7 + 1;
        uVar10 = uVar10 + 1;
      } while( true );
    }
    do {
      iVar6 = *(int *)(param_1 + 1);
      if (iVar6 == 0) {
        FUN_00356140(__s);
        return 3;
      }
      piVar1 = (int *)(param_1 + 1);
      do {
        iVar3 = *piVar1;
        if (iVar3 != iVar6) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar6 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iStack_4 = iVar6;
      if (iVar3 != iVar6) {
        iStack_4 = iVar3;
      }
    } while (iVar6 != iStack_4);
    iVar6 = FUN_003564a0(param_1,__s,param_2,param_3,param_5,param_7);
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
      (*(code *)*param_1)(param_1);
      return iVar6;
    }
  }
  else {
    lVar8 = 0;
    lVar11 = 0;
    do {
      lVar2 = *(long *)(param_4 + 0x18) + lVar8;
      lVar11 = lVar11 + 1;
      lVar8 = lVar8 + 0x10;
      iVar6 = FUN_00355f40(__s,1,lVar2,*(undefined1 *)(lVar2 + 8),0);
      if (lVar11 == lVar9) {
        if (iVar6 == 0) goto LAB_00356e68;
        break;
      }
    } while (iVar6 == 0);
    FUN_00356140(__s);
  }
  return iVar6;
}

