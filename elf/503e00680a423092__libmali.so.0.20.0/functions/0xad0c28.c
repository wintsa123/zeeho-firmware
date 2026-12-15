// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ad0c28
// address: 0xad0c28
// body: available
// range: 0xad0c28-0xad10a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad0c28(long param_1,uint param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  char *local_90;
  int local_88;
  undefined4 local_84;
  char local_80 [32];
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  uVar12 = (uint)param_3;
  uVar17 = (ulong)param_2;
  uVar20 = param_3 & 0xffffffff;
  if ((0 < (int)uVar12) ||
     (lVar21 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),param_3 & 0xffffffff), lVar21 == 0)) {
    lVar21 = 0;
  }
  else if ((*(long *)(lVar21 + 0x68) != 0) && (uVar12 != param_2)) {
    lVar8 = *(long *)(param_1 + 0x80);
    if ((int)uVar12 < 0) {
      puVar19 = *(uint **)(*(long *)(lVar8 + 0x18) + (param_3 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      puVar19 = *(uint **)(*(long *)(lVar8 + 0xf8) + uVar20 * 8);
    }
    if (puVar19 == (uint *)0x0) goto LAB_00ad0c68;
    do {
      uVar5 = *puVar19;
      if ((((uVar5 >> 8 & 0xfff) != 0) && ((*(byte *)((long)puVar19 + 3) >> 4 & 1) == 0)) &&
         (**(short **)(*(long *)(puVar19 + 2) + 0x18) != 0xc)) {
        uVar10 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),
                              *(long *)(puVar19 + 2));
        FUN_00acd4d0(*(undefined8 *)(param_1 + 0x88),param_1 + 0x134,lVar21,
                     uVar10 & 0xfffffffffffffff8 | 2,puVar19,uVar5 >> 8 & 0xfff);
      }
      puVar19 = *(uint **)(puVar19 + 6);
    } while (puVar19 != (uint *)0x0);
  }
  lVar8 = *(long *)(param_1 + 0x80);
LAB_00ad0c68:
  local_60 = auStack_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  if ((int)param_2 < 0) {
    lVar8 = *(long *)(*(long *)(lVar8 + 0x18) + (uVar17 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar8 = *(long *)(*(long *)(lVar8 + 0xf8) + uVar17 * 8);
  }
  if (lVar8 != 0) {
    local_58 = local_60;
LAB_00ad0cc8:
    do {
      puVar22 = *(ulong **)(lVar8 + 8);
      do {
        lVar8 = *(long *)(lVar8 + 0x18);
        if (lVar8 == 0) break;
      } while (puVar22 == *(ulong **)(lVar8 + 8));
      if ((param_2 == uVar12) && (FUN_00acfadc(&local_90,&local_60,puVar22), local_80[0] == '\0')) {
        if (lVar8 == 0) break;
        goto LAB_00ad0cc8;
      }
      local_88 = 0;
      local_84 = 8;
      local_90 = local_80;
      bVar7 = FUN_00a5a550(puVar22,uVar17,&local_90);
      if (((bVar7 | lVar21 == 0) < (param_4 != 0)) && (*(short *)puVar22[3] != 0xc)) {
        uVar9 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),puVar22);
        bVar7 = FUN_00accdb0(lVar21,uVar9);
      }
      if (local_88 != 0) {
        uVar5 = local_88 - 1;
        lVar18 = 0;
        do {
          lVar2 = puVar22[5] + (ulong)*(uint *)(local_90 + lVar18) * 0x20;
          if ((((param_4 != 0) &&
               ((bVar4 = *(byte *)(lVar2 + 3), (bVar4 & 1) == 0 ||
                (*(byte *)(lVar2 + 3) = bVar4 & 0xe0 | bVar4 & 0xf | ((bVar7 ^ 1) & 1) << 4,
                (bVar4 & 1) == 0)))) && (*(char *)(*(long *)(param_1 + 0x80) + 0x10) != '\0')) &&
             (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                   (param_3 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) + 0x1d) !=
              '\0')) {
            if (*(long *)(lVar21 + 0x68) == 0) {
              FUN_00ad0168(lVar21,*(long *)(param_1 + 0x98) + 0xb0,
                           *(undefined4 *)
                            (*(long *)(*(long *)(param_1 + 0x88) + 0xe8) + (ulong)param_4 * 4),
                           lVar21);
            }
            if (*(short *)puVar22[3] == 0xc) {
              puVar15 = *(ulong **)(puVar22[4] + 0x20);
              lVar16 = *(long *)(*(long *)(param_1 + 0x98) + 0x98);
              if (puVar22 != puVar15) {
                uVar3 = *(uint *)(lVar16 + 0x100);
                lVar14 = *(long *)(lVar16 + 0xf0);
                puVar11 = puVar22;
                do {
                  puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
                  if ((puVar11 == (ulong *)0x0) || (((uint)*puVar11 >> 2 & 1) == 0)) {
                    while ((*(ushort *)((long)puVar11 + 0x36) >> 2 & 1) != 0) {
                      puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
                    }
                  }
                  if (uVar3 != 0) {
                    uVar10 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9)
                                    & uVar3 - 1);
                    lVar6 = uVar10 * 0x10;
                    if (puVar11 == *(ulong **)(lVar14 + lVar6)) {
LAB_00ad0f5c:
                      if (lVar14 + (ulong)uVar3 * 0x10 != lVar14 + lVar6) {
                        uVar10 = *(ulong *)(lVar14 + lVar6 + 8);
                        goto LAB_00ad0e20;
                      }
                    }
                    else if (*(ulong **)(lVar14 + lVar6) != (ulong *)&DAT_fffffffffffffff8) {
                      iVar13 = 1;
                      do {
                        uVar1 = (int)uVar10 + iVar13;
                        iVar13 = iVar13 + 1;
                        uVar10 = (ulong)(uVar1 & uVar3 - 1);
                        lVar6 = uVar10 * 0x10;
                        if (puVar11 == *(ulong **)(lVar14 + lVar6)) goto LAB_00ad0f5c;
                      } while (*(ulong **)(lVar14 + lVar6) != (ulong *)&DAT_fffffffffffffff8);
                    }
                  }
                } while (puVar15 != puVar11);
              }
              uVar10 = *(ulong *)(*(long *)(lVar16 + 0x108) +
                                 (ulong)*(uint *)(puVar22[4] + 0x30) * 0x10);
            }
            else {
              uVar10 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),puVar22);
            }
LAB_00ad0e20:
            FUN_00acd4d0(*(undefined8 *)(param_1 + 0x88),param_1 + 0x134,lVar21,
                         uVar10 & 0xfffffffffffffff8 | 2,lVar2,param_4);
          }
          if (0 < (int)uVar12) {
            FUN_00a785a0(lVar2,uVar20,*(undefined8 *)(param_1 + 0x88));
          }
          else {
            FUN_00a784b8(lVar2,uVar20,param_4,*(undefined8 *)(param_1 + 0x88));
          }
          lVar18 = lVar18 + 4;
        } while (lVar18 != ((ulong)uVar5 + 1) * 4);
      }
      if (local_90 != local_80) {
        free(local_90);
      }
    } while (lVar8 != 0);
    if (local_60 != local_58) {
      free(local_58);
    }
  }
  return;
}

