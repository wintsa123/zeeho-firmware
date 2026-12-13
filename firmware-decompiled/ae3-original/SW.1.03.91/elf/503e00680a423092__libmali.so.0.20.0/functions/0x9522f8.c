// 功能：功能未能确认；通过 *param_1 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009522f8
// address: 0x9522f8
// body: available
// range: 0x9522f8-0x9529b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009522f8(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_110 [8];
  int local_108 [4];
  undefined1 local_f8;
  undefined1 local_f7;
  undefined4 *local_f0 [2];
  undefined1 local_e0;
  undefined1 local_df;
  undefined4 local_d8;
  undefined1 local_c8;
  undefined1 local_c7;
  char *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  undefined4 local_a8;
  undefined1 local_98;
  undefined1 local_97;
  char *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  undefined4 local_78 [4];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  int aiStack_48 [4];
  undefined1 uStack_38;
  undefined1 uStack_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_2 + 0xb7) != '\0') {
    puVar15 = (undefined8 *)param_1[0x25];
    puVar8 = puVar15 + (ulong)*(uint *)(param_1 + 0x26) * 5;
    for (; puVar15 != puVar8; puVar15 = puVar15 + 5) {
      plVar16 = (long *)*puVar15;
      pcVar12 = *(code **)(*plVar16 + 0x50);
      if (pcVar12 == (code *)&LAB_0094c8f8) {
        pcVar12 = *(code **)(*plVar16 + 0x48);
      }
      else {
        (*pcVar12)(plVar16);
        plVar16 = (long *)*puVar15;
        pcVar12 = *(code **)(*plVar16 + 0x48);
      }
      if (pcVar12 != (code *)&LAB_0094c8f4) {
        (*pcVar12)(plVar16,param_2,0);
      }
    }
  }
  if (*(int *)(param_2 + 0xb0) != 0) {
    FUN_0094dc30(param_1);
  }
  FUN_009520c8(param_1,param_2,auStack_110);
  pcVar12 = *(code **)(*(long *)param_1[0x11] + 0x218);
  if (pcVar12 != (code *)&LAB_0094c8fc) {
    (*pcVar12)((long *)param_1[0x11],auStack_110);
  }
  if ((*(char *)(param_2 + 0xb5) == '\0') ||
     ((*(code **)(*param_1 + 0xb0) != (code *)&LAB_0094c8e0 &&
      (cVar5 = (**(code **)(*param_1 + 0xb0))(param_1), cVar5 == '\0')))) {
LAB_0095235c:
    if ((char)param_1[0x24] != '\0') {
      lVar13 = *(long *)(param_2 + 0x28);
      if ((lVar13 != 0) && ((*(byte *)(lVar13 + 0x17) >> 5 & 1) != 0)) {
        uVar7 = (**(code **)(*(long *)param_1[0x11] + 0x70))((long *)param_1[0x11]);
        uVar9 = FUN_00e7d0b0(lVar13);
        FUN_00e6dc0c(lVar13,uVar7,0,uVar9);
        lVar13 = (**(code **)(*(long *)param_1[0x11] + 0x70))((long *)param_1[0x11]);
        puVar10 = *(undefined1 **)(lVar13 + 0x18);
        if (puVar10 < *(undefined1 **)(lVar13 + 0x10)) {
          *(undefined1 **)(lVar13 + 0x18) = puVar10 + 1;
          *puVar10 = 10;
        }
        else {
          FUN_0101f140(lVar13,10);
        }
      }
      iVar11 = *(int *)(param_1[0x15] + 0x80);
      lVar13 = *(long *)(param_1[0x15] + 0x70);
      if (iVar11 != 0) {
        uVar2 = iVar11 - 1;
        uVar6 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
        lVar3 = uVar6 * 0x10;
        if (param_2 == *(ulong *)(lVar13 + lVar3)) {
LAB_009523a8:
          plVar16 = *(long **)(lVar13 + lVar3 + 8);
          if (plVar16 != (long *)0x0) {
            if (param_2 == *(ulong *)plVar16[4]) {
              lVar13 = (**(code **)(*(long *)param_1[0x11] + 0x70))((long *)param_1[0x11]);
              FUN_0094e4b8(lVar13,*plVar16,*(undefined4 *)(param_1[0x12] + 0x150));
              FUN_005debd0(lVar13,&DAT_0128f6f8);
              plVar17 = (long *)*plVar16;
              if (plVar17 == (long *)0x0) {
                iVar11 = 0;
              }
              else {
                iVar4 = 1;
                do {
                  iVar11 = iVar4;
                  plVar17 = (long *)*plVar17;
                  iVar4 = iVar11 + 1;
                } while (plVar17 != (long *)0x0);
                iVar11 = iVar11 * 2;
              }
              FUN_010208bc(lVar13,iVar11);
              FUN_005debd0(lVar13,"This ");
              if (plVar16[1] == plVar16[2]) {
                FUN_005debd0(lVar13,"Inner ");
              }
              local_1f = 1;
              local_30[0] = "Loop Header: Depth=";
              local_20 = 3;
              aiStack_48[0] = 1;
              for (plVar17 = (long *)*plVar16; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
                aiStack_48[0] = aiStack_48[0] + 1;
              }
              uStack_38 = 9;
              uStack_37 = 1;
              FUN_00711e40(local_18,local_30);
              FUN_01011af4(local_18,lVar13);
              puVar10 = *(undefined1 **)(lVar13 + 0x18);
              if (puVar10 < *(undefined1 **)(lVar13 + 0x10)) {
                *(undefined1 **)(lVar13 + 0x18) = puVar10 + 1;
                *puVar10 = 10;
              }
              else {
                FUN_0101f140(lVar13,10);
              }
              FUN_0094e694(lVar13,plVar16,*(undefined4 *)(param_1[0x12] + 0x150));
            }
            else {
              plVar17 = (long *)param_1[0x11];
              local_a8 = *(undefined4 *)(param_1[0x12] + 0x150);
              local_90[0] = "  in Loop: Header=BB";
              pcVar12 = *(code **)(*plVar17 + 0x68);
              local_98 = 9;
              local_7f = 1;
              local_80 = 3;
              local_97 = 1;
              FUN_00711e40(local_78,local_90);
              local_c0[0] = "_";
              local_af = 1;
              local_b0 = 3;
              FUN_00711e40(local_60,local_78,local_c0);
              local_c8 = 10;
              local_c7 = 1;
              local_d8 = *(undefined4 *)(*(long *)plVar16[4] + 0x30);
              FUN_00711e40(aiStack_48,local_60);
              local_df = 1;
              local_f0[0] = &DAT_0128f5d0;
              local_e0 = 3;
              FUN_00711e40(local_30,aiStack_48,local_f0);
              local_108[0] = 1;
              for (plVar16 = (long *)*plVar16; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
                local_108[0] = local_108[0] + 1;
              }
              local_f8 = 9;
              local_f7 = 1;
              FUN_00711e40(local_18,local_30,local_108);
              if (pcVar12 != (code *)&LAB_006d8d24) {
                (*pcVar12)(plVar17,local_18,1);
              }
            }
          }
        }
        else if (*(ulong *)(lVar13 + lVar3) != 0xfffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar1 = (int)uVar6 + iVar11;
            iVar11 = iVar11 + 1;
            uVar6 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar6 * 0x10;
            if (param_2 == *(ulong *)(lVar13 + lVar3)) goto LAB_009523a8;
          } while (*(ulong *)(lVar13 + lVar3) != 0xfffffffffffffff8);
        }
      }
      goto LAB_009524e4;
    }
    if (*(long *)(param_2 + 0x40) == *(long *)(param_2 + 0x48)) {
      return;
    }
  }
  else {
    lVar13 = *(long *)(param_2 + 0x28);
    if ((char)param_1[0x24] != '\0') {
      pcVar12 = *(code **)(*(long *)param_1[0x11] + 0x68);
      local_7 = 1;
      local_18[0] = "Block address taken";
      local_8 = 3;
      if (pcVar12 != (code *)&LAB_006d8d24) {
        (*pcVar12)((long *)param_1[0x11],local_18);
      }
      if (*(short *)(lVar13 + 0x12) != 0) goto LAB_00952650;
      goto LAB_0095235c;
    }
    if (*(short *)(lVar13 + 0x12) != 0) {
LAB_00952650:
      auVar18 = FUN_00a744c4(param_1[0x13],lVar13);
      puVar8 = auVar18._0_8_;
      if (puVar8 != puVar8 + auVar18._8_8_) {
        puVar15 = puVar8;
        do {
          puVar14 = puVar15 + 1;
          (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],*puVar15,0);
          puVar15 = puVar14;
        } while (puVar8 + auVar18._8_8_ != puVar14);
      }
      goto LAB_0095235c;
    }
LAB_009524e4:
    if (*(long *)(param_2 + 0x40) == *(long *)(param_2 + 0x48)) goto LAB_0095257c;
  }
  cVar5 = (**(code **)(*param_1 + 0x138))(param_1,param_2);
  if ((cVar5 == '\0') || (*(char *)(param_2 + 0xb7) != '\0')) {
    plVar16 = (long *)param_1[0x11];
    pcVar12 = *(code **)(*plVar16 + 0xb0);
    uVar7 = FUN_00a23f90(param_2);
    (*pcVar12)(plVar16,uVar7,0);
    return;
  }
LAB_0095257c:
  if ((char)param_1[0x24] == '\0') {
    return;
  }
  plVar16 = (long *)param_1[0x11];
  local_78[0] = *(undefined4 *)(param_2 + 0x30);
  pcVar12 = *(code **)(*plVar16 + 0x78);
  local_60[0] = " %bb.";
  local_50 = 3;
  local_68 = 10;
  local_4f = 1;
  local_67 = 1;
  FUN_00711e40(aiStack_48,local_60);
  local_20 = 3;
  local_30[0] = ":";
  local_1f = 1;
  FUN_00711e40(local_18,aiStack_48,local_30);
  (*pcVar12)(plVar16,local_18,0);
  return;
}

