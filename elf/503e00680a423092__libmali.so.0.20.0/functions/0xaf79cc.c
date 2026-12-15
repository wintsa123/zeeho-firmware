// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00af79cc
// address: 0xaf79cc
// body: available
// range: 0xaf79cc-0xaf7f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af79cc(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong *puVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  undefined1 *local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 auStack_2b0 [32];
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined8 *local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x48) + 8);
  plVar7 = *(long **)(lVar6 + 0x40);
  plVar1 = plVar7 + *(uint *)(lVar6 + 0x48);
  if (plVar7 != plVar1) {
    do {
      while( true ) {
        lVar16 = *plVar7;
        uVar12 = *(ulong *)(lVar16 + 8);
        if (((uVar12 & 0xfffffffffffffff8) != 0) && ((uVar12 >> 1 & 3) == 0)) break;
LAB_00af7a24:
        plVar7 = plVar7 + 1;
        if (plVar1 == plVar7) goto LAB_00af7bf8;
      }
      iVar4 = FUN_00af730c(param_1 + 200);
      plVar8 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                                    *(undefined4 *)
                                     (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                                     (ulong)(uint)(iVar4 + *(int *)(*(long *)(param_1 + 0x48) + 0x40
                                                                   )) * 4));
      uVar12 = *(ulong *)(lVar16 + 8);
      iVar2 = *(int *)(param_1 + 0x54);
      lVar16 = FUN_009ece00(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),uVar12);
      puVar9 = (ulong *)FUN_009f8ac0(plVar8,uVar12);
      if (puVar9 == (ulong *)(*plVar8 + (ulong)*(uint *)(plVar8 + 1) * 0x18)) goto LAB_00af7a24;
      uVar13 = *puVar9;
      if ((*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3) <
          (*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3))
      goto LAB_00af7a24;
      uVar12 = uVar12 & 0xfffffffffffffff8 | 6;
      if (uVar12 == puVar9[1]) {
        FUN_009f93d0(plVar8,uVar13,uVar12,1);
        goto LAB_00af7a24;
      }
      plVar17 = *(long **)(lVar16 + 0x48);
      plVar21 = *(long **)(lVar16 + 0x40);
      if (plVar21 == plVar17) goto LAB_00af7a24;
      do {
        uVar13 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x98) + 0x108) +
                            (ulong)*(uint *)(*plVar21 + 0x30) * 0x10 + 8);
        uVar12 = uVar13 >> 1 & 3;
        uVar3 = (int)uVar12 - 1;
        uVar19 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1 |
                 uVar13 & 0xfffffffffffffff8;
        if (uVar12 == 0) {
          uVar19 = *(ulong *)(uVar13 & 0xfffffffffffffff8) | 6;
        }
        plVar18 = *(long **)(*(long *)(param_1 + 0x48) + 8);
        puVar9 = (ulong *)FUN_009f8ac0(plVar18,uVar19);
        if ((puVar9 != (ulong *)(*plVar18 + (ulong)*(uint *)(plVar18 + 1) * 0x18)) &&
           ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
            (*(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3))) {
          FUN_00a11010(param_1 + (ulong)(iVar2 != 0 && iVar4 != 0) * 0x290 + 0x1a8,plVar8,uVar13,0,0
                       ,0);
        }
        plVar21 = plVar21 + 1;
      } while (plVar17 != plVar21);
      plVar7 = plVar7 + 1;
    } while (plVar1 != plVar7);
  }
LAB_00af7bf8:
  local_210 = auStack_200;
  local_228 = 0;
  local_220 = 0;
  local_204 = 0x10;
  local_208 = 0;
  local_238 = &local_228;
  lVar6 = *(long *)(lVar6 + 0x68);
  local_2c0 = auStack_2b0;
  local_2b8 = 0;
  local_2b4 = 4;
  local_290 = 0;
  local_288 = 0;
  local_280 = 0;
  local_278 = 0;
  local_270 = 0;
  local_268 = 0;
  local_260 = 0;
  local_258 = 0;
  local_240 = 0;
  local_250 = 0;
  local_248 = 0;
  local_244 = 0;
  local_230 = 0;
  local_22c = 0;
  if (lVar6 != 0) {
    lVar16 = param_1 + 200;
    do {
      plVar7 = *(long **)(lVar6 + 0x40);
      plVar1 = plVar7 + *(uint *)(lVar6 + 0x48);
      for (; plVar7 != plVar1; plVar7 = plVar7 + 1) {
        lVar20 = *plVar7;
        uVar12 = *(ulong *)(lVar20 + 8);
        if (((uVar12 & 0xfffffffffffffff8) != 0) && ((uVar12 >> 1 & 3) == 0)) {
          iVar2 = *(int *)(param_1 + 0x184);
          iVar4 = 0;
          if (iVar2 != 0) {
            uVar13 = *(ulong *)(param_1 + 200);
            uVar3 = *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18);
            if (*(int *)(param_1 + 0x180) == 0) {
              iVar4 = 0;
              uVar5 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
              if (uVar5 <= uVar3) {
                puVar9 = (ulong *)(lVar16 + (ulong)(iVar2 - 1) * 0x10 + 8);
LAB_00af7d0c:
                iVar4 = 0;
                if (uVar3 < (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) |
                            (uint)(*puVar9 >> 1) & 3)) {
                  if (*(int *)(param_1 + 0x180) == 0) {
                    uVar12 = 0;
                    if ((*(uint *)((*(ulong *)(param_1 + 0xd0) & 0xfffffffffffffff8) + 0x18) |
                        (uint)(*(ulong *)(param_1 + 0xd0) >> 1) & 3) <= uVar3) {
                      do {
                        uVar12 = (ulong)((int)uVar12 + 1);
                        uVar13 = *(ulong *)(lVar16 + uVar12 * 0x10 + 8);
                      } while ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) |
                               (uint)(uVar13 >> 1) & 3) <= uVar3);
                      uVar13 = *(ulong *)(lVar16 + uVar12 * 0x10);
                      uVar5 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) |
                              (uint)(uVar13 >> 1) & 3;
                    }
                    iVar4 = 0;
                    if (uVar5 <= uVar3) {
                      iVar4 = *(int *)(lVar16 + uVar12 * 4 + 0x90);
                    }
                  }
                  else {
                    iVar4 = FUN_00af71b4(lVar16,uVar12,0);
                  }
                }
              }
            }
            else {
              uVar5 = *(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3;
              if (uVar5 <= uVar3) {
                puVar9 = (ulong *)(param_1 + (ulong)(iVar2 - 1) * 8 + 0x128);
                goto LAB_00af7d0c;
              }
            }
          }
          lVar10 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                                *(undefined4 *)
                                 (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                                 (ulong)(uint)(iVar4 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) *
                                 4));
          plVar8 = *(long **)(lVar10 + 0x68);
          iVar2 = (int)plVar8[0xe];
          while (iVar2 != *(int *)(lVar6 + 0x70)) {
            plVar8 = (long *)plVar8[0xd];
            iVar2 = (int)plVar8[0xe];
          }
          uVar12 = *(ulong *)(lVar20 + 8);
          puVar9 = (ulong *)FUN_009f8ac0(plVar8,uVar12);
          if (puVar9 != (ulong *)(*plVar8 + (ulong)*(uint *)(plVar8 + 1) * 0x18)) {
            uVar13 = *puVar9;
            if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3) <=
                (*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3)) {
              uVar12 = uVar12 & 0xfffffffffffffff8 | 6;
              if (uVar12 == puVar9[1]) {
                FUN_009f93d0(plVar8,uVar13,uVar12,1);
              }
              else {
                lVar15 = *(long *)(param_1 + 0x10);
                uVar14 = *(undefined8 *)(lVar15 + 0x98);
                uVar11 = FUN_009ece00(uVar14,*(undefined8 *)(lVar20 + 8));
                FUN_00a0e7c8(&local_290,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x88),uVar14,
                             *(undefined8 *)(param_1 + 0x28),lVar15 + 0xb0);
                local_2b8 = 0;
                FUN_009f9c40(lVar10,&local_2c0,*(undefined4 *)(lVar6 + 0x70),
                             *(undefined8 *)(param_1 + 0x20),
                             *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98));
                FUN_00af63d8(param_1,uVar11,&local_290,plVar8,*(undefined4 *)(lVar6 + 0x70),
                             local_2c0,local_2b8);
              }
            }
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x68);
    } while (lVar6 != 0);
  }
  FUN_00af5d30(&local_290);
  if (local_2c0 != auStack_2b0) {
    free(local_2c0);
  }
  return;
}

