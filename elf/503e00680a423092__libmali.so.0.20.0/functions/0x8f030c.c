// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_008f030c
// address: 0x8f030c
// body: available
// range: 0x8f030c-0x8f05cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f030c(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 (*param_8) [12]
                 ,undefined1 (*param_9) [12])

{
  undefined1 uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined2 uVar14;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  local_30 = param_4;
  uStack_28 = param_5;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  auVar13 = FUN_007df47c(param_1[1],0x9f,&local_20,local_30,uStack_28,param_2,param_3,0);
  *param_8 = auVar13;
  local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar2);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  if (local_10[0] == '\0') {
    iVar4 = FUN_00b44b5c(local_10);
  }
  else {
    iVar4 = FUN_005c814c(local_10);
  }
  uVar7 = 0;
  if (iVar4 + -1 != 0) {
    uVar7 = 0x20 - (int)LZCOUNT(iVar4 + -1);
  }
  plVar9 = (long *)*param_1;
  pcVar10 = *(code **)(*plVar9 + 0x28);
  uVar8 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  local_10[0] = (*pcVar10)(plVar9,uVar8,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8));
  uVar5 = FUN_005c814c(local_10);
  if (uVar5 < uVar7) {
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = (uVar7 | uVar7 >> 4) + 1;
    if (uVar7 == 0x10) {
      local_10[0] = '\x04';
    }
    else {
      if (uVar7 < 0x11) {
        local_10[0] = '\x02';
        if (uVar7 == 1) goto LAB_008f043c;
        if (uVar7 == 8) {
          local_10[0] = '\x03';
          goto LAB_008f043c;
        }
      }
      else {
        if (uVar7 == 0x40) {
          local_10[0] = '\x06';
          goto LAB_008f043c;
        }
        local_10[0] = '\a';
        if ((uVar7 == 0x80) || (local_10[0] = '\x05', uVar7 == 0x20)) goto LAB_008f043c;
      }
      local_10[0] = '\0';
    }
  }
LAB_008f043c:
  cVar3 = local_10[0];
  uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2);
  uVar8 = param_1[1];
  uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  if ((char)local_30 == '\0') {
    uVar6 = FUN_00b44b5c();
  }
  else {
    uVar6 = FUN_005c814c(&local_30);
  }
  auVar12 = FUN_007e2ee4(uVar8,uVar6,&local_20,cVar3,0,0,0);
  uVar14 = 0;
  auVar13 = FUN_007e3d8c(uVar8,0x88,&local_20,uVar1,uVar11,param_2,param_3);
  *param_9 = auVar13;
  auVar13 = FUN_007df47c(param_1[1],0x9f,&local_20,param_6,param_7,*(undefined8 *)*param_9,
                         *(undefined8 *)(*param_9 + 8),0,auVar12,uVar14);
  *param_9 = auVar13;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

