// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f64858
// address: 0xf64858
// body: available
// range: 0xf64858-0xf64adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f64858(long param_1,long param_2)

{
  undefined1 *__src;
  char cVar1;
  bool bVar2;
  uint uVar3;
  void *__dest;
  ulong __n;
  ulong __n_00;
  undefined **local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined1 **local_230;
  undefined1 *local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [96];
  undefined4 local_1b8 [2];
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 auStack_198 [128];
  undefined4 local_118;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bc980,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_013bc980 = DAT_013bc980 + 1;
    }
  } while (cVar1 != '\0');
  if (DAT_013bc984 == '\0') {
    FUN_01002ae4();
  }
  local_118 = 0;
  local_1a8 = auStack_198;
  local_1b8[0] = 0;
  local_19c = 8;
  local_1b0 = 0;
  local_1a0 = 0;
  (**(code **)(**(long **)(param_1 + 8) + 0x68))
            (*(long **)(param_1 + 8),param_2 + 0x80,*(undefined8 *)(param_2 + 0x38),local_1b8);
  local_220 = 0;
  local_228 = auStack_218;
  local_110 = auStack_100;
  local_21c = 4;
  local_104 = 0x100;
  local_238 = 1;
  local_258 = &PTR_LAB_013968c0;
  local_108 = 0;
  local_240 = 0;
  local_248 = 0;
  local_250 = 0;
  local_230 = &local_110;
  FUN_0101efd8(&local_258,0,0,0);
  (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
            (*(long **)(param_1 + 0x10),local_1b8,&local_258,&local_228,
             *(undefined8 *)(param_2 + 0x38));
  *(undefined4 *)(param_2 + 0x80) = local_1b8[0];
  *(undefined8 *)(param_2 + 0x88) = local_1b0;
  FUN_005b982c(param_2 + 0x90,&local_1a8);
  uVar3 = local_108;
  *(undefined4 *)(param_2 + 0x120) = local_118;
  if ((undefined1 **)(param_2 + 0x40) != &local_110) {
    __n = (ulong)local_108;
    __n_00 = (ulong)*(uint *)(param_2 + 0x48);
    if (__n_00 < __n) {
      if (*(uint *)(param_2 + 0x4c) < __n) {
        *(undefined4 *)(param_2 + 0x48) = 0;
        __n_00 = 0;
        FUN_00ffe354((undefined1 **)(param_2 + 0x40),param_2 + 0x50,__n,1);
        __dest = *(void **)(param_2 + 0x40);
        __n = (ulong)local_108;
      }
      else {
        __dest = *(void **)(param_2 + 0x40);
        if ((__n_00 != 0) && (*(uint *)(param_2 + 0x48) != 0)) {
          memmove(__dest,local_110,__n_00);
          __dest = *(void **)(param_2 + 0x40);
          __n = (ulong)local_108;
        }
      }
      __src = local_110 + __n_00;
      if (__src != local_110 + __n) {
        memcpy((void *)((long)__dest + __n_00),__src,(long)(local_110 + __n) - (long)__src);
        *(uint *)(param_2 + 0x48) = uVar3;
        goto LAB_00f649d8;
      }
    }
    else if (__n != 0) {
      if (local_108 != 0) {
        memmove(*(void **)(param_2 + 0x40),local_110,__n);
        *(uint *)(param_2 + 0x48) = uVar3;
        goto LAB_00f649d8;
      }
    }
    *(uint *)(param_2 + 0x48) = uVar3;
  }
LAB_00f649d8:
  FUN_00f64738(param_2 + 0x58,&local_228);
  local_258 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_258);
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if (local_228 != auStack_218) {
    free(local_228);
  }
  if (local_1a8 != auStack_198) {
    free(local_1a8);
  }
  return 1;
}

