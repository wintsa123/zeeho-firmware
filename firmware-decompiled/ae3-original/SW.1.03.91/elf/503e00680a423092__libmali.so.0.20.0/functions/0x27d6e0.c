// 功能：功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0027d6e0
// address: 0x27d6e0
// body: available
// range: 0x27d6e0-0x27dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027d6e0(long param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  uint local_10;
  ulong local_8;
  
  if ((uint)param_2[10] < 2) {
    puVar18 = auStack_34;
    puVar16 = auStack_28;
    puVar20 = auStack_30;
    puVar10 = (undefined1 *)0x0;
LAB_0027d73c:
    if (param_2[2] == 1) {
      lVar12 = *(long *)(param_2 + 4);
      if (*(byte *)(param_2 + 0xc) <= (*(int *)(lVar12 + 0x38) == 3)) {
        iVar17 = 0x8cd6;
        if ((uint)*(ushort *)(lVar12 + 0x5a2) <= (uint)param_2[8]) goto LAB_0027d900;
        bVar2 = *(byte *)(lVar12 + 0x5a1);
        if ((uint)bVar2 <= (uint)*(byte *)((long)param_2 + 0x19)) goto LAB_0027d900;
        bVar3 = *(byte *)(lVar12 + 0x5a0);
        if (((uint)bVar3 <= (uint)*(byte *)(param_2 + 6)) ||
           (uVar9 = (uint)*(byte *)((long)param_2 + 0x19) +
                    ((uint)*(byte *)(param_2 + 6) + (uint)bVar3 * param_2[8]) * (uint)bVar2,
           (uint)*(ushort *)(lVar12 + 0x5a2) * (uint)bVar3 * (uint)bVar2 <= uVar9))
        goto LAB_0027d900;
LAB_0027da08:
        puVar11 = *(undefined8 **)(*(long *)(lVar12 + 0x5b0) + (ulong)uVar9 * 8);
        goto LAB_0027d764;
      }
      uVar13 = 0;
      uVar7 = (uint)*(byte *)(lVar12 + 0x5a1);
      uVar9 = 0;
      if (param_2[0xb] != 0) {
        uVar13 = 0;
        if (uVar7 != 0) {
          uVar13 = (uint)param_2[8] / uVar7;
        }
        uVar9 = param_2[8] - uVar13 * uVar7;
      }
      if ((uVar13 < *(ushort *)(lVar12 + 0x5a2)) && (uVar9 < uVar7)) {
        bVar2 = *(byte *)(lVar12 + 0x5a0);
        if (((uint)*(byte *)(param_2 + 6) < (uint)bVar2) &&
           (uVar9 = uVar9 + ((uint)*(byte *)(param_2 + 6) + uVar13 * bVar2) * uVar7,
           uVar9 < (uint)*(ushort *)(lVar12 + 0x5a2) * (uint)bVar2 * uVar7)) goto LAB_0027da08;
      }
    }
    else {
      if (param_2[2] != 2) goto LAB_0027d8fc;
      puVar11 = (undefined8 *)FUN_0029e3c0(*(undefined8 *)(param_2 + 4));
LAB_0027d764:
      iVar17 = 0x8cd6;
      if (puVar11 == (undefined8 *)0x0) goto LAB_0027d900;
      uVar4 = *(ushort *)((long)puVar11 + 0x24);
      uVar5 = *(ushort *)((long)puVar11 + 0x26);
      uVar9 = *(uint *)(puVar11 + 4);
      uVar13 = *(uint *)(puVar11 + 2);
      uVar14 = (ulong)uVar13;
      uVar15 = puVar11[3];
      if ((uVar4 != 0 && uVar5 != 0) && (uVar9 != 0)) {
        if ((uint)uVar5 <= (uint)param_2[7]) goto LAB_0027d900;
        if ((param_2[2] == 1) && (param_2[10] == 1)) {
          lVar12 = *(long *)(param_2 + 4);
          if (((uint)*(ushort *)(lVar12 + 0x5a2) <= (uint)param_2[8]) ||
             ((*(byte *)(lVar12 + 0x5a1) <= *(byte *)((long)param_2 + 0x19) ||
              (*(byte *)(lVar12 + 0x5a0) <= *(byte *)(param_2 + 6))))) goto LAB_0027d900;
        }
        iVar17 = *param_2;
        if (iVar17 == 1) {
          if (uVar13 < 0x8d) {
            uVar7 = *(uint *)(&DAT_013b73ac + uVar14 * 0x10) >> 5;
joined_r0x0027dab8:
            if ((uVar7 & 1) != 0) goto LAB_0027d83c;
          }
        }
        else {
          if (iVar17 != 0) {
            if (iVar17 != 2) goto LAB_0027d83c;
            if (uVar13 < 0x8d) {
              uVar7 = *(uint *)(&DAT_013b73ac + uVar14 * 0x10) >> 4;
              goto joined_r0x0027dab8;
            }
            local_10 = uVar13;
            local_8 = uVar15;
            if ((uVar13 != 0x8e) || (cVar6 = FUN_003947c0(&local_8), cVar6 == '\0'))
            goto LAB_0027d8fc;
            uVar7 = (uint)(uVar15 >> 0xc) & 0xff;
            if (uVar7 != 0x2a) {
              if (0x2a < uVar7) {
                if (uVar7 < 0x2d) {
                  if (((uint)(uVar15 >> 0x17) & 0xf) == 0xc) goto LAB_0027d83c;
                }
                else if (uVar7 - 0x30 < 8) goto LAB_0027d83c;
                goto LAB_0027d8fc;
              }
              if ((uVar7 != 0x1b) && ((uVar7 < 0x1b || (8 < uVar7 - 0x20)))) goto LAB_0027d8fc;
            }
LAB_0027d83c:
            uVar7 = (uint)uVar4;
            if (*(int *)(*(long *)(param_1 + 0x208) + 0x10) == 0) {
              if (*(uint *)(param_1 + 0x228) == 0xffffffff) {
                *(uint *)(param_1 + 0x228) = uVar9;
                *(uint *)(param_1 + 0x22c) = (uint)uVar4;
                *(uint *)(param_1 + 0x230) = uVar9;
                *(uint *)(param_1 + 0x234) = uVar7;
                *(int *)(param_1 + 0x238) = param_2[10];
              }
              else {
                iVar17 = 0x8cd9;
                if (((uVar9 != *(uint *)(param_1 + 0x228)) || (*(uint *)(param_1 + 0x22c) != uVar7))
                   || (*(int *)(param_1 + 0x238) != param_2[10])) goto LAB_0027d900;
              }
            }
            else {
              uVar1 = uVar9;
              if (*(uint *)(param_1 + 0x228) < uVar9) {
                uVar1 = *(uint *)(param_1 + 0x228);
              }
              uVar19 = (uint)uVar4;
              *(uint *)(param_1 + 0x228) = uVar1;
              uVar1 = uVar19;
              if (*(uint *)(param_1 + 0x22c) < uVar19) {
                uVar1 = *(uint *)(param_1 + 0x22c);
              }
              if (uVar9 < *(uint *)(param_1 + 0x230)) {
                uVar9 = *(uint *)(param_1 + 0x230);
              }
              if (uVar19 < *(uint *)(param_1 + 0x234)) {
                uVar7 = *(uint *)(param_1 + 0x234);
              }
              *(uint *)(param_1 + 0x22c) = uVar1;
              *(uint *)(param_1 + 0x230) = uVar9;
              *(uint *)(param_1 + 0x234) = uVar7;
              uVar9 = *(uint *)(param_1 + 0x238);
              if ((uint)param_2[10] < *(uint *)(param_1 + 0x238)) {
                uVar9 = param_2[10];
              }
              *(uint *)(param_1 + 0x238) = uVar9;
            }
            uVar9 = (uint)*(ushort *)(puVar11 + 5);
            if ((uint)*(ushort *)(puVar11 + 5) < (uint)*(byte *)(param_2 + 9)) {
              uVar9 = (uint)*(byte *)(param_2 + 9);
            }
            if ((*(uint *)(param_1 + 0x224) == uVar9) ||
               (iVar17 = 0x8d56, *(uint *)(param_1 + 0x224) == 0xff)) {
              *(uint *)(param_1 + 0x224) = uVar9;
              iVar17 = 0x8cd5;
            }
            uVar9 = 1;
            if (param_2[2] == 1) {
              uVar9 = *(uint *)(*(long *)(param_2 + 4) + 0x3c) >> 0xd & 1;
            }
            if (*(byte *)(param_1 + 0x24b) == 0xff) {
              *(char *)(param_1 + 0x24b) = (char)uVar9;
            }
            else if (uVar9 != *(byte *)(param_1 + 0x24b)) {
              iVar17 = 0x8d56;
              goto LAB_0027d900;
            }
            if (iVar17 != 0x8cd5) goto LAB_0027d900;
            uVar9 = 0;
            if (param_2[10] == 0) {
              uVar7 = 0;
            }
            else {
              do {
                if (uVar5 < 2) {
                  puVar11 = (undefined8 *)FUN_0027d300(param_2,uVar9);
                  *(undefined4 *)(puVar18 + (ulong)uVar9 * 4) = 0;
                  if (puVar11 == (undefined8 *)0x0) goto LAB_0027d8fc;
                }
                else {
                  uVar7 = uVar9;
                  if ((char)param_2[0xc] == '\0') {
                    uVar7 = param_2[7];
                  }
                  *(uint *)(puVar18 + (ulong)uVar9 * 4) = uVar7;
                  if (param_2[0xb] != 0) {
                    *(uint *)(puVar18 + (ulong)uVar9 * 4) = uVar7 + param_2[7];
                  }
                }
                uVar14 = (ulong)uVar9;
                if ((*param_2 == 0) && (puVar11[1] != 0)) {
                  *(undefined8 *)(puVar20 + uVar14 * 8) = puVar11[1];
                  lVar12 = puVar11[7];
                  *(long *)(puVar16 + uVar14 * 8) = lVar12;
                }
                else {
                  *(undefined8 *)(puVar20 + uVar14 * 8) = *puVar11;
                  lVar12 = puVar11[6];
                  *(long *)(puVar16 + uVar14 * 8) = lVar12;
                }
                if ((*(long *)(puVar20 + uVar14 * 8) == 0) || (lVar12 == 0)) goto LAB_0027d8fc;
                uVar7 = param_2[10];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar7);
            }
            *(ulong *)(param_2 + 0x10) = uVar15;
            param_2[0xe] = uVar13;
            local_20 = *(undefined8 *)(param_2 + 0xe);
            uStack_18 = *(undefined8 *)(param_2 + 0x10);
            uVar9 = 0;
            if (*(char *)((long)param_2 + 0x31) != '\0') {
              uVar9 = 2;
            }
            if (uVar13 == 0x8e) {
              cVar6 = FUN_003947c0(&uStack_18);
              if (cVar6 == '\0') {
                uVar7 = param_2[10];
              }
              else {
                uVar9 = uVar9 | 8;
                uVar7 = param_2[10];
              }
            }
            iVar8 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*param_2,param_2[1],puVar20,
                                 puVar16,puVar18,uVar7,uVar9);
            if (iVar8 == 0) goto LAB_0027d900;
            goto LAB_0027da60;
          }
          if (uVar13 < 0x8d) {
            uVar7 = *(uint *)(&DAT_013b73ac + uVar14 * 0x10) >> 6;
            goto joined_r0x0027dab8;
          }
        }
      }
    }
LAB_0027d8fc:
    iVar17 = 0x8cd6;
  }
  else {
    puVar10 = (undefined1 *)
              FUN_003a45c0(*(undefined8 *)(*(long *)(param_1 + 0x208) + 8),
                           (ulong)(uint)(param_2[10] * 3) << 3);
    if (puVar10 != (undefined1 *)0x0) {
      puVar16 = puVar10 + (ulong)(uint)param_2[10] * 8;
      puVar18 = puVar10 + (ulong)(uint)param_2[10] * 0x10;
      puVar20 = puVar10;
      goto LAB_0027d73c;
    }
LAB_0027da60:
    iVar17 = 0x8cdd;
    FUN_002b8d80(*(undefined8 *)(param_1 + 0x208),6,3);
  }
LAB_0027d900:
  FUN_003a4640(puVar10);
  param_2[0x12] = iVar17;
  return iVar17;
}

