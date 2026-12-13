// 功能：功能未能确认；可见将 param_4 写入 puVar2 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00355f40
// address: 0x355f40
// body: available
// range: 0x355f40-0x35613f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00355f40(long param_1,ulong param_2,long *param_3,char param_4,undefined1 param_5)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  undefined8 *puVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *local_10;
  
  if (param_2 != 0) {
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  puVar7 = (undefined8 *)(param_1 + 0x90);
  uVar3 = *(ushort *)(param_1 + 0x9a);
  uVar6 = (uint)uVar3 + (int)param_2;
  if (uVar6 < 0x30) {
    *(short *)(param_1 + 0x9a) = (short)uVar6;
    local_10 = puVar7 + (ulong)(uint)uVar3 * 6 + 2;
    if (uVar3 == 0) {
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 **)(param_1 + 0x38) = puVar7;
    }
  }
  else {
    puVar7 = (undefined8 *)FUN_00357900(*(undefined8 *)(*param_3 + 0x10),param_2 & 0xffffffff);
    if (puVar7 == (undefined8 *)0x0) {
      return 2;
    }
    local_10 = puVar7 + 2;
    *puVar7 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 **)(param_1 + 0x38) = puVar7;
  }
  if (param_2 != 0) {
    uVar6 = 0;
    uVar8 = 0;
    do {
      while( true ) {
        lVar9 = *(long *)(param_3[uVar8] + 0x248);
        puVar2 = local_10 + uVar8 * 6;
        if (lVar9 == 0) {
          lVar9 = param_3[uVar8];
        }
        puVar2[2] = puVar7;
        piVar1 = (int *)(lVar9 + 0x28);
        puVar2[3] = param_1;
        puVar2[4] = lVar9;
        *(char *)(puVar2 + 5) = param_4;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        __mutex = (pthread_mutex_t *)(lVar9 + 200);
        pthread_mutex_lock(__mutex);
        if ((DAT_0140ff90 & 0xb3) != 0) {
          FUN_003b4ce0(lVar9,param_1,param_5);
        }
        if (0 < *(int *)(lVar9 + 0x108)) break;
        if ((param_4 == '\x01') && (*(int *)(lVar9 + 0x108) != 0)) {
          *(undefined1 *)(param_1 + 0x8d) = 1;
          pthread_mutex_unlock(__mutex);
        }
        else {
          pthread_mutex_unlock(__mutex);
        }
        uVar8 = (ulong)(uVar6 + 1);
        uVar6 = uVar6 + 1;
        if (param_2 <= uVar8) {
          return 0;
        }
      }
      FUN_0053b240(lVar9 + 0xf8,puVar2);
      piVar1 = (int *)(param_1 + 0x30);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar6 = uVar6 + 1;
      pthread_mutex_unlock(__mutex);
      uVar8 = (ulong)uVar6;
    } while (uVar8 < param_2);
  }
  return 0;
}

