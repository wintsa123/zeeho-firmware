// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_0028d1a0
// address: 0x28d1a0
// body: available
// range: 0x28d1a0-0x28d4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0028d1a0(long param_1,int param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *__s;
  undefined4 uVar7;
  long lVar8;
  undefined4 local_4;
  
  lVar8 = *(long *)(param_1 + 0x28);
  local_4 = 0;
  __mutex = (pthread_mutex_t *)(lVar8 + 9000);
  pthread_mutex_lock(__mutex);
  cVar4 = FUN_00284c20(__mutex,1,&local_4);
  if (cVar4 == '\0') goto LAB_0028d3f0;
  __s = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x720);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x720);
    *(int *)(__s + 0xe) = param_2;
    if (param_2 == 0) {
      uVar7 = 0x8d;
      if (param_3 - 1U < 5) {
        uVar7 = *(undefined4 *)(&DAT_0108ffb0 + (ulong)(param_3 - 1U) * 4);
      }
      cVar4 = FUN_00285040(__s,local_4,FUN_0028d040,uVar7);
      if (cVar4 != '\0') {
LAB_0028d3b0:
        *(int *)(__s + 0x10) = param_3;
        *(undefined4 *)(__s + 0x11) = 0;
        goto LAB_0028d298;
      }
    }
    else if (param_2 == 1) {
      cVar4 = FUN_00285040(__s,local_4,FUN_0028d040,0x90);
      if (cVar4 != '\0') {
LAB_0028d240:
        FUN_0053c5a0(__s + 0x1a,*(undefined8 *)(param_1 + 8),&LAB_0028d020,FUN_003a4640);
        iVar5 = FUN_0028afc0(__s,0x10,"gl_VertexID");
        iVar6 = FUN_0028afc0(__s,0x11,"gl_InstanceID");
        if (iVar6 != 0 || iVar5 != 0) {
          FUN_0053c600(__s + 0x1a);
          FUN_002b8dc0(param_1,2);
          piVar1 = (int *)(__s + 1);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
          }
          FUN_003a4640(__s[10]);
          __s[10] = 0;
          pthread_mutex_destroy((pthread_mutex_t *)(__s + 3));
          FUN_003a4640(__s);
          FUN_00284e00(__mutex,local_4);
          pthread_mutex_unlock(__mutex);
          return (undefined8 *)0x0;
        }
        *(undefined4 *)(__s + 0x13) = 0;
LAB_0028d298:
        iVar5 = *(int *)(lVar8 + 0x29e8);
        uVar2 = *(uint *)(__s + 9);
        cVar4 = FUN_00284e80(__mutex,uVar2,__s);
        if (cVar4 == '\0') {
          piVar1 = (int *)(__s + 1);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*__s)(__s);
          }
          pthread_mutex_unlock(__mutex);
          return (undefined8 *)0x0;
        }
        if ((uVar2 < 0x400) && (iVar5 == *(int *)(param_1 + 0xdc38))) {
          *(int *)(param_1 + 0xdc38) = iVar5 + 1;
        }
        piVar1 = (int *)(__s + 1);
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        __s[0xf] = &__mutex->__data;
        pthread_mutex_unlock(__mutex);
        return __s;
      }
    }
    else {
      cVar4 = FUN_00285040(__s,local_4,FUN_0028d040,0x8d);
      if (cVar4 != '\0') {
        if (param_2 == 0) goto LAB_0028d3b0;
        if (param_2 != 1) goto LAB_0028d298;
        goto LAB_0028d240;
      }
    }
    FUN_003a4640(__s);
  }
  FUN_00284e00(__mutex,local_4);
LAB_0028d3f0:
  pthread_mutex_unlock(__mutex);
  FUN_002b8dc0(param_1,2);
  return (undefined8 *)0x0;
}

