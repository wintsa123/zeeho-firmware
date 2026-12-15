// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_006c84c0
// address: 0x6c84c0
// body: available
// range: 0x6c84c0-0x6c892b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c84c0(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long local_38;
  undefined8 local_30;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar5 = *(uint *)(param_1 + 0x128);
  uVar4 = uVar5;
  if (*(uint *)(param_1 + 300) <= uVar5) {
    FUN_006c17b4(param_1 + 0x120,0);
    uVar4 = *(uint *)(param_1 + 0x128);
  }
  lVar6 = *(long *)(param_1 + 0x120) + (ulong)uVar4 * 0x88;
  if (lVar6 != 0) {
    *(long *)(*(long *)(param_1 + 0x120) + (ulong)uVar4 * 0x88) = lVar6 + 0x10;
    *(undefined4 *)(lVar6 + 8) = 0;
    *(char *)(lVar6 + 0x80) = (char)uVar5;
    *(undefined4 *)(lVar6 + 0xc) = 2;
    uVar4 = *(uint *)(param_1 + 0x128);
  }
  cVar2 = *(char *)(param_1 + 8);
  *(uint *)(param_1 + 0x128) = uVar4 + 1;
  if (cVar2 == '\0') {
    lVar6 = *param_2;
    if ((*(int *)(lVar6 + 0x10) != 1) || (*(int *)(*(long *)(lVar6 + 0x18) + 0x24) != 3)) {
      if (*(int *)(*param_3 + 0x10) == 1) {
        bVar3 = *(long *)(*(long *)(*param_3 + 0x18) + 0x20) == 0x100000001;
        goto LAB_006c881c;
      }
      goto LAB_006c854c;
    }
    lVar8 = *param_3;
    uVar9 = 0;
    if (*(int *)(lVar8 + 0x10) == 1) {
      uVar9 = 0;
      goto LAB_006c88dc;
    }
  }
  else {
    if (*(int *)(*param_3 + 0x10) == 1) {
      bVar3 = *(int *)(*(long *)(*param_3 + 0x18) + 0x24) == 1;
LAB_006c881c:
      uVar9 = 0;
      if (!bVar3) goto LAB_006c854c;
    }
    else {
LAB_006c854c:
      local_38 = *param_2;
      local_30 = (undefined1 *)((ulong)local_30 & 0xffffffff00000000);
      auVar11 = FUN_006c2408(param_1,&local_38);
      local_38 = *param_3;
      local_30 = (undefined1 *)CONCAT44(local_30._4_4_,1);
      local_10 = FUN_006c2408(param_1,&local_38);
      local_24 = 2;
      local_28 = 2;
      local_30 = local_20;
      lVar8 = (ulong)*(uint *)(param_1 + 0x128) * 0x88 + -0x88;
      lVar10 = *(long *)(param_1 + 0x120);
      lVar6 = lVar10 + lVar8;
      local_38 = CONCAT71(local_38._1_7_,0xff);
      uVar5 = *(uint *)(lVar6 + 8);
      local_20 = auVar11;
      if (*(uint *)(lVar6 + 0xc) <= uVar5) {
        FUN_006c1588(lVar6,0);
        uVar5 = *(uint *)(lVar6 + 8);
      }
      lVar7 = *(long *)(lVar10 + lVar8);
      lVar1 = lVar7 + (ulong)uVar5 * 0x38;
      if (lVar1 != 0) {
        *(undefined1 *)(lVar7 + (ulong)uVar5 * 0x38) = (undefined1)local_38;
        *(long *)(lVar1 + 8) = lVar1 + 0x18;
        *(undefined4 *)(lVar1 + 0x10) = 0;
        *(undefined4 *)(lVar1 + 0x14) = 2;
        if (local_28 != 0) {
          FUN_006be118(lVar1 + 8,&local_30);
        }
        lVar7 = *(long *)(lVar10 + lVar8);
        uVar5 = *(uint *)(lVar6 + 8);
      }
      *(uint *)(lVar6 + 8) = uVar5 + 1;
      *(undefined1 *)(lVar7 + (ulong)(uVar5 + 1) * 0x38 + -0x38) = *(undefined1 *)(lVar6 + 0x80);
      FUN_006c7f94(param_1,0,&local_38);
      if (local_30 != local_20) {
        free(local_30);
      }
      cVar2 = *(char *)(param_1 + 8);
      uVar9 = 1;
    }
    if (cVar2 != '\0') {
      if ((*(int *)(*param_2 + 0x10) == 1) && (*(int *)(*(long *)(*param_2 + 0x18) + 0x24) == 1)) {
        return;
      }
      goto LAB_006c8698;
    }
    lVar8 = *param_3;
    if (*(int *)(lVar8 + 0x10) == 1) {
LAB_006c88dc:
      if (*(int *)(*(long *)(lVar8 + 0x18) + 0x24) == 3) {
        return;
      }
    }
    lVar6 = *param_2;
    if (*(int *)(lVar6 + 0x10) != 1) goto LAB_006c8698;
  }
  if (*(long *)(*(long *)(lVar6 + 0x18) + 0x20) == 0x100000001) {
    return;
  }
LAB_006c8698:
  local_38 = *param_3;
  local_30 = (undefined1 *)((ulong)local_30._4_4_ << 0x20);
  auVar11 = FUN_006c2408(param_1,&local_38);
  local_38 = *param_2;
  local_30 = (undefined1 *)CONCAT44(local_30._4_4_,1);
  auVar12 = FUN_006c2408(param_1,&local_38);
  local_24 = 2;
  local_28 = 2;
  local_30 = local_20;
  lVar8 = (ulong)*(uint *)(param_1 + 0x128) * 0x88 + -0x88;
  lVar10 = *(long *)(param_1 + 0x120);
  lVar6 = lVar10 + lVar8;
  local_38 = CONCAT71(local_38._1_7_,0xff);
  uVar5 = *(uint *)(lVar6 + 8);
  local_20 = auVar11;
  local_10 = auVar12;
  if (*(uint *)(lVar6 + 0xc) <= uVar5) {
    FUN_006c1588(lVar6,0);
    uVar5 = *(uint *)(lVar6 + 8);
  }
  lVar7 = *(long *)(lVar10 + lVar8);
  lVar1 = lVar7 + (ulong)uVar5 * 0x38;
  if (lVar1 != 0) {
    *(undefined1 *)(lVar7 + (ulong)uVar5 * 0x38) = (undefined1)local_38;
    *(long *)(lVar1 + 8) = lVar1 + 0x18;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined4 *)(lVar1 + 0x14) = 2;
    if (local_28 != 0) {
      FUN_006be118(lVar1 + 8,&local_30);
    }
    lVar7 = *(long *)(lVar10 + lVar8);
    uVar5 = *(uint *)(lVar6 + 8);
  }
  *(uint *)(lVar6 + 8) = uVar5 + 1;
  *(undefined1 *)(lVar7 + (ulong)(uVar5 + 1) * 0x38 + -0x38) = *(undefined1 *)(lVar6 + 0x80);
  FUN_006c7f94(param_1,uVar9,&local_38);
  if (local_30 != local_20) {
    free(local_30);
  }
  return;
}

