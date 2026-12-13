// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002e5680
// address: 0x2e5680
// body: available
// range: 0x2e5680-0x2e57db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e5680(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  puVar1 = param_1 + 0x25c0;
  uVar6 = FUN_00284b00(param_1,puVar1);
  if ((int)uVar6 == 0) {
    puVar7 = (undefined8 *)FUN_003a45c0(param_1[1],0x90);
    param_1[0x2699] = puVar7;
    if (puVar7 == (undefined8 *)0x0) {
LAB_002e57a4:
      FUN_00284bc0(puVar1);
      return 2;
    }
    puVar7[0x10] = 0;
    puVar7[0x11] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    *(undefined4 *)(param_1[0x2699] + 0x8c) = 0x100;
    *(undefined4 *)(param_1[0x2699] + 0x88) = 1;
    lVar8 = param_1[0x2699];
    uVar5 = FUN_003a5a80(lVar8,*param_1,
                         (*(int *)(lVar8 + 0x88) + *(int *)(lVar8 + 0x8c)) - 1U &
                         -*(int *)(lVar8 + 0x88),0x60000080f);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) {
      lVar8 = FUN_002e6020(param_1,0);
      param_1[0x25bf] = lVar8;
      if (lVar8 == 0) {
        FUN_003a5ac0(param_1[0x2699]);
        FUN_003a4640(param_1[0x2699]);
        goto LAB_002e57a4;
      }
      piVar2 = (int *)(lVar8 + 8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      lVar8 = param_1[0x2699];
      param_1[0x25be] = param_1[0x25bf];
      uVar6 = 0;
      *(undefined8 *)(lVar8 + 0x78) = 0x2e55e0;
      *(undefined4 *)(lVar8 + 0x80) = 1;
    }
    else {
      FUN_003a4640(param_1[0x2699]);
      FUN_00284bc0(puVar1);
    }
  }
  return uVar6;
}

