// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_01021710
// address: 0x1021710
// body: available
// range: 0x1021710-0x102269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01021710(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  
  iVar10 = *(int *)(param_1 + 2);
  lVar4 = param_1[5];
  while (iVar10 == 0) {
    if (param_3 < 2) {
      iVar2 = param_3 << 3;
    }
    else {
      iVar2 = 0x18;
      if (param_3 != 0x100) {
        iVar2 = 0x10;
      }
    }
    if (param_4 < 2) {
      iVar3 = param_4;
    }
    else {
      iVar3 = 3;
      if (param_4 != 0x100) {
        iVar3 = 2;
      }
    }
    switch(iVar2 + iVar3) {
    case 0:
      param_1[5] = param_2;
      return;
    case 1:
    case 2:
    case 3:
      lVar9 = param_1[4];
      if (lVar4 < lVar9) {
LAB_01021834:
        pvVar5 = (void *)param_1[3];
        lVar9 = lVar4;
      }
      else {
        lVar14 = (lVar9 + 1) / 2;
        uVar7 = lVar14 * 3;
        if ((long)uVar7 <= lVar9) goto LAB_01021834;
        if (0x1fffffffffffffff < uVar7) {
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
          goto LAB_01021834;
        }
        pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
        if (pvVar5 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar5 = (void *)param_1[3];
          lVar9 = param_1[5];
        }
        else {
          lVar9 = param_1[5];
          param_1[3] = pvVar5;
          param_1[4] = uVar7;
        }
      }
      param_1[5] = lVar9 + 1;
      *(ulong *)((long)pvVar5 + lVar9 * 8) = (lVar4 - param_2) + 1U | 0x78000000;
      lVar9 = param_1[3];
      uVar13 = *(undefined8 *)(lVar9 + lVar4 * 8);
      if (param_2 <= (long)param_1[9]) {
        param_1[9] = param_1[9] + 1;
      }
      if (param_2 <= (long)param_1[0x13]) {
        param_1[0x13] = param_1[0x13] + 1;
      }
      if (param_2 <= (long)param_1[10]) {
        param_1[10] = param_1[10] + 1;
      }
      if (param_2 <= (long)param_1[0x14]) {
        param_1[0x14] = param_1[0x14] + 1;
      }
      if (param_2 <= (long)param_1[0xb]) {
        param_1[0xb] = param_1[0xb] + 1;
      }
      if (param_2 <= (long)param_1[0x15]) {
        param_1[0x15] = param_1[0x15] + 1;
      }
      if (param_2 <= (long)param_1[0xc]) {
        param_1[0xc] = param_1[0xc] + 1;
      }
      if (param_2 <= (long)param_1[0x16]) {
        param_1[0x16] = param_1[0x16] + 1;
      }
      if (param_2 <= (long)param_1[0xd]) {
        param_1[0xd] = param_1[0xd] + 1;
      }
      if (param_2 <= (long)param_1[0x17]) {
        param_1[0x17] = param_1[0x17] + 1;
      }
      if (param_2 <= (long)param_1[0xe]) {
        param_1[0xe] = param_1[0xe] + 1;
      }
      if (param_2 <= (long)param_1[0x18]) {
        param_1[0x18] = param_1[0x18] + 1;
      }
      if (param_2 <= (long)param_1[0xf]) {
        param_1[0xf] = param_1[0xf] + 1;
      }
      if (param_2 <= (long)param_1[0x19]) {
        param_1[0x19] = param_1[0x19] + 1;
      }
      if (param_2 <= (long)param_1[0x10]) {
        param_1[0x10] = param_1[0x10] + 1;
      }
      if (param_2 <= (long)param_1[0x1a]) {
        param_1[0x1a] = param_1[0x1a] + 1;
      }
      if (param_2 <= (long)param_1[0x11]) {
        param_1[0x11] = param_1[0x11] + 1;
      }
      if (param_2 <= (long)param_1[0x1b]) {
        param_1[0x1b] = param_1[0x1b] + 1;
      }
      lVar4 = (param_2 + 1) * 8;
      lVar14 = lVar4 + -8;
      memmove((void *)(lVar9 + lVar4),(void *)(lVar9 + lVar14),((param_1[5] - param_2) + -1) * 8);
      *(undefined8 *)(param_1[3] + lVar14) = uVar13;
      FUN_01021710(param_1,param_2 + 1,1,param_4);
      lVar4 = param_1[5];
      uVar7 = lVar4 - param_2;
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      lVar9 = param_1[4];
      if (lVar4 < lVar9) {
LAB_01021a1c:
        pvVar5 = (void *)param_1[3];
      }
      else {
        lVar8 = (lVar9 + 1) / 2;
        uVar1 = lVar8 * 3;
        if ((long)uVar1 <= lVar9) goto LAB_01021a1c;
        if (0x1fffffffffffffff < uVar1) {
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
          goto LAB_01021a1c;
        }
        pvVar5 = realloc((void *)param_1[3],lVar8 * 0x18);
        if (pvVar5 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar5 = (void *)param_1[3];
          lVar4 = param_1[5];
        }
        else {
          lVar4 = param_1[5];
          param_1[3] = pvVar5;
          param_1[4] = uVar1;
        }
      }
      param_1[5] = lVar4 + 1;
      *(ulong *)((long)pvVar5 + lVar4 * 8) = uVar7 | 0x80000000;
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      *(ulong *)(param_1[3] + lVar14) =
           *(ulong *)(param_1[3] + lVar14) & 0xf8000000 | param_1[5] - param_2;
      lVar4 = param_1[5];
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      lVar9 = param_1[4];
      if (lVar4 < lVar9) {
LAB_01021a6c:
        pvVar5 = (void *)param_1[3];
      }
      else {
        lVar14 = (lVar9 + 1) / 2;
        uVar7 = lVar14 * 3;
        if ((long)uVar7 <= lVar9) goto LAB_01021a6c;
        if (0x1fffffffffffffff < uVar7) {
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
          goto LAB_01021a6c;
        }
        pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
        if (pvVar5 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar5 = (void *)param_1[3];
          lVar4 = param_1[5];
        }
        else {
          lVar4 = param_1[5];
          param_1[3] = pvVar5;
          param_1[4] = uVar7;
        }
      }
      param_1[5] = lVar4 + 1;
      *(undefined8 *)((long)pvVar5 + lVar4 * 8) = 0x88000000;
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      *(ulong *)(param_1[3] + (param_1[5] + -1) * 8) =
           *(ulong *)(param_1[3] + (param_1[5] + -1) * 8) & 0xf8000000 | 1;
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      lVar9 = param_1[5];
      lVar4 = param_1[4];
      if (lVar4 <= lVar9) {
        lVar14 = (lVar4 + 1) / 2;
        uVar7 = lVar14 * 3;
        if (lVar4 < (long)uVar7) {
          if (uVar7 < 0x2000000000000000) {
            pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
            if (pvVar5 == (void *)0x0) {
              FUN_0102146c(param_1);
              pvVar5 = (void *)param_1[3];
              lVar9 = param_1[5];
            }
            else {
              lVar9 = param_1[5];
              param_1[3] = pvVar5;
              param_1[4] = uVar7;
            }
            goto LAB_01021ac0;
          }
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
        }
      }
      pvVar5 = (void *)param_1[3];
LAB_01021ac0:
      param_1[5] = lVar9 + 1;
      *(undefined8 *)((long)pvVar5 + lVar9 * 8) = 0x90000002;
      return;
    default:
      *(undefined4 *)(param_1 + 2) = 0xf;
      *param_1 = &DAT_013fb610;
      param_1[1] = &DAT_013fb610;
      return;
    case 9:
      goto switchD_010217d8_caseD_9;
    case 10:
      lVar9 = param_1[4];
      if (lVar4 < lVar9) {
LAB_01021ae4:
        pvVar5 = (void *)param_1[3];
        lVar9 = lVar4;
      }
      else {
        lVar14 = (lVar9 + 1) / 2;
        uVar7 = lVar14 * 3;
        if ((long)uVar7 <= lVar9) goto LAB_01021ae4;
        if (0x1fffffffffffffff < uVar7) {
          *param_1 = &DAT_013fb610;
          *(undefined4 *)(param_1 + 2) = 0xc;
          param_1[1] = &DAT_013fb610;
          goto LAB_01021ae4;
        }
        pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
        if (pvVar5 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar5 = (void *)param_1[3];
          lVar9 = param_1[5];
        }
        else {
          lVar9 = param_1[5];
          param_1[3] = pvVar5;
          param_1[4] = uVar7;
        }
      }
      param_1[5] = lVar9 + 1;
      *(ulong *)((long)pvVar5 + lVar9 * 8) = (lVar4 - param_2) + 1U | 0x78000000;
      lVar9 = param_1[3];
      uVar13 = *(undefined8 *)(lVar9 + lVar4 * 8);
      if (param_2 <= (long)param_1[9]) {
        param_1[9] = param_1[9] + 1;
      }
      if (param_2 <= (long)param_1[0x13]) {
        param_1[0x13] = param_1[0x13] + 1;
      }
      if (param_2 <= (long)param_1[10]) {
        param_1[10] = param_1[10] + 1;
      }
      if (param_2 <= (long)param_1[0x14]) {
        param_1[0x14] = param_1[0x14] + 1;
      }
      if (param_2 <= (long)param_1[0xb]) {
        param_1[0xb] = param_1[0xb] + 1;
      }
      if (param_2 <= (long)param_1[0x15]) {
        param_1[0x15] = param_1[0x15] + 1;
      }
      if (param_2 <= (long)param_1[0xc]) {
        param_1[0xc] = param_1[0xc] + 1;
      }
      if (param_2 <= (long)param_1[0x16]) {
        param_1[0x16] = param_1[0x16] + 1;
      }
      if (param_2 <= (long)param_1[0xd]) {
        param_1[0xd] = param_1[0xd] + 1;
      }
      if (param_2 <= (long)param_1[0x17]) {
        param_1[0x17] = param_1[0x17] + 1;
      }
      if (param_2 <= (long)param_1[0xe]) {
        param_1[0xe] = param_1[0xe] + 1;
      }
      if (param_2 <= (long)param_1[0x18]) {
        param_1[0x18] = param_1[0x18] + 1;
      }
      if (param_2 <= (long)param_1[0xf]) {
        param_1[0xf] = param_1[0xf] + 1;
      }
      if (param_2 <= (long)param_1[0x19]) {
        param_1[0x19] = param_1[0x19] + 1;
      }
      if (param_2 <= (long)param_1[0x10]) {
        param_1[0x10] = param_1[0x10] + 1;
      }
      if (param_2 <= (long)param_1[0x1a]) {
        param_1[0x1a] = param_1[0x1a] + 1;
      }
      if (param_2 <= (long)param_1[0x11]) {
        param_1[0x11] = param_1[0x11] + 1;
      }
      if (param_2 <= (long)param_1[0x1b]) {
        param_1[0x1b] = param_1[0x1b] + 1;
      }
      lVar14 = param_2 + 1;
      lVar11 = lVar14 * 8;
      lVar8 = lVar11 + -8;
      memmove((void *)(lVar9 + lVar11),(void *)(lVar9 + lVar8),((param_1[5] - param_2) + -1) * 8);
      *(undefined8 *)(param_1[3] + lVar8) = uVar13;
      lVar9 = param_1[5];
      uVar7 = lVar9 - param_2;
      if (*(int *)(param_1 + 2) == 0) {
        lVar6 = param_1[4];
        if (lVar9 < lVar6) {
LAB_01022030:
          pvVar5 = (void *)param_1[3];
        }
        else {
          lVar12 = (lVar6 + 1) / 2;
          uVar1 = lVar12 * 3;
          if ((long)uVar1 <= lVar6) goto LAB_01022030;
          if (0x1fffffffffffffff < uVar1) {
            *param_1 = &DAT_013fb610;
            *(undefined4 *)(param_1 + 2) = 0xc;
            param_1[1] = &DAT_013fb610;
            goto LAB_01022030;
          }
          pvVar5 = realloc((void *)param_1[3],lVar12 * 0x18);
          if (pvVar5 == (void *)0x0) {
            FUN_0102146c(param_1);
            pvVar5 = (void *)param_1[3];
            lVar9 = param_1[5];
          }
          else {
            lVar9 = param_1[5];
            param_1[3] = pvVar5;
            param_1[4] = uVar1;
          }
        }
        param_1[5] = lVar9 + 1;
        *(ulong *)((long)pvVar5 + lVar9 * 8) = uVar7 | 0x80000000;
        lVar9 = param_1[5];
        if (*(int *)(param_1 + 2) == 0) {
          *(ulong *)(param_1[3] + lVar8) =
               *(ulong *)(param_1[3] + lVar8) & 0xf8000000 | param_1[5] - param_2;
          lVar9 = param_1[5];
          if (*(int *)(param_1 + 2) == 0) {
            lVar8 = param_1[4];
            if (lVar9 < lVar8) {
LAB_01022084:
              pvVar5 = (void *)param_1[3];
            }
            else {
              lVar6 = (lVar8 + 1) / 2;
              uVar7 = lVar6 * 3;
              if ((long)uVar7 <= lVar8) goto LAB_01022084;
              if (0x1fffffffffffffff < uVar7) {
                *param_1 = &DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = &DAT_013fb610;
                goto LAB_01022084;
              }
              pvVar5 = realloc((void *)param_1[3],lVar6 * 0x18);
              if (pvVar5 == (void *)0x0) {
                FUN_0102146c(param_1);
                pvVar5 = (void *)param_1[3];
                lVar9 = param_1[5];
              }
              else {
                lVar9 = param_1[5];
                param_1[3] = pvVar5;
                param_1[4] = uVar7;
              }
            }
            param_1[5] = lVar9 + 1;
            *(undefined8 *)((long)pvVar5 + lVar9 * 8) = 0x88000000;
            lVar9 = param_1[5];
            if (*(int *)(param_1 + 2) == 0) {
              lVar9 = param_1[5] + -1;
              *(ulong *)(param_1[3] + lVar9 * 8) =
                   *(ulong *)(param_1[3] + lVar9 * 8) & 0xf8000000 | 1;
              lVar9 = param_1[5];
              if (*(int *)(param_1 + 2) == 0) {
                lVar8 = param_1[4];
                if (lVar9 < lVar8) {
LAB_010220dc:
                  pvVar5 = (void *)param_1[3];
                }
                else {
                  lVar6 = (lVar8 + 1) / 2;
                  uVar7 = lVar6 * 3;
                  if ((long)uVar7 <= lVar8) goto LAB_010220dc;
                  if (0x1fffffffffffffff < uVar7) {
                    *param_1 = &DAT_013fb610;
                    *(undefined4 *)(param_1 + 2) = 0xc;
                    param_1[1] = &DAT_013fb610;
                    goto LAB_010220dc;
                  }
                  pvVar5 = realloc((void *)param_1[3],lVar6 * 0x18);
                  if (pvVar5 == (void *)0x0) {
                    FUN_0102146c(param_1);
                    pvVar5 = (void *)param_1[3];
                    lVar9 = param_1[5];
                  }
                  else {
                    lVar9 = param_1[5];
                    param_1[3] = pvVar5;
                    param_1[4] = uVar7;
                  }
                }
                param_1[5] = lVar9 + 1;
                *(undefined8 *)((long)pvVar5 + lVar9 * 8) = 0x90000002;
                lVar9 = param_1[5];
              }
            }
          }
        }
      }
      param_2 = lVar9;
      lVar14 = (lVar4 + 1) - lVar14;
      lVar4 = param_2;
      if (lVar14 != 0) {
        uVar7 = lVar14 + param_1[4];
        if ((long)param_1[4] < (long)uVar7) {
          if (0x1fffffffffffffff < uVar7) {
            if (*(int *)(param_1 + 2) == 0) {
              *(undefined4 *)(param_1 + 2) = 0xc;
            }
            *param_1 = &DAT_013fb610;
            param_1[1] = &DAT_013fb610;
            goto LAB_01021ffc;
          }
          pvVar5 = realloc((void *)param_1[3],uVar7 * 8);
          if (pvVar5 == (void *)0x0) {
            FUN_0102146c(param_1);
            pvVar5 = (void *)param_1[3];
            lVar4 = param_1[5];
          }
          else {
            lVar4 = param_1[5];
            param_1[3] = pvVar5;
            param_1[4] = uVar7;
          }
        }
        else {
LAB_01021ffc:
          pvVar5 = (void *)param_1[3];
        }
        memmove((void *)((long)pvVar5 + lVar4 * 8),(void *)((long)pvVar5 + lVar11),lVar14 * 8);
        lVar4 = lVar14 + param_1[5];
        param_1[5] = lVar4;
      }
      param_4 = param_4 + -1;
      iVar10 = *(int *)(param_1 + 2);
      param_3 = 1;
      break;
    case 0xb:
      lVar9 = param_1[4];
      if (lVar4 < lVar9) {
LAB_01021cf4:
        pvVar5 = (void *)param_1[3];
        lVar9 = lVar4;
      }
      else {
        lVar14 = (lVar9 + 1) / 2;
        uVar7 = lVar14 * 3;
        if ((long)uVar7 <= lVar9) goto LAB_01021cf4;
        if (0x1fffffffffffffff < uVar7) {
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
          goto LAB_01021cf4;
        }
        pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
        if (pvVar5 == (void *)0x0) {
          FUN_0102146c(param_1);
          pvVar5 = (void *)param_1[3];
          lVar9 = param_1[5];
        }
        else {
          lVar9 = param_1[5];
          param_1[3] = pvVar5;
          param_1[4] = uVar7;
        }
      }
      param_1[5] = lVar9 + 1;
      *(ulong *)((long)pvVar5 + lVar9 * 8) = (lVar4 - param_2) + 1U | 0x48000000;
      lVar9 = param_1[3];
      uVar13 = *(undefined8 *)(lVar9 + lVar4 * 8);
      if (param_2 <= (long)param_1[9]) {
        param_1[9] = param_1[9] + 1;
      }
      if (param_2 <= (long)param_1[0x13]) {
        param_1[0x13] = param_1[0x13] + 1;
      }
      if (param_2 <= (long)param_1[10]) {
        param_1[10] = param_1[10] + 1;
      }
      if (param_2 <= (long)param_1[0x14]) {
        param_1[0x14] = param_1[0x14] + 1;
      }
      if (param_2 <= (long)param_1[0xb]) {
        param_1[0xb] = param_1[0xb] + 1;
      }
      if (param_2 <= (long)param_1[0x15]) {
        param_1[0x15] = param_1[0x15] + 1;
      }
      if (param_2 <= (long)param_1[0xc]) {
        param_1[0xc] = param_1[0xc] + 1;
      }
      if (param_2 <= (long)param_1[0x16]) {
        param_1[0x16] = param_1[0x16] + 1;
      }
      if (param_2 <= (long)param_1[0xd]) {
        param_1[0xd] = param_1[0xd] + 1;
      }
      if (param_2 <= (long)param_1[0x17]) {
        param_1[0x17] = param_1[0x17] + 1;
      }
      if (param_2 <= (long)param_1[0xe]) {
        param_1[0xe] = param_1[0xe] + 1;
      }
      if (param_2 <= (long)param_1[0x18]) {
        param_1[0x18] = param_1[0x18] + 1;
      }
      if (param_2 <= (long)param_1[0xf]) {
        param_1[0xf] = param_1[0xf] + 1;
      }
      if (param_2 <= (long)param_1[0x19]) {
        param_1[0x19] = param_1[0x19] + 1;
      }
      if (param_2 <= (long)param_1[0x10]) {
        param_1[0x10] = param_1[0x10] + 1;
      }
      if (param_2 <= (long)param_1[0x1a]) {
        param_1[0x1a] = param_1[0x1a] + 1;
      }
      if (param_2 <= (long)param_1[0x11]) {
        param_1[0x11] = param_1[0x11] + 1;
      }
      if (param_2 <= (long)param_1[0x1b]) {
        param_1[0x1b] = param_1[0x1b] + 1;
      }
      lVar4 = (param_2 + 1) * 8;
      lVar14 = lVar4 + -8;
      memmove((void *)(lVar9 + lVar4),(void *)(lVar9 + lVar14),((param_1[5] - param_2) + -1) * 8);
      *(undefined8 *)(param_1[3] + lVar14) = uVar13;
      lVar4 = param_1[5];
      if (*(int *)(param_1 + 2) != 0) {
        return;
      }
      lVar9 = param_1[4];
      if (lVar9 <= lVar4) {
        lVar14 = (lVar9 + 1) / 2;
        uVar7 = lVar14 * 3;
        if (lVar9 < (long)uVar7) {
          if (uVar7 < 0x2000000000000000) {
            pvVar5 = realloc((void *)param_1[3],lVar14 * 0x18);
            if (pvVar5 == (void *)0x0) {
              FUN_0102146c(param_1);
              pvVar5 = (void *)param_1[3];
              lVar9 = param_1[5];
            }
            else {
              lVar9 = param_1[5];
              param_1[3] = pvVar5;
              param_1[4] = uVar7;
            }
            goto LAB_01021ed0;
          }
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = &DAT_013fb610;
          param_1[1] = &DAT_013fb610;
        }
      }
      pvVar5 = (void *)param_1[3];
      lVar9 = lVar4;
LAB_01021ed0:
      param_1[5] = lVar9 + 1;
      *(ulong *)((long)pvVar5 + lVar9 * 8) = lVar4 - param_2 | 0x50000000;
      return;
    case 0x12:
      lVar14 = lVar4 - param_2;
      lVar9 = lVar4;
      if (lVar14 != 0) {
        uVar7 = lVar14 + param_1[4];
        if ((long)param_1[4] < (long)uVar7) {
          if (0x1fffffffffffffff < uVar7) {
            *param_1 = &DAT_013fb610;
            *(undefined4 *)(param_1 + 2) = 0xc;
            param_1[1] = &DAT_013fb610;
            goto LAB_01021f9c;
          }
          pvVar5 = realloc((void *)param_1[3],uVar7 * 8);
          if (pvVar5 == (void *)0x0) {
            FUN_0102146c(param_1);
            pvVar5 = (void *)param_1[3];
            lVar9 = param_1[5];
          }
          else {
            lVar9 = param_1[5];
            param_1[3] = pvVar5;
            param_1[4] = uVar7;
          }
        }
        else {
LAB_01021f9c:
          pvVar5 = (void *)param_1[3];
        }
        memmove((void *)((long)pvVar5 + lVar9 * 8),(void *)((long)pvVar5 + param_2 * 8),lVar14 * 8);
        iVar10 = *(int *)(param_1 + 2);
        lVar9 = lVar14 + param_1[5];
        param_1[5] = lVar9;
      }
      param_3 = param_3 + -1;
      param_4 = param_4 + -1;
      param_2 = lVar4;
      lVar4 = lVar9;
      break;
    case 0x13:
      lVar14 = lVar4 - param_2;
      lVar9 = lVar4;
      if (lVar14 != 0) {
        uVar7 = lVar14 + param_1[4];
        if ((long)param_1[4] < (long)uVar7) {
          if (0x1fffffffffffffff < uVar7) {
            *param_1 = &DAT_013fb610;
            *(undefined4 *)(param_1 + 2) = 0xc;
            param_1[1] = &DAT_013fb610;
            goto LAB_01021f44;
          }
          pvVar5 = realloc((void *)param_1[3],uVar7 * 8);
          if (pvVar5 == (void *)0x0) {
            FUN_0102146c(param_1);
            pvVar5 = (void *)param_1[3];
            lVar9 = param_1[5];
          }
          else {
            lVar9 = param_1[5];
            param_1[3] = pvVar5;
            param_1[4] = uVar7;
          }
        }
        else {
LAB_01021f44:
          pvVar5 = (void *)param_1[3];
        }
        memmove((void *)((long)pvVar5 + lVar9 * 8),(void *)((long)pvVar5 + param_2 * 8),lVar14 * 8);
        iVar10 = *(int *)(param_1 + 2);
        lVar9 = lVar14 + param_1[5];
        param_1[5] = lVar9;
      }
      param_3 = param_3 + -1;
      param_2 = lVar4;
      lVar4 = lVar9;
    }
  }
switchD_010217d8_caseD_9:
  return;
}

