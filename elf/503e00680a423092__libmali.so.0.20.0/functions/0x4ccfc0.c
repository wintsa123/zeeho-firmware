// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004ccfc0
// address: 0x4ccfc0
// body: available
// range: 0x4ccfc0-0x4cd387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ccfc0(long param_1,undefined8 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  long lVar2;
  void *__dest;
  ulong uVar3;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = (ulong)param_3;
  uVar1 = FUN_0050b420(4,param_4);
  if (param_4 == 2) {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if ((((((param_3 != 0) && (local_80 = 0x7f800000, 1 < param_3)) &&
          (local_80 = 0x7f8000007f800000, param_3 != 2)) &&
         ((local_78 = 0x7f800000, param_3 != 3 && (local_78 = 0x7f8000007f800000, param_3 != 4))))
        && (((local_70 = 0x7f800000, param_3 != 5 &&
             ((local_70 = 0x7f8000007f800000, param_3 != 6 && (local_68 = 0x7f800000, param_3 != 7))
             )) && (local_68 = 0x7f8000007f800000, param_3 != 8)))) &&
       ((((local_60 = 0x7f800000, param_3 != 9 && (local_60 = 0x7f8000007f800000, param_3 != 10)) &&
         (local_58 = 0x7f800000, param_3 != 0xb)) &&
        (((local_58 = 0x7f8000007f800000, param_3 != 0xc && (local_50 = 0x7f800000, param_3 != 0xd))
         && ((local_50 = 0x7f8000007f800000, param_3 != 0xe &&
             (local_48 = 0x7f800000, param_3 != 0xf)))))))) {
      local_48 = 0x7f8000007f800000;
    }
    lVar2 = FUN_004c8f40(param_2,0x43,uVar1);
    if (lVar2 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar3 << 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_3 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_3 - 1) + 1) * 4);
      *(void **)(lVar2 + 0x98) = __dest;
      return lVar2;
    }
  }
  else if (param_4 == 3) {
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if (((((param_3 != 0) && (local_80 = 0x7ff0000000000000, 1 < param_3)) &&
         ((local_78 = 0x7ff0000000000000, param_3 != 2 &&
          (((local_70 = 0x7ff0000000000000, param_3 != 3 &&
            (local_68 = 0x7ff0000000000000, param_3 != 4)) &&
           (local_60 = 0x7ff0000000000000, param_3 != 5)))))) &&
        ((((local_58 = 0x7ff0000000000000, param_3 != 6 &&
           (local_50 = 0x7ff0000000000000, param_3 != 7)) &&
          (local_48 = 0x7ff0000000000000, param_3 != 8)) &&
         ((local_40 = 0x7ff0000000000000, param_3 != 9 &&
          (local_38 = 0x7ff0000000000000, param_3 != 10)))))) &&
       ((local_30 = 0x7ff0000000000000, param_3 != 0xb &&
        ((((local_28 = 0x7ff0000000000000, param_3 != 0xc &&
           (local_20 = 0x7ff0000000000000, param_3 != 0xd)) &&
          (local_18 = 0x7ff0000000000000, param_3 != 0xe)) &&
         (local_10 = 0x7ff0000000000000, param_3 != 0xf)))))) {
      local_8 = 0x7ff0000000000000;
    }
    lVar2 = FUN_004c8f40(param_2,0x43,uVar1);
    if (lVar2 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar3 << 3);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_3 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_3 - 1) + 1) * 8);
      *(void **)(lVar2 + 0x98) = __dest;
      return lVar2;
    }
  }
  else {
    if (param_4 != 1) {
      return 0;
    }
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    if ((((param_3 != 0) && (local_80 = 0x7c00, 1 < param_3)) &&
        (((local_80 = 0x7c007c00, param_3 != 2 &&
          ((local_80 = 0x7c007c007c00, param_3 != 3 && (local_80 = 0x7c007c007c007c00, param_3 != 4)
           ))) && (local_78 = 0x7c00, param_3 != 5)))) &&
       ((((((local_78 = 0x7c007c00, param_3 != 6 && (local_78 = 0x7c007c007c00, param_3 != 7)) &&
           (local_78 = 0x7c007c007c007c00, param_3 != 8)) &&
          (((local_70 = 0x7c00, param_3 != 9 && (local_70 = 0x7c007c00, param_3 != 10)) &&
           ((local_70 = 0x7c007c007c00, param_3 != 0xb &&
            ((local_70 = 0x7c007c007c007c00, param_3 != 0xc && (local_68 = 0x7c00, param_3 != 0xd)))
            ))))) && (local_68 = 0x7c007c00, param_3 != 0xe)) &&
        (local_68 = 0x7c007c007c00, param_3 != 0xf)))) {
      local_68 = 0x7c007c007c007c00;
    }
    lVar2 = FUN_004c8f40(param_2,0x43,uVar1);
    if (lVar2 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar3 * 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_3 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_3 - 1) + 1) * 2);
    }
  }
  *(void **)(lVar2 + 0x98) = __dest;
  return lVar2;
}

