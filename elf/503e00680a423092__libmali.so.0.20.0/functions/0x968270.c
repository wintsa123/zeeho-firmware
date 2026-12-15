// 功能：功能未能确认；根据 *(undefined2 *)(lVar11 + 0x1c) 分派处理分支。
// rea decompile_all
// name: FUN_00968270
// address: 0x968270
// body: available
// range: 0x968270-0x9689b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00968270(long param_1,char param_2,undefined8 param_3,undefined8 param_4,long param_5,
                 undefined8 *param_6)

{
  ushort uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  uint local_118;
  uint local_114;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  char *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  undefined8 *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 auStack_78 [24];
  undefined2 *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar12 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  lVar4 = *(long *)(param_5 + 0x158);
  if (*(long *)(param_5 + 0x158) == 0) {
    lVar4 = param_5;
  }
  pcVar9 = *(code **)(*plVar12 + 0x68);
  local_38 = 3;
  local_37 = 5;
  local_48 = "Length of Public ";
  local_30 = " Info";
  local_1f = 1;
  local_20 = 3;
  local_e0 = param_3;
  uStack_d8 = param_4;
  local_40 = &local_e0;
  FUN_00711e40(local_18,&local_48,&local_30);
  if (pcVar9 != (code *)&LAB_006d8d24) {
    (*pcVar9)(plVar12,local_18,1);
  }
  uVar10 = *(undefined8 *)(param_1 + 8);
  local_37 = 5;
  local_30 = "_begin";
  local_38 = 3;
  local_48 = "pub";
  local_1f = 1;
  local_20 = 3;
  local_40 = &local_e0;
  FUN_00711e40(local_18,&local_48,&local_30);
  uVar10 = FUN_009516e4(uVar10,local_18);
  uVar7 = *(undefined8 *)(param_1 + 8);
  local_37 = 5;
  local_30 = "_end";
  local_38 = 3;
  local_48 = "pub";
  local_1f = 1;
  local_20 = 3;
  local_40 = &local_e0;
  FUN_00711e40(local_18,&local_48,&local_30);
  uVar7 = FUN_009516e4(uVar7,local_18);
  FUN_009514b8(*(undefined8 *)(param_1 + 8),uVar7,uVar10,4);
  plVar12 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  (**(code **)(*plVar12 + 0xb0))(plVar12,uVar10,0);
  lVar3 = *(long *)(param_1 + 8);
  pcVar9 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "DWARF Version";
  local_8 = 3;
  if (pcVar9 != (code *)&LAB_006d8d24) {
    (*pcVar9)(*(long **)(lVar3 + 0x88),local_18,1);
    lVar3 = *(long *)(param_1 + 8);
  }
  FUN_00951468(lVar3,2);
  plVar12 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  pcVar9 = *(code **)(*plVar12 + 0x68);
  local_7 = 1;
  local_18[0] = "Offset of Compilation Unit Info";
  local_8 = 3;
  if (pcVar9 != (code *)&LAB_006d8d24) {
    (*pcVar9)(plVar12,local_18);
  }
  FUN_00968244(param_1,lVar4);
  lVar3 = *(long *)(param_1 + 8);
  pcVar9 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "Compilation Unit Length";
  local_8 = 3;
  if (pcVar9 != (code *)&LAB_006d8d24) {
    (*pcVar9)(*(long **)(lVar3 + 0x88),local_18);
    lVar3 = *(long *)(param_1 + 8);
  }
  uVar1 = *(ushort *)
           (*(long *)(*(long *)(*(long *)(*(long *)(lVar4 + 0xd0) + 8) + 0x88) + 8) + 0x4c0);
  if ((uVar1 < 5) || (*(char *)(*(long *)(lVar4 + 0xd0) + 0xedd) == '\0')) {
    iVar6 = 0;
    uVar5 = (uint)(4 < uVar1);
  }
  else {
    iVar6 = 8;
    uVar5 = 1;
  }
  FUN_00951484(lVar3,*(int *)(lVar4 + 0x1c) + 0xb + uVar5 + iVar6);
  plVar12 = (long *)*param_6;
  plVar13 = plVar12;
  if ((*(uint *)(param_6 + 1) != 0) && ((*plVar12 == 0 || (*plVar12 == -8)))) {
    plVar14 = plVar12 + 1;
    do {
      do {
        plVar13 = plVar14;
        plVar14 = plVar13 + 1;
      } while (*plVar13 == 0);
    } while (*plVar13 == -8);
  }
  plVar12 = plVar12 + *(uint *)(param_6 + 1);
  if (plVar12 != plVar13) {
    plVar14 = (long *)*plVar13;
LAB_009685e0:
    do {
      lVar3 = *(long *)(param_1 + 8);
      lVar11 = plVar14[1];
      pcVar9 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
      local_7 = 1;
      local_18[0] = "DIE offset";
      local_8 = 3;
      if (pcVar9 != (code *)&LAB_006d8d24) {
        (*pcVar9)(*(long **)(lVar3 + 0x88),local_18);
        lVar3 = *(long *)(param_1 + 8);
      }
      FUN_00951484(lVar3,*(undefined4 *)(lVar11 + 0x10));
      if (param_2 != '\0') {
        if (*(short *)(lVar11 + 0x1c) == 0x11) {
switchD_00968854_caseD_39:
          local_118 = 0;
          local_114 = 0x10;
          uVar10 = 1;
        }
        else {
          FUN_009610d0(&local_30,lVar11,0x47);
          if ((int)local_30 == 0) {
            FUN_009610d0(local_18,lVar11,0x3f);
          }
          else {
            FUN_009610d0(local_18,local_28,0x3f);
          }
          switch(*(undefined2 *)(lVar11 + 0x1c)) {
          case 2:
          case 4:
          case 0x13:
          case 0x17:
            uVar10 = 1;
            bVar2 = *(short *)(*(long *)(lVar4 + 0x50) + 0x18) != 4;
            local_118 = (uint)bVar2;
            local_114 = (uint)bVar2 << 7 | 0x10;
            break;
          default:
            local_114 = 0;
            uVar10 = 0;
            local_118 = 0;
            break;
          case 0x16:
          case 0x21:
          case 0x24:
            uVar10 = 1;
            local_118 = 1;
            local_114 = 0x90;
            break;
          case 0x28:
            local_114 = 0xa0;
            local_118 = 1;
            uVar10 = 2;
            break;
          case 0x2e:
            local_118 = (uint)((int)local_18[0] == 0);
            local_114 = local_118 << 7 | 0x30;
            uVar10 = 3;
            break;
          case 0x34:
            local_118 = (uint)((int)local_18[0] == 0);
            local_114 = local_118 << 7 | 0x20;
            uVar10 = 2;
            break;
          case 0x39:
            goto switchD_00968854_caseD_39;
          }
        }
        plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        local_98 = 3;
        local_a8[0] = "Attributes: ";
        pcVar9 = *(code **)(*plVar8 + 0x68);
        local_97 = 1;
        auVar15 = FUN_0102f5ac(uVar10);
        local_7f = 1;
        local_80 = 5;
        local_90[0] = (undefined8 *)local_c8;
        local_c8 = auVar15;
        FUN_00711e40(auStack_78,local_a8,local_90);
        local_4f = 1;
        local_60[0] = &DAT_011cf468;
        local_50 = 3;
        FUN_00711e40(&local_48,auStack_78,local_60);
        auVar15 = FUN_0102f64c(local_118);
        local_1f = 1;
        local_20 = 5;
        local_30 = local_b8;
        local_b8 = auVar15;
        FUN_00711e40(local_18,&local_48,&local_30);
        if (pcVar9 != (code *)&LAB_006d8d24) {
          (*pcVar9)(plVar8,local_18,1);
        }
        FUN_0095144c(*(undefined8 *)(param_1 + 8),local_114);
      }
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      local_7 = 1;
      local_18[0] = "External Name";
      local_8 = 3;
      if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar8 + 0x68))(plVar8,local_18);
        plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      }
      (**(code **)(*plVar8 + 400))(plVar8,plVar14 + 2,*plVar14 + 1);
      plVar14 = (long *)plVar13[1];
      plVar8 = plVar13 + 1;
      if ((plVar14 != (long *)0x0) && (plVar14 != (long *)&DAT_fffffffffffffff8)) {
        plVar13 = plVar8;
        if (plVar8 == plVar12) break;
        goto LAB_009685e0;
      }
      plVar8 = plVar13 + 2;
      do {
        do {
          plVar13 = plVar8;
          plVar14 = (long *)*plVar13;
          plVar8 = plVar13 + 1;
        } while (plVar14 == (long *)0x0);
      } while (plVar14 == (long *)&DAT_fffffffffffffff8);
    } while (plVar13 != plVar12);
  }
  lVar4 = *(long *)(param_1 + 8);
  pcVar9 = *(code **)(**(long **)(lVar4 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = "End Mark";
  local_8 = 3;
  if (pcVar9 != (code *)&LAB_006d8d24) {
    (*pcVar9)(*(long **)(lVar4 + 0x88),local_18);
    lVar4 = *(long *)(param_1 + 8);
  }
  FUN_00951484(lVar4,0);
  plVar12 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  (**(code **)(*plVar12 + 0xb0))(plVar12,uVar7,0);
  return;
}

