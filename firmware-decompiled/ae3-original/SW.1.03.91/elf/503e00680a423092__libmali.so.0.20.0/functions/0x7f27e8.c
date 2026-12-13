// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_007f0e68。
// rea decompile_all
// name: FUN_007f27e8
// address: 0x7f27e8
// body: available
// range: 0x7f27e8-0x7f2b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f27e8(long param_1,long param_2,ulong param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined1 auVar11 [12];
  long local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  long local_10;
  long local_8;
  
  uVar7 = FUN_00a4f330(*(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x208) + 0x20));
  local_20 = FUN_007f0e68(uVar7,*(undefined8 *)**(undefined8 **)(param_1 + 0x10));
  cVar3 = local_20[0];
  lVar8 = (param_3 & 0xffffffff) * 0x10;
  **(long **)(param_1 + 0x10) = **(long **)(param_1 + 0x10) + 8;
  cVar4 = *(char *)(*(long *)(param_2 + 0x28) + lVar8);
  lVar8 = *(long *)(*(long *)(param_2 + 0x28) + lVar8 + 8);
  local_28._4_4_ = (undefined4)(param_3 >> 0x20);
  local_30 = param_2;
  if (cVar3 == cVar4) {
    uVar10 = param_3;
    if (cVar3 == '\0') {
      if (lVar8 != local_20._8_8_) goto LAB_007f2864;
LAB_007f29c4:
      uVar10 = param_3;
      if (lVar8 != local_20._8_8_) {
LAB_007f28a0:
        cVar3 = FUN_00b44b00(local_20);
LAB_007f28ac:
        uVar10 = param_3;
        if (cVar3 != '\0') {
          local_10 = CONCAT71(local_10._1_7_,cVar4);
          if (cVar4 == '\0') {
            local_8 = lVar8;
            cVar4 = FUN_00b44b00(&local_10);
          }
          else {
            cVar4 = (byte)(cVar4 - 0xeU) < 0x4c || (byte)(cVar4 - 2U) < 6;
            local_8 = lVar8;
          }
          uVar10 = param_3;
          if (cVar4 != '\0') {
            plVar9 = *(long **)(param_1 + 8);
            lVar8 = plVar9[0x41];
            local_10 = 0;
            local_8 = CONCAT44(local_8._4_4_,(int)plVar9[0x3f]);
            if (*plVar9 != 0) {
              FUN_007c4e20(&local_10,*plVar9 + 0x30);
            }
            auVar11 = FUN_007df47c(lVar8,0x9f,&local_10,local_20._0_8_,local_20._8_8_,param_2,
                                   param_3,0);
            local_30 = auVar11._0_8_;
            local_28 = CONCAT44(local_28._4_4_,auVar11._8_4_);
            uVar10 = local_28;
            if (local_10 != 0) goto LAB_007f2930;
          }
        }
      }
    }
LAB_007f2938:
    local_28 = uVar10;
    plVar9 = *(long **)(param_1 + 0x18);
    uVar10 = (ulong)*(uint *)(plVar9 + 1);
    if (*(uint *)(plVar9 + 1) < *(uint *)((long)plVar9 + 0xc)) goto LAB_007f294c;
  }
  else {
    if (cVar3 == '\0') {
LAB_007f2864:
      iVar5 = FUN_00b44b5c(local_20);
      local_10 = CONCAT71(local_10._1_7_,cVar4);
      if (cVar4 != '\0') goto LAB_007f29f8;
LAB_007f2888:
      local_8 = lVar8;
      iVar6 = FUN_00b44b5c();
    }
    else {
      iVar5 = FUN_005c814c(local_20);
      local_10 = CONCAT71(local_10._1_7_,cVar4);
      if (cVar4 == '\0') goto LAB_007f2888;
LAB_007f29f8:
      local_8 = lVar8;
      iVar6 = FUN_005c814c(&local_10);
    }
    if (iVar5 != iVar6) {
      if (cVar3 != cVar4) {
        if (cVar3 == '\0') goto LAB_007f28a0;
        cVar3 = (byte)(cVar3 - 0xeU) < 0x4c || (byte)(cVar3 - 2U) < 6;
        goto LAB_007f28ac;
      }
      uVar10 = param_3;
      if (cVar4 == '\0') goto LAB_007f29c4;
      goto LAB_007f2938;
    }
    plVar9 = *(long **)(param_1 + 8);
    lVar8 = plVar9[0x41];
    local_10 = 0;
    local_8 = CONCAT44(local_8._4_4_,(int)plVar9[0x3f]);
    if (*plVar9 != 0) {
      FUN_007c4e20(&local_10,*plVar9 + 0x30);
    }
    auVar11 = FUN_007df47c(lVar8,0xac,&local_10,local_20._0_8_,local_20._8_8_,param_2,param_3,0);
    local_30 = auVar11._0_8_;
    local_28 = CONCAT44(local_28._4_4_,auVar11._8_4_);
    if (local_10 != 0) {
LAB_007f2930:
      FUN_00ef1b74(&local_10);
      uVar10 = local_28;
      goto LAB_007f2938;
    }
    plVar9 = *(long **)(param_1 + 0x18);
    uVar10 = (ulong)*(uint *)(plVar9 + 1);
    if (*(uint *)(plVar9 + 1) < *(uint *)((long)plVar9 + 0xc)) goto LAB_007f294c;
  }
  FUN_00ffe354(plVar9,plVar9 + 2,0);
  uVar10 = (ulong)*(uint *)(plVar9 + 1);
LAB_007f294c:
  *(undefined1 (*) [16])(*plVar9 + uVar10 * 0x10) = local_20;
  *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
  plVar9 = *(long **)(param_1 + 0x20);
  uVar2 = *(uint *)(plVar9 + 1);
  if (*(uint *)((long)plVar9 + 0xc) <= uVar2) {
    FUN_00ffe354(plVar9,plVar9 + 2,0);
    uVar2 = *(uint *)(plVar9 + 1);
  }
  plVar1 = (long *)(*plVar9 + (ulong)uVar2 * 0x10);
  *plVar1 = local_30;
  plVar1[1] = local_28;
  *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
  return;
}

