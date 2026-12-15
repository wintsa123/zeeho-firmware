// 功能：功能未能确认；函数体调用了 FUN_00a828cc、FUN_00a510d4。
// rea decompile_all
// name: FUN_008d11a0
// address: 0x8d11a0
// body: available
// range: 0x8d11a0-0x8d13b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_008d11a0(long param_1,ulong param_2,uint param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(short *)(param_2 + 0x18) == -10) {
    lVar4 = *(long *)(param_2 + 0x30);
    if (((((lVar4 == 0) || (*(long *)(lVar4 + 0x20) != 0)) ||
         (*(short *)(*(long *)(lVar4 + 0x10) + 0x18) != 0x2f)) ||
        ((lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + 0x20), param_2 != *(ulong *)(lVar4 + 0x50) ||
         (*(uint *)(lVar4 + 0x58) != param_3)))) ||
       (iVar2 = *(int *)(*(long *)(lVar4 + 0x28) + 0x4c), -1 < iVar2)) {
      pcVar6 = *(code **)(**(long **)(param_1 + 0x20) + 0x130);
      if (pcVar6 == (code *)&LAB_00620a30) {
        lVar4 = (*(long **)(param_1 + 0x20))
                [(ulong)*(byte *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10) + 0xe];
      }
      else {
        lVar4 = (*pcVar6)();
      }
      iVar2 = FUN_00a828cc(*(undefined8 *)(param_1 + 8),lVar4,"",0);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    puVar10 = *(ulong **)(param_1 + 0x30);
    uVar11 = *(undefined8 *)(lVar4 + 0x38);
    puVar3 = (ulong *)FUN_00a510d4(uVar11,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x240,
                                   param_2 + 0x40,0);
    FUN_00a240d8(lVar4 + 0x10,puVar3);
    uVar9 = *puVar10;
    puVar3[1] = (ulong)puVar10;
    *puVar3 = *puVar3 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar3;
    *puVar10 = (ulong)puVar3 | *puVar10 & 7;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    local_1c = iVar2;
    FUN_00a5f49c(puVar3,uVar11,&local_20);
    return iVar2;
  }
  uVar1 = *(uint *)(param_4 + 2);
  lVar4 = *param_4;
  if (uVar1 == 0) {
LAB_008d1224:
    lVar7 = lVar4 + (ulong)uVar1 * 0x18;
LAB_008d1230:
    return *(int *)(lVar7 + 0x10);
  }
  uVar5 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
  iVar2 = 1;
  do {
    uVar5 = uVar5 & uVar1 - 1;
    lVar8 = (ulong)uVar5 * 0x18;
    lVar7 = lVar4 + lVar8;
    uVar9 = *(ulong *)(lVar4 + lVar8);
    if (param_2 == uVar9) {
      if (*(uint *)(lVar7 + 8) == param_3) goto LAB_008d1230;
    }
    else if ((uVar9 == 0) && (*(int *)(lVar7 + 8) == -1)) goto LAB_008d1224;
    uVar5 = iVar2 + uVar5;
    iVar2 = iVar2 + 1;
  } while( true );
}

