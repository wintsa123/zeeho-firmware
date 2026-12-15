// 功能：功能未能确认；函数体调用了 FUN_0053ba80、FUN_004d0a80。
// rea decompile_all
// name: FUN_004c2800
// address: 0x4c2800
// body: available
// range: 0x4c2800-0x4c2973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c2800(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long local_68;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  lVar8 = *(long *)(*(long *)(param_2 + 0xb8) + 0x10);
  FUN_0053ba80(auStack_40,param_3,FUN_003d5880,0);
  uVar3 = FUN_004d0a80(param_3,lVar8,auStack_60);
  if ((int)uVar3 != 0) {
    while (lVar4 = FUN_004d0ba0(auStack_60), lVar4 != 0) {
      iVar1 = FUN_004c8e60();
      iVar7 = 0;
      if (iVar1 != 0) {
        do {
          lVar5 = FUN_004c8ea0(lVar4,iVar7);
          if ((*(long *)(lVar5 + 0x50) != *(long *)(lVar4 + 0x50)) &&
             (*(long *)(lVar5 + 0x50) != *(long *)(*(long *)(param_2 + 0xb8) + 8))) {
            iVar2 = FUN_0053bac0(auStack_40,lVar5,&local_68);
            if (iVar2 != 0) {
              local_68 = FUN_004d0400(param_1,lVar8,*(undefined4 *)(lVar5 + 0x44));
              if ((local_68 == 0) || (iVar2 = FUN_0053bd20(auStack_40,lVar5,local_68), iVar2 != 0))
              {
                return 0;
              }
              for (lVar9 = *(long *)(lVar8 + 0x20); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x18)) {
                lVar6 = FUN_004d05e0(param_1,lVar8,local_68,lVar5,*(undefined8 *)(lVar9 + 8));
                if (lVar6 == 0) {
                  return 0;
                }
              }
            }
            FUN_004d47c0(lVar4,iVar7,local_68);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

