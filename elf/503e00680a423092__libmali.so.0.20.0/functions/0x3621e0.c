// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003621e0
// address: 0x3621e0
// body: available
// range: 0x3621e0-0x36239f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003621e0(long param_1,long param_2,long param_3,long param_4)

{
  void *__dest;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  void *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 8), lVar3 == 0)) {
    return 3;
  }
  iVar1 = 0;
  if (((*(uint *)(lVar3 + 0x48) >> 2 & 1) != 0) && ((*(uint *)(param_1 + 0x36dc) >> 2 & 1) != 0)) {
    local_c0 = (void *)0x0;
    local_b8 = 0;
    iVar1 = FUN_0035cfe0(0xc0,6,*(long *)(param_1 + 0x50) + 8,&local_c0);
    __dest = local_c0;
    if (iVar1 == 0) {
      local_b0 = 0;
      uStack_a8 = 0;
      local_c0 = (void *)0x0;
      local_b8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_c4 = 0;
      local_cc = 0;
      local_c8 = 0;
      local_10 = 0;
      uStack_8 = 0;
      uVar2 = FUN_00361440(param_1,0,&local_cc,&local_c8);
      local_98 = CONCAT44(local_98._4_4_,0x14000000);
      local_b0 = CONCAT71(local_b0._1_7_,9);
      local_a0 = CONCAT26(0x40,(undefined6)local_a0);
      memcpy(&local_80,(void *)(param_4 + 0x40),0x80);
      local_48 = uVar2;
      memcpy(__dest,&local_c0,0xc0);
      FUN_003604e0(param_2,param_1,4,__dest,0,local_cc,local_c8,local_c4,param_3);
      *(undefined1 *)(param_2 + (ulong)*(uint *)(param_3 + 0x10) * 0x40 + 0x130) = 0;
      *(uint *)(param_1 + 0x36dc) = *(uint *)(param_1 + 0x36dc) & 0xfffffffb;
      return 0;
    }
  }
  return iVar1;
}

