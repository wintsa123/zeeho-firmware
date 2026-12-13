// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_00287160
// address: 0x287160
// body: available
// range: 0x287160-0x2873a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00287160(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,undefined4 *param_5,
            undefined8 param_6,undefined8 param_7,char *param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  size_t sVar10;
  undefined8 uVar11;
  undefined8 *local_10;
  long local_8;
  
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (param_4 < 1 || param_8 != (char *)0x0) {
    if (param_4 < 0) {
      FUN_002b8d80(param_1,2,0x28);
      return 0;
    }
    cVar8 = FUN_0028cec0(param_1,param_2,&local_10,&local_8);
    if (cVar8 == '\0') {
      FUN_002b8d80(param_1,2,8);
      return 0;
    }
    uVar6 = *(uint *)(local_8 + 0x98);
    uVar2 = uVar6 + *(int *)(local_8 + 0x2a4);
    uVar3 = uVar2 + *(int *)(local_8 + 0xd8);
    uVar4 = uVar3 + *(int *)(local_8 + 0x158);
    if (param_3 < uVar4 + *(int *)(local_8 + 0x58)) {
      if (param_3 < uVar6) {
        uVar9 = FUN_0037c3e0(local_8 + 0x80,param_3,param_8,param_4,0);
      }
      else if (param_3 < uVar2) {
        uVar9 = FUN_0037c3e0(local_8,param_3 - uVar6,param_8,param_4,0);
      }
      else if (param_3 < uVar3) {
        uVar9 = FUN_0037c3e0(local_8 + 0xc0,param_3 - uVar2,param_8,param_4,0);
      }
      else if (param_3 < uVar4) {
        uVar9 = FUN_0037c3e0(local_8 + 0x140,param_3 - uVar3,param_8,param_4,0);
      }
      else {
        uVar9 = FUN_0037c3e0(local_8 + 0x40,param_3 - uVar4,param_8,param_4,0);
      }
      if (param_5 != (undefined4 *)0x0) {
        if (param_4 == 0) {
          *param_5 = 0;
        }
        else {
          sVar10 = strlen(param_8);
          *param_5 = (int)sVar10;
        }
      }
      uVar11 = 1;
      FUN_0028f9e0(uVar9,param_7,param_6);
    }
    else {
      uVar11 = 0;
      FUN_002b8d80(param_1,2,0x54);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 3));
    if (local_10 != (undefined8 *)0x0) {
      piVar1 = (int *)(local_10 + 1);
      do {
        iVar5 = *piVar1;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar5 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_10)();
        return uVar11;
      }
    }
  }
  else {
    uVar11 = 0;
    FUN_002b8d80(param_1,2,0x3d);
  }
  return uVar11;
}

