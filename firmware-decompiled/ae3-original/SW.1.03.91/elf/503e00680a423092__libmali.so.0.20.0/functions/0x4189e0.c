// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_004189e0
// address: 0x4189e0
// body: available
// range: 0x4189e0-0x419027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004189e0(int *param_1,char param_2,long *param_3,undefined1 *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  char *local_128;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  char *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  char *local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  char *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  char *local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  *param_3 = 0;
  param_3[1] = 0;
  bVar1 = false;
  local_128 = "";
  pcVar7 = *(char **)(param_1 + 0x10);
LAB_00418a3c:
  if (pcVar7 == (char *)0x0) goto LAB_00418b78;
LAB_00418a40:
  local_8 = *(long *)(pcVar7 + 0x28);
  iVar5 = *(int *)(pcVar7 + 8);
  local_28 = *(undefined8 *)(pcVar7 + 8);
  local_18 = *(undefined8 *)(pcVar7 + 0x18);
  uVar4 = *(undefined4 *)(pcVar7 + 0x18);
  local_b0 = *(long *)(pcVar7 + 0x20);
  uVar3 = *(undefined4 *)(pcVar7 + 0x28);
  local_c0 = *(char **)(pcVar7 + 0x10);
  do {
    local_18 = CONCAT44(local_18._4_4_,uVar4);
    local_28 = CONCAT44(local_28._4_4_,iVar5);
    local_8 = CONCAT44(local_8._4_4_,uVar3);
    local_b8 = local_18;
    local_c8 = local_28;
    local_a8 = local_8;
    if (iVar5 == 0xf7) {
      return 0;
    }
    if ((iVar5 == 0) || (iVar5 == 5)) {
      return 1;
    }
    local_20 = local_c0;
    local_10 = local_b0;
    if (*(long *)(param_1 + 0x10) == 0) {
      iVar5 = *param_1;
      local_d8 = "<dummy>";
      local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,7);
      if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
         (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_d8), iVar5 == 6)) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
      }
      FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    }
    else {
      FUN_003d5500(param_1 + 0x10);
    }
    if ((int)local_c8 - 0x35U < 0xb6) {
      if (param_2 != '\0') {
        cVar2 = FUN_00513c40(local_c0,local_b8,PTR_s_defined_013522f0,DAT_013522f8);
        if (cVar2 == '\0') {
          lVar6 = FUN_003d4880(param_1 + 8,local_c0,local_b8);
          if (lVar6 != 0) goto joined_r0x00418b10;
LAB_00418ce8:
          cVar2 = FUN_00513c40(local_c0,local_b8,PTR_LAB_01352340,DAT_01352348);
          if (cVar2 == '\0') {
            cVar2 = FUN_00513c40(local_c0,local_b8,PTR_s_false_013524b8,DAT_013524c0);
            if (cVar2 == '\0') {
              if (!bVar1) {
                if (*(uint *)(*(long *)(param_1 + 0x24) + 0x10) < 2) {
                  lVar6 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),local_c0,local_b8);
                  if (lVar6 == 0) {
                    FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
                  }
                  else {
                    uVar9 = *(undefined8 *)(param_1 + 0x22);
                    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                    FUN_00512fc0(uVar9,3,uVar4,
                                 "Error parsing constant expression, unknown identifier \'%s\'\n",
                                 lVar6);
                  }
                }
                else {
                  lVar6 = FUN_00513ce0(*(undefined8 *)(param_1 + 0x1e),local_c0,local_b8);
                  if (lVar6 == 0) {
                    FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
                  }
                  uVar9 = *(undefined8 *)(param_1 + 0x22);
                  uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                  FUN_00512fc0(uVar9,10,uVar4,
                               "Error parsing constant expression, unknown identifier \'%s\'\n",
                               lVar6);
                }
                param_1[0x10] = 0;
                param_1[0x11] = 0;
                do {
                  iVar5 = *param_1;
                  local_d8 = "<dummy>";
                  local_d0 = (undefined8 *)CONCAT44(local_d0._4_4_,7);
                  if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
                     (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_d8), iVar5 == 6))
                  {
                    do {
                      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                      *param_1 = iVar5;
                    } while (iVar5 == 6);
                    *param_1 = 0xf7;
                  }
                } while ((iVar5 != 0) && (iVar5 != 5));
                *param_4 = 0;
                return 1;
              }
              local_40 = (undefined4)local_b8;
              local_30 = 0;
              local_50 = 0xf5;
              local_38 = 0;
              local_48 = local_c0;
              local_a8 = (ulong)uStack_2c << 0x20;
              local_c8 = CONCAT44(uStack_4c,0xf5);
              local_b8 = CONCAT44(uStack_3c,(undefined4)local_b8);
              local_b0 = 0;
            }
            else {
              local_70 = "0";
              local_68 = 1;
              local_78 = 2;
              local_60 = 0;
              local_c8 = CONCAT44(uStack_74,2);
              local_58 = 0;
              local_c0 = "0";
              local_a8 = (ulong)uStack_54 << 0x20;
              local_b8 = CONCAT44(uStack_64,1);
              local_b0 = 0;
            }
          }
          else {
            local_98 = "1";
            local_90 = 1;
            local_a0 = 2;
            local_80 = 0;
            local_88 = 0;
            local_c8 = CONCAT44(uStack_9c,2);
            local_b8 = CONCAT44(uStack_8c,1);
            local_a8 = (ulong)uStack_7c << 0x20;
            local_c0 = "1";
            local_b0 = 0;
          }
        }
        else {
          iVar5 = FUN_004167c0(param_1,&local_c8);
          if (iVar5 == 0) {
            return 0;
          }
        }
LAB_00418b28:
        lVar6 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
        goto joined_r0x00418bec;
      }
      lVar6 = FUN_003d4880(param_1 + 8,local_c0,local_b8);
      if (lVar6 == 0) goto LAB_00418b28;
joined_r0x00418b10:
      if ((local_b0 != 0) && (cVar2 = FUN_003d4a40(local_b0,local_c0,local_b8), cVar2 != '\0')) {
        if (param_2 != '\0') goto LAB_00418ce8;
        goto LAB_00418b28;
      }
      if (*(long *)(lVar6 + 0x18) != 0) {
        lVar8 = *(long *)(param_1 + 0x10);
        if (lVar8 == 0) {
          lVar8 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
          if (lVar8 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            goto LAB_00418b28;
          }
          FUN_00416660(&local_110,param_1);
          *(undefined8 *)(lVar8 + 8) = local_110;
          *(undefined8 *)(lVar8 + 0x10) = uStack_108;
          *(undefined8 *)(lVar8 + 0x18) = local_100;
          *(undefined8 *)(lVar8 + 0x20) = uStack_f8;
          *(undefined8 *)(lVar8 + 0x28) = local_f0;
          FUN_003d54a0(param_1 + 0x10,lVar8);
          lVar8 = *(long *)(param_1 + 0x10);
        }
        if (*(int *)(lVar8 + 8) != 0xd) goto LAB_00418b28;
      }
      local_d8 = (char *)0x0;
      local_d0 = (undefined8 *)0x0;
      uVar9 = FUN_00416a00(param_1,lVar6,&local_c8,&local_d8,1);
      if ((int)uVar9 == 0) {
        return uVar9;
      }
      if (local_d0 == (undefined8 *)0x0) {
LAB_00418c20:
        pcVar7 = *(char **)(param_1 + 0x10);
      }
      else {
        *local_d0 = *(undefined8 *)(param_1 + 0x10);
        *(char **)(param_1 + 0x10) = local_d8;
        pcVar7 = local_d8;
      }
      goto LAB_00418a3c;
    }
    if ((int)local_c8 - 0x25U < 2) {
      bVar1 = true;
    }
    lVar6 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
joined_r0x00418bec:
    if (lVar6 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      return 0;
    }
    *(undefined8 *)(lVar6 + 8) = local_c8;
    *(char **)(lVar6 + 0x10) = local_c0;
    *(undefined8 *)(lVar6 + 0x18) = local_b8;
    *(long *)(lVar6 + 0x20) = local_b0;
    *(long *)(lVar6 + 0x28) = local_a8;
    if (*param_3 == 0) {
      *param_3 = lVar6;
      param_3[1] = lVar6;
      goto LAB_00418c20;
    }
    FUN_003d54a0(param_3[1],lVar6);
    param_3[1] = lVar6;
    pcVar7 = *(char **)(param_1 + 0x10);
    if (pcVar7 != (char *)0x0) goto LAB_00418a40;
LAB_00418b78:
    lVar6 = FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x30);
    if (lVar6 != 0) break;
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
    uVar3 = 0;
    local_b0 = 0;
    uVar4 = 0;
    iVar5 = 0xf7;
    local_c0 = local_128;
  } while( true );
  FUN_00416660(&local_110,param_1);
  *(undefined8 *)(lVar6 + 8) = local_110;
  *(undefined8 *)(lVar6 + 0x10) = uStack_108;
  *(undefined8 *)(lVar6 + 0x18) = local_100;
  *(undefined8 *)(lVar6 + 0x20) = uStack_f8;
  *(undefined8 *)(lVar6 + 0x28) = local_f0;
  FUN_003d54a0(param_1 + 0x10,lVar6);
  pcVar7 = *(char **)(param_1 + 0x10);
  goto LAB_00418a40;
}

