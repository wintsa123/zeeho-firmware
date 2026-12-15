// 功能：功能未能确认；函数体调用了 FUN_003b64a0、FUN_004ca5a0。
// rea decompile_all
// name: FUN_0051cde0
// address: 0x51cde0
// body: available
// range: 0x51cde0-0x51d037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051cde0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_1 + 0x10) + 0x80) + 8),0x35);
  uVar9 = 0x1ed000;
  if (cVar2 == '\0') {
    uVar9 = 0x1ed688;
  }
  cVar2 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_1 + 0x10) + 0x80) + 8),0x35);
  uVar1 = 0x508c010;
  if (cVar2 == '\0') {
    uVar1 = 0x508cb08;
  }
  lVar3 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0,1,2);
  if ((((lVar3 != 0) &&
       (lVar4 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0,1,2),
       lVar4 != 0)) &&
      (lVar5 = FUN_004c0b40(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x151,
                            0x10202), lVar5 != 0)) &&
     ((lVar6 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar1,1,
                            2), lVar6 != 0 &&
      (lVar7 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar9,1,
                            2), lVar7 != 0)))) {
    lVar8 = FUN_004c0dc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x14e,
                         0x40102,lVar4,lVar3,lVar5,lVar6);
    if (lVar8 != 0) {
      lVar7 = FUN_00430480(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),lVar4,
                           lVar3,lVar5,lVar7,0x40104,param_2,lVar6,0x40102);
      if (lVar7 != 0) {
        lVar3 = FUN_004c0e60(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x156,
                             0x40102,lVar4,lVar3,lVar5,lVar6,lVar8);
        if (lVar3 != 0) {
          FUN_004cd4e0(&local_10,2);
          lVar3 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0x20102,local_10,uStack_8,lVar7);
          if (lVar3 != 0) {
            uVar9 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 0x2b,0x40002,lVar3);
            return uVar9;
          }
        }
      }
    }
  }
  return 0;
}

