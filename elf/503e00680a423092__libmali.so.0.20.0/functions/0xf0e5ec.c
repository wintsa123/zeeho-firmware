// 功能：功能未能确认；函数体调用了 FUN_00f05638、FUN_00ec8d54。
// rea decompile_all
// name: FUN_00f0e5ec
// address: 0xf0e5ec
// body: available
// range: 0xf0e5ec-0xf0e8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f0e5ec(long *param_1,undefined8 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 3) {
    uVar3 = (uint)(1 << ((ulong)(*(uint *)(param_1 + 4) >> 0xf) & 0x1f)) >> 1;
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
    lVar6 = param_1[3];
    bVar1 = *(byte *)(lVar6 + 8);
    if (((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
        (uVar3 = (uint)bVar1, (uVar3 & 0xfffffffd) == 9)) ||
       (((uVar3 - 0xd < 2 || (uVar3 == 0x10)) && (cVar2 = FUN_00f05638(lVar6,0), cVar2 != '\0')))) {
      if ((((*(byte *)(param_1 + 4) & 0xf) != 1) && (cVar2 = FUN_00ec8d54(param_1), cVar2 == '\0'))
         && ((uVar3 = *(byte *)(param_1 + 4) & 0xf, 1 < uVar3 - 4 &&
             (((uVar3 != 2 && (1 < (uVar3 + 7 & 0xf))) && (uVar3 != 3)))))) {
        uVar5 = FUN_00ea2c14(param_2,param_1);
        return uVar5;
      }
LAB_00f0e7b8:
      uVar5 = FUN_00ea1a00(param_2,lVar6);
      return uVar5;
    }
  }
  else if (bVar1 != 0) {
    if (bVar1 == 0x11) {
      uVar3 = FUN_00ec4e48();
      if ((uVar3 != 0) || (cVar2 = FUN_00ec4ed4(param_1), cVar2 == '\0')) {
        return (ulong)uVar3;
      }
      lVar6 = *(long *)(*param_1 + 0x18);
      bVar1 = *(byte *)(lVar6 + 8);
      if ((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
         ((uVar3 = (uint)bVar1, (uVar3 & 0xfffffffd) == 9 ||
          (((uVar3 - 0xd < 2 || (uVar3 == 0x10)) && (cVar2 = FUN_00f05638(lVar6,0), cVar2 != '\0')))
          ))) goto LAB_00f0e7b8;
    }
    else if (bVar1 == 0x36) {
      uVar3 = (uint)(1 << (ulong)(*(ushort *)((long)param_1 + 0x12) & 0x1f)) >> 1;
      if (uVar3 != 0) {
        return (ulong)uVar3;
      }
      lVar6 = param_1[7];
      bVar1 = *(byte *)(lVar6 + 8);
      if ((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
         ((uVar3 = (uint)bVar1, (uVar3 & 0xfffffffd) == 9 ||
          (((uVar3 - 0xd < 2 || (uVar3 == 0x10)) && (cVar2 = FUN_00f05638(lVar6,0), cVar2 != '\0')))
          ))) {
        uVar5 = FUN_00ea1aec(param_2,lVar6);
        return uVar5;
      }
    }
    else if (0x17 < bVar1) {
      if ((bVar1 == 0x4f) || (bVar1 == 0x1d)) {
        uVar5 = FUN_00e78918();
        return uVar5;
      }
      if ((bVar1 == 0x37) &&
         (((param_1[6] != 0 || (*(short *)((long)param_1 + 0x12) < 0)) &&
          (lVar6 = FUN_00efc268(param_1,0x11), lVar6 != 0)))) {
        lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x80);
        uVar3 = *(uint *)(lVar6 + 0x20);
        if (uVar3 < 0x41) {
          return *(ulong *)(lVar6 + 0x18);
        }
        iVar4 = FUN_00fd9f6c(lVar6 + 0x18);
        if (uVar3 - iVar4 < 0x41) {
          return **(ulong **)(lVar6 + 0x18);
        }
        return 0xffffffffffffffff;
      }
    }
  }
  return 0;
}

