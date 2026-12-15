// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00df9aa8
// address: 0xdf9aa8
// body: available
// range: 0xdf9aa8-0xdf9f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00df9b30) */
/* WARNING: Removing unreachable block (ram,0x00df9b74) */
/* WARNING: Removing unreachable block (ram,0x00df9d38) */
/* WARNING: Removing unreachable block (ram,0x00df9ba4) */
/* WARNING: Removing unreachable block (ram,0x00df9d6c) */
/* WARNING: Removing unreachable block (ram,0x00df9edc) */
/* WARNING: Removing unreachable block (ram,0x00df9d9c) */
/* WARNING: Removing unreachable block (ram,0x00df9db0) */
/* WARNING: Removing unreachable block (ram,0x00df9f20) */
/* WARNING: Removing unreachable block (ram,0x00df9dc8) */
/* WARNING: Removing unreachable block (ram,0x00df9f34) */
/* WARNING: Removing unreachable block (ram,0x00df9de4) */
/* WARNING: Removing unreachable block (ram,0x00df9de8) */
/* WARNING: Removing unreachable block (ram,0x00df9dfc) */
/* WARNING: Removing unreachable block (ram,0x00df9e30) */
/* WARNING: Removing unreachable block (ram,0x00df9e44) */
/* WARNING: Removing unreachable block (ram,0x00df9e64) */
/* WARNING: Removing unreachable block (ram,0x00df9e7c) */
/* WARNING: Removing unreachable block (ram,0x00df9e88) */
/* WARNING: Removing unreachable block (ram,0x00df9e94) */
/* WARNING: Removing unreachable block (ram,0x00df9e98) */
/* WARNING: Removing unreachable block (ram,0x00df9ea8) */
/* WARNING: Removing unreachable block (ram,0x00df9eac) */
/* WARNING: Removing unreachable block (ram,0x00df9bb4) */
/* WARNING: Removing unreachable block (ram,0x00df9bb8) */
/* WARNING: Removing unreachable block (ram,0x00df9bcc) */
/* WARNING: Removing unreachable block (ram,0x00df9c00) */
/* WARNING: Removing unreachable block (ram,0x00df9c0c) */
/* WARNING: Removing unreachable block (ram,0x00df9c18) */
/* WARNING: Removing unreachable block (ram,0x00df9c1c) */
/* WARNING: Removing unreachable block (ram,0x00df9c34) */
/* WARNING: Removing unreachable block (ram,0x00df9c38) */
/* WARNING: Removing unreachable block (ram,0x00df9c40) */
/* WARNING: Removing unreachable block (ram,0x00df9ec4) */
/* WARNING: Removing unreachable block (ram,0x00df9c44) */
/* WARNING: Removing unreachable block (ram,0x00df9c50) */
/* WARNING: Removing unreachable block (ram,0x00df9c5c) */
/* WARNING: Removing unreachable block (ram,0x00df9d40) */
/* WARNING: Removing unreachable block (ram,0x00df9d5c) */
/* WARNING: Removing unreachable block (ram,0x00df9d44) */
/* WARNING: Removing unreachable block (ram,0x00df9c60) */
/* WARNING: Removing unreachable block (ram,0x00df9c70) */
/* WARNING: Removing unreachable block (ram,0x00df9c74) */
/* WARNING: Removing unreachable block (ram,0x00df9c80) */
/* WARNING: Removing unreachable block (ram,0x00df9ef4) */
/* WARNING: Removing unreachable block (ram,0x00df9efc) */
/* WARNING: Removing unreachable block (ram,0x00df9d10) */
/* WARNING: Removing unreachable block (ram,0x00df9ecc) */

undefined8 FUN_00df9aa8(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *local_190;
  uint local_188;
  undefined4 local_184;
  undefined1 local_180 [384];
  
  FUN_00db2ec0(param_3);
  local_190 = local_180;
  local_188 = 0;
  local_184 = 4;
  FUN_00db1c5c(param_3);
  FUN_00df46c8(param_1,&local_190,1,*(undefined8 *)(param_2 + 0x30),0);
  puVar4 = local_190;
  puVar3 = local_190 + (ulong)local_188 * 0x60;
  while (puVar4 != puVar3) {
    puVar5 = puVar3 + -0x60;
    puVar1 = (undefined8 *)(puVar3 + -0x38);
    puVar2 = (undefined8 *)(puVar3 + -0x40);
    puVar3 = puVar5;
    if ((void *)*puVar2 != (void *)*puVar1) {
      free((void *)*puVar1);
    }
  }
  if (local_190 != local_180) {
    free(local_190);
  }
  return param_1;
}

