// 功能：功能未能确认；检查 DAT_0140ff90 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00352100
// address: 0x352100
// body: available
// range: 0x352100-0x35227b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x352268 to 0x3b5240 FUN_003b5240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352100(long param_1,ulong param_2,long param_3,byte *param_4,long param_5,char *param_6,
                 undefined8 param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  bVar4 = *param_4;
  uVar10 = 0;
  *param_4 = bVar4 + 1;
  lVar12 = (ulong)bVar4 * 0x30;
  puVar1 = (undefined8 *)(param_3 + lVar12);
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  cVar7 = *(char *)(param_5 + (param_2 & 0xffffffff));
  *(char *)(puVar1 + 5) = cVar7;
  cVar5 = param_6[1];
  cVar6 = *param_6;
  lVar8 = *(long *)(param_1 + 8);
  *(char *)((long)puVar1 + 0x24) = cVar6;
  *(char *)((long)puVar1 + 0x25) = cVar5;
  cVar5 = param_6[2];
  *(char *)((long)puVar1 + 0x27) = param_6[3];
  *(char *)((long)puVar1 + 0x26) = cVar5;
  if ((cVar6 != '\0') && (uVar10 = 2, cVar5 == '\0')) {
    uVar10 = 1;
  }
  FUN_003544a0(lVar8 + 0x80af0,cVar7,(long)puVar1 + 0x24,uVar10);
  if ((*(char *)((long)puVar1 + 0x25) == '\x01') || (*(char *)((long)puVar1 + 0x27) == '\x01')) {
    *param_6 = cVar7;
    param_6[1] = '\x01';
  }
  else {
    *param_6 = cVar7;
    param_6[1] = '\x02';
  }
  param_6[2] = '\0';
  param_6[3] = '\0';
  *(undefined8 *)(param_3 + lVar12) = param_7;
  *(undefined4 *)((long)puVar1 + 0x2c) = 0x221;
  puVar1[1] = param_1;
  puVar1[2] = 0;
  uVar11 = *(undefined8 *)(param_1 + 8);
  uVar10 = FUN_00355620(uVar11,*(undefined1 *)(puVar1 + 5));
  uVar3 = *(uint *)((long)puVar1 + 0x2c);
  if ((uVar3 >> 9 & 1) == 0) {
    uVar9 = 1;
    uVar2 = uVar3 & 0x61f;
    if (uVar2 != 0) goto joined_r0x00352248;
  }
  uVar2 = uVar3 & 0x1f;
  uVar9 = 0;
joined_r0x00352248:
  if ((DAT_0140ff90 & 0x7f) == 0) {
    return;
  }
  FUN_003b5240(uVar10,*(undefined1 *)(puVar1 + 5),uVar9,uVar2,uVar11,1);
  return;
}

