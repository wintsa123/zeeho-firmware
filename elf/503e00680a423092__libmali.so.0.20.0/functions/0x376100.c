// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00376100
// address: 0x376100
// body: available
// range: 0x376100-0x37639b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376100(long param_1,long param_2,int *param_3,int *param_4,int param_5,uint param_6)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  uVar8 = (ulong)param_6;
  param_5 = param_5 + *(int *)(param_1 + 0x38);
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    *param_3 = param_5;
    *(int **)(param_2 + uVar8 * 8) = param_3;
    *(byte *)(param_2 + 0x34) = (byte)(1 << (ulong)(param_6 & 0x1f)) | *(byte *)(param_2 + 0x34);
    uVar6 = FUN_003837e0();
    *(undefined4 *)(param_2 + 0x38) = uVar6;
    *param_4 = *param_4 + 1;
    *(int *)(param_2 + 0x30) = *param_3;
    break;
  case 6:
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 != 0) {
      lVar9 = 0;
      uVar7 = 0;
      do {
        lVar10 = *(long *)(*(long *)(param_1 + 0x20) + lVar9);
        lVar9 = lVar9 + 8;
        FUN_00376100(lVar10,param_2 + (ulong)uVar7 * 0x48,param_3 + uVar7,param_4,uVar7 + param_5,
                     uVar8);
        uVar7 = uVar7 + *(int *)(lVar10 + 0x74);
      } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 8);
      return;
    }
    break;
  case 7:
    iVar3 = *(int *)(param_1 + 0x74);
    if (iVar3 != 0) {
      lVar9 = param_2;
      do {
        *param_3 = param_5;
        param_5 = param_5 + 1;
        *(int **)(lVar9 + uVar8 * 8) = param_3;
        lVar10 = lVar9 + 0x48;
        *(byte *)(lVar9 + 0x34) = *(byte *)(lVar9 + 0x34) | (byte)(1 << (ulong)(param_6 & 0x1f));
        uVar6 = FUN_003837e0();
        *(undefined4 *)(lVar9 + 0x38) = uVar6;
        *param_4 = *param_4 + 1;
        *(int *)(lVar9 + 0x30) = *param_3;
        lVar9 = lVar10;
        param_3 = param_3 + 1;
      } while (lVar10 != param_2 + (ulong)(iVar3 - 1) * 0x48 + 0x48);
      return;
    }
    break;
  case 8:
    lVar9 = *(long *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(lVar9 + 0x74);
    if (iVar3 != 0) {
      uVar7 = 0;
      iVar11 = 0;
      do {
        iVar2 = uVar7 + param_5;
        uVar1 = (ulong)uVar7;
        uVar5 = (ulong)uVar7;
        iVar11 = iVar11 + 1;
        uVar7 = uVar7 + iVar4;
        FUN_00376100(lVar9,param_2 + uVar5 * 0x48,param_3 + uVar1,param_4,iVar2,uVar8);
      } while (iVar11 != iVar3);
      return;
    }
    break;
  case 10:
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 != 0) {
      lVar9 = 0;
      uVar7 = 0;
      do {
        lVar10 = *(long *)(*(long *)(param_1 + 0x20) + lVar9);
        lVar9 = lVar9 + 8;
        FUN_00376100(lVar10,param_2 + (ulong)uVar7 * 0x48,param_3 + uVar7,param_4,uVar7 + param_5,
                     uVar8);
        uVar7 = uVar7 + *(int *)(lVar10 + 0x74);
      } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 8);
      return;
    }
  }
  return;
}

