// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_008f6ba0
// address: 0x8f6ba0
// body: available
// range: 0x8f6ba0-0x8f7107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008f6fe0) */
/* WARNING: Removing unreachable block (ram,0x008f7004) */
/* WARNING: Removing unreachable block (ram,0x008f7028) */
/* WARNING: Removing unreachable block (ram,0x008f7048) */
/* WARNING: Removing unreachable block (ram,0x008f706c) */
/* WARNING: Removing unreachable block (ram,0x008f6bf8) */
/* WARNING: Removing unreachable block (ram,0x008f705c) */
/* WARNING: Removing unreachable block (ram,0x008f7038) */
/* WARNING: Removing unreachable block (ram,0x008f7014) */
/* WARNING: Removing unreachable block (ram,0x008f6ff0) */
/* WARNING: Removing unreachable block (ram,0x008f6fd0) */

undefined4 FUN_008f6ba0(long param_1)

{
  void **ppvVar1;
  undefined1 **ppuVar2;
  undefined4 uVar3;
  long local_918;
  long local_910;
  undefined1 auStack_908 [124];
  undefined4 local_88c;
  uint local_888;
  undefined4 local_884;
  void *local_880 [24];
  uint local_7c0 [2];
  void *local_7b8 [24];
  uint local_6f8 [2];
  void *local_6f0 [8];
  uint local_6b0 [2];
  void *local_6a8 [12];
  uint local_648 [2];
  void *local_640 [8];
  uint local_600 [2];
  void *local_5f8 [8];
  uint local_5b8 [2];
  void *local_5b0 [12];
  uint local_550 [2];
  void *local_548 [8];
  uint local_508 [2];
  void *local_500 [12];
  uint local_4a0 [2];
  void *local_498 [8];
  uint local_458 [2];
  undefined1 *local_450 [8];
  undefined1 *local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined1 auStack_400 [1024];
  
  local_918 = *(long *)(param_1 + 0x10);
  local_910 = param_1;
  memcpy(auStack_908,(void *)(local_918 + 0x14bf0),0x7c);
  local_884 = 0;
  local_88c = 1;
  local_888 = (uint)((byte)local_888 | 1);
  local_888 = local_888 & 1;
  for (ppvVar1 = local_880; ppvVar1 != (void **)local_7c0; ppvVar1 = ppvVar1 + 3) {
    if (ppvVar1 != (void **)0x0) {
      *ppvVar1 = (void *)0x0;
      *(uint *)(ppvVar1 + 1) = 0xffffffff;
    }
  }
  local_7c0[1] = 0;
  local_7c0[0] = (uint)((byte)local_7c0[0] | 1);
  local_7c0[0] = local_7c0[0] & 1;
  for (ppvVar1 = local_7b8; ppvVar1 != (void **)local_6f8; ppvVar1 = ppvVar1 + 3) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_6f8[1] = 0;
  local_6f8[0] = (uint)((byte)local_6f8[0] | 1);
  local_6f8[0] = local_6f8[0] & 1;
  for (ppvVar1 = local_6f0; ppvVar1 != (void **)local_6b0; ppvVar1 = ppvVar1 + 1) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_6b0[1] = 0;
  local_6b0[0] = (uint)((byte)local_6b0[0] | 1);
  local_6b0[0] = local_6b0[0] & 1;
  for (ppvVar1 = local_6a8; ppvVar1 != (void **)local_648; ppvVar1 = (void **)((long)ppvVar1 + 0xc))
  {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_648[1] = 0;
  local_648[0] = (uint)((byte)local_648[0] | 1);
  local_648[0] = local_648[0] & 1;
  for (ppvVar1 = local_640; ppvVar1 != (void **)local_600; ppvVar1 = ppvVar1 + 1) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_600[1] = 0;
  local_600[0] = (uint)((byte)local_600[0] | 1);
  local_600[0] = local_600[0] & 1;
  for (ppvVar1 = local_5f8; ppvVar1 != (void **)local_5b8; ppvVar1 = ppvVar1 + 1) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_5b8[1] = 0;
  local_5b8[0] = (uint)((byte)local_5b8[0] | 1);
  local_5b8[0] = local_5b8[0] & 1;
  for (ppvVar1 = local_5b0; ppvVar1 != (void **)local_550; ppvVar1 = (void **)((long)ppvVar1 + 0xc))
  {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_550[1] = 0;
  local_550[0] = (uint)((byte)local_550[0] | 1);
  local_550[0] = local_550[0] & 1;
  for (ppvVar1 = local_548; ppvVar1 != (void **)local_508; ppvVar1 = ppvVar1 + 1) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_508[1] = 0;
  local_508[0] = (uint)((byte)local_508[0] | 1);
  local_508[0] = local_508[0] & 1;
  for (ppvVar1 = local_500; ppvVar1 != (void **)local_4a0; ppvVar1 = (void **)((long)ppvVar1 + 0xc))
  {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_4a0[1] = 0;
  local_4a0[0] = (uint)((byte)local_4a0[0] | 1);
  local_4a0[0] = local_4a0[0] & 1;
  for (ppvVar1 = local_498; ppvVar1 != (void **)local_458; ppvVar1 = ppvVar1 + 1) {
    if (ppvVar1 != (void **)0x0) {
      *(undefined4 *)ppvVar1 = 0xffffffff;
    }
  }
  local_458[1] = 0;
  local_458[0] = (uint)((byte)local_458[0] | 1);
  local_458[0] = local_458[0] & 1;
  for (ppuVar2 = local_450; ppuVar2 != &local_410; ppuVar2 = ppuVar2 + 1) {
    if (ppuVar2 != (undefined1 **)0x0) {
      *(undefined4 *)ppuVar2 = 0xffffffff;
    }
  }
  local_408 = 0;
  local_404 = 0x80;
  local_410 = auStack_400;
  uVar3 = FUN_008f654c(&local_918);
  if (local_410 != auStack_400) {
    free(local_410);
  }
  if ((local_458[0] & 1) == 0) {
    operator_delete(local_450[0]);
  }
  if ((local_4a0[0] & 1) == 0) {
    operator_delete(local_498[0]);
  }
  if ((local_508[0] & 1) == 0) {
    operator_delete(local_500[0]);
  }
  if ((local_550[0] & 1) == 0) {
    operator_delete(local_548[0]);
  }
  if ((local_5b8[0] & 1) == 0) {
    operator_delete(local_5b0[0]);
  }
  if ((local_600[0] & 1) == 0) {
    operator_delete(local_5f8[0]);
  }
  if ((local_648[0] & 1) == 0) {
    operator_delete(local_640[0]);
  }
  if ((local_6b0[0] & 1) == 0) {
    operator_delete(local_6a8[0]);
  }
  if ((local_6f8[0] & 1) == 0) {
    operator_delete(local_6f0[0]);
  }
  if ((local_7c0[0] & 1) == 0) {
    operator_delete(local_7b8[0]);
  }
  if ((local_888 & 1) == 0) {
    operator_delete(local_880[0]);
  }
  return uVar3;
}

