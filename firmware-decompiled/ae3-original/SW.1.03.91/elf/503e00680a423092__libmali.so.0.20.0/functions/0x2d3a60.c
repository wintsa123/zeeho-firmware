// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x7368 处的操作。
// rea decompile_all
// name: FUN_002d3a60
// address: 0x2d3a60
// body: available
// range: 0x2d3a60-0x2d3cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002d3a60(undefined8 *param_1,long param_2,uint param_3,uint param_4,uint param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  char local_1;
  
  if (param_5 < *(ushort *)(param_2 + 0x5a2)) {
    bVar3 = *(byte *)(param_2 + 0x5a1);
    if (param_4 < bVar3) {
      bVar4 = *(byte *)(param_2 + 0x5a0);
      if (((param_3 < bVar4) &&
          (uVar6 = param_4 + (param_3 + param_5 * bVar4) * (uint)bVar3,
          uVar6 < (uint)*(ushort *)(param_2 + 0x5a2) * (uint)bVar4 * (uint)bVar3)) &&
         (plVar9 = *(long **)(*(long *)(param_2 + 0x5b0) + (ulong)uVar6 * 8), plVar9 != (long *)0x0)
         ) {
        lVar8 = *plVar9;
        if (lVar8 != 0) {
          __mutex = (pthread_mutex_t *)(*(long *)(param_2 + 0x20) + 0x18);
          pthread_mutex_lock(__mutex);
          uVar6 = FUN_0039f260(lVar8);
          pthread_mutex_unlock(__mutex);
          if (uVar6 != 0) {
            return (ulong)uVar6;
          }
        }
        *param_1 = plVar9;
        return 0;
      }
    }
  }
  if (*(int *)(param_2 + 0x38) == 7) {
    uVar7 = FUN_002d3940(param_2,param_3,(param_5 + 1) * 6 + -1);
  }
  else {
    uVar7 = FUN_002d3940(param_2,param_3,param_5);
  }
  if ((int)uVar7 == 0) {
    local_1 = '\0';
    if (DAT_013b73a0 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = DAT_013b73a0 & 0x3fffff | 0x1000000;
    }
    cVar5 = FUN_002d8220(param_2,param_4 + (param_3 + param_5 * *(byte *)(param_2 + 0x5a0)) *
                                           (uint)*(byte *)(param_2 + 0x5a1),0,0,0,0,0,param_8,0,
                         uVar6,0,uVar6,0,2,0,&local_1);
    lVar10 = *(long *)(param_2 + 0x18);
    lVar8 = *(long *)(param_2 + 0x20);
    iVar1 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(lVar8 + 0x10);
    if (local_1 == '\0') {
      pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x18));
    }
    else {
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
      if (iVar1 == iVar2) {
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0x10);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(lVar8 + 0x18));
      if (*(int *)(lVar10 + 0x7368) != 0) {
        FUN_00312080(*(int *)(lVar10 + 0x7368),*(undefined8 *)(lVar10 + 0x28));
        *(undefined4 *)(lVar10 + 0x7368) = 0;
      }
    }
    uVar7 = 2;
    if (cVar5 != '\0') {
      uVar7 = FUN_002d3a60(param_1,param_2,param_3,param_4,param_5);
      return uVar7;
    }
  }
  else if ((int)uVar7 == 3) {
    *param_1 = 0;
    uVar7 = 0;
  }
  return uVar7;
}

