// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00e65dcc
// address: 0xe65dcc
// body: available
// range: 0xe65dcc-0xe66107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e65dcc(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x10f < lVar3) {
    if (param_3 != 0) {
      puVar8 = param_2;
      local_f0 = param_3;
      do {
        lVar3 = lVar3 >> 5;
        local_38 = param_4[2];
        local_48 = *param_4;
        uStack_40 = param_4[1];
        local_f0 = local_f0 + -1;
        local_30 = local_48;
        uStack_28 = uStack_40;
        local_20 = local_38;
        cVar2 = FUN_00e658d8(&local_30,param_1[2],param_1[lVar3 * 2]);
        if (cVar2 == '\0') {
          cVar2 = FUN_00e658d8(&local_30,param_1[2],puVar8[-2]);
          if (cVar2 == '\0') {
            cVar2 = FUN_00e658d8(&local_30,param_1[lVar3 * 2],puVar8[-2]);
            if (cVar2 != '\0') goto LAB_00e65fdc;
            goto LAB_00e65e7c;
          }
LAB_00e65fa0:
          uVar4 = param_1[2];
          uVar5 = *param_1;
          uVar1 = *(undefined4 *)(param_1 + 1);
          *param_1 = uVar4;
          param_1[2] = uVar5;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 3);
          *(undefined4 *)(param_1 + 3) = uVar1;
        }
        else {
          cVar2 = FUN_00e658d8(&local_30,param_1[lVar3 * 2],puVar8[-2]);
          if (cVar2 == '\0') {
            cVar2 = FUN_00e658d8(&local_30,param_1[2],puVar8[-2]);
            if (cVar2 == '\0') goto LAB_00e65fa0;
LAB_00e65fdc:
            uVar4 = *param_1;
            *param_1 = puVar8[-2];
            puVar8[-2] = uVar4;
            uVar1 = *(undefined4 *)(param_1 + 1);
            *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar8 + -1);
            *(undefined4 *)(puVar8 + -1) = uVar1;
            uVar4 = *param_1;
          }
          else {
LAB_00e65e7c:
            uVar4 = *param_1;
            *param_1 = param_1[lVar3 * 2];
            param_1[lVar3 * 2] = uVar4;
            uVar1 = *(undefined4 *)(param_1 + 1);
            *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + lVar3 * 2 + 1);
            *(undefined4 *)(param_1 + lVar3 * 2 + 1) = uVar1;
            uVar4 = *param_1;
          }
        }
        local_8 = local_38;
        local_18 = local_48;
        uStack_10 = uStack_40;
        param_2 = param_1 + 2;
        puVar7 = puVar8;
        while( true ) {
          while( true ) {
            cVar2 = FUN_00e658d8(&local_18,*param_2,uVar4);
            if (cVar2 == '\0') break;
            uVar4 = *param_1;
            param_2 = param_2 + 2;
          }
          cVar2 = FUN_00e658d8(&local_18,*param_1,puVar7[-2]);
          puVar7 = puVar7 + -2;
          while (cVar2 != '\0') {
            puVar7 = puVar7 + -2;
            cVar2 = FUN_00e658d8(&local_18,*param_1,*puVar7);
          }
          if (puVar7 <= param_2) break;
          uVar4 = *param_2;
          *param_2 = *puVar7;
          *puVar7 = uVar4;
          uVar1 = *(undefined4 *)(param_2 + 1);
          *(undefined4 *)(param_2 + 1) = *(undefined4 *)(puVar7 + 1);
          *(undefined4 *)(puVar7 + 1) = uVar1;
          uVar4 = *param_1;
          param_2 = param_2 + 2;
        }
        local_e0 = *param_4;
        uStack_d8 = param_4[1];
        local_d0 = param_4[2];
        FUN_00e65dcc(param_2,puVar8,local_f0,&local_e0);
        lVar3 = (long)param_2 - (long)param_1;
        if (lVar3 < 0x110) {
          return;
        }
        if (local_f0 == 0) break;
        puVar8 = param_2;
      } while( true );
    }
    local_b0 = param_4[2];
    lVar6 = (lVar3 >> 4) + -2 >> 1;
    local_c0 = *param_4;
    uStack_b8 = param_4[1];
    puVar8 = param_1 + lVar6 * 2;
    local_90 = local_c0;
    uStack_88 = uStack_b8;
    local_80 = local_b0;
    local_78 = local_c0;
    uStack_70 = uStack_b8;
    local_68 = local_b0;
    while( true ) {
      local_e0 = local_78;
      uStack_d8 = uStack_70;
      local_d0 = local_68;
      FUN_00e65ae0(param_1,lVar6,lVar3 >> 4,*puVar8,*(undefined4 *)(puVar8 + 1),&local_e0);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + -2;
    }
    local_98 = local_b0;
    local_a8 = local_c0;
    uStack_a0 = uStack_b8;
    do {
      puVar8 = param_2 + -2;
      uVar4 = *puVar8;
      *puVar8 = *param_1;
      uVar1 = *(undefined4 *)(param_2 + -1);
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 1);
      local_e0 = local_a8;
      uStack_d8 = uStack_a0;
      local_d0 = local_98;
      FUN_00e65ae0(param_1,0,(long)puVar8 - (long)param_1 >> 4,uVar4,uVar1,&local_e0);
      param_2 = puVar8;
    } while (0x1f < (long)puVar8 - (long)param_1);
  }
  return;
}

