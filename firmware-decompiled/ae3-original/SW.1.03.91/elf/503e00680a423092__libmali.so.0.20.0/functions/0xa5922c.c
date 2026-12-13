// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a5922c
// address: 0xa5922c
// body: available
// range: 0xa5922c-0xa5943b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5922c(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  size_t __n;
  int *piVar5;
  int *__src;
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 auStack_10 [16];
  
  local_20 = auStack_10;
  uVar1 = *(ulong *)(param_1 + 0x40);
  __src = (int *)(param_1 + 0x40);
  local_18 = 0;
  local_14 = 2;
  if ((uVar1 & 0xfffffffffffffff8) != 0) {
    uVar3 = uVar1 & 7;
    if ((uVar1 & 7) == 0) {
      uVar1 = uVar1 & 0xfffffffffffffff8;
      if (uVar3 != 0) {
        uVar1 = 0;
      }
      *(ulong *)(param_1 + 0x40) = uVar1;
    }
    else {
      if ((((uint)uVar1 & 7) != 3) || ((uVar1 & 0xfffffffffffffff8) == 0)) goto LAB_00a59274;
      __src = (int *)((uVar1 & 0xfffffffffffffff8) + 8);
    }
    if ((uVar1 & 0xfffffffffffffff8) != 0) goto LAB_00a592f8;
    goto LAB_00a59390;
  }
LAB_00a59274:
  uVar4 = 0;
  uVar3 = 0;
  if ((uVar1 & 0xfffffffffffffff8) == 0) {
LAB_00a59284:
    local_18 = (uint)(uVar3 + uVar4);
    uVar1 = uVar3 + uVar4 & 0xffffffff;
    if (local_18 < local_14) goto LAB_00a5929c;
  }
  else {
    __src = (int *)0x0;
LAB_00a592f8:
    if ((uVar1 & 7) == 0) {
      piVar5 = (int *)(param_1 + 0x48);
      *(ulong *)(param_1 + 0x40) = uVar1 & 0xfffffffffffffff8;
LAB_00a59398:
      __n = (long)piVar5 - (long)__src;
      uVar4 = (long)__n >> 3;
      if (2 < uVar4) goto LAB_00a5933c;
LAB_00a593a8:
      uVar3 = 0;
      lVar2 = 0;
    }
    else {
      if (((uint)uVar1 & 7) != 3) {
LAB_00a59390:
        piVar5 = (int *)0x0;
        goto LAB_00a59398;
      }
      piVar5 = (int *)(uVar1 & 0xfffffffffffffff8);
      if (piVar5 == (int *)0x0) goto LAB_00a59390;
      piVar5 = piVar5 + (long)*piVar5 * 2 + 2;
      __n = (long)piVar5 - (long)__src;
      uVar4 = (long)__n >> 3;
      if (uVar4 < 3) goto LAB_00a593a8;
LAB_00a5933c:
      FUN_00ffe354(&local_20,auStack_10,uVar4,8);
      uVar3 = (ulong)local_18;
      lVar2 = uVar3 << 3;
    }
    if (__src == piVar5) goto LAB_00a59284;
    memcpy(local_20 + lVar2,__src,__n);
    uVar1 = (ulong)local_18;
    local_18 = (uint)(uVar1 + uVar4);
    uVar1 = uVar1 + uVar4 & 0xffffffff;
    if (local_18 < local_14) goto LAB_00a5929c;
  }
  FUN_00ffe354(&local_20,auStack_10,0,8);
  uVar1 = (ulong)local_18;
LAB_00a5929c:
  *(undefined8 *)(local_20 + uVar1 * 8) = param_3;
  local_18 = local_18 + 1;
  FUN_00a59054(param_1,param_2,local_20,local_18);
  if (local_20 != auStack_10) {
    free(local_20);
  }
  return;
}

