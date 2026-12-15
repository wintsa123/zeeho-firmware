// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0027e3fc
// address: 0x27e3fc
// body: available
// range: 0x27e3fc-0x27e3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027e3fc(long param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (((*(uint *)(param_1 + 0x5a8) >> 2 & 1) != 0) ||
     (cVar3 = FUN_002f0d60(param_1,1,0), cVar3 == '\0')) {
    return;
  }
  piVar10 = (int *)0x0;
  lVar11 = *(long *)(param_1 + 0xcc8);
  if ((*(uint *)(param_1 + 0xc30) >> 8 & 1) != 0) {
    iStack_1c = *(int *)(param_1 + 0x13a2c);
    iStack_20 = *(int *)(param_1 + 0x13a28);
    iStack_14 = *(int *)(param_1 + 0x13a34) - iStack_1c;
    iStack_18 = *(int *)(param_1 + 0x13a30) - iStack_20;
    FUN_00280280(param_1,0,&iStack_20,&iStack_1c,&iStack_18);
    piVar10 = &iStack_10;
    iStack_10 = iStack_20;
    if (iStack_20 < 0) {
      iStack_10 = 0;
    }
    iStack_c = iStack_1c;
    if (iStack_1c < 0) {
      iStack_c = 0;
    }
    iStack_8 = iStack_20 + iStack_18;
    if (iStack_8 < 0) {
      iStack_8 = 0;
    }
    iStack_4 = iStack_1c + iStack_14;
    if (iStack_4 < 0) {
      iStack_4 = 0;
    }
  }
  uVar8 = 0;
  param_2 = param_2 & *(uint *)(lVar11 + 0x1e8);
  uVar5 = *(uint *)(param_1 + 0xc3c) & 0xfeffffff;
  if ((param_2 & 1) != 0) {
    uVar5 = *(uint *)(param_1 + 0xc3c);
  }
  uVar1 = param_2 & *(uint *)(lVar11 + 0x25c);
  uVar6 = 0;
  uVar4 = uVar5 & 0xff00ffff;
  if ((param_2 & 2) != 0) {
    uVar4 = uVar5;
  }
  iVar7 = 1;
  uVar5 = 0xf;
  puVar9 = param_3;
  if ((uVar1 & 4) == 0) goto LAB_0027e4e4;
  do {
    if (uVar6 != 0) {
      uVar2 = param_3[1];
      *puVar9 = *param_3;
      puVar9[1] = uVar2;
      goto joined_r0x0027e4c0;
    }
    while( true ) {
      uVar6 = uVar6 + 1;
      uVar8 = uVar8 + 4;
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 2;
      uVar5 = 0xf << (ulong)(uVar8 & 0x1f);
      if ((4 << (ulong)(uVar6 & 0x1f) & uVar1) != 0) break;
LAB_0027e4e4:
      uVar4 = uVar4 & (uVar5 ^ 0xffffffff);
joined_r0x0027e4c0:
      if (iVar7 == 4) {
        FUN_002f0580(lVar11,uVar4,param_3,piVar10);
        return;
      }
    }
  } while( true );
}

