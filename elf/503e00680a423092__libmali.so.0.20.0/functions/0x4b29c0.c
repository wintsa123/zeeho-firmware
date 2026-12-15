// 功能：功能未能确认；函数体调用了 FUN_004aeba0、FUN_004c3060。
// rea decompile_all
// name: FUN_004b29c0
// address: 0x4b29c0
// body: available
// range: 0x4b29c0-0x4b2b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b29c0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long extraout_x1;
  undefined8 uVar5;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  FUN_004aeba0(*(undefined8 *)(param_1 + 8),4,0);
  iVar1 = FUN_004c3060(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28),auStack_40);
  if (iVar1 != 0) {
    do {
      lVar2 = FUN_004c3260(auStack_40);
      if (lVar2 == 0) {
        if (*(char *)(*(long *)(param_1 + 8) + 0x96) == '\0') {
          return 1;
        }
        FUN_004aeba0(*(long *)(param_1 + 8),4,1);
        return 1;
      }
      lVar3 = FUN_004d4d60();
      if (((lVar3 != 0) && (*(int *)(lVar2 + 0x68) == 5)) &&
         ((*(int *)(lVar3 + 0x48) == 0x2d || (*(int *)(lVar3 + 0x48) == 0x30)))) {
        do {
          do {
            lVar3 = FUN_004c8ea0(lVar3,0);
          } while (*(int *)(lVar3 + 0x48) == 0x2d);
        } while (*(int *)(lVar3 + 0x48) == 0x30);
        iVar1 = FUN_004d4dc0(lVar2,lVar3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = FUN_004d0a80(*(undefined8 *)(param_1 + 0x18),lVar2,auStack_20);
      lVar2 = extraout_x1;
      if (iVar1 == 0) {
        return 0;
      }
LAB_004b2a7c:
      lVar2 = FUN_004d0ba0(auStack_20,lVar2);
      if (lVar2 != 0) {
        do {
          uVar5 = *(undefined8 *)(param_1 + 8);
          lVar3 = FUN_00510c80(uVar5,lVar2);
          if (lVar3 == 0) {
            return 0;
          }
          lVar4 = lVar3;
          if (lVar3 == lVar2) {
            lVar4 = FUN_0048cac0(uVar5,lVar3);
            if (lVar4 == 0) {
              return 0;
            }
            lVar2 = lVar3;
            if (lVar3 != lVar4) goto LAB_004b2ab4;
            lVar2 = FUN_004ab840(uVar5,lVar3);
            if (lVar2 == 0) {
              return 0;
            }
            if (lVar3 == lVar2) goto LAB_004b2a7c;
            FUN_004d3e00(lVar3);
          }
          else {
LAB_004b2ab4:
            FUN_004d3e00(lVar2,lVar4);
          }
          lVar2 = FUN_004d0ba0(auStack_20);
          if (lVar2 == 0) break;
        } while( true );
      }
      iVar1 = FUN_004d49e0(*(undefined8 *)(param_1 + 0x28));
    } while (iVar1 != 0);
  }
  return 0;
}

