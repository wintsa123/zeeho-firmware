// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00a51a1c
// address: 0xa51a1c
// body: available
// range: 0xa51a1c-0xa51ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a51a1c(long param_1,ulong *param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  size_t __size;
  uint uVar9;
  long *local_60;
  long lStack_58;
  undefined8 local_50;
  void *local_38;
  long *local_30;
  long local_28;
  uint local_20;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar5 = *param_2;
  if (((uint)uVar5 >> 2 & 1) == 0) {
    local_30 = (long *)(uVar5 & 0xfffffffffffffff8);
    if (local_30 != (long *)0x0) {
      lVar7 = *local_30;
      local_28 = param_3 + param_2[1];
      local_20 = (uint)local_20._1_3_ << 8;
      if (*(char *)(lVar7 + 8) == '\x10') {
        lVar7 = **(long **)(lVar7 + 0x10);
      }
      bVar1 = *(byte *)((long)param_2 + 0x25);
      uVar3 = *(ushort *)((long)param_2 + 0x22);
      uStack_1c = *(uint *)(lVar7 + 8) >> 8;
      uVar4 = (undefined2)param_2[4];
      uVar2 = *(undefined1 *)((long)param_2 + 0x24);
      *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 0x48;
      lVar8 = *(long *)(param_1 + 0x78);
      local_18 = 0;
      lVar7 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
      local_10 = 0;
      local_8 = 0;
      if ((ulong)(*(long *)(param_1 + 0x80) - lVar8) < lVar7 + 0x48U) {
        uVar9 = *(uint *)(param_1 + 0x90);
        __size = 0x40000000000;
        if (uVar9 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
        }
        pvVar6 = malloc(__size);
        if (pvVar6 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar9 = *(uint *)(param_1 + 0x90);
        }
        local_38 = pvVar6;
        if (*(uint *)(param_1 + 0x94) <= uVar9) {
          FUN_00ffe354(param_1 + 0x88,param_1 + 0x98,0,8);
          uVar9 = *(uint *)(param_1 + 0x90);
        }
        uVar5 = (long)pvVar6 + 0xfU & 0xfffffffffffffff0;
        *(void **)(*(long *)(param_1 + 0x88) + (ulong)uVar9 * 8) = local_38;
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
        *(size_t *)(param_1 + 0x80) = (long)pvVar6 + __size;
        *(ulong *)(param_1 + 0x78) = uVar5 + 0x48;
      }
      else {
        uVar5 = lVar8 + lVar7;
        *(ulong *)(param_1 + 0x78) = uVar5 + 0x48;
      }
      goto LAB_00a51c14;
    }
    local_20 = (uint)local_20._1_3_ << 8;
    uStack_1c = 0;
    local_28 = param_3 + param_2[1];
    local_30 = (long *)0x4;
  }
  else {
    uVar5 = uVar5 & 0xfffffffffffffff8;
    local_30 = (long *)(uVar5 | 4);
    local_20 = local_20 & 0xffffff00;
    local_28 = param_3 + param_2[1];
    uStack_1c = 0;
    if (uVar5 != 0) {
      uStack_1c = *(uint *)(uVar5 + 0xc);
    }
  }
  bVar1 = *(byte *)((long)param_2 + 0x25);
  uVar3 = *(ushort *)((long)param_2 + 0x22);
  uVar4 = (undefined2)param_2[4];
  uVar2 = *(undefined1 *)((long)param_2 + 0x24);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar5 = FUN_005c90c4(param_1 + 0x78,0x48,0x10);
LAB_00a51c14:
  local_50 = CONCAT44(uStack_1c,local_20);
  local_60 = local_30;
  lStack_58 = local_28;
  FUN_00a7a7fc(uVar5,&local_60,uVar4,param_4,(uint)(1 << (ulong)(uVar3 & 0x1f)) >> 1,&local_18,0,
               uVar2,bVar1 & 0xf,bVar1 >> 4);
  return uVar5;
}

