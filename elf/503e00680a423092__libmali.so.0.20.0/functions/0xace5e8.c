// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00ace5e8
// address: 0xace5e8
// body: available
// range: 0xace5e8-0xacee63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ace5e8(long *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined1 auVar26 [12];
  undefined1 auVar27 [12];
  undefined4 *local_20 [4];
  
  lVar23 = param_1[0xe];
  lVar21 = (ulong)param_2 * 0x28;
  lVar1 = lVar23 + lVar21;
  if (*(int *)(lVar1 + 4) != 0) {
    return;
  }
  lVar24 = *(long *)(*(long *)(*param_1 + 0x40) + (ulong)param_2 * 8);
  uVar25 = *(ulong *)(lVar24 + 8) & 0xfffffffffffffff8;
  if (uVar25 == 0) {
    uVar6 = 0;
    *(undefined4 *)(lVar1 + 4) = 0xffffffff;
  }
  else {
    if ((*(ulong *)(lVar24 + 8) >> 1 & 3) == 0) {
      uVar6 = 1;
      if (*(char *)((long)param_1 + 0x14) == '\0') {
        uVar6 = *(undefined4 *)
                 (*(long *)(param_1[7] + 0xe8) + (ulong)*(uint *)((long)param_1 + 0xc) * 4);
      }
      *(undefined4 *)(lVar1 + 4) = uVar6;
      lVar22 = 0;
      *(undefined4 *)(lVar1 + 8) = uVar6;
    }
    else {
      lVar22 = *(long *)(uVar25 + 0x10);
      if (*(char *)((long)param_1 + 0x14) == '\0') {
        puVar15 = *(uint **)(lVar22 + 0x28);
        puVar10 = puVar15 + (ulong)*(uint *)(lVar22 + 0x30) * 8;
        if (puVar15 == puVar10) {
          *(undefined4 *)(lVar1 + 4) = 0;
          *(undefined4 *)(lVar1 + 8) = 0;
        }
        else {
          bVar3 = false;
          uVar7 = 0;
          do {
            if ((((char)*puVar15 != '\0') || (puVar15[1] != *(uint *)(param_1 + 1))) ||
               ((*puVar15 & 0x1000000) == 0)) goto LAB_00ace9a4;
            uVar25 = (ulong)*(uint *)((long)param_1 + 0xc);
            plVar20 = (long *)param_1[7];
            uVar16 = (ulong)(*puVar15 >> 8) & 0xfff;
            if (*(uint *)((long)param_1 + 0xc) == 0) {
              uVar25 = uVar16;
LAB_00ace9e8:
              uVar7 = uVar7 | *(uint *)(plVar20[0x1d] + uVar25 * 4);
              if ((*puVar15 & 0x30000000) == 0) {
LAB_00ace9fc:
                if ((int)uVar16 != 0) {
                  bVar3 = true;
                }
              }
            }
            else {
              if ((int)uVar16 == 0) goto LAB_00ace9e8;
              uVar25 = (**(code **)(*plVar20 + 0x80))(plVar20);
              uVar7 = uVar7 | *(uint *)(plVar20[0x1d] + (uVar25 & 0xffffffff) * 4);
              if ((*puVar15 & 0x30000000) == 0) {
                if ((*puVar15 & 0x1000000) == 0) {
                  bVar3 = true;
                  goto LAB_00ace9a4;
                }
                uVar16 = (ulong)(*puVar15 >> 8) & 0xfff;
                goto LAB_00ace9fc;
              }
            }
LAB_00ace9a4:
            puVar15 = puVar15 + 8;
          } while (puVar10 != puVar15);
          *(uint *)(lVar1 + 4) = uVar7;
          *(uint *)(lVar1 + 8) = uVar7;
          if (bVar3) {
            FUN_00acd3b4(local_20,*param_1,*(undefined8 *)(lVar24 + 8));
            *(undefined4 **)(lVar1 + 0x10) = local_20[0];
            if (local_20[0] != (undefined4 *)0x0) {
              FUN_00ace5e8(param_1,*local_20[0],param_3);
              *(uint *)(lVar1 + 8) =
                   *(uint *)(lVar1 + 8) |
                   *(uint *)(param_1[0xe] + (ulong)**(uint **)(lVar1 + 0x10) * 0x28 + 8);
            }
          }
        }
        if (**(short **)(lVar22 + 0x18) == 9) {
          *(undefined1 *)(lVar1 + 0x20) = 1;
        }
      }
      else {
        *(undefined4 *)(lVar1 + 8) = 1;
        *(undefined4 *)(lVar1 + 4) = 1;
        if (**(short **)(lVar22 + 0x18) == 9) {
          *(undefined4 *)(lVar1 + 8) = 0;
          *(undefined1 *)(lVar1 + 0x20) = 1;
        }
      }
    }
    plVar20 = (long *)*param_3;
    uVar25 = *(ulong *)(lVar24 + 8) & 0xfffffffffffffff8;
    puVar8 = (ulong *)FUN_009f8ac0(plVar20,uVar25);
    puVar13 = (ulong *)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18);
    if (puVar8 == puVar13) {
      bVar3 = false;
      uVar16 = 0;
      puVar15 = (uint *)0x0;
LAB_00ace70c:
      *(uint **)(lVar1 + 0x18) = puVar15;
      if (puVar15 == (uint *)0x0) {
LAB_00ace830:
        uVar6 = 0;
        goto LAB_00ace834;
      }
      FUN_00ace5e8(param_3,*puVar15,param_1);
      lVar2 = param_3[0xe] + (ulong)**(uint **)(lVar1 + 0x18) * 0x28;
      if (*(char *)(lVar2 + 0x20) != '\0') {
        uVar17 = *(ulong *)(*(uint **)(lVar1 + 0x18) + 2);
        uVar11 = uVar16 >> 1 & 3;
        uVar25 = uVar17 >> 1 & 3;
        uVar7 = *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)uVar11;
        uVar18 = *(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) | (uint)uVar25;
        uVar14 = uVar7;
        if (uVar18 <= uVar7) {
          uVar25 = uVar11;
          uVar14 = uVar18;
          uVar18 = uVar7;
        }
        if (lVar22 == 0) {
LAB_00aceb30:
          *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & (*(uint *)(lVar2 + 4) ^ 0xffffffff);
        }
        else {
          uVar11 = (ulong)*(uint *)(param_1[6] + 0x1a0);
          puVar13 = *(ulong **)(param_1[6] + 0x198);
          puVar8 = puVar13 + uVar11 * 2;
          for (lVar12 = (long)(uVar11 * 0x10) >> 4; 0 < lVar12; lVar12 = (lVar12 - lVar19) + -1) {
            while (lVar19 = lVar12 >> 1,
                  uVar14 <= (*(uint *)((puVar13[lVar19 * 2] & 0xfffffffffffffff8) + 0x18) |
                            (uint)(puVar13[lVar19 * 2] >> 1) & 3)) {
              lVar12 = lVar19;
              if (lVar19 == 0) goto LAB_00aceae4;
            }
            puVar13 = puVar13 + lVar19 * 2 + 2;
          }
LAB_00aceae4:
          if (puVar8 == puVar13) {
            uVar11 = puVar8[-1];
LAB_00aceb28:
            if ((uVar11 != 0) && (uVar25 != 0)) goto LAB_00aceb30;
          }
          else if ((uVar18 <= (*(uint *)((*puVar13 & 0xfffffffffffffff8) + 0x18) |
                              (uint)(*puVar13 >> 1) & 3)) &&
                  ((*(uint *)((puVar13[-2] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar13[-2] >> 1) & 3) <= uVar14)) {
            uVar11 = puVar13[-1];
            goto LAB_00aceb28;
          }
          *(undefined1 *)(lVar2 + 0x20) = 0;
        }
      }
      if ((*(ulong *)(lVar24 + 8) >> 1 & 3) == 0) {
LAB_00aceb4c:
        uVar6 = 3;
      }
      else {
        if (**(short **)(lVar22 + 0x18) == 9) {
          if ((*(char *)((long)param_1 + 0x15) == '\0') ||
             (((*(uint *)(lVar2 + 4) | *(uint *)(lVar2 + 8)) & *(uint *)(lVar1 + 4)) != 0)) {
            *(undefined4 *)(lVar23 + lVar21) = 1;
            puVar10 = *(uint **)(lVar1 + 0x18);
            goto LAB_00ace954;
          }
          goto LAB_00aceb4c;
        }
        cVar5 = FUN_00ace41c(param_1[4],lVar22);
        if (cVar5 != '\0') {
          puVar10 = *(uint **)(lVar1 + 0x18);
          uVar6 = 1;
          *(uint *)(lVar1 + 8) =
               *(uint *)(lVar1 + 8) & (*(uint *)(lVar2 + 8) | *(uint *)(lVar1 + 4) ^ 0xffffffff);
LAB_00ace950:
          *(undefined4 *)(lVar23 + lVar21) = uVar6;
LAB_00ace954:
          *(undefined4 *)(param_1[8] + (ulong)param_2 * 4) =
               *(undefined4 *)(param_3[8] + (ulong)*puVar10 * 4);
          return;
        }
        if ((bVar3) &&
           ((*(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3) <=
            (*(uint *)((*(ulong *)(lVar24 + 8) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(lVar24 + 8) >> 1) & 3))) {
          *(undefined4 *)(lVar23 + lVar21) = 0;
          goto LAB_00ace838;
        }
        if ((((**(short **)(lVar22 + 0x18) != 0xf) ||
             ((**(uint **)(lVar22 + 0x28) >> 8 & 0xfff) != 0)) ||
            (((*(uint **)(lVar22 + 0x28))[8] >> 8 & 0xfff) != 0)) ||
           (*(char *)(param_1[4] + 0x18) != '\0')) goto LAB_00acecd0;
        lVar12 = *(long *)(lVar1 + 0x18);
        auVar26 = FUN_00acdaa8(param_1,lVar24);
        lVar22 = auVar26._0_8_;
        if ((lVar12 == lVar22) && (auVar26._8_4_ == *(int *)(param_3 + 1))) {
LAB_00acedc4:
          puVar10 = *(uint **)(lVar1 + 0x18);
          *(undefined1 *)(lVar1 + 0x23) = 1;
          uVar6 = 1;
          goto LAB_00ace950;
        }
        auVar27 = FUN_00acdaa8(param_3,lVar12);
        lVar12 = auVar27._0_8_;
        if (lVar22 == 0) {
          if (lVar12 == 0) goto LAB_00acedbc;
        }
        else if ((lVar12 != 0) && (*(long *)(lVar12 + 8) == *(long *)(lVar22 + 8))) {
LAB_00acedbc:
          if (auVar26._8_4_ == auVar27._8_4_) goto LAB_00acedc4;
        }
LAB_00acecd0:
        if (*(char *)((long)param_1 + 0x14) != '\0') goto LAB_00aceb4c;
        if ((*(uint *)(lVar1 + 4) & *(uint *)(lVar2 + 8)) == 0) {
          if (bVar3) {
            uVar6 = 5;
            goto LAB_00ace834;
          }
          goto LAB_00aceb4c;
        }
        if (((bVar3) ||
            ((*(uint *)(*(long *)(param_1[7] + 0xe8) + (ulong)*(uint *)((long)param_3 + 0xc) * 4) &
             (*(uint *)(lVar1 + 4) ^ 0xffffffff)) == 0)) ||
           (lVar22 = param_1[6], lVar24 = FUN_009ece00(lVar22,*(undefined8 *)(lVar24 + 8)),
           uVar25 = *(ulong *)(*(long *)(lVar22 + 0x108) + (ulong)*(uint *)(lVar24 + 0x30) * 0x10 +
                              8),
           (*(uint *)((uVar25 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar25 >> 1) & 3) <=
           (*(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar16 >> 1) & 3)))
        goto LAB_00ace904;
        uVar6 = 4;
      }
      *(undefined4 *)(lVar23 + lVar21) = uVar6;
      lVar21 = param_3[0xe] + (ulong)**(uint **)(lVar1 + 0x18) * 0x28;
      if ((*(char *)(lVar21 + 0x20) != '\0') &&
         ((*(uint *)(lVar21 + 4) & (*(uint *)(lVar1 + 8) ^ 0xffffffff)) != 0)) {
        *(undefined1 *)(lVar21 + 0x20) = 0;
        *(undefined4 *)(lVar21 + 8) = 0xffffffff;
      }
      *(undefined1 *)(lVar21 + 0x21) = 1;
      goto LAB_00ace838;
    }
    uVar7 = *(uint *)(uVar25 + 0x18);
    uVar18 = *(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18);
    if (uVar7 < (uVar18 | (uint)(*puVar8 >> 1) & 3)) {
      bVar3 = false;
      uVar16 = 0;
      puVar15 = (uint *)0x0;
      bVar4 = false;
      if (uVar18 <= uVar7) goto LAB_00ace8b4;
      goto LAB_00ace70c;
    }
    uVar16 = puVar8[1];
    bVar3 = false;
    puVar15 = (uint *)puVar8[2];
    puVar9 = puVar8;
    if (uVar25 == (uVar16 & 0xfffffffffffffff8)) {
      puVar9 = puVar8 + 3;
      if (puVar13 == puVar9) {
        bVar3 = true;
        goto LAB_00ace70c;
      }
      bVar3 = true;
      uVar18 = *(uint *)((puVar8[3] & 0xfffffffffffffff8) + 0x18);
    }
    if (uVar25 == *(ulong *)(puVar15 + 2)) {
      puVar15 = (uint *)0x0;
    }
    puVar8 = puVar9;
    bVar4 = bVar3;
    if (uVar7 < uVar18) goto LAB_00ace70c;
LAB_00ace8b4:
    bVar3 = bVar4;
    puVar10 = (uint *)puVar8[2];
    uVar16 = puVar8[1];
    if ((puVar10 == puVar15) || (puVar10 == (uint *)0x0)) goto LAB_00ace70c;
    uVar7 = *(uint *)((*(ulong *)(lVar24 + 8) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(lVar24 + 8) >> 1) & 3;
    uVar18 = *(uint *)((*(ulong *)(puVar10 + 2) & 0xfffffffffffffff8) + 0x18) |
             (uint)(*(ulong *)(puVar10 + 2) >> 1) & 3;
    if (uVar18 < uVar7) {
      FUN_00ace5e8(param_3,*puVar10,param_1);
LAB_00ace91c:
      *(uint **)(lVar1 + 0x18) = puVar10;
      lVar22 = param_3[0xe] + (ulong)*puVar10 * 0x28;
      if (*(int *)(lVar22 + 4) == 0) goto LAB_00ace830;
      if (((*(ulong *)(lVar24 + 8) >> 1 & 3) != 0) &&
         ((*(uint *)(lVar22 + 8) & *(uint *)(lVar1 + 8)) != 0)) {
        uVar6 = 5;
        goto LAB_00ace834;
      }
      uVar6 = 2;
      goto LAB_00ace950;
    }
    if ((puVar15 == (uint *)0x0) || (uVar18 <= uVar7)) goto LAB_00ace91c;
    *(uint **)(lVar1 + 0x18) = puVar15;
LAB_00ace904:
    uVar6 = 5;
  }
LAB_00ace834:
  *(undefined4 *)(lVar23 + lVar21) = uVar6;
LAB_00ace838:
  *(undefined4 *)(param_1[8] + (ulong)param_2 * 4) = *(undefined4 *)(param_1[3] + 8);
  plVar20 = (long *)param_1[3];
  uVar7 = *(uint *)(plVar20 + 1);
  local_20[0] = *(undefined4 **)(*(long *)(*param_1 + 0x40) + (ulong)param_2 * 8);
  if (*(uint *)((long)plVar20 + 0xc) <= uVar7) {
    FUN_00ffe354(plVar20,plVar20 + 2,0,8);
    uVar7 = *(uint *)(plVar20 + 1);
  }
  *(undefined4 **)(*plVar20 + (ulong)uVar7 * 8) = local_20[0];
  *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
  return;
}

