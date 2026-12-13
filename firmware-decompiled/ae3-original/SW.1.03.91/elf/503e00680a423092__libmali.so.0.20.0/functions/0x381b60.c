// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_00381b60
// address: 0x381b60
// body: available
// range: 0x381b60-0x381d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00381b60(long param_1,long param_2,long param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_18 [24];
  
  *(undefined1 *)(param_2 + 0x34) = 0;
  if (*(long *)(param_2 + 0x20) == 0) {
    cVar2 = *(char *)(param_2 + 0x73);
    param_3 = 0;
  }
  else {
    if (param_3 != 0) {
      FUN_00381400(param_2,auStack_18);
      iVar4 = (**(code **)(param_3 + 8))(auStack_18,0x14,0,0,*(undefined8 *)(param_3 + 0x10));
      lVar7 = (long)iVar4;
      if (lVar7 != 0) {
        lVar1 = param_1 + 0x84f90;
        lVar6 = FUN_003a45c0(lVar1,lVar7);
        if (lVar6 != 0) {
          iVar4 = (**(code **)(param_3 + 8))
                            (auStack_18,0x14,lVar6,iVar4,*(undefined8 *)(param_3 + 0x10));
          if (lVar7 == iVar4) {
            lVar7 = FUN_00388920(lVar1,lVar6,lVar7);
            if (lVar7 == 0) {
              uVar5 = 2;
            }
            else {
              cVar2 = FUN_00380a00(lVar7,param_2,&DAT_013b8e40,4);
              cVar3 = FUN_00380b40(lVar7,lVar1,param_2,&DAT_013b8e20,2);
              if ((cVar3 != '\0') && (cVar2 != '\0')) {
                thunk_FUN_003a4640(lVar7);
                FUN_003a4640(*(undefined8 *)(param_2 + 0x60));
                *(undefined8 *)(param_2 + 0x60) = 0;
                *(undefined8 *)(param_2 + 0x68) = 0;
                *(undefined1 *)(param_2 + 0x72) = 1;
                FUN_003a4640(lVar6);
                return 0;
              }
              uVar5 = 3;
              thunk_FUN_003a4640(lVar7);
            }
            lVar7 = DAT_013b8e20;
            FUN_003a4640(*(undefined8 *)(param_2 + DAT_013b8e20));
            *(undefined8 *)(param_2 + lVar7) = 0;
            *(undefined8 *)(param_2 + DAT_013b8e28) = 0;
            lVar7 = DAT_013b8e30;
            FUN_003a4640(*(undefined8 *)(param_2 + DAT_013b8e30));
            *(undefined8 *)(param_2 + lVar7) = 0;
            *(undefined8 *)(param_2 + DAT_013b8e38) = 0;
            *(undefined1 *)(param_2 + 0x34) = 0;
            FUN_003a4640(lVar6);
            return uVar5;
          }
          FUN_003a4640(lVar6);
          cVar2 = *(char *)(param_2 + 0x73);
          goto code_r0x00381c6c;
        }
      }
    }
    cVar2 = *(char *)(param_2 + 0x73);
  }
code_r0x00381c6c:
  uVar5 = FUN_003814e0(param_1,param_2,0,param_3,cVar2 == '\0');
  return uVar5;
}

