// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032eae0
// address: 0x32eae0
// body: available
// range: 0x32eae0-0x32ecdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0032eae0(long param_1)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  
  *(undefined1 *)(param_1 + 0x2da2f) = 0;
  uVar1 = *(uint *)(param_1 + 0x2d9fc);
  lVar7 = param_1 + 200;
  *(undefined1 *)(param_1 + 0x2da30) = 0;
  *(undefined1 *)(param_1 + 0x2da31) = 0;
  if (uVar1 == 0) {
    local_320 = *(undefined4 *)(param_1 + 0xdc);
    local_31c = *(undefined4 *)(param_1 + 0xe0);
    local_318 = 0;
    uStack_310 = 0;
    local_308 = 0;
    uStack_300 = 0;
    local_328 = 0;
    local_324 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0;
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uVar5 = FUN_0032e160(param_1,0x1ffffff,&local_318,&local_328,0);
    *(undefined4 *)(param_1 + 0x2d8b4) = 0;
    FUN_003352c0(lVar7,0x1ffffff);
  }
  else {
    lVar10 = 0;
    uVar8 = 0;
    bVar3 = false;
    uVar4 = uVar1;
    while( true ) {
      lVar9 = 0;
      if (uVar8 < uVar4) {
        lVar9 = *(long *)(param_1 + 0x2da00) + lVar10;
      }
      if (bVar3) {
        *(undefined8 *)(lVar9 + 8) = 0;
        bVar3 = true;
      }
      else {
        FUN_003352e0(&local_318,lVar7,uVar8);
        lVar6 = FUN_003294e0(param_1,&local_318,uVar8);
        bVar3 = lVar6 == 0;
        *(long *)(lVar9 + 8) = lVar6;
      }
      if (uVar8 + 1 == uVar1) break;
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
      uVar4 = *(uint *)(param_1 + 0x2d9fc);
    }
    if (bVar3) {
      uVar5 = 1;
    }
    else {
      local_320 = *(undefined4 *)(param_1 + 0xdc);
      local_31c = *(undefined4 *)(param_1 + 0xe0);
      local_318 = 0;
      uStack_310 = 0;
      local_308 = 0;
      uStack_300 = 0;
      local_328 = 0;
      local_324 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uVar5 = FUN_0032e160(param_1,0x1ffffff,&local_318,&local_328,0);
      *(undefined4 *)(param_1 + 0x2d8b4) = 0;
      FUN_003352c0(lVar7,0x1ffffff);
    }
    lVar7 = 0;
    uVar4 = 0;
    do {
      if (*(uint *)(param_1 + 0x2d9fc) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x32ec58);
        (*pcVar2)();
      }
      lVar10 = *(long *)(param_1 + 0x2da00) + lVar7;
      lVar9 = *(long *)(lVar10 + 8);
      if (lVar9 != 0) {
        *(long *)(*(long *)(param_1 + 0x2da00) + lVar7) = lVar9;
        *(undefined8 *)(lVar10 + 8) = 0;
      }
      uVar4 = uVar4 + 1;
      lVar7 = lVar7 + 0x18;
    } while (uVar4 != uVar1);
  }
  return uVar5;
}

