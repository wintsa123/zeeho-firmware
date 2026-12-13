// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003f4640
// address: 0x3f4640
// body: available
// range: 0x3f4640-0x3f4783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003f4640(undefined8 param_1,ushort *param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort *__dest;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ushort *__dest_00;
  
  uVar2 = *param_2;
  if ((uVar2 & 0x1ff) == 0x27) {
    if (*(long *)(param_2 + 4) != 0) {
      uVar3 = FUN_003f77e0();
      __dest = (ushort *)FUN_003d5880(param_1,0x80);
      if (__dest != (ushort *)0x0) {
        lVar4 = FUN_003d5880(param_1,(uVar3 & 0xffffffff) << 3);
        *(long *)(__dest + 0x1c) = lVar4;
        if (lVar4 != 0) {
          uVar5 = 1;
          __dest_00 = __dest + 0x3c;
          __dest[10] = 0;
          __dest[0xb] = 0;
          *(ushort **)(__dest + 0xc) = __dest_00;
          __dest[8] = 1;
          __dest[9] = 0;
          *__dest = *__dest & 0xfe00 | 0x27;
          goto LAB_003f46a8;
        }
      }
    }
  }
  else {
    uVar1 = *(uint *)(param_2 + 10);
    if (uVar1 == 0) {
      lVar4 = 0x80;
      uVar5 = 1;
    }
    else {
      lVar4 = ((ulong)uVar1 + 0xf) * 8;
      uVar5 = uVar1;
    }
    __dest = (ushort *)FUN_003d5880(param_1,lVar4);
    if (__dest != (ushort *)0x0) {
      __dest_00 = __dest + 0x3c;
      *(uint *)(__dest + 10) = uVar1;
      *(uint *)(__dest + 8) = uVar5;
      *(ushort **)(__dest + 0xc) = __dest_00;
      *__dest = *__dest & 0xfe00 | uVar2 & 0x1ff;
LAB_003f46a8:
      memcpy(__dest,param_2,0x78);
      *(ushort **)(__dest + 0xc) = __dest_00;
      *(uint *)(__dest + 8) = uVar5;
      *(undefined8 *)(__dest + 0x12) = *(undefined8 *)(param_2 + 0x12);
      *(undefined4 *)(__dest + 0x16) = *(undefined4 *)(param_2 + 0x16);
      memcpy(__dest_00,*(void **)(param_2 + 0xc),(ulong)*(uint *)(param_2 + 10) << 3);
      return __dest;
    }
  }
  return (ushort *)0x0;
}

