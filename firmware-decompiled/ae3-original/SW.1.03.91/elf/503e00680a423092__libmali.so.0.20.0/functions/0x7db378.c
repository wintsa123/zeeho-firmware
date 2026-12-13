// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_007db378
// address: 0x7db378
// body: available
// range: 0x7db378-0x7db583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007db378(long param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined2 local_470;
  undefined2 local_46e;
  undefined4 local_46c;
  long *local_468;
  long local_460;
  undefined8 local_458;
  undefined2 local_450;
  undefined2 local_44e;
  undefined4 local_44c;
  undefined1 *local_448;
  undefined1 local_440;
  byte local_43f;
  undefined2 local_43e;
  long local_438;
  undefined4 local_430;
  undefined8 *local_428;
  long local_420;
  long local_418;
  undefined1 *local_410;
  uint local_408;
  uint local_404;
  undefined1 auStack_400 [1024];
  
  local_410 = (undefined1 *)0x0;
  lVar4 = *(long *)(param_1 + 0xa8);
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  if (DAT_013e6298 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
  }
  local_460 = *DAT_013e6298 + 0x10;
  local_488 = 0;
  local_480 = 0;
  local_478 = 0;
  local_470 = 0xe4;
  local_46c = 0xffffffff;
  local_468 = (long *)0x0;
  local_458 = 0;
  local_450 = 0;
  local_44e = 1;
  local_44c = 0;
  local_448 = local_410;
  if (local_410 != (undefined1 *)0x0) {
    FUN_00ef4ba0(&local_410,local_410,&local_448);
  }
  local_43f = local_43f & 0xf0;
  local_43e = 0xffff;
  local_440 = 0;
  local_420 = lVar4 + 0x30;
  local_46e = 0;
  local_418 = *(long *)(lVar4 + 0x30);
  if (local_418 != 0) {
    *(long **)(local_418 + 0x18) = &local_418;
  }
  local_468 = &local_438;
  *(long **)(lVar4 + 0x30) = local_468;
  lVar3 = *(long *)(param_1 + 0xc0);
  local_450 = 1;
  local_408 = 0;
  local_404 = 0x80;
  local_438 = lVar4;
  local_430 = uVar1;
  local_428 = &local_488;
  local_410 = auStack_400;
  while( true ) {
    if (lVar3 == param_1 + 0xb8) {
      FUN_007db230(param_1,&local_410);
      *(long *)(param_1 + 0xa8) = local_438;
      *(undefined4 *)(param_1 + 0xb0) = local_430;
      if (local_410 != auStack_400) {
        free(local_410);
      }
      FUN_007c86c4(&local_488);
      if (local_448 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_448);
      }
      return;
    }
    if (lVar3 == 0) break;
    if (*(long *)(lVar3 + 0x28) == 0) {
      if (local_404 <= local_408) {
        FUN_00ffe354(&local_410,auStack_400,0,8);
      }
      *(long *)(local_410 + (ulong)local_408 * 8) = lVar3 + -8;
      local_408 = local_408 + 1;
    }
    lVar3 = *(long *)(lVar3 + 8);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0x7db51c);
  (*pcVar2)();
}

