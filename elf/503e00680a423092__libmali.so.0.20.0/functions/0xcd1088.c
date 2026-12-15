// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00cd1088
// address: 0xcd1088
// body: available
// range: 0xcd1088-0xcd1227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00cd1088(undefined8 param_1,uint param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  FUN_00e50a14(&local_20,param_1,param_3,0,param_5,param_4,param_6,0,1);
  uVar4 = local_18;
  if (local_18 < 0x41) {
    uVar2 = 0x1f;
    uVar5 = ~(ulong)local_20;
    if ((uVar5 != 0) &&
       (uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1,
       uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2,
       uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4,
       uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8,
       uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10,
       uVar2 = (uint)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20), 0x1f < uVar2)) {
      uVar2 = 0x1f;
    }
  }
  else {
    uVar2 = FUN_00fda17c(&local_20);
    if (0x1f < uVar2) {
      uVar2 = 0x1f;
    }
  }
  if (uVar4 - 1 < uVar2) {
    uVar2 = uVar4 - 1;
  }
  uVar4 = 1 << (ulong)(uVar2 & 0x1f);
  if (0x20000000 < uVar4) {
    uVar4 = 0x20000000;
  }
  if (uVar4 < param_2) {
    lVar3 = FUN_00f0cba0(param_1);
    cVar1 = *(char *)(lVar3 + 0x10);
    if (cVar1 == '6') {
      uVar2 = (uint)(1 << (ulong)(*(ushort *)(lVar3 + 0x12) & 0x1f)) >> 1;
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      if ((uVar4 < param_2) &&
         ((*(uint *)(param_3 + 8) == 0 || (param_2 <= *(uint *)(param_3 + 8))))) {
        FUN_00ed28b4(lVar3,param_2);
        uVar4 = param_2;
      }
    }
    else if ((cVar1 == '\x03') || (cVar1 == '\0')) {
      uVar2 = (uint)(1 << ((ulong)(*(uint *)(lVar3 + 0x20) >> 0xf) & 0x1f)) >> 1;
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      if (uVar4 < param_2) {
        cVar1 = FUN_00ec8dac(lVar3);
        if (cVar1 != '\0') {
          FUN_00ec7f2c(lVar3,param_2);
          uVar4 = param_2;
        }
      }
    }
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  return uVar4;
}

