// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00bbfbb4
// address: 0xbbfbb4
// body: available
// range: 0xbbfbb4-0xbbfdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bbfbb4(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 local_70 [4];
  undefined1 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38 [4];
  undefined1 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  lVar8 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    uVar6 = 0;
  }
  else {
    local_70[0] = 0xffffffff;
    local_58 = auStack_48;
    local_38[0] = 0xfffffffe;
    local_20 = auStack_10;
    local_4c = 4;
    uVar2 = (int)param_1[2] - 1;
    local_14 = 4;
    local_60 = 0;
    local_50 = 0;
    local_28 = 0;
    local_18 = 0;
    FUN_00bbe2f0(*(long *)(param_2 + 6),*(long *)(param_2 + 6) + (ulong)(uint)param_2[8] * 4);
    uVar4 = FUN_00bbdd54(param_2,param_2 + 2);
    iVar1 = *param_2;
    uVar9 = (ulong)(uVar2 & uVar4);
    if (iVar1 + 2U < 2) {
      iVar7 = 1;
      lVar11 = 0;
      while (lVar10 = lVar8 + uVar9 * 0x40, iVar1 != *(int *)(lVar8 + uVar9 * 0x40)) {
        cVar3 = FUN_00bbd264(lVar10,local_70);
        if (cVar3 != '\0') goto LAB_00bbfd34;
        uVar4 = iVar7 + (int)uVar9;
        iVar7 = iVar7 + 1;
        cVar3 = FUN_00bbd264(lVar10,local_38);
        if ((cVar3 == '\0') || (lVar11 != 0)) {
          lVar10 = lVar11;
        }
        lVar11 = lVar10;
        uVar9 = (ulong)(uVar4 & uVar2);
      }
LAB_00bbfd74:
      *param_3 = lVar10;
      uVar6 = 1;
    }
    else {
      iVar7 = 1;
      lVar11 = 0;
      while( true ) {
        lVar10 = lVar8 + uVar9 * 0x40;
        if ((((iVar1 == *(int *)(lVar8 + uVar9 * 0x40)) &&
             (*(long *)(param_2 + 2) == *(long *)(lVar10 + 8))) &&
            (param_2[8] == *(uint *)(lVar10 + 0x20))) &&
           (iVar5 = memcmp(*(void **)(param_2 + 6),*(void **)(lVar10 + 0x18),
                           (ulong)(uint)param_2[8] << 2), iVar5 == 0)) goto LAB_00bbfd74;
        cVar3 = FUN_00bbd264(lVar10,local_70);
        if (cVar3 != '\0') break;
        cVar3 = FUN_00bbd264(lVar10,local_38);
        if ((cVar3 != '\0') && (lVar11 == 0)) {
          lVar11 = lVar10;
        }
        uVar9 = (ulong)((int)uVar9 + iVar7 & uVar2);
        iVar7 = iVar7 + 1;
      }
LAB_00bbfd34:
      uVar6 = 0;
      if (lVar11 == 0) {
        lVar11 = lVar10;
      }
      *param_3 = lVar11;
    }
  }
  return uVar6;
}

