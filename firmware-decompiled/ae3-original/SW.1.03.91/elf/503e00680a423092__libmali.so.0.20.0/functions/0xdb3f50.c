// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00db3f50
// address: 0xdb3f50
// body: available
// range: 0xdb3f50-0xdb42cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db3f50(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  undefined1 *local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  uint local_2bc;
  undefined4 local_2b8;
  undefined1 auStack_2b0 [64];
  long *local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  undefined8 local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 auStack_d0 [64];
  long *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  local_2bc = 0;
  local_2d0 = auStack_2b0;
  local_2c0 = 8;
  local_2b8 = 0;
  local_270 = (long *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_2c8 = local_2d0;
  plVar1 = (long *)FUN_005deaf0(&local_2d0);
  if (local_2d0 == local_2c8) {
    plVar2 = (long *)(local_2d0 + (ulong)local_2bc * 8);
  }
  else {
    plVar2 = (long *)(local_2c8 + (ulong)local_2c0 * 8);
  }
  for (; (plVar1 != plVar2 && (*plVar1 + 2U < 2)); plVar1 = plVar1 + 1) {
  }
  local_e8 = FUN_00e7d0bc(param_2);
  local_e0 = 0;
  local_f0 = param_2;
  FUN_00776784(&local_270,&local_f0);
  FUN_007767c4(&local_2d0);
  local_1e8 = 0;
  local_258 = &local_238;
  local_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_248 = 8;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
  local_250 = local_258;
  FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
  local_108 = local_270;
  local_100 = local_268;
  local_f8 = local_260;
  local_270 = (long *)0x0;
  local_268 = 0;
  local_260 = 0;
  FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
  local_180 = local_1f8;
  local_178 = local_1f0;
  local_170 = local_1e8;
  local_1f8 = (void *)0x0;
  local_1f0 = (long *)0x0;
  local_1e8 = 0;
  FUN_00ffe140(&local_f0,auStack_d0,8,&local_168);
  local_80 = local_f8;
  local_90 = local_108;
  local_108 = (long *)0x0;
  local_88 = local_100;
  local_100 = 0;
  local_f8 = 0;
  FUN_00ffe140(auStack_78,auStack_58,8,&local_1e0);
  local_18 = local_180;
  local_10 = local_178;
  local_8 = local_170;
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  if (local_108 != (long *)0x0) {
    operator_delete(local_108);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  if (local_1f8 != (void *)0x0) {
    operator_delete(local_1f8);
  }
  if (local_258 != local_250) {
    free(local_250);
  }
  if (local_270 != (long *)0x0) {
    operator_delete(local_270);
  }
  if (local_2d0 != local_2c8) {
    free(local_2c8);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,&local_f0);
  FUN_00db32fc(&local_180,&local_90);
  FUN_00ffe074(&local_168,auStack_148,auStack_78);
  FUN_00db32fc(&local_108,&local_18);
  do {
    plVar1 = local_180;
    do {
      plVar2 = local_108;
      if (((long)local_178 - (long)plVar1 >> 3) * -0x5555555555555555 ==
          (local_100 - (long)local_108 >> 3) * -0x5555555555555555) {
        while( true ) {
          if (plVar1 == local_178) {
            FUN_00772338(&local_168);
            FUN_00772338(&local_1e0);
            FUN_00772338(auStack_78);
            FUN_00772338(&local_f0);
            return;
          }
          if ((*plVar1 != *plVar2) || ((int)plVar1[2] != (int)plVar2[2])) break;
          plVar1 = plVar1 + 3;
          plVar2 = plVar2 + 3;
        }
      }
      FUN_00db341c(param_1,local_178[-3]);
      plVar1 = local_178 + -3;
      local_178 = plVar1;
    } while (plVar1 == local_180);
    FUN_007767c4(&local_1e0);
  } while( true );
}

