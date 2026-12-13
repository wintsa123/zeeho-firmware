// 功能：功能未能确认；检查条件 param_7 == 1。
// rea decompile_all
// name: FUN_00e9c094
// address: 0xe9c094
// body: available
// range: 0xe9c094-0xe9c343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e9c094(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,long param_5,
            undefined8 param_6,int param_7,ulong param_8)

{
  undefined8 *puVar1;
  byte bVar2;
  short sVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  long lVar11;
  long lVar12;
  long *local_a0 [2];
  undefined1 auStack_90 [24];
  long local_78;
  undefined1 local_70;
  byte local_6f;
  undefined2 local_6e;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  uint local_40 [2];
  long local_38;
  undefined8 uStack_30;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  undefined8 local_8;
  
  sVar3 = *(short *)((long)param_4 + 0x12);
  bVar2 = *(byte *)((long)param_4 + 0x11);
  lVar11 = *param_4;
  if ((ushort)(sVar3 - 0x34U) < 2) {
    uVar10 = (undefined2)param_4[3];
  }
  else {
    uVar10 = 0;
  }
  if ((ushort)(sVar3 - 0x3fU) < 2) {
    local_58 = FUN_00e8f2e4(param_4);
    local_28 = local_58;
  }
  else {
    local_58 = ZEXT816(0);
  }
  local_78 = lVar11;
  local_70 = (char)sVar3;
  local_6f = bVar2 >> 1;
  local_6e = uVar10;
  local_68 = param_2;
  local_60 = param_3;
  uVar6 = FUN_00e920e4(&local_78);
  local_8 = local_48;
  uStack_30 = CONCAT44(uStack_6c,CONCAT22(local_6e,CONCAT11(local_6f,local_70)));
  lVar12 = *param_1;
  local_38 = local_78;
  local_28._0_8_ = local_68;
  local_28._8_8_ = local_60;
  lVar11 = param_1[2];
  local_40[0] = uVar6;
  local_18 = local_58;
  if ((int)lVar11 == 0) {
LAB_00e9c27c:
    FUN_00e96598(param_1,param_4);
    if (param_7 == 1) {
      FUN_00780f44(param_4 + ((ulong)*(uint *)((long)param_4 + 0x14) & 0xfffffff) * -3 +
                             (param_8 & 0xffffffff) * 3,param_6);
    }
    else {
      uVar9 = (ulong)*(uint *)((long)param_4 + 0x14) & 0xfffffff;
      iVar7 = (int)uVar9;
      if (iVar7 != 0) {
        lVar11 = 0;
        while( true ) {
          lVar12 = lVar11 + uVar9 * -0x18;
          lVar11 = lVar11 + 0x18;
          if (param_5 == *(long *)((long)param_4 + lVar12)) {
            FUN_00780f44((long)param_4 + lVar12,param_6);
          }
          if (lVar11 == ((ulong)(iVar7 - 1) + 1) * 0x18) break;
          uVar9 = (ulong)*(uint *)((long)param_4 + 0x14) & 0xfffffff;
        }
      }
    }
    local_a0[0] = param_4;
    FUN_00e9a4b8(auStack_90,param_1,local_a0,local_40);
    return 0;
  }
  iVar7 = 1;
  do {
    uVar6 = uVar6 & (int)lVar11 - 1U;
    plVar8 = *(long **)(lVar12 + (ulong)uVar6 * 8);
    lVar4 = (ulong)uVar6 * 8;
    puVar1 = (undefined8 *)(lVar12 + lVar4);
    if ((plVar8 == (long *)&DAT_fffffffffffffff8) || (plVar8 == (long *)&DAT_fffffffffffffff0)) {
LAB_00e9c274:
      if (plVar8 == (long *)&DAT_fffffffffffffff8) goto LAB_00e9c27c;
    }
    else if (local_38 == *plVar8) {
      cVar5 = FUN_00e8f2f4(&uStack_30);
      if (cVar5 == '\0') {
        plVar8 = *(long **)(lVar12 + lVar4);
        goto LAB_00e9c274;
      }
      if (puVar1 != (undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 8)) {
        return *puVar1;
      }
      goto LAB_00e9c27c;
    }
    uVar6 = iVar7 + uVar6;
    iVar7 = iVar7 + 1;
  } while( true );
}

