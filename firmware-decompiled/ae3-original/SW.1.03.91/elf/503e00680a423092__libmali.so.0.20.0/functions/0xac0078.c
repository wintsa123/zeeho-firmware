// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00ac0078
// address: 0xac0078
// body: available
// range: 0xac0078-0xac0647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac0078(long param_1,long param_2,uint param_3,byte param_4,uint *param_5)

{
  ushort uVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ushort *puVar20;
  short *psVar21;
  float fVar22;
  float fVar23;
  uint local_174;
  uint local_158;
  uint local_140;
  uint local_10c;
  ushort *local_108;
  uint local_fc;
  undefined1 *local_f8;
  uint local_f0;
  undefined1 auStack_e8 [32];
  long local_c8;
  int local_c0;
  int local_b8;
  char local_b4;
  long local_b0;
  long local_a8;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [64];
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [32];
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar11 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x90));
  local_140 = *(uint *)(*(long *)(param_1 + 0x358) +
                        ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) * 8 + 4);
  if (local_140 == 0) {
    local_140 = *(uint *)(param_1 + 0x350);
  }
  lVar12 = *(long *)(param_1 + 600);
  if (lVar12 == 0) {
LAB_00ac0494:
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xac049c);
    (*pcVar6)();
  }
  fVar23 = 0.0;
  uVar8 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)param_3 * 0x18 + 0x10);
  lVar13 = (ulong)(uVar8 >> 4) * 2;
  local_108 = (ushort *)(*(long *)(lVar12 + 0x38) + lVar13 + 2);
  local_10c = (uint)*(ushort *)(*(long *)(lVar12 + 0x38) + lVar13) + param_3 * (uVar8 & 0xf);
  if (local_108 == (ushort *)0x0) {
    local_174 = 0;
  }
  else {
    local_174 = 0;
    do {
      local_10c = local_10c & 0xffff;
      lVar12 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),param_2,local_10c);
      uVar8 = FUN_00b66720(lVar12,10);
      if (9 < uVar8) {
        return 0;
      }
      local_158 = *(uint *)(lVar12 + 0x78);
      if (local_158 != 0) {
LAB_00ac0194:
        local_158 = local_158 - 1;
        lVar13 = *(long *)(param_1 + 0x358);
        lVar19 = *(long *)(*(long *)(lVar12 + 0x70) + (ulong)local_158 * 8);
        uVar16 = (ulong)(*(uint *)(lVar19 + 0x70) & 0x7fffffff);
        if (*(int *)(lVar13 + uVar16 * 8) == 6) {
          return 0;
        }
        if (*(float *)(param_2 + 0x74) == INFINITY) {
          if (*(float *)(lVar19 + 0x74) == INFINITY) {
            lVar14 = *(long *)(param_1 + 0xa0);
            lVar18 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
            iVar10 = *(int *)(param_1 + 0xa8);
            plVar17 = (long *)(*(ulong *)(lVar18 + ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) *
                                                   0x10) & 0xfffffffffffffff8);
            lVar15 = (ulong)*(ushort *)(*plVar17 + 0x18) * 0x18;
            lVar13 = lVar14 + lVar15;
            if (iVar10 != *(int *)(lVar14 + lVar15)) {
              FUN_00aca92c(param_1 + 0xa0,plVar17);
              lVar14 = *(long *)(param_1 + 0xa0);
              iVar10 = *(int *)(param_1 + 0xa8);
              uVar16 = (ulong)(*(uint *)(lVar19 + 0x70) & 0x7fffffff);
              lVar18 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
            }
            uVar8 = *(uint *)(lVar13 + 4);
            plVar17 = (long *)(*(ulong *)(lVar18 + uVar16 * 0x10) & 0xfffffffffffffff8);
            lVar15 = (ulong)*(ushort *)(*plVar17 + 0x18) * 0x18;
            if (*(int *)(lVar14 + lVar15) != iVar10) {
              FUN_00aca92c(param_1 + 0xa0,plVar17);
              uVar16 = (ulong)*(uint *)(lVar19 + 0x70) & 0x7fffffff;
            }
            lVar13 = *(long *)(param_1 + 0x358);
            if (*(uint *)(lVar14 + lVar15 + 4) <= uVar8) {
              if (local_140 <= *(uint *)(lVar13 + uVar16 * 8 + 4)) {
                return 0;
              }
              goto LAB_00ac0570;
            }
          }
          if (local_140 <= *(uint *)(lVar13 + uVar16 * 8 + 4)) {
            local_174 = local_174 + 10;
          }
          bVar2 = true;
        }
        else {
          if (local_140 <= *(uint *)(lVar13 + uVar16 * 8 + 4)) {
            return 0;
          }
LAB_00ac0570:
          bVar2 = false;
        }
        uVar9 = FUN_00b4973c(*(undefined8 *)(param_1 + 0x88));
        fVar22 = *(float *)(lVar19 + 0x74);
        uVar8 = *param_5;
        local_174 = local_174 + (uVar9 & 0xff);
        if (fVar23 < fVar22) {
          fVar23 = fVar22;
        }
        if (uVar8 <= local_174) {
          if (uVar8 < local_174) {
            return 0;
          }
          if ((float)param_5[1] <= fVar23) {
            return 0;
          }
        }
        if (!bVar2) {
          if (((uint)(param_4 &
                     *(int *)(*(long *)(param_1 + 0x358) +
                             ((ulong)*(uint *)(lVar19 + 0x70) & 0x7fffffff) * 8) < 4) <=
               (uVar9 & 0xff)) && (*(float *)(param_2 + 0x74) <= fVar22)) {
            return 0;
          }
          if (((lVar11 != 0) && (uVar8 != 0xffffffff)) &&
             (lVar13 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x90),lVar19), lVar13 != 0)) {
            if (*(char *)(param_1 + 0x6ac8) == '\0') {
              return 0;
            }
            FUN_00b5778c(&local_f8,*(undefined4 *)(lVar19 + 0x70),*(undefined8 *)(param_1 + 0x88),
                         param_1 + 0xa0,*(undefined8 *)(param_1 + 0x98));
            do {
              cVar5 = local_b4;
              iVar4 = local_c0;
              lVar13 = local_c8;
              puVar3 = local_f8;
              uVar16 = (ulong)local_f0;
              iVar10 = local_b8;
              do {
                if (iVar10 < 0) {
                  lVar14 = (long)iVar10;
                  iVar10 = iVar10 + 1;
                  uVar8 = (uint)*(ushort *)(puVar3 + uVar16 * 2 + lVar14 * 2);
                  local_b8 = iVar10;
                }
                else {
                  if (cVar5 != '\0') goto LAB_00ac0360;
                  puVar20 = (ushort *)(lVar13 + (long)iVar10 * 2);
                  do {
                    if (iVar4 <= iVar10) goto LAB_00ac0360;
                    iVar10 = iVar10 + 1;
                    uVar8 = (uint)*puVar20;
                    local_fc = uVar8;
                    local_b8 = iVar10;
                    cVar7 = FUN_00abff20(&local_f8,&local_fc);
                    puVar20 = puVar20 + 1;
                  } while (cVar7 != '\0');
                }
                if (uVar8 == 0) {
LAB_00ac0360:
                  if (local_f8 == auStack_e8) {
                    return 0;
                  }
                  free(local_f8);
                  return 0;
                }
              } while (param_3 == uVar8);
              lVar13 = *(long *)(param_1 + 600);
              if (lVar13 == 0) goto LAB_00ac0494;
              uVar9 = *(uint *)(*(long *)(lVar13 + 8) + (ulong)uVar8 * 0x18 + 0x10);
              lVar14 = (ulong)(uVar9 >> 4) * 2;
              psVar21 = (short *)(*(long *)(lVar13 + 0x38) + lVar14 + 2);
              uVar1 = *(short *)(*(long *)(lVar13 + 0x38) + lVar14) +
                      (short)uVar8 * ((ushort)uVar9 & 0xf);
              if (psVar21 == (short *)0x0) goto LAB_00ac0460;
              while( true ) {
                local_98 = 0;
                local_b0 = *(long *)(*(long *)(param_1 + 0x98) + 0x108) + (ulong)uVar1 * 0xd8;
                local_88 = 0;
                local_84 = 4;
                local_38 = 0;
                local_34 = 4;
                local_10 = 0;
                local_f = 0;
                local_c = 0;
                local_8 = 0;
                local_a8 = lVar19;
                local_90 = auStack_80;
                local_40 = auStack_30;
                iVar10 = FUN_00b66720(&local_b0,1);
                if (iVar10 != 0) break;
                if (local_40 != auStack_30) {
                  free(local_40);
                }
                if (local_90 != auStack_80) {
                  free(local_90);
                }
                uVar1 = *psVar21 + uVar1;
                if ((*psVar21 == 0) || (psVar21 = psVar21 + 1, psVar21 == (short *)0x0))
                goto LAB_00ac0460;
              }
              if (local_40 != auStack_30) {
                free(local_40);
              }
              if (local_90 != auStack_80) {
                free(local_90);
              }
            } while( true );
          }
        }
        goto LAB_00ac0474;
      }
LAB_00ac05f8:
      local_10c = *local_108 + local_10c;
    } while ((*local_108 != 0) && (local_108 = local_108 + 1, local_108 != (ushort *)0x0));
  }
  *param_5 = local_174;
  param_5[1] = (uint)fVar23;
  return 1;
LAB_00ac0460:
  if (local_f8 != auStack_e8) {
    free(local_f8);
  }
LAB_00ac0474:
  if (local_158 == 0) goto LAB_00ac05f8;
  goto LAB_00ac0194;
}

