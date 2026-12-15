// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003c4080
// address: 0x3c4080
// body: available
// range: 0x3c4080-0x3c4487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_003c4080(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char local_80 [8];
  undefined8 local_78;
  char *local_70 [2];
  undefined1 local_60;
  undefined1 local_5f;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  char local_30;
  undefined8 local_28;
  char *local_20;
  char *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar8 = FUN_004c8ea0(param_2,0);
  if (*(uint *)(lVar8 + ((ulong)*(uint *)((long)param_1 + 0x3b4) & 0x1f) + 4) ==
      *(uint *)((long)param_1 + 0x3b4) >> 5) {
    pcVar11 = *(char **)(lVar8 + 0x90);
  }
  else {
    pcVar11 = (char *)0x0;
  }
  lVar8 = FUN_004c8ea0(param_2,1);
  if (*(uint *)(lVar8 + ((ulong)*(uint *)((long)param_1 + 0x3b4) & 0x1f) + 4) ==
      *(uint *)((long)param_1 + 0x3b4) >> 5) {
    uVar12 = *(undefined8 *)(lVar8 + 0x90);
    lVar8 = FUN_004c8ea0(param_2,0);
    if (*(int *)(lVar8 + 0x48) != 0x41) goto LAB_003c4108;
LAB_003c43d0:
    cVar6 = FUN_004c0100(*(undefined8 *)(*(long *)(lVar8 + 0x98) + 0x38),"disallow_rmu");
    if (cVar6 != '\0') goto LAB_003c4108;
    cVar6 = '\x01';
    uVar13 = FUN_00ef5ed8(*param_1,*(undefined8 *)(*(long *)(lVar8 + 0x98) + 0x68));
  }
  else {
    uVar12 = 0;
    lVar8 = FUN_004c8ea0(param_2,0);
    if (*(int *)(lVar8 + 0x48) == 0x41) goto LAB_003c43d0;
LAB_003c4108:
    uVar13 = 0;
    cVar6 = '\0';
  }
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  local_80[0] = '\0';
  iVar7 = FUN_0050b480(uVar1);
  cVar5 = FUN_004c0940(*(undefined8 *)(param_1[0x11] + 8));
  uVar10 = 0xffffffff;
  if (cVar5 != '\0') {
    lVar8 = FUN_004c8ea0(param_2,0);
    iVar2 = *(int *)(lVar8 + 0x48);
    if (iVar2 == 0x14f) {
      uVar10 = 0x3e;
    }
    else {
      if ((iVar2 != 0x43) &&
         (*(char *)(*(long *)(*(long *)(*(long *)(param_1[0x11] + 8) + 0x80) + 8) + 0x14) == '\0'))
      {
        if (1 < iVar2 - 0x40U) {
          while( true ) {
            lVar8 = FUN_004c8ea0(lVar8,0);
            if (*(int *)(lVar8 + 0x48) - 0x40U < 2) break;
            if (*(int *)(lVar8 + 0x48) == 0x43) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x3c4488);
              (*pcVar4)();
            }
          }
        }
        uVar10 = FUN_004c0160(*(undefined8 *)(*(long *)(lVar8 + 0x98) + 0x38),"srt_index");
        if (uVar10 != 0xffffffffffffffff) {
          uVar10 = uVar10 & 0xffffffff;
          goto LAB_003c4144;
        }
      }
      uVar10 = 0;
    }
  }
LAB_003c4144:
  local_8 = FUN_00e985c8(param_1[0x8d],uVar10,0);
  local_38 = param_1;
  local_30 = cVar6;
  local_28 = uVar13;
  local_20 = local_80;
  local_18 = pcVar11;
  local_10 = uVar12;
  if (iVar7 == 1) {
    FUN_0050b400(uVar1,2);
    uVar10 = FUN_003b7e60();
    puVar9 = (undefined8 *)FUN_003ba9c0(&local_38,param_1[(uVar10 & 0xffffffff) + 0x13]);
    FUN_003b7e60(uVar1);
    local_48 = CONCAT62(local_48._2_6_,0x101);
    if (local_80[0] != '\0') {
      local_48 = CONCAT71(local_48._1_7_,3);
      local_58 = local_80;
    }
    uVar12 = *puVar9;
    iVar7 = FUN_00f04d88(uVar12);
    if (iVar7 != 1) {
      uVar12 = FUN_00e985c8(uVar12,0,0);
      puVar9 = (undefined8 *)FUN_003c3ec0(param_1[0x12],0x21,puVar9,uVar12,&local_58);
      return puVar9;
    }
  }
  else {
    iVar7 = FUN_0050b480(uVar1);
    if (iVar7 == 3) {
      local_78 = thunk_FUN_00f09308(param_1[0x7e],1);
    }
    else {
      uVar10 = FUN_003b7e60(uVar1);
      local_78 = param_1[(uVar10 & 0xffffffff) + 0x13];
    }
    uVar3 = local_8;
    uVar13 = local_10;
    pcVar11 = local_18;
    uVar12 = local_28;
    puVar9 = local_38;
    if (local_30 == '\0') {
      local_60 = 1;
      local_5f = 1;
      if (*local_20 != '\0') {
        local_70[0] = local_20;
        local_60 = 3;
      }
      lVar8 = FUN_00ec6cdc(local_38[1],0x5a9,&local_78,1);
      local_58 = pcVar11;
      local_50 = uVar13;
      local_48 = uVar3;
      puVar9 = (undefined8 *)
               FUN_003b83c0(puVar9[0x12],*(undefined8 *)(lVar8 + 0x18),lVar8,&local_58,3,local_70);
      return puVar9;
    }
    local_60 = 1;
    local_5f = 1;
    if (*local_20 != '\0') {
      local_70[0] = local_20;
      local_60 = 3;
    }
    lVar8 = FUN_00ec6cdc(local_38[1],0x5aa,&local_78,1);
    local_40 = uVar12;
    local_58 = pcVar11;
    local_50 = uVar13;
    local_48 = uVar3;
    puVar9 = (undefined8 *)
             FUN_003b83c0(puVar9[0x12],*(undefined8 *)(lVar8 + 0x18),lVar8,&local_58,4,local_70);
  }
  return puVar9;
}

