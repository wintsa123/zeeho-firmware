// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_009f82a4
// address: 0x9f82a4
// body: available
// range: 0x9f82a4-0x9f89df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f82a4(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  undefined8 uVar11;
  code *pcVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined8 uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long local_150;
  long *local_128;
  void *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  ulong local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [64];
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  lVar7 = *(long *)(param_1 + 0x70);
  if ((lVar7 != 0) && (*(long *)(lVar7 + 0x78) != 0)) {
    local_150 = 0;
    pcVar12 = *(code **)(**(long **)(*(long *)(lVar7 + 0x78) + 0x10) + 0x28);
    if (pcVar12 != (code *)&LAB_005bb2fc) {
      local_150 = (*pcVar12)();
    }
    local_b8 = 0;
    local_c8 = (void *)0x0;
    local_128 = *(long **)(lVar7 + 0x98);
    local_c0 = 0;
    plVar1 = local_128 + *(uint *)(lVar7 + 0xa0);
    local_bc = 0;
    if (local_128 != plVar1) {
      do {
        FUN_009f76d4(*local_128,param_2,*(undefined8 *)(lVar7 + 0x78),local_150,
                     *(undefined8 *)(lVar7 + 0x88),&local_c8);
        lVar18 = *local_128;
        uVar11 = *(undefined8 *)(lVar7 + 0x88);
        local_58 = lVar18 + 0xb8;
        lVar27 = *(long *)(lVar7 + 0x80);
        lVar24 = *(long *)(param_2 + 0x88);
        local_48 = 0x400000000;
        local_50 = auStack_40;
        FUN_009ed4bc(&local_58);
        local_b0 = local_58;
        local_a0 = 0;
        local_9c = 4;
        local_a8 = auStack_98;
        if ((int)local_48 != 0) {
          FUN_009ed778(&local_a8,&local_50);
        }
        if (local_50 != auStack_40) {
          free(local_50);
        }
        puVar21 = local_a8;
        uVar15 = (ulong)local_a0;
        if ((local_a0 != 0) && (*(uint *)(local_a8 + 0xc) < *(uint *)(local_a8 + 8))) {
          lVar24 = lVar24 + 0x140;
          puVar8 = (ulong *)FUN_009ed8b8(&local_b0);
          uVar26 = *puVar8;
          if (*(int *)(local_b0 + 0x50) != 0) goto LAB_009f88e0;
LAB_009f843c:
          uVar16 = *(ulong *)(*(long *)(puVar21 + uVar15 * 0x10 + -0x10) +
                              (ulong)*(uint *)(puVar21 + uVar15 * 0x10 + -4) * 0x10 + 8);
          uVar22 = *(uint *)(*(long *)(puVar21 + uVar15 * 0x10 + -0x10) +
                            ((ulong)*(uint *)(puVar21 + uVar15 * 0x10 + -4) + 0x10) * 4);
          uVar20 = uVar22 & 0x7fffffff;
          if (uVar20 == 0x7fffffff) goto LAB_009f891c;
LAB_009f8478:
          if (local_b8 == 0) goto LAB_009f891c;
          uVar15 = (ulong)(uVar20 * 0x25 & local_b8 - 1);
          lVar9 = uVar15 * 8;
          if (*(uint *)((long)local_c8 + lVar9) != uVar20) {
            uVar3 = 0;
            uVar23 = 0;
            if (*(uint *)((long)local_c8 + lVar9) == 0xffffffff) goto LAB_009f84c0;
            iVar13 = 1;
            while( true ) {
              uVar6 = (int)uVar15 + iVar13;
              iVar13 = iVar13 + 1;
              uVar15 = (ulong)(uVar6 & local_b8 - 1);
              lVar9 = uVar15 * 8;
              if (uVar20 == *(uint *)((long)local_c8 + lVar9)) break;
              if (*(uint *)((long)local_c8 + lVar9) == 0xffffffff) goto LAB_009f891c;
            }
          }
          if ((void *)((long)local_c8 + lVar9) == (void *)((long)local_c8 + (ulong)local_b8 * 8))
          goto LAB_009f891c;
          uVar3 = *(undefined4 *)((long)local_c8 + lVar9 + 4);
          uVar23 = 1;
LAB_009f84c0:
          if (*(long *)(lVar18 + 0x160) == 0) goto LAB_009f892c;
LAB_009f84c8:
          if (*(long *)(lVar18 + 0x148) == 0) goto LAB_009f854c;
          uVar6 = *(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar26 >> 1) & 3;
          lVar9 = *(long *)(lVar18 + 0x148);
          lVar25 = lVar18 + 0x140;
          do {
            while (lVar14 = lVar9,
                  uVar6 <= (*(uint *)((*(ulong *)(lVar14 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                           (uint)(*(ulong *)(lVar14 + 0x20) >> 1) & 3)) {
              lVar9 = *(long *)(lVar14 + 0x10);
              lVar25 = lVar14;
              if (*(long *)(lVar14 + 0x10) == 0) goto LAB_009f850c;
            }
            lVar9 = *(long *)(lVar14 + 0x18);
          } while (*(long *)(lVar14 + 0x18) != 0);
LAB_009f850c:
          if (lVar18 + 0x140 == lVar25) goto LAB_009f854c;
          bVar5 = (*(uint *)((*(ulong *)(lVar25 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(lVar25 + 0x20) >> 1) & 3) <= uVar6;
LAB_009f8534:
          if (bVar5) {
            uVar26 = *(ulong *)(uVar26 & 0xfffffffffffffff8) & 0xfffffffffffffff9 | uVar26 & 6;
          }
LAB_009f854c:
          do {
            lVar25 = *(long *)(lVar27 + 0x98);
            lVar9 = FUN_009ece00(lVar25,uVar26);
            uVar15 = *(ulong *)(*(long *)(lVar25 + 0x108) + (ulong)*(uint *)(lVar9 + 0x30) * 0x10 +
                               8);
            FUN_009eca94(lVar18,lVar9,uVar26,uVar16,uVar22,uVar23,uVar3,lVar27,local_150,uVar11);
            uVar6 = (uint)(uVar16 >> 1) & 3;
            if ((*(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3) <
                (*(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18) | uVar6)) {
              lVar9 = *(long *)(lVar9 + 8);
              if (lVar24 == lVar9) break;
              while( true ) {
                uVar22 = uVar22 & 0x80000000 | uVar20;
                uVar26 = *(ulong *)(*(long *)(*(long *)(lVar27 + 0x98) + 0x108) +
                                    (ulong)*(uint *)(lVar9 + 0x30) * 0x10 + 8);
                FUN_009eca94(lVar18,lVar9,uVar15,uVar16,uVar22,uVar23,uVar3,lVar27,local_150,uVar11)
                ;
                if ((uVar6 | *(uint *)((uVar16 & 0xfffffffffffffff8) + 0x18)) <=
                    (*(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar26 >> 1) & 3))
                break;
                lVar9 = *(long *)(lVar9 + 8);
                uVar15 = uVar26;
                if (lVar24 == lVar9) goto LAB_009f86d8;
              }
            }
            if (lVar24 == lVar9) break;
            iVar13 = *(int *)(local_a8 + (ulong)local_a0 * 0x10 + -4);
            *(int *)(local_a8 + (ulong)local_a0 * 0x10 + -4) = iVar13 + 1;
            uVar15 = (ulong)local_a0;
            puVar21 = local_a8;
            if ((iVar13 + 1 == *(int *)(local_a8 + uVar15 * 0x10 + -8)) &&
               (*(int *)(local_b0 + 0x50) != 0)) {
              FUN_00ff21f8(&local_a8);
              uVar15 = (ulong)local_a0;
              puVar21 = local_a8;
            }
            local_a8 = puVar21;
            if ((local_a0 == 0) || (*(uint *)(puVar21 + 8) <= *(uint *)(puVar21 + 0xc))) break;
            puVar8 = (ulong *)FUN_009ed8b8(&local_b0);
            uVar26 = *puVar8;
            if (*(int *)(local_b0 + 0x50) == 0) goto LAB_009f843c;
LAB_009f88e0:
            uVar16 = *(ulong *)(*(long *)(puVar21 + uVar15 * 0x10 + -0x10) +
                                (ulong)*(uint *)(puVar21 + uVar15 * 0x10 + -4) * 0x10 + 8);
            uVar22 = *(uint *)(*(long *)(puVar21 + uVar15 * 0x10 + -0x10) +
                              ((ulong)*(uint *)(puVar21 + uVar15 * 0x10 + -4) + 0x24) * 4);
            uVar20 = uVar22 & 0x7fffffff;
            if (uVar20 != 0x7fffffff) goto LAB_009f8478;
LAB_009f891c:
            uVar23 = 0;
            uVar3 = 0;
            if (*(long *)(lVar18 + 0x160) != 0) goto LAB_009f84c8;
LAB_009f892c:
            puVar8 = *(ulong **)(lVar18 + 0x118);
            puVar10 = puVar8 + *(uint *)(lVar18 + 0x120);
            for (; puVar8 != puVar10; puVar8 = puVar8 + 1) {
              if (*puVar8 == uVar26) {
                bVar5 = puVar10 != puVar8;
                goto LAB_009f8534;
              }
            }
          } while( true );
        }
LAB_009f86d8:
        if (local_a8 != auStack_98) {
          free(local_a8);
        }
        local_128 = local_128 + 1;
      } while (plVar1 != local_128);
    }
    puVar17 = *(undefined8 **)(lVar7 + 0xe8);
    puVar2 = puVar17 + *(uint *)(lVar7 + 0xf0);
    if (puVar17 != puVar2) {
      do {
        puVar19 = (undefined8 *)*puVar17;
        lVar18 = *(long *)(lVar7 + 0x80);
        uVar11 = puVar19[2];
        lVar24 = FUN_009ece00(*(undefined8 *)(lVar18 + 0x98),uVar11);
        puVar8 = (ulong *)FUN_009ec724(lVar24,uVar11,lVar18);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(0x13bad38,0x10);
          if (bVar5) {
            cVar4 = ExclusiveMonitorsStatus();
            DAT_013bad38 = DAT_013bad38 + 1;
          }
        } while (cVar4 != '\0');
        puVar17 = puVar17 + 1;
        if (DAT_013bad3c == '\0') {
          FUN_01002ae4(&PTR_s_livedebugvars_013bad20);
        }
        local_b0 = puVar19[1];
        if (local_b0 != 0) {
          FUN_00ef4498(&local_b0,local_b0,2);
        }
        uVar11 = *(undefined8 *)(lVar24 + 0x38);
        puVar10 = (ulong *)FUN_00a510d4(uVar11,*(long *)(local_150 + 8) + 0x340,&local_b0,0);
        FUN_00a240d8(lVar24 + 0x10,puVar10);
        uVar15 = local_58;
        uVar26 = *puVar8;
        puVar10[1] = (ulong)puVar8;
        *puVar10 = *puVar10 & 7 | uVar26 & 0xfffffffffffffff8;
        *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar10;
        *puVar8 = (ulong)puVar10 | *puVar8 & 7;
        local_48 = *puVar19;
        local_58 = CONCAT71(local_58._1_7_,0xe);
        local_50 = (undefined1 *)0x0;
        local_58._4_4_ = SUB84(uVar15,4);
        local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff;
        FUN_00a5f49c(puVar10,uVar11,&local_58);
        if (local_b0 != 0) {
          FUN_00ef1b74(&local_b0,local_b0);
        }
      } while (puVar2 != puVar17);
    }
    *(undefined1 *)(lVar7 + 0x90) = 1;
    operator_delete(local_c8);
  }
  return;
}

