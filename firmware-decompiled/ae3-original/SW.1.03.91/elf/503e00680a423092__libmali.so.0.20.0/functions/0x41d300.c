// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x26 处的操作。
// rea decompile_all
// name: FUN_0041d300
// address: 0x41d300
// body: available
// range: 0x41d300-0x41d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041d300(int *param_1,undefined4 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong local_70;
  char *local_68;
  undefined8 *local_60;
  long lStack_58;
  undefined8 local_50;
  char local_39;
  char *local_38;
  undefined8 *local_30;
  ulong local_28;
  char *local_20;
  undefined8 *local_18;
  long local_10;
  undefined8 local_8;
  
  if (param_1[6] == 1) goto LAB_0041d478;
LAB_0041d34c:
  iVar4 = *param_1;
  local_30 = (undefined8 *)CONCAT44(local_30._4_4_,7);
  if (iVar4 == 0xf7) goto LAB_0041d4cc;
LAB_0041d364:
  local_38 = "<dummy>";
  *param_1 = 0xf7;
  if (iVar4 == 6) goto LAB_0041d4cc;
  local_20 = *(char **)(param_1 + 2);
  local_18 = *(undefined8 **)(param_1 + 4);
  do {
    local_28 = CONCAT44(local_28._4_4_,iVar4);
    uVar3 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    local_8 = CONCAT44(local_8._4_4_,uVar3);
    if ((uint)local_28 == 4) goto LAB_0041d510;
LAB_0041d3a0:
    local_10 = 0;
    param_1[6] = 1;
    uVar1 = (ulong)(uint)local_28;
    uVar8 = (uint)local_28;
    while (uVar8 != 5) {
      iVar4 = (int)uVar1;
      if (0xb5 < iVar4 - 0x35U) {
        *(undefined1 *)(param_1 + 0x26) = 1;
        goto LAB_0041d604;
      }
      lVar5 = FUN_003d4880(param_1 + 8,local_20,local_18);
      if ((lVar5 == 0) ||
         ((local_10 != 0 && (cVar2 = FUN_003d4a40(local_10,local_20,local_18), cVar2 != '\0')))) {
LAB_0041d600:
        iVar4 = (int)local_28;
LAB_0041d604:
        if ((iVar4 == 0) && (*(long *)(param_1 + 0x12) != 0)) {
          uVar7 = *(undefined8 *)(param_1 + 0x22);
          uVar3 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar7,3,uVar3,"Unterminated #if/#ifdef/#ifndef\n");
        }
        if (param_3 != (undefined8 *)0x0) {
          *param_3 = local_20;
          param_3[1] = local_18;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = (uint)local_28;
        }
        return 1;
      }
      if (*(long *)(lVar5 + 0x18) != 0) {
LAB_0041d408:
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 != 0) {
          if (*(int *)(lVar6 + 8) != 5) goto LAB_0041d41c;
LAB_0041d3fc:
          param_1[6] = 2;
          FUN_003d5500(param_1 + 0x10);
          goto LAB_0041d408;
        }
        lVar6 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        if (lVar6 != 0) {
          FUN_00416660(param_1);
          *(ulong *)(lVar6 + 8) = local_70;
          *(char **)(lVar6 + 0x10) = local_68;
          *(undefined8 **)(lVar6 + 0x18) = local_60;
          *(long *)(lVar6 + 0x20) = lStack_58;
          *(undefined8 *)(lVar6 + 0x28) = local_50;
          FUN_003d54a0(param_1 + 0x10,lVar6);
          if (*(int *)(*(long *)(param_1 + 0x10) + 8) != 5) {
            iVar4 = *(int *)(*(long *)(param_1 + 0x10) + 8);
            goto joined_r0x0041d5fc;
          }
          goto LAB_0041d3fc;
        }
        FUN_00512fa0(&local_70,*(undefined8 *)(param_1 + 0x22));
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 == 0) {
          lVar6 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar6 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            iVar4 = (int)local_28;
            goto LAB_0041d604;
          }
          FUN_00416660(&local_70,param_1);
          *(ulong *)(lVar6 + 8) = local_70;
          *(char **)(lVar6 + 0x10) = local_68;
          *(undefined8 **)(lVar6 + 0x18) = local_60;
          *(long *)(lVar6 + 0x20) = lStack_58;
          *(undefined8 *)(lVar6 + 0x28) = local_50;
          FUN_003d54a0(param_1 + 0x10,lVar6);
          lVar6 = *(long *)(param_1 + 0x10);
        }
LAB_0041d41c:
        iVar4 = *(int *)(lVar6 + 8);
joined_r0x0041d5fc:
        if (iVar4 != 0xd) goto LAB_0041d600;
        param_1[6] = 1;
      }
      local_38 = (char *)0x0;
      local_30 = (undefined8 *)0x0;
      uVar7 = FUN_00417920(param_1,lVar5,&local_28,&local_38,0);
      if ((int)uVar7 == 0) {
        return uVar7;
      }
      if (local_30 != (undefined8 *)0x0) {
        *local_30 = *(undefined8 *)(param_1 + 0x10);
        *(char **)(param_1 + 0x10) = local_38;
      }
LAB_0041d46c:
      if (param_1[6] != 1) goto LAB_0041d34c;
LAB_0041d478:
      FUN_00416660(&local_70,param_1);
      uVar1 = local_70;
      local_28 = local_70;
      local_20 = local_68;
      local_18 = local_60;
      local_10 = lStack_58;
      local_8 = local_50;
      uVar8 = (uint)local_70;
    }
LAB_0041d4ac:
    iVar4 = *param_1;
    param_1[6] = 2;
    local_30 = (undefined8 *)CONCAT44(local_30._4_4_,7);
    if (iVar4 != 0xf7) goto LAB_0041d364;
LAB_0041d4cc:
    local_38 = "<dummy>";
    iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38);
    if (iVar4 != 6) {
      local_28 = CONCAT44(local_28._4_4_,iVar4);
      local_20 = local_38;
      local_18 = local_30;
      uVar3 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      local_8 = CONCAT44(local_8._4_4_,uVar3);
      if ((uint)local_28 != 4) goto LAB_0041d3a0;
LAB_0041d510:
      local_10 = 0;
      iVar4 = *param_1;
      local_39 = '\0';
      local_38 = "<dummy>";
      local_30 = (undefined8 *)CONCAT44(local_30._4_4_,7);
      if ((iVar4 == 0xf7) || (*param_1 = 0xf7, iVar4 == 6)) {
        iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_38);
        if (iVar4 == 6) {
          do {
            iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar4;
          } while (iVar4 == 6);
          *param_1 = 0xf7;
          local_20 = *(char **)(param_1 + 2);
          local_18 = *(undefined8 **)(param_1 + 4);
        }
        else {
          local_20 = local_38;
          local_18 = local_30;
        }
      }
      else {
        local_20 = *(char **)(param_1 + 2);
        local_18 = *(undefined8 **)(param_1 + 4);
      }
      local_28 = CONCAT44(local_28._4_4_,iVar4);
      uVar3 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      local_8 = CONCAT44(local_8._4_4_,uVar3);
      if ((uint)local_28 == 5) goto LAB_0041d4ac;
      uVar7 = FUN_0041a5c0(param_1,local_20,local_18,&local_39);
      if ((int)uVar7 == 0) {
        return uVar7;
      }
      if (local_39 == '\0') goto LAB_0041d46c;
      goto LAB_0041d4ac;
    }
    do {
      iVar4 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
      *param_1 = iVar4;
    } while (iVar4 == 6);
    *param_1 = 0xf7;
    local_20 = *(char **)(param_1 + 2);
    local_18 = *(undefined8 **)(param_1 + 4);
  } while( true );
}

