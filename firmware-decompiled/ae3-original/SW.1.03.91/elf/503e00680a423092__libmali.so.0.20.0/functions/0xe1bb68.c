// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e1bb68
// address: 0xe1bb68
// body: available
// range: 0xe1bb68-0xe1bceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e1bb68(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar5 = *(long **)param_1[1];
  plVar1 = (long *)(*(long *)param_1[2] + (ulong)*(uint *)((long *)param_1[2] + 1) * 0x10);
  if (plVar5 == plVar1) {
    lVar2 = 0;
    FUN_00e1bb2c(*param_1,plVar5[1],*(undefined8 *)param_1[3]);
  }
  else {
    lVar2 = plVar5[1];
    uVar6 = 0;
    lVar3 = *plVar5;
    do {
      if ((lVar3 != *plVar5) || (lVar2 != plVar5[1])) break;
      if (uVar6 == 0x7fffffffffffffff) {
        lVar3 = FUN_00e1bb2c(*param_1,lVar2,*(undefined8 *)param_1[3]);
        lVar2 = lVar3;
        goto LAB_00e1bbe0;
      }
      plVar5 = plVar5 + 2;
      uVar6 = uVar6 + 1;
    } while (plVar5 != plVar1);
    lVar3 = FUN_00e1bb2c(*param_1,lVar2,*(undefined8 *)param_1[3]);
    lVar2 = lVar3;
    if ((uVar6 & 1) == 0) {
      lVar2 = 0;
    }
    if (1 < uVar6) {
LAB_00e1bbe0:
      uVar4 = 2;
      do {
        while( true ) {
          if (*(byte *)(lVar3 + 0x10) < 0x11) {
            lVar3 = FUN_00e9b02c(0x10,lVar3,lVar3,0,0);
          }
          else {
            lVar3 = FUN_00e1ad90(*param_1,0x10,lVar3,lVar3);
          }
          if ((uVar4 & uVar6) != 0) break;
LAB_00e1bc1c:
          uVar4 = uVar4 * 2;
          if (uVar6 < uVar4) goto LAB_00e1bc6c;
        }
        if (lVar2 != 0) {
          lVar2 = FUN_00e1b1ac(*param_1,lVar2,lVar3);
          goto LAB_00e1bc1c;
        }
        uVar4 = uVar4 * 2;
        lVar2 = lVar3;
      } while (uVar4 <= uVar6);
    }
  }
LAB_00e1bc6c:
  *(long **)param_1[1] = plVar5;
  return lVar2;
}

