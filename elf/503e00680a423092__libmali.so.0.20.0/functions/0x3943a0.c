// 功能：功能未能确认；可见将 1 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_003943a0
// address: 0x3943a0
// body: available
// range: 0x3943a0-0x394543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003943a0(undefined8 *param_1,long param_2,ulong param_3)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *__s;
  long lVar11;
  
  *param_1 = 0;
  if (param_3 == 0) {
    __s = (void *)0x0;
    lVar11 = 0;
  }
  else {
    lVar10 = 0;
    uVar9 = 1;
    lVar8 = 0;
    __s = (void *)0x0;
    lVar11 = 0;
    while( true ) {
      lVar6 = *(long *)(param_2 + lVar8 * 8);
      if (lVar6 != 0) {
        lVar11 = *(long *)(lVar6 + 0x10);
        if (__s == (void *)0x0) {
          __s = (void *)FUN_003a45c0(lVar11 + 0x84640,param_3 << 4);
          if (__s == (void *)0x0) goto LAB_00394524;
          memset(__s,0,param_3 << 4);
          lVar6 = *(long *)(param_2 + lVar8 * 8);
        }
        uVar2 = *(undefined8 *)(lVar6 + 0xa8);
        *(undefined8 *)((long)__s + lVar10) = *(undefined8 *)(lVar6 + 0xa0);
        ((undefined8 *)((long)__s + lVar10))[1] = uVar2;
      }
      if (param_3 <= uVar9) break;
      lVar8 = lVar8 + 1;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 0x10;
    }
  }
  lVar8 = (param_3 + 6) * 8;
  puVar7 = (undefined8 *)FUN_003a45c0(lVar11 + 0x84640,lVar8);
  if (puVar7 == (undefined8 *)0x0) {
LAB_00394524:
    iVar5 = 2;
  }
  else {
    iVar5 = FUN_003a8120(puVar7 + 3,__s,param_3);
    if (iVar5 == 0) {
      *(undefined4 *)(puVar7 + 1) = 1;
      *puVar7 = FUN_00394320;
      puVar7[2] = param_3;
      if (param_3 != 0) {
        lVar8 = lVar8 + -0x30;
        lVar10 = 0;
        do {
          while (piVar1 = (int *)(*(long *)(param_2 + lVar10) + 8), *(long *)(param_2 + lVar10) == 0
                ) {
            lVar11 = lVar10 + 8;
            *(undefined8 *)((long)puVar7 + lVar10 + 0x30) = 0;
            lVar10 = lVar11;
            if (lVar11 == lVar8) goto LAB_003944d0;
          }
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          lVar11 = lVar10 + 8;
          *(undefined8 *)((long)puVar7 + lVar10 + 0x30) = *(undefined8 *)(param_2 + lVar10);
          lVar10 = lVar11;
        } while (lVar11 != lVar8);
      }
LAB_003944d0:
      *param_1 = puVar7;
    }
    else {
      FUN_003a4640(puVar7);
    }
  }
  FUN_003a4640(__s);
  return iVar5;
}

