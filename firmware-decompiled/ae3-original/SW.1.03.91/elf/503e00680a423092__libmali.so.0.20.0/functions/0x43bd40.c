// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0043bd40
// address: 0x43bd40
// body: available
// range: 0x43bd40-0x43bf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043bd40(undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 local_10;
  uint7 uStack_f;
  undefined8 uStack_8;
  
  lVar4 = FUN_0050aee0(param_1,PTR_s_gl_mali_XFB_PointSize_013570d8,1);
  if (lVar4 != 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x50);
    uVar1 = FUN_0050b440(2,*(undefined4 *)(lVar4 + 0x24));
    lVar4 = thunk_FUN_004cc0e0(param_1,uVar6,uVar1,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      lVar4 = FUN_004c0c80(param_1,uVar6,0xf7,*(undefined4 *)(param_2 + 0x44),lVar4,param_2);
    }
    else {
      lVar4 = FUN_004c1260(param_1,uVar6,0xf8,*(undefined4 *)(param_2 + 0x44),lVar4,param_3,param_2)
      ;
    }
    if (lVar4 == 0) {
      return 0;
    }
  }
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  lVar4 = FUN_0043bbe0(param_1,uVar6,0x10,0,0x40104);
  if (lVar4 != 0) {
    FUN_004cd4c0(&local_10);
    local_10 = 0;
    lVar5 = thunk_FUN_004d1400(param_1,uVar6,0x10104,(ulong)uStack_f << 8,uStack_8,lVar4);
    if (lVar5 != 0) {
      local_10 = 1;
      lVar4 = thunk_FUN_004d1400(param_1,uVar6,0x10104,CONCAT71(uStack_f,1),uStack_8,lVar4);
      if (lVar4 != 0) {
        uVar2 = FUN_0050b460(0x10104);
        uVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        if ((uVar3 <= uVar2) ||
           ((lVar5 = FUN_004c0be0(param_1,uVar6,0x2c,*(undefined4 *)(param_2 + 0x44),lVar5),
            lVar5 != 0 &&
            (lVar4 = FUN_004c0be0(param_1,uVar6,0x2c,*(undefined4 *)(param_2 + 0x44),lVar4),
            lVar4 != 0)))) {
          uVar6 = FUN_004c0d20(param_1,uVar6,0x9a,*(undefined4 *)(param_2 + 0x44),param_2,lVar5,
                               lVar4);
          return uVar6;
        }
      }
    }
  }
  return 0;
}

