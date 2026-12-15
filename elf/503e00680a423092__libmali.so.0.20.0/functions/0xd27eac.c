// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d27eac
// address: 0xd27eac
// body: available
// range: 0xd27eac-0xd282b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d27eac(long param_1,undefined8 *param_2,long param_3)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_48;
  undefined8 local_40;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  char *local_20;
  long local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  lVar9 = param_2[-3];
  uVar11 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  plVar10 = (long *)(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd27f5c);
    (*pcVar2)();
  }
  uVar12 = *(undefined8 *)(lVar9 + 0x70);
  uVar5 = FUN_00ecdb60(param_2);
  local_40 = *param_2;
  if (*(byte *)(plVar10 + 2) != 0xe) {
    if (*(char *)(*plVar10 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < *(byte *)(plVar10 + 2)) {
      return 0;
    }
    plVar10 = (long *)FUN_00e99134(plVar10);
    if (plVar10 == (long *)0x0) {
      return 0;
    }
    if ((char)plVar10[2] != '\x0e') {
      return 0;
    }
  }
  FUN_00fd1da8(0x3fe0000000000000,local_38);
  uVar6 = FUN_00fcdbf8();
  FUN_00fd5fac(&local_18,local_38,uVar6);
  FUN_00fce240(local_38);
  FUN_00fd6248(&local_20,plVar10[4],0,local_38);
  lVar9 = plVar10[4];
  if (lVar9 == local_18) {
    lVar7 = FUN_00fcdc28();
    if (lVar9 == lVar7) {
      cVar3 = FUN_00fd4970(plVar10 + 4,&local_18);
    }
    else {
      cVar3 = FUN_00fce01c();
    }
    FUN_005deeac(&local_18);
    if (cVar3 == '\0') goto LAB_00d27fc0;
  }
  else {
    FUN_005deeac(&local_18);
LAB_00d27fc0:
    cVar3 = FUN_00620fb4(0xbfe0000000000000,plVar10 + 3);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  uVar4 = FUN_007f8f8c(param_2,0x24);
  local_48 = FUN_00d1f0cc(uVar11,uVar12,uVar4,uVar5,param_3,*(undefined8 *)(param_1 + 0x18));
  if (local_48 == 0) {
    return 0;
  }
  cVar3 = FUN_00ecdfc8(param_2);
  if (cVar3 == '\0') {
    lVar9 = FUN_00ec6cdc(uVar5,0x67,&local_40,1);
    local_f = 1;
    local_10 = 3;
    local_20 = "abs";
    local_48 = FUN_00d1eddc(param_3,*(undefined8 *)(lVar9 + 0x18),lVar9,&local_48,1,&local_20);
    cVar3 = FUN_00ecdfbc(param_2);
    if (cVar3 == '\0') goto LAB_00d280e8;
LAB_00d28024:
    lVar9 = FUN_00fcdc28();
    if (plVar10[4] == lVar9) {
LAB_00d28174:
      bVar1 = *(byte *)(plVar10[5] + 0x1a);
      goto joined_r0x00d28180;
    }
  }
  else {
    cVar3 = FUN_00ecdfbc(param_2);
    if (cVar3 != '\0') goto LAB_00d28024;
LAB_00d280e8:
    uVar5 = FUN_00e9966c(local_40,0);
    uVar12 = FUN_00e9966c(local_40,1);
    local_20 = "isinf";
    local_f = 1;
    local_10 = 3;
    uVar11 = FUN_0075ceac(param_3,1,uVar11,uVar12,&local_20,0);
    local_10 = 1;
    local_f = 1;
    local_48 = FUN_00d1eb70(param_3,uVar11,uVar5,local_48,&local_20);
    lVar9 = FUN_00fcdc28();
    if (plVar10[4] == lVar9) goto LAB_00d28174;
  }
  bVar1 = *(byte *)((long)plVar10 + 0x32);
joined_r0x00d28180:
  if ((bVar1 >> 3 & 1) == 0) {
    return local_48;
  }
  lVar7 = FUN_00e991d0(0x3ff0000000000000,local_40);
  lVar9 = local_48;
  local_27 = 1;
  local_38[0] = "reciprocal";
  local_28 = 3;
  if (((*(byte *)(lVar7 + 0x10) < 0x11) && (*(byte *)(local_48 + 0x10) < 0x11)) &&
     (lVar8 = FUN_00e9b02c(0x14,lVar7,local_48,0,0), lVar8 != 0)) {
    return lVar8;
  }
  local_10 = 1;
  local_f = 1;
  lVar9 = FUN_00ed403c(0x14,lVar7,lVar9,&local_20,0);
  uVar4 = *(undefined4 *)(param_3 + 0x28);
  if (*(long *)(param_3 + 0x20) != 0) {
    FUN_00efbf54(lVar9,3);
  }
  FUN_00ecdf6c(lVar9,uVar4);
  FUN_00d1e364(lVar9,local_38,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  FUN_003b8320(param_3,lVar9);
  return lVar9;
}

