// 功能：功能未能确认；函数体调用了 FUN_00802a30、FUN_00802bd4。
// rea decompile_all
// name: FUN_00226138
// address: 0x226138
// body: available
// range: 0x226138-0x22632b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00226138(long *param_1,undefined1 param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_7 [2];
  undefined1 auStack_5 [5];
  
  if ((char)param_1[2] == '5') {
    cVar3 = FUN_00802a30(auStack_7,param_1[-3]);
    if (cVar3 != '\0') {
      return 1;
    }
    cVar3 = FUN_00802a30(auStack_7,param_1[-6]);
  }
  else {
    if (((char)param_1[2] != '\x05') || (*(short *)((long)param_1 + 0x12) != 0x1d))
    goto LAB_002261f4;
    cVar3 = FUN_00802bd4(auStack_7,
                         param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3]);
    if (cVar3 != '\0') {
      return 1;
    }
    cVar3 = FUN_00802bd4(auStack_7,
                         param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3]);
  }
  if (cVar3 != '\0') {
    return 1;
  }
LAB_002261f4:
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 != 0xd) {
    if (0x10 < bVar2 || *(char *)(*param_1 + 8) != '\x10') {
      if (bVar2 < 0x18) {
        return 0;
      }
      if ((byte)(bVar2 + 0xb4) < 2) {
        return param_2;
      }
      uVar4 = (uint)bVar2;
      if ((uVar4 - 0x24 < 0x12) && ((uVar4 & 0xfffffffd) == 0x24)) {
        if (*(byte *)(param_1[-6] + 0x10) < 0x11) {
          return param_2;
        }
        if (*(byte *)(param_1[-3] + 0x10) < 0x11) {
          return param_2;
        }
      }
      if (uVar4 != 0x50) {
        return 0;
      }
      uVar5 = FUN_00c89228(param_1);
      cVar3 = FUN_00c24534(auStack_7,uVar5);
      if (cVar3 == '\0') {
        return 0;
      }
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_1 = (long *)param_1[-1];
      }
      cVar3 = FUN_00c24534(auStack_5,param_1[6]);
      if (cVar3 == '\0') {
        return 0;
      }
      return param_2;
    }
    iVar1 = *(int *)(*param_1 + 0x20);
    iVar7 = 0;
    while (iVar1 != iVar7) {
      lVar6 = FUN_00e98888(param_1,iVar7);
      if (lVar6 == 0) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      if ((*(byte *)(lVar6 + 0x10) & 0xfb) != 9) {
        return 0;
      }
    }
  }
  return 1;
}

