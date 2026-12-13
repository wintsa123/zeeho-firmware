// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00214dc8
// address: 0x214dc8
// body: available
// range: 0x214dc8-0x214f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 ** FUN_00214dc8(undefined1 **param_1,int *param_2,long param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  size_t __n;
  int local_34;
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  __n = param_3 * 4;
  if (param_4 == 1) {
    uVar6 = (long)__n >> 2;
    *param_1 = (undefined1 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 8;
    if (8 < uVar6) {
      FUN_00ffe354(param_1,param_1 + 2,uVar6,4);
    }
    if (__n != 0) {
      memcpy(*param_1 + (ulong)*(uint *)(param_1 + 1) * 4,param_2,__n);
    }
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + (int)uVar6;
  }
  else {
    local_30 = auStack_20;
    local_28 = 0;
    piVar2 = param_2 + param_3;
    local_24 = 8;
    for (; uVar4 = local_28, piVar2 != param_2; param_2 = param_2 + 1) {
      iVar3 = *param_2;
      uVar6 = 0;
      while( true ) {
        bVar5 = uVar6 == param_4;
        iVar1 = iVar3 * param_4 + (int)uVar6;
        uVar6 = uVar6 + 1;
        if (bVar5) break;
        if (iVar3 < 0) {
          iVar1 = -1;
        }
        local_34 = iVar1;
        FUN_00781848(&local_30,&local_34);
      }
    }
    *param_1 = (undefined1 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 8;
    if ((param_1 != &local_30) && (local_28 != 0)) {
      if (local_30 == auStack_20) {
        if (8 < local_28) {
          FUN_00ffe354(param_1,param_1 + 2,local_28,4);
        }
        if ((ulong)local_28 != 0) {
          memcpy(*param_1,local_30,(ulong)local_28 << 2);
        }
        *(uint *)(param_1 + 1) = uVar4;
        local_28 = 0;
      }
      else {
        *param_1 = local_30;
        *(uint *)(param_1 + 1) = local_28;
        *(undefined4 *)((long)param_1 + 0xc) = local_24;
        local_24 = 0;
        local_28 = 0;
        local_30 = auStack_20;
      }
    }
    FUN_008779e4(&local_30);
  }
  return param_1;
}

