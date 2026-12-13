// 功能：功能未能确认；检查 uVar11 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00328f00
// address: 0x328f00
// body: available
// range: 0x328f00-0x32912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00328f00(long *param_1)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined1 *local_28;
  undefined1 auStack_20 [16];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (uint *)(param_1 + 7);
  uVar8 = (ulong)*(uint *)(param_1 + 0xb) + 0x1f >> 5;
  if (uVar8 != 0) {
    uVar3 = 0;
    uVar7 = *(uint *)(param_1 + 7);
    while (uVar7 == 0) {
      uVar3 = uVar3 + 1;
      if (uVar8 <= uVar3) goto LAB_00328f50;
      uVar7 = puVar1[uVar3];
    }
    FUN_00328d00(param_1);
  }
LAB_00328f50:
  plVar2 = param_1 + 0x90;
  FUN_00333ee0(param_1 + 0x1339);
  FUN_00333f60(param_1 + 0x1339);
  lVar5 = *param_1;
  uVar13 = *(undefined8 *)(lVar5 + 0x510);
  uVar3 = FUN_00341160(plVar2);
  if (uVar3 == 0) {
    return 0;
  }
  uVar7 = *(uint *)(param_1 + 0x1356);
  uVar11 = 1;
  bVar9 = false;
  uVar8 = 0;
  if (uVar7 < 0x21) goto LAB_00329000;
LAB_00328fac:
  uVar12 = (uint)uVar8 & 0x1f;
  lVar6 = (uVar8 >> 5) << 2;
  uVar10 = uVar11;
  do {
    if ((*(uint *)((long)param_1 + lVar6 + 0x9a90) >> (ulong)(uVar12 & 0x1f) & 1) == 0) {
LAB_00328fe8:
      if (uVar3 <= uVar10) {
        if (!bVar9) {
          return 0;
        }
LAB_003290c4:
        local_28 = auStack_20;
        iVar4 = FUN_003430c0(plVar2,local_28,puVar1,uVar13);
        if (iVar4 == 0) {
          FUN_0034d680(puVar1,local_28,uVar13);
          return 0;
        }
        return iVar4;
      }
    }
    else {
      if (*(uint *)(param_1 + 0xb) < 0x21) {
        uVar11 = *puVar1 >> (ulong)((uint)uVar8 & 0x1f);
      }
      else {
        uVar11 = puVar1[uVar8 >> 5] >> (ulong)((uint)uVar8 & 0x1f);
      }
      if ((uVar11 & 1) == 0) goto LAB_00328fe8;
      iVar4 = FUN_0033fb20(*param_1,auStack_20,uVar8,(int)param_1[0x1351]);
      if (iVar4 != 0) {
        return iVar4;
      }
      local_10 = *(undefined4 *)((long)param_1 + 0xdc);
      local_c = (undefined4)param_1[0x1c];
      local_8 = (undefined4)param_1[0x1a];
      iVar4 = FUN_00349520(plVar2,uVar8,puVar1,auStack_20,uVar13,lVar5 + 8);
      if (uVar3 <= uVar10) {
        if (iVar4 != 0) {
          return iVar4;
        }
        goto LAB_003290c4;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar7 = *(uint *)(param_1 + 0x1356);
      bVar9 = true;
    }
    uVar11 = uVar10 + 1;
    uVar8 = (ulong)uVar10;
    if (0x20 < uVar7) goto LAB_00328fac;
LAB_00329000:
    uVar12 = (uint)uVar8;
    lVar6 = 0;
    uVar10 = uVar11;
  } while( true );
}

