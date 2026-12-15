// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00221854
// address: 0x221854
// body: available
// range: 0x221854-0x221a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00221854(long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  if (param_1 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 < 0x18) {
    return 0;
  }
  if ((bVar1 & 0xfd) != 0x25) {
    if (bVar1 != 0x29) {
      return 0;
    }
    lVar3 = FUN_0022171c();
    lVar4 = FUN_007a21f8(param_1,1);
    if (*(char *)(lVar3 + 0x10) == '\x0e') {
      FUN_002217a4(param_2 + 1,lVar3 + 0x18);
      *param_2 = lVar4;
      return 1;
    }
    if (*(char *)(lVar4 + 0x10) == '\x0e') {
      FUN_002217a4(param_2 + 1,lVar4 + 0x18);
      *param_2 = lVar3;
      return 1;
    }
    return 0;
  }
  lVar3 = FUN_0022171c();
  lVar4 = FUN_007a21f8(param_1,1);
  lVar6 = 0;
  if ((*(char *)(lVar3 + 0x10) == '\x0e') &&
     (cVar2 = FUN_00869a58(lVar3 + 0x18), lVar6 = lVar3, cVar2 != '\0')) {
    lVar3 = 0;
  }
  lVar7 = 0;
  if ((*(char *)(lVar4 + 0x10) == '\x0e') &&
     (cVar2 = FUN_00869a58(lVar4 + 0x18), lVar7 = lVar4, cVar2 != '\0')) {
    if (lVar3 == 0) {
      lVar4 = 0;
      goto LAB_002219b0;
    }
    lVar4 = 0;
LAB_00221980:
    if (lVar6 == 0) {
      *(undefined1 *)(param_2 + 1) = 0;
      *(undefined2 *)((long)param_2 + 10) = 1;
      *param_2 = lVar3;
    }
    else {
      FUN_002217a4(param_2 + 1,lVar6 + 0x18);
      *param_2 = 0;
    }
    plVar5 = param_3;
    if (lVar4 == 0) goto LAB_002219b0;
  }
  else {
    plVar5 = param_2;
    if (lVar3 != 0) goto LAB_00221980;
  }
  if (lVar7 == 0) {
    *(undefined1 *)(plVar5 + 1) = 0;
    *(undefined2 *)((long)plVar5 + 10) = 1;
    *plVar5 = lVar4;
  }
  else {
    FUN_002217a4(plVar5 + 1,lVar7 + 0x18);
    *plVar5 = 0;
  }
  if (bVar1 == 0x27) {
    if ((char)plVar5[1] == '\0') {
      *(short *)((long)plVar5 + 10) = -*(short *)((long)plVar5 + 10);
    }
    else {
      FUN_00c213f8(plVar5 + 2);
    }
  }
LAB_002219b0:
  if (lVar4 == 0) {
    if (lVar3 == 0) {
      lVar4 = *(long *)(lVar6 + 0x20);
      lVar3 = FUN_00fcdc28();
      if (lVar4 == lVar3) {
        FUN_00fd316c(auStack_18,lVar4);
      }
      else {
        FUN_00fce0ec();
      }
      FUN_002217a4(param_2 + 1,auStack_20);
      *param_2 = 0;
      FUN_005deeac(auStack_18);
      return 1;
    }
  }
  else if (lVar3 != 0) {
    return 2;
  }
  return 1;
}

