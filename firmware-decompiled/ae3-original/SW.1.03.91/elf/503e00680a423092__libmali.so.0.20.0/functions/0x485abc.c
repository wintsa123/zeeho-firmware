// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00485abc
// address: 0x485abc
// body: available
// range: 0x485abc-0x485abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00485abc(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long lVar14;
  ushort uVar15;
  uint uVar16;
  double adStack_80 [16];
  
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 1) {
    adStack_80[0] = 0.0;
    adStack_80[1] = 0.0;
    adStack_80[2] = 0.0;
    adStack_80[3] = 0.0;
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar14 = 0;
      do {
        uVar3 = *(ushort *)(*(long *)(lVar7 + 0x98) + lVar14);
        uVar15 = *(ushort *)(*(long *)(lVar8 + 0x98) + lVar14);
        if ((uVar3 & 0x7fff) < 0x7c01) {
LAB_00485e14:
          FUN_004b69e0(uVar3);
          dVar9 = (double)FUN_004b6be0();
          if ((dVar9 == 0.0) && (0x7c00 < (uVar15 & 0x7fff))) {
            *(ushort *)((long)adStack_80 + lVar14) = uVar3;
          }
          else {
            if ((uVar3 & 0x7fff) == 0x7c00) {
              FUN_004b69e0(uVar15);
              dVar9 = (double)FUN_004b6be0();
              if (dVar9 == 0.0) {
                if ((short)uVar3 < 0) {
                  uVar15 = uVar15 ^ 0x8000;
                }
                goto LAB_00485e9c;
              }
            }
            FUN_004b69e0(uVar3);
            dVar9 = (double)FUN_004b6be0();
            if ((dVar9 == 0.0) && ((uVar15 & 0x7fff) == 0x7c00)) {
              if ((short)uVar15 < 0) {
                *(ushort *)((long)adStack_80 + lVar14) = uVar3 ^ 0x8000;
              }
              else {
                *(ushort *)((long)adStack_80 + lVar14) = uVar3;
              }
            }
            else {
              uVar4 = FUN_004b81e0(uVar3,uVar15,3,0);
              *(undefined2 *)((long)adStack_80 + lVar14) = uVar4;
            }
          }
        }
        else {
          FUN_004b69e0(uVar15);
          dVar9 = (double)FUN_004b6be0();
          if (dVar9 != 0.0) goto LAB_00485e14;
LAB_00485e9c:
          *(ushort *)((long)adStack_80 + lVar14) = uVar15;
        }
        lVar14 = lVar14 + 2;
      } while (lVar14 != ((ulong)(iVar5 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                 adStack_80);
    return;
  }
  if (iVar5 != 2) {
    adStack_80[0] = 0.0;
    adStack_80[1] = 0.0;
    adStack_80[2] = 0.0;
    adStack_80[3] = 0.0;
    adStack_80[4] = 0.0;
    adStack_80[5] = 0.0;
    adStack_80[6] = 0.0;
    adStack_80[7] = 0.0;
    adStack_80[8] = 0.0;
    adStack_80[9] = 0.0;
    adStack_80[10] = 0.0;
    adStack_80[0xb] = 0.0;
    adStack_80[0xc] = 0.0;
    adStack_80[0xd] = 0.0;
    adStack_80[0xe] = 0.0;
    adStack_80[0xf] = 0.0;
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar14 = 0;
      do {
        dVar9 = *(double *)(*(long *)(lVar7 + 0x98) + lVar14);
        dVar11 = *(double *)(*(long *)(lVar8 + 0x98) + lVar14);
        dVar13 = ABS(dVar9);
        if (((ulong)dVar13 < 0x7ff0000000000001) || (dVar12 = dVar11, dVar11 != 0.0)) {
          if (dVar9 != 0.0) {
            if ((dVar13 != INFINITY) || (dVar11 != 0.0)) {
LAB_00485ca4:
              dVar9 = (double)FUN_004b8760(dVar9,dVar11,3,0);
              goto LAB_00485cb0;
            }
LAB_00485d08:
            dVar12 = -dVar11;
            if (-1 < (long)dVar9) {
              dVar12 = dVar11;
            }
            goto LAB_00485d14;
          }
          if ((ulong)ABS(dVar11) < 0x7ff0000000000001) {
            if ((dVar13 == INFINITY) && (dVar11 == 0.0)) goto LAB_00485d08;
            if (ABS(dVar11) != INFINITY) goto LAB_00485ca4;
            dVar13 = -dVar9;
            if (-1 < (long)dVar11) {
              dVar13 = dVar9;
            }
            *(double *)((long)adStack_80 + lVar14) = dVar13;
          }
          else {
LAB_00485cb0:
            *(double *)((long)adStack_80 + lVar14) = dVar9;
          }
        }
        else {
LAB_00485d14:
          *(double *)((long)adStack_80 + lVar14) = dVar12;
        }
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(iVar5 - 1) + 1) * 8);
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                 adStack_80);
    return;
  }
  adStack_80[0] = 0.0;
  adStack_80[1] = 0.0;
  adStack_80[2] = 0.0;
  adStack_80[3] = 0.0;
  adStack_80[4] = 0.0;
  adStack_80[5] = 0.0;
  adStack_80[6] = 0.0;
  adStack_80[7] = 0.0;
  lVar7 = FUN_004c8ea0(param_2,0);
  lVar8 = FUN_004c8ea0(param_2,1);
  iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 != 0) {
    lVar14 = 0;
    do {
      uVar1 = *(uint *)(*(long *)(lVar7 + 0x98) + lVar14);
      uVar2 = *(uint *)(*(long *)(lVar8 + 0x98) + lVar14);
      if ((uVar1 & 0x7fffffff) < 0x7f800001) {
LAB_00485b88:
        dVar9 = (double)FUN_004b6be0(uVar1);
        if ((dVar9 == 0.0) && (0x7f800000 < (uVar2 & 0x7fffffff))) {
          *(uint *)((long)adStack_80 + lVar14) = uVar1;
        }
        else {
          if (((uVar1 & 0x7fffffff) == 0x7f800000) &&
             (dVar9 = (double)FUN_004b6be0(uVar2), dVar9 == 0.0)) {
            uVar16 = uVar2 ^ 0x80000000;
            if (-1 < (int)uVar1) {
              uVar16 = uVar2;
            }
            goto LAB_00485d3c;
          }
          dVar9 = (double)FUN_004b6be0(uVar1);
          if ((dVar9 == 0.0) && ((uVar2 & 0x7fffffff) == 0x7f800000)) {
            uVar16 = uVar1 ^ 0x80000000;
            if (-1 < (int)uVar2) {
              uVar16 = uVar1;
            }
            *(uint *)((long)adStack_80 + lVar14) = uVar16;
          }
          else {
            uVar10 = FUN_004b7c40(uVar1,uVar2,0);
            uVar6 = FUN_004b6dc0(uVar10,3);
            *(undefined4 *)((long)adStack_80 + lVar14) = uVar6;
          }
        }
      }
      else {
        dVar9 = (double)FUN_004b6be0(uVar2);
        uVar16 = uVar2;
        if (dVar9 != 0.0) goto LAB_00485b88;
LAB_00485d3c:
        *(uint *)((long)adStack_80 + lVar14) = uVar16;
      }
      lVar14 = lVar14 + 4;
    } while (lVar14 != ((ulong)(iVar5 - 1) + 1) * 4);
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
               adStack_80);
  return;
}

