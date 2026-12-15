// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ac2530
// address: 0xac2530
// body: available
// range: 0xac2530-0xac2bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac2530(long param_1,uint param_2,long *param_3)

{
  short *psVar1;
  ulong *puVar2;
  uint uVar3;
  char cVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  void *__s;
  undefined8 uVar8;
  ulong *puVar9;
  void *pvVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  ulong local_a8;
  uint local_80;
  long local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  lVar12 = *(long *)(param_1 + 0x390);
  lVar7 = *(long *)(lVar12 + 0x118);
  lVar22 = *(long *)(lVar12 + 200);
  uVar3 = *(int *)(lVar12 + 0xd0) - 1;
  if (*(char *)(lVar7 + 0x20) == '\0') {
    local_a8 = *(ulong *)(lVar7 + 8);
  }
  else {
    local_a8 = *(ulong *)(lVar7 + 8) & 0xfffffffffffffff8;
  }
  uVar20 = *(ulong *)(lVar7 + 0x10);
  if (*(char *)(lVar7 + 0x21) != '\0') {
    uVar20 = uVar20 & 0xfffffffffffffff8 | 6;
  }
  uVar21 = (ulong)uVar3;
  *(undefined4 *)(param_3 + 1) = 0;
  if (*(uint *)((long)param_3 + 0xc) < uVar21) {
    FUN_00ffe354(param_3,param_3 + 2,uVar21,4);
  }
  __s = (void *)*param_3;
  *(uint *)(param_3 + 1) = uVar3;
  pvVar10 = (void *)((long)__s + uVar21 * 4);
  if (__s != pvVar10) {
    memset(__s,0,((long)pvVar10 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
  }
  lVar7 = *(long *)(param_1 + 600);
  if (lVar7 != 0) {
    plVar13 = (long *)(lVar7 + 8);
    uVar23 = *(uint *)(*plVar13 + (ulong)param_2 * 0x18 + 0x10);
    lVar12 = (ulong)(uVar23 >> 4) * 2;
    psVar1 = (short *)(*(long *)(lVar7 + 0x38) + lVar12 + 2);
    uVar21 = (ulong)(ushort)(*(short *)(*(long *)(lVar7 + 0x38) + lVar12) +
                            (short)param_2 * ((ushort)uVar23 & 0xf));
    if (psVar1 != (short *)0x0) {
      local_80 = (uint)(local_a8 >> 1) & 3;
      uVar8 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),
                           *(undefined8 *)(*(long *)(param_1 + 0x390) + 0x28),uVar21);
      iVar6 = FUN_00b66720(uVar8,1);
      do {
        if (iVar6 != 0) {
          lVar7 = *(long *)(*(long *)(param_1 + 0x98) + 0x108) + uVar21 * 0xd8;
          local_48 = 0;
          local_58 = lVar7 + 8;
          local_44 = 4;
          local_50 = auStack_40;
          if (*(int *)(lVar7 + 200) == 0) {
            if (*(uint *)(lVar7 + 0xcc) == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              uVar23 = *(uint *)((*(ulong *)(lVar7 + 0x10) & 0xfffffffffffffff8) + 0x18) |
                       (uint)(*(ulong *)(lVar7 + 0x10) >> 1) & 3;
              while ((uVar23 <= (local_80 | *(uint *)((local_a8 & 0xfffffffffffffff8) + 0x18)) &&
                     (uVar23 = (int)uVar18 + 1, uVar18 = (ulong)uVar23,
                     uVar23 != *(uint *)(lVar7 + 0xcc)))) {
                uVar15 = *(ulong *)(local_58 + uVar18 * 0x10 + 8);
                uVar23 = *(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3;
              }
            }
            FUN_00ac1a80(&local_58,uVar18);
          }
          else {
            FUN_00ac23e8(&local_58,local_a8);
          }
          uVar15 = (ulong)local_48;
          uVar18 = 0;
          while (((int)uVar15 != 0 && (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8)))) {
            uVar14 = *(ulong *)(*(long *)(local_50 + uVar15 * 0x10 + -0x10) +
                               (ulong)*(uint *)(local_50 + uVar15 * 0x10 + -4) * 0x10);
            uVar23 = *(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3;
            if (((uint)(uVar20 >> 1) & 3 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18)) <=
                uVar23) break;
            while( true ) {
              uVar19 = (uint)uVar18 + 1;
              uVar14 = (ulong)uVar19;
              if (uVar23 <= (*(uint *)((*(ulong *)(lVar22 + uVar14 * 8) & 0xfffffffffffffff8) + 0x18
                                      ) | 3)) break;
              uVar18 = uVar14;
              if (uVar3 == uVar19) goto LAB_00ac2998;
            }
            if (uVar3 == (uint)uVar18) break;
            fVar26 = *(float *)(*(long *)(*(long *)(local_50 + uVar15 * 0x10 + -0x10) +
                                          (ulong)*(uint *)(local_50 + uVar15 * 0x10 + -4) * 8 + 0x80
                                         ) + 0x74);
            while( true ) {
              uVar15 = uVar14;
              fVar24 = *(float *)(*param_3 + uVar18 * 4);
              fVar25 = fVar26;
              if (fVar26 <= fVar24) {
                fVar25 = fVar24;
              }
              *(float *)(*param_3 + uVar18 * 4) = fVar25;
              lVar7 = (ulong)local_48 * 0x10;
              uVar14 = *(ulong *)(*(long *)(local_50 + lVar7 + -0x10) +
                                  (ulong)*(uint *)(local_50 + lVar7 + -4) * 0x10 + 8);
              if ((*(uint *)((uVar14 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar14 >> 1) & 3) <=
                  *(uint *)((*(ulong *)(lVar22 + uVar15 * 8) & 0xfffffffffffffff8) + 0x18)) break;
              if (uVar3 == (uint)uVar15) goto LAB_00ac2998;
              uVar14 = (ulong)((uint)uVar15 + 1);
              uVar18 = uVar15;
            }
            if (uVar3 == (uint)uVar18) break;
            iVar6 = *(int *)(local_50 + lVar7 + -4);
            *(int *)(local_50 + lVar7 + -4) = iVar6 + 1;
            uVar15 = (ulong)local_48;
            if ((iVar6 + 1 == *(int *)(local_50 + uVar15 * 0x10 + -8)) &&
               (*(int *)(local_58 + 0xc0) != 0)) {
              FUN_00ff21f8(&local_50);
              uVar15 = (ulong)local_48;
            }
          }
LAB_00ac2998:
          if (local_50 != auStack_40) {
            free(local_50);
          }
        }
        uVar21 = (ulong)(ushort)(*psVar1 + (short)uVar21);
        if ((*psVar1 == 0) || (psVar1 = psVar1 + 1, psVar1 == (short *)0x0)) goto LAB_00ac2684;
        uVar8 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),
                             *(undefined8 *)(*(long *)(param_1 + 0x390) + 0x28),uVar21);
        iVar6 = FUN_00b66720(uVar8,1);
      } while( true );
    }
    goto LAB_00ac2690;
  }
LAB_00ac2b48:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xac2b50);
  (*pcVar5)();
LAB_00ac2684:
  lVar7 = *(long *)(param_1 + 600);
  plVar13 = (long *)(lVar7 + 8);
  if (lVar7 != 0) {
LAB_00ac2690:
    uVar23 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)param_2 * 0x18 + 0x10);
    lVar7 = (ulong)(uVar23 >> 4) * 2;
    psVar1 = (short *)(plVar13[6] + lVar7 + 2);
    uVar21 = (ulong)(ushort)(*(short *)(plVar13[6] + lVar7) +
                            (short)param_2 * ((ushort)uVar23 & 0xf));
    if (psVar1 == (short *)0x0) {
      return;
    }
    lVar7 = *(long *)(param_1 + 0x90);
    uVar23 = (uint)(uVar20 >> 1) & 3;
    lVar12 = *(long *)(lVar7 + 0x228);
    plVar13 = *(long **)(lVar12 + uVar21 * 8);
    do {
      cVar4 = DAT_013e99b8;
      if (plVar13 == (long *)0x0) {
        plVar13 = operator_new(0x68);
        *(undefined4 *)((long)plVar13 + 0xc) = 2;
        *(undefined4 *)((long)plVar13 + 0x4c) = 2;
        *plVar13 = (long)(plVar13 + 2);
        *(undefined4 *)(plVar13 + 1) = 0;
        plVar13[8] = (long)(plVar13 + 10);
        *(undefined4 *)(plVar13 + 9) = 0;
        if (cVar4 == '\0') {
          plVar13[0xc] = 0;
        }
        else {
          pvVar10 = operator_new(0x30);
          *(undefined4 *)((long)pvVar10 + 8) = 0;
          *(undefined8 *)((long)pvVar10 + 0x10) = 0;
          *(undefined8 *)((long)pvVar10 + 0x28) = 0;
          *(long *)((long)pvVar10 + 0x18) = (long)pvVar10 + 8;
          *(long *)((long)pvVar10 + 0x20) = (long)pvVar10 + 8;
          plVar13[0xc] = (long)pvVar10;
        }
        *(long **)(lVar12 + uVar21 * 8) = plVar13;
        FUN_00a01728(lVar7,plVar13,uVar21);
      }
      puVar9 = (ulong *)FUN_009f8ac0(plVar13,local_a8);
      puVar2 = (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18);
      if ((puVar9 != puVar2) &&
         (uVar19 = *(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18),
         (uVar19 | (uint)(*puVar9 >> 1) & 3) <
         (uVar23 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18)))) {
        uVar18 = 0;
        uVar11 = 1;
        uVar16 = *(uint *)((*(ulong *)(lVar22 + 8) & 0xfffffffffffffff8) + 0x18);
        while( true ) {
          while (uVar17 = (uint)uVar18, (uVar16 | 3) < (uVar19 | (uint)(*puVar9 >> 1) & 3)) {
            if (uVar3 == uVar11) goto LAB_00ac2818;
            uVar18 = (ulong)uVar11;
            uVar11 = uVar11 + 1;
            uVar16 = *(uint *)((*(ulong *)(lVar22 + (ulong)(uVar17 + 2) * 8) & 0xfffffffffffffff8) +
                              0x18);
          }
          if (uVar3 == uVar17) break;
          while( true ) {
            *(undefined4 *)(*param_3 + uVar18 * 4) = 0x7f800000;
            uVar16 = *(uint *)((*(ulong *)(lVar22 + (ulong)uVar11 * 8) & 0xfffffffffffffff8) + 0x18)
            ;
            if ((*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[1] >> 1) & 3) <=
                uVar16) break;
            uVar18 = (ulong)uVar11;
            if (uVar3 == uVar11) goto LAB_00ac2818;
            uVar11 = uVar11 + 1;
          }
          if (((uVar3 == (uint)uVar18) || (puVar9 = puVar9 + 3, puVar9 == puVar2)) ||
             (uVar19 = *(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18),
             (uVar23 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18)) <=
             (uVar19 | (uint)(*puVar9 >> 1) & 3))) break;
        }
      }
LAB_00ac2818:
      uVar21 = (ulong)(ushort)(*psVar1 + (short)uVar21);
      if (*psVar1 == 0) {
        return;
      }
      psVar1 = psVar1 + 1;
      if (psVar1 == (short *)0x0) {
        return;
      }
      lVar7 = *(long *)(param_1 + 0x90);
      lVar12 = *(long *)(lVar7 + 0x228);
      plVar13 = *(long **)(lVar12 + uVar21 * 8);
    } while( true );
  }
  goto LAB_00ac2b48;
}

