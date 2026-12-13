// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00a517d4
// address: 0xa517d4
// body: available
// range: 0xa517d4-0xa51a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a517d4(long param_1,ulong *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  size_t __size;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *local_40;
  ulong uStack_38;
  undefined8 local_30;
  void *local_20;
  long *local_18;
  ulong local_10;
  uint local_8;
  uint uStack_4;
  
  uVar4 = *param_2;
  if (((uint)uVar4 >> 2 & 1) == 0) {
    local_18 = (long *)(uVar4 & 0xfffffffffffffff8);
    local_10 = param_2[1];
    if (local_18 == (long *)0x0) {
      uStack_4 = 0;
      local_18 = (long *)0x4;
    }
    else {
      lVar5 = *local_18;
      if (*(char *)(lVar5 + 8) == '\x10') {
        uStack_4 = *(uint *)(**(long **)(lVar5 + 0x10) + 8) >> 8;
      }
      else {
        uStack_4 = *(uint *)(lVar5 + 8) >> 8;
      }
    }
  }
  else {
    uVar4 = uVar4 & 0xfffffffffffffff8;
    local_10 = param_2[1];
    local_18 = (long *)(uVar4 | 4);
    uStack_4 = 0;
    if (uVar4 != 0) {
      uStack_4 = *(uint *)(uVar4 + 0xc);
    }
  }
  bVar1 = *(byte *)((long)param_2 + 0x25);
  uVar3 = *(ushort *)((long)param_2 + 0x22);
  uVar4 = param_2[4];
  uVar10 = param_2[3];
  uVar11 = param_2[8];
  uVar2 = *(undefined1 *)((long)param_2 + 0x24);
  *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 0x48;
  lVar8 = *(long *)(param_1 + 0x78);
  lVar5 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  local_8 = local_8 & 0xffffff00;
  if ((ulong)(*(long *)(param_1 + 0x80) - lVar8) < lVar5 + 0x48U) {
    uVar7 = *(uint *)(param_1 + 0x90);
    __size = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 0x90);
    }
    local_20 = pvVar6;
    if (*(uint *)(param_1 + 0x94) <= uVar7) {
      FUN_00ffe354(param_1 + 0x88,param_1 + 0x98,0,8);
      uVar7 = *(uint *)(param_1 + 0x90);
    }
    uVar9 = (long)pvVar6 + 0xfU & 0xfffffffffffffff0;
    *(void **)(*(long *)(param_1 + 0x88) + (ulong)uVar7 * 8) = local_20;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    *(size_t *)(param_1 + 0x80) = (long)pvVar6 + __size;
    *(ulong *)(param_1 + 0x78) = uVar9 + 0x48;
  }
  else {
    uVar9 = lVar8 + lVar5;
    *(ulong *)(param_1 + 0x78) = uVar9 + 0x48;
  }
  local_30 = CONCAT44(uStack_4,local_8);
  local_40 = local_18;
  uStack_38 = local_10;
  FUN_00a7a7fc(uVar9,&local_40,(short)uVar4,uVar10,(uint)(1 << (ulong)(uVar3 & 0x1f)) >> 1,param_3,
               uVar11,uVar2,bVar1 & 0xf,bVar1 >> 4);
  return uVar9;
}

