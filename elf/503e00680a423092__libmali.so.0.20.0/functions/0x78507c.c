// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_0078507c
// address: 0x78507c
// body: available
// range: 0x78507c-0x785677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0078507c(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 **ppuVar1;
  uint uVar2;
  undefined1 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined8 *local_108;
  undefined1 local_100 [16];
  undefined1 *local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined1 *local_b0;
  int local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [32];
  undefined8 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  undefined8 *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(int *)(param_3 + 0x18) + *(int *)(param_3 + 8) == 1) {
    FUN_00780f44(param_2 + -6,*(undefined8 *)**(undefined8 **)(param_3 + 0x28));
    FUN_00780f44(param_2 + -3,**(undefined8 **)(*(long *)(param_3 + 0x28) + 0x30));
    return;
  }
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = (undefined8 *)0x0;
  local_40 = param_2[5];
  local_38 = param_2 + 3;
  local_80 = (undefined8 *)param_2[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_80 == (undefined8 *)0x0) {
    local_48 = (undefined8 *)0x0;
  }
  else {
    FUN_00ef4498(&local_80,local_80,2);
    if (local_48 != (undefined8 *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_80;
    if (local_80 != (undefined8 *)0x0) {
      FUN_00ef4ba0(&local_80,local_80,&local_48);
    }
  }
  uVar2 = *(int *)(param_3 + 0x18) + *(int *)(param_3 + 8);
  local_e0 = 0;
  local_e8 = auStack_d8;
  local_dc = 4;
  if (4 < uVar2) {
    FUN_00ffe354(&local_e8,local_e8,(ulong)uVar2,8);
  }
  local_e0 = uVar2;
  if (local_e8 + (ulong)uVar2 * 8 != local_e8) {
    memset(local_e8,0,
           ((long)(local_e8 + (ulong)uVar2 * 8) - (long)(local_e8 + 8) & 0xfffffffffffffff8U) + 8);
  }
  cVar6 = FUN_006983d4(param_2);
  if (cVar6 != '\0') {
    local_20 = FUN_00ecdfec(param_2);
  }
  if (*(int *)(param_3 + 0x18) + *(int *)(param_3 + 8) != 0) {
    uVar10 = 0;
    do {
      puVar3 = local_e8;
      uVar2 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
      puVar11 = *(undefined8 **)(**(long **)(param_3 + 0x28) + uVar10 * 8);
      lVar12 = *(long *)((*(long **)(param_3 + 0x28))[6] + uVar10 * 8);
      if (uVar2 - 0x20 < 10) {
        auVar13 = FUN_00f0c9c8(param_2);
        local_a8 = CONCAT22(local_a8._2_2_,0x100);
        local_a8 = CONCAT31(local_a8._1_3_,5);
        if ((0x10 < *(byte *)(puVar11 + 2)) || (0x10 < *(byte *)(lVar12 + 0x10))) {
          local_70 = CONCAT22(local_70._2_2_,0x101);
          local_b8 = (undefined8 *)local_100;
          local_100 = auVar13;
          lVar7 = FUN_00f0bbf8(0x38,2);
          puVar9 = (undefined8 *)*puVar11;
          if (*(char *)(puVar9 + 1) == '\x10') {
            uVar8 = FUN_00f04f18(*puVar9);
            uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar9 + 4));
          }
          else {
            uVar8 = FUN_00f04f18(*puVar9);
          }
          FUN_00ed5bb0(lVar7,uVar8,0x34,uVar2,puVar11,lVar12,&local_80,0,0);
          plVar4 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,lVar7);
            lVar12 = *plVar4;
            *(long *)(lVar7 + 0x18) = lVar12;
            *(long **)(lVar7 + 0x20) = plVar4;
            *(long *)(lVar12 + 8) = lVar7 + 0x18;
            *plVar4 = lVar7 + 0x18;
          }
          FUN_00f115ec(lVar7,&local_b8,1);
          FUN_003b8320(&local_48,lVar7);
          goto LAB_007853ec;
        }
LAB_007853d8:
        local_b8 = (undefined8 *)local_100;
        local_100 = auVar13;
        lVar7 = FUN_00e9ba8c(uVar2,puVar11,lVar12,0);
      }
      else {
        auVar13 = FUN_00f0c9c8(param_2);
        local_a8 = CONCAT22(local_a8._2_2_,0x100);
        local_a8 = CONCAT31(local_a8._1_3_,5);
        if ((*(byte *)(puVar11 + 2) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) goto LAB_007853d8;
        local_70 = CONCAT22(local_70._2_2_,0x101);
        local_b8 = (undefined8 *)local_100;
        local_100 = auVar13;
        lVar7 = FUN_00f0bbf8(0x38,2);
        puVar9 = (undefined8 *)*puVar11;
        if (*(char *)(puVar9 + 1) == '\x10') {
          uVar8 = FUN_00f04f18(*puVar9);
          uVar8 = FUN_00f08c08(uVar8,*(undefined4 *)(puVar9 + 4));
        }
        else {
          uVar8 = FUN_00f04f18(*puVar9);
        }
        FUN_00ed5bb0(lVar7,uVar8,0x35,uVar2,puVar11,lVar12,&local_80,0,0);
        uVar5 = local_20;
        if (local_28 != 0) {
          FUN_00efbf54(lVar7,3);
        }
        FUN_00ecdf6c(lVar7,uVar5);
        plVar4 = local_38;
        if (local_40 == 0) {
          FUN_00f115ec(lVar7,&local_b8,1);
          if (local_48 != (undefined8 *)0x0) goto LAB_00785500;
        }
        else {
          FUN_00e7cee0(local_40 + 0x28,lVar7);
          lVar12 = *plVar4;
          *(long *)(lVar7 + 0x18) = lVar12;
          *(long **)(lVar7 + 0x20) = plVar4;
          *(long *)(lVar12 + 8) = lVar7 + 0x18;
          *plVar4 = lVar7 + 0x18;
          FUN_00f115ec(lVar7,&local_b8,1);
          if (local_48 != (undefined8 *)0x0) {
LAB_00785500:
            ppuVar1 = (undefined8 **)(lVar7 + 0x30);
            local_108 = local_48;
            FUN_00ef4498(&local_108,local_48,2);
            if (ppuVar1 == &local_108) {
              if (local_108 != (undefined8 *)0x0) {
                FUN_00ef1b74(&local_108);
              }
            }
            else {
              if (*(long *)(lVar7 + 0x30) != 0) {
                FUN_00ef1b74(ppuVar1);
              }
              *(undefined8 **)(lVar7 + 0x30) = local_108;
              if (local_108 != (undefined8 *)0x0) {
                FUN_00ef4ba0(&local_108,local_108,ppuVar1);
              }
            }
          }
        }
      }
LAB_007853ec:
      uVar2 = (int)uVar10 + 1;
      *(long *)(puVar3 + uVar10 * 8) = lVar7;
      uVar10 = (ulong)uVar2;
    } while (uVar2 < (uint)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 8)));
  }
  local_b0 = auStack_a0;
  local_a8 = 0;
  local_a4 = 4;
  local_b8 = param_2;
  if (local_e0 == 0) {
    local_78 = auStack_68;
    local_70 = 0;
    local_6c = 4;
    local_80 = param_2;
  }
  else {
    FUN_0078328c(&local_b0,&local_e8);
    local_70 = 0;
    local_78 = auStack_68;
    local_80 = local_b8;
    local_6c = 4;
    if (local_a8 != 0) {
      FUN_0078328c(&local_78,&local_b0);
    }
  }
  FUN_007846d4(local_100,param_1 + 0x28,&local_80,&local_78);
  if (local_78 != auStack_68) {
    free(local_78);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  if (local_e8 != auStack_d8) {
    free(local_e8);
  }
  if (local_48 != (undefined8 *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

