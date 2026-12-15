// 功能：功能未能确认；函数体调用了 FUN_0043bbe0、FUN_0050b460。
// rea decompile_all
// name: FUN_00530800
// address: 0x530800
// body: available
// range: 0x530800-0x530973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00530800(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  lVar2 = FUN_0043bbe0(param_1,param_2,0x19,0,0x40104);
  if ((lVar2 != 0) &&
     ((iVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44)), iVar1 != 2 ||
      (lVar2 = FUN_004d1660(param_1,param_2,0x2c,0x40204,lVar2), lVar2 != 0)))) {
    FUN_004cd4e0(&local_10,2);
    uStack_e = 0;
    uStack_d = 1;
    lVar3 = FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar2 + 0x44),
                         CONCAT44(uStack_c,CONCAT13(1,(uint3)CONCAT11(uStack_f,local_10))),uStack_8,
                         param_3);
    if ((lVar3 != 0) &&
       (lVar2 = FUN_004d1720(param_1,param_2,5,*(undefined4 *)(lVar2 + 0x44),lVar2,lVar3),
       lVar2 != 0)) {
      local_10 = 0;
      uStack_d = 0xff;
      uStack_e = 0xff;
      uStack_f = 2;
      lVar3 = FUN_004d1400(param_1,param_2,*(undefined4 *)(param_3 + 0x44),
                           CONCAT44(uStack_c,0xffff0200),uStack_8,lVar2);
      if (lVar3 != 0) {
        local_10 = 1;
        uStack_f = 3;
        lVar2 = FUN_004d1400(param_1,param_2,*(undefined4 *)(param_3 + 0x44),
                             CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,0x301))),uStack_8
                             ,lVar2);
        if (lVar2 != 0) {
          uVar4 = FUN_004d1720(param_1,param_2,1,*(undefined4 *)(param_3 + 0x44),lVar3,lVar2);
          return uVar4;
        }
      }
    }
  }
  return 0;
}

