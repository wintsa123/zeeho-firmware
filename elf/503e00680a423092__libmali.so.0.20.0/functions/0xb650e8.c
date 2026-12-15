// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00b650e8
// address: 0xb650e8
// body: available
// range: 0xb650e8-0xb65d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b650e8(uint *param_1,ulong param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  uint *puVar20;
  uint uVar21;
  long lVar22;
  ulong local_20;
  ulong local_18;
  long local_10;
  uint local_4;
  
  param_2 = param_2 & 0xffffffff;
  uVar6 = *(ulong *)(param_1 + 10);
  local_20 = *(ulong *)(*(long *)(*(long *)(param_1 + 6) + 0x108) + param_2 * 0x10);
  local_18 = *(ulong *)(*(long *)(*(long *)(param_1 + 6) + 0x108) + param_2 * 0x10 + 8);
  if (uVar6 == local_20) goto LAB_00b65258;
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
LAB_00b65168:
    uVar8 = param_1[0xe];
    if (uVar8 != 0) {
      uVar21 = (uint)(local_20 >> 1) & 3;
      lVar22 = 0;
      do {
        lVar13 = *(long *)(param_1 + 0xc) + lVar22;
        local_10 = *(long *)(*(long *)(param_1 + 0xc) + lVar22);
        uVar3 = *(uint *)(local_10 + 0xc4);
        if (*(int *)(local_10 + 0xc0) == 0) {
          if (uVar3 == 0) {
            uVar9 = 0;
          }
          else {
            uVar6 = 0;
            uVar9 = 0;
            uVar1 = *(uint *)((*(ulong *)(local_10 + 8) & 0xfffffffffffffff8) + 0x18) |
                    (uint)(*(ulong *)(local_10 + 8) >> 1) & 3;
            while (uVar1 <= (uVar21 | *(uint *)((local_20 & 0xfffffffffffffff8) + 0x18))) {
              uVar9 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar9;
              if (uVar9 == uVar3) break;
              uVar19 = *(ulong *)(local_10 + uVar6 * 0x10 + 8);
              uVar1 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
            }
          }
          *(undefined4 *)(lVar13 + 0x10) = 0;
          if (*(int *)(lVar13 + 0x14) == 0) {
            FUN_00ffe354(lVar13 + 8,lVar13 + 0x18,0,0x10);
            lVar12 = (ulong)*(uint *)(lVar13 + 0x10) << 4;
          }
          else {
            lVar12 = 0;
          }
          plVar14 = (long *)(*(long *)(lVar13 + 8) + lVar12);
          *plVar14 = local_10;
          plVar14[1] = CONCAT44(uVar9,uVar3);
          *(int *)(lVar13 + 0x10) = *(int *)(lVar13 + 0x10) + 1;
        }
        else {
          if (uVar3 == 0) {
            local_4 = 0;
LAB_00b65b24:
            *(undefined4 *)(lVar13 + 0x10) = 0;
            if (*(int *)(lVar13 + 0x14) != 0) goto LAB_00b65b3c;
LAB_00b65bc8:
            FUN_00ffe354(lVar13 + 8,lVar13 + 0x18,0,0x10);
            lVar12 = (ulong)*(uint *)(lVar13 + 0x10) << 4;
          }
          else {
            uVar9 = uVar21 | *(uint *)((local_20 & 0xfffffffffffffff8) + 0x18);
            local_4 = 0;
            if (uVar9 < (*(uint *)((*(ulong *)(local_10 + 0x60) & 0xfffffffffffffff8) + 0x18) |
                        (uint)(*(ulong *)(local_10 + 0x60) >> 1) & 3)) goto LAB_00b65b24;
            do {
              local_4 = local_4 + 1;
              if (local_4 == uVar3) goto LAB_00b65b24;
              uVar6 = *(ulong *)(local_10 + (ulong)local_4 * 8 + 0x60);
            } while ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
                     uVar9);
            *(undefined4 *)(lVar13 + 0x10) = 0;
            if (*(int *)(lVar13 + 0x14) == 0) goto LAB_00b65bc8;
LAB_00b65b3c:
            lVar12 = 0;
          }
          local_10 = local_10 + 8;
          plVar14 = (long *)(*(long *)(lVar13 + 8) + lVar12);
          *plVar14 = local_10;
          plVar14[1] = CONCAT44(local_4,uVar3);
          iVar5 = *(int *)(lVar13 + 0x10) + 1;
          *(int *)(lVar13 + 0x10) = iVar5;
          if ((iVar5 != 0) &&
             (*(uint *)(*(long *)(lVar13 + 8) + 0xc) < *(uint *)(*(long *)(lVar13 + 8) + 8))) {
            FUN_00ac21f4(lVar13,local_20);
          }
        }
        lVar22 = lVar22 + 0x70;
        uVar7 = FUN_009f8ac0(*(undefined8 *)(lVar13 + 0x60),local_20);
        *(undefined8 *)(lVar13 + 0x68) = uVar7;
      } while (lVar22 != ((ulong)(uVar8 - 1) + 1) * 0x70);
    }
  }
  else {
    uVar8 = (uint)(local_20 >> 1) & 3;
    if ((*(uint *)((local_20 & 0xfffffffffffffff8) + 0x18) | uVar8) <
        (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3))
    goto LAB_00b65168;
    uVar21 = param_1[0xe];
    if (uVar21 != 0) {
      lVar22 = 0;
      do {
        plVar14 = (long *)(*(long *)(param_1 + 0xc) + lVar22);
        if ((*(uint *)(plVar14 + 2) != 0) &&
           (lVar13 = plVar14[1], *(uint *)(lVar13 + 0xc) < *(uint *)(lVar13 + 8))) {
          lVar12 = *plVar14;
          if (*(int *)(lVar12 + 0xc0) == 0) {
            lVar13 = lVar13 + (ulong)*(uint *)(plVar14 + 2) * 0x10;
            uVar3 = *(uint *)(lVar13 + -4);
            uVar6 = (ulong)uVar3;
            if (uVar3 != *(uint *)(lVar12 + 0xc4)) {
              uVar19 = *(ulong *)(lVar12 + uVar6 * 0x10 + 8);
              uVar9 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
              while (uVar9 <= (*(uint *)((local_20 & 0xfffffffffffffff8) + 0x18) |
                              (uint)(local_20 >> 1) & 3)) {
                uVar3 = (int)uVar6 + 1;
                uVar6 = (ulong)uVar3;
                if (*(uint *)(lVar12 + 0xc4) == uVar3) break;
                uVar19 = *(ulong *)(lVar12 + uVar6 * 0x10 + 8);
                uVar9 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
              }
            }
            *(uint *)(lVar13 + -4) = uVar3;
          }
          else {
            FUN_00b64e10(plVar14);
          }
        }
        lVar12 = plVar14[0xd];
        lVar13 = *(long *)plVar14[0xc] + (ulong)*(uint *)((long *)plVar14[0xc] + 1) * 0x18;
        if (lVar12 != lVar13) {
          uVar3 = uVar8 | *(uint *)((local_20 & 0xfffffffffffffff8) + 0x18);
          if (uVar3 < (*(uint *)((*(ulong *)(lVar13 + -0x10) & 0xfffffffffffffff8) + 0x18) |
                      (uint)(*(ulong *)(lVar13 + -0x10) >> 1) & 3)) {
            uVar9 = *(uint *)((*(ulong *)(lVar12 + 8) & 0xfffffffffffffff8) + 0x18) |
                    (uint)(*(ulong *)(lVar12 + 8) >> 1) & 3;
            lVar13 = lVar12;
            while (uVar9 <= uVar3) {
              uVar9 = *(uint *)((*(ulong *)(lVar13 + 0x20) & 0xfffffffffffffff8) + 0x18) |
                      (uint)(*(ulong *)(lVar13 + 0x20) >> 1) & 3;
              lVar13 = lVar13 + 0x18;
            }
          }
          plVar14[0xd] = lVar13;
        }
        lVar22 = lVar22 + 0x70;
      } while (lVar22 != ((ulong)(uVar21 - 1) + 1) * 0x70);
      *(ulong *)(param_1 + 10) = local_20;
      goto LAB_00b65258;
    }
  }
  *(ulong *)(param_1 + 10) = local_20;
LAB_00b65258:
  puVar20 = (uint *)(*(long *)(param_1 + 0x80) + param_2 * 0x18);
  lVar22 = *(long *)(*(long *)(*(long *)(param_1 + 4) + 0x60) + param_2 * 8);
  *puVar20 = param_1[1];
  puVar20[4] = 0;
  puVar20[5] = 0;
  puVar20[2] = 0;
  puVar20[3] = 0;
  uVar8 = param_1[0xe];
  if (uVar8 == 0) goto LAB_00b65550;
LAB_00b65290:
  lVar13 = 0;
  uVar6 = 0;
  uVar21 = (uint)(local_18 >> 1) & 3;
  lVar12 = ((ulong)(uVar8 - 1) + 1) * 0x70;
  do {
    while( true ) {
      plVar14 = (long *)(*(long *)(param_1 + 0xc) + lVar13);
      uVar8 = *(uint *)(plVar14 + 2);
      if ((uVar8 != 0) && (lVar16 = plVar14[1], *(uint *)(lVar16 + 0xc) < *(uint *)(lVar16 + 8)))
      break;
LAB_00b65358:
      lVar13 = lVar13 + 0x70;
      uVar17 = uVar6 & 0xfffffffffffffff8;
      if (lVar13 == lVar12) goto LAB_00b65368;
    }
    if (*(int *)(*plVar14 + 0xc0) == 0) {
      lVar16 = lVar16 + (ulong)uVar8 * 0x10;
      puVar18 = (ulong *)(*(long *)(lVar16 + -0x10) + (ulong)*(uint *)(lVar16 + -4) * 0x10);
    }
    else {
      lVar16 = lVar16 + (ulong)uVar8 * 0x10;
      puVar18 = (ulong *)(*(long *)(lVar16 + -0x10) + (ulong)*(uint *)(lVar16 + -4) * 0x10);
    }
    uVar19 = *puVar18;
    uVar8 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
    if ((uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18)) <= uVar8) goto LAB_00b65358;
    uVar17 = uVar6 & 0xfffffffffffffff8;
    if (uVar17 == 0) {
LAB_00b65330:
      *(ulong *)(puVar20 + 2) = uVar19;
      uVar6 = uVar19;
      uVar17 = uVar19 & 0xfffffffffffffff8;
    }
    else if (uVar8 < (*(uint *)(uVar17 + 0x18) | (uint)(uVar6 >> 1) & 3)) goto LAB_00b65330;
    lVar13 = lVar13 + 0x70;
  } while (lVar13 != lVar12);
LAB_00b65368:
  uVar8 = param_1[0xe];
  if (uVar8 != 0) {
    lVar13 = 0;
    do {
      plVar14 = *(long **)(*(long *)(param_1 + 0xc) + lVar13 + 0x60);
      puVar18 = *(ulong **)(*(long *)(param_1 + 0xc) + lVar13 + 0x68);
      uVar17 = uVar6 & 0xfffffffffffffff8;
      if (puVar18 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) {
        uVar19 = *puVar18;
        uVar3 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
        if (uVar3 < (uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18))) {
          uVar17 = uVar6 & 0xfffffffffffffff8;
          if (uVar17 != 0) {
            if ((*(uint *)(uVar17 + 0x18) | (uint)(uVar6 >> 1) & 3) <= uVar3) goto LAB_00b65404;
          }
          *(ulong *)(puVar20 + 2) = uVar19;
          uVar6 = uVar19;
          uVar17 = uVar19 & 0xfffffffffffffff8;
        }
      }
LAB_00b65404:
      lVar13 = lVar13 + 0x70;
    } while (lVar13 != ((ulong)(uVar8 - 1) + 1) * 0x70);
  }
  do {
    lVar13 = *(long *)(param_1 + 8);
    if (uVar17 == 0) {
      uVar6 = local_18;
    }
    uVar19 = (ulong)*(uint *)(*(long *)(lVar13 + 0x1d8) + param_2 * 8);
    iVar5 = *(int *)(*(long *)(lVar13 + 0x1d8) + param_2 * 8 + 4);
    lVar16 = uVar19 * 8;
    lVar12 = *(long *)(lVar13 + 0x138) + lVar16;
    lVar16 = *(long *)(lVar13 + 0x188) + lVar16;
    if ((iVar5 != 0) &&
       (uVar19 = *(ulong *)(*(long *)(lVar13 + 0x138) + uVar19 * 8),
       uVar8 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3,
       (*(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3) < uVar8)) {
      lVar13 = 0;
      do {
        lVar15 = lVar12 + lVar13;
        if ((1 << (ulong)(*param_1 & 0x1f) &
            *(uint *)(*(long *)(lVar16 + lVar13) + (ulong)(*param_1 >> 5) * 4)) == 0) {
          *(undefined8 *)(puVar20 + 2) = *(undefined8 *)(lVar12 + lVar13);
          *(ulong *)(param_1 + 10) = local_18;
          uVar6 = *(ulong *)(puVar20 + 2);
          goto joined_r0x00b65590;
        }
        bVar2 = lVar13 != (ulong)(iVar5 - 1) * 8;
        lVar13 = lVar13 + 8;
      } while ((bVar2) &&
              (uVar6 = *(ulong *)(lVar15 + 8),
              (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) < uVar8));
    }
    *(ulong *)(param_1 + 10) = local_18;
    uVar6 = *(ulong *)(puVar20 + 2);
joined_r0x00b65590:
    if ((uVar6 & 0xfffffffffffffff8) != 0) {
      uVar8 = param_1[0xe];
      if (uVar8 == 0) goto LAB_00b65894;
      uVar21 = (uint)(local_18 >> 1) & 3;
      lVar22 = 0;
      break;
    }
    lVar22 = *(long *)(lVar22 + 8);
    if (lVar22 == *(long *)(param_1 + 4) + 0x140) {
      return;
    }
    lVar13 = (ulong)*(uint *)(lVar22 + 0x30) * 0x18;
    puVar20 = (uint *)(*(long *)(param_1 + 0x80) + lVar13);
    if (*(uint *)(*(long *)(param_1 + 0x80) + lVar13) == param_1[1]) {
      return;
    }
    param_2 = (ulong)*(uint *)(lVar22 + 0x30);
    local_20 = *(ulong *)(*(long *)(*(long *)(param_1 + 6) + 0x108) + param_2 * 0x10);
    local_18 = *(ulong *)(*(long *)(*(long *)(param_1 + 6) + 0x108) + param_2 * 0x10 + 8);
    *puVar20 = param_1[1];
    puVar20[4] = 0;
    puVar20[5] = 0;
    puVar20[2] = 0;
    puVar20[3] = 0;
    uVar8 = param_1[0xe];
    if (uVar8 != 0) goto LAB_00b65290;
LAB_00b65550:
    uVar6 = 0;
    uVar17 = 0;
  } while( true );
LAB_00b655bc:
  plVar14 = (long *)(*(long *)(param_1 + 0xc) + lVar22);
  if ((*(uint *)(plVar14 + 2) != 0) &&
     (lVar13 = plVar14[1], *(uint *)(lVar13 + 0xc) < *(uint *)(lVar13 + 8))) {
    lVar15 = *plVar14;
    lVar13 = lVar13 + (ulong)*(uint *)(plVar14 + 2) * 0x10;
    uVar6 = *(ulong *)(*(long *)(lVar13 + -0x10) + (ulong)*(uint *)(lVar13 + -4) * 0x10);
    if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <
        (uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18))) {
      if (*(int *)(lVar15 + 0xc0) == 0) {
        uVar3 = *(uint *)(lVar13 + -4);
        uVar6 = (ulong)uVar3;
        if (uVar3 != *(uint *)(lVar15 + 0xc4)) {
          uVar19 = *(ulong *)(lVar15 + uVar6 * 0x10 + 8);
          uVar9 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
          while (uVar9 <= (*(uint *)((local_18 & 0xfffffffffffffff8) + 0x18) |
                          (uint)(local_18 >> 1) & 3)) {
            uVar3 = (int)uVar6 + 1;
            uVar6 = (ulong)uVar3;
            if (*(uint *)(lVar15 + 0xc4) == uVar3) break;
            uVar19 = *(ulong *)(lVar15 + uVar6 * 0x10 + 8);
            uVar9 = *(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3;
          }
        }
        *(uint *)(lVar13 + -4) = uVar3;
        uVar3 = *(uint *)(plVar14 + 2);
        lVar15 = plVar14[1];
        lVar13 = lVar15 + (ulong)uVar3 * 0x10;
      }
      else {
        FUN_00b64e10(plVar14);
        uVar3 = *(uint *)(plVar14 + 2);
        lVar15 = plVar14[1];
        lVar13 = lVar15 + (ulong)uVar3 * 0x10;
      }
      if ((uVar3 == 0) || (*(uint *)(lVar15 + 8) <= *(uint *)(lVar15 + 0xc))) {
        iVar4 = *(int *)(lVar13 + -4);
        if (iVar4 == 0) {
          iVar10 = *(int *)(*plVar14 + 0xc0);
        }
        else {
          iVar10 = *(int *)(*plVar14 + 0xc0);
          if (iVar10 == 0) goto LAB_00b656cc;
        }
LAB_00b65cc4:
        FUN_00ff1fa0(plVar14 + 1,iVar10);
        bVar2 = true;
        lVar13 = plVar14[1] + (ulong)*(uint *)(plVar14 + 2) * 0x10;
        lVar15 = *(long *)(lVar13 + -0x10);
        uVar19 = (ulong)*(uint *)(lVar13 + -4);
LAB_00b65c74:
        uVar17 = *(ulong *)(puVar20 + 4);
        uVar6 = uVar17 & 0xfffffffffffffff8;
        uVar19 = *(ulong *)(lVar15 + uVar19 * 0x10 + 8);
        if (uVar6 != 0) goto LAB_00b65c8c;
LAB_00b65704:
        *(ulong *)(puVar20 + 4) = uVar19;
      }
      else {
        uVar19 = (ulong)*(uint *)(lVar13 + -4);
        lVar15 = *(long *)(lVar13 + -0x10);
        iVar10 = *(int *)(*plVar14 + 0xc0);
        uVar6 = *(ulong *)(lVar15 + uVar19 * 0x10);
        if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <
            (uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18))) {
          bVar2 = false;
          goto LAB_00b65c74;
        }
        iVar4 = *(int *)(lVar13 + -4);
        if (iVar4 == 0) goto LAB_00b65cc4;
LAB_00b656cc:
        *(int *)(lVar13 + -4) = iVar4 + -1;
        bVar2 = true;
        lVar13 = plVar14[1] + (ulong)*(uint *)(plVar14 + 2) * 0x10;
        uVar17 = *(ulong *)(puVar20 + 4);
        uVar6 = uVar17 & 0xfffffffffffffff8;
        uVar19 = *(ulong *)(*(long *)(lVar13 + -0x10) + (ulong)*(uint *)(lVar13 + -4) * 0x10 + 8);
        if (uVar6 == 0) goto LAB_00b65704;
LAB_00b65c8c:
        if ((*(uint *)(uVar6 + 0x18) | (uint)(uVar17 >> 1) & 3) <
            (*(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3)) {
          *(ulong *)(puVar20 + 4) = uVar19;
        }
      }
      if (((bVar2) &&
          (lVar13 = plVar14[1] + (ulong)*(uint *)(plVar14 + 2) * 0x10,
          iVar4 = *(int *)(lVar13 + -4) + 1, *(int *)(lVar13 + -4) = iVar4,
          iVar4 == *(int *)(plVar14[1] + (ulong)*(uint *)(plVar14 + 2) * 0x10 + -8))) &&
         (*(int *)(*plVar14 + 0xc0) != 0)) {
        FUN_00ff21f8(plVar14 + 1);
      }
    }
  }
  lVar22 = lVar22 + 0x70;
  if (lVar22 == ((ulong)(uVar8 - 1) + 1) * 0x70) {
    uVar8 = param_1[0xe];
    if (uVar8 != 0) {
      lVar22 = 0;
      do {
        lVar13 = *(long *)(param_1 + 0xc) + lVar22;
        plVar14 = *(long **)(lVar13 + 0x60);
        puVar11 = *(ulong **)(lVar13 + 0x68);
        puVar18 = (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18);
        if ((puVar11 != puVar18) &&
           (uVar3 = uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18),
           (*(uint *)((*puVar11 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar11 >> 1) & 3) < uVar3))
        {
          if (uVar3 < (*(uint *)((puVar18[-2] & 0xfffffffffffffff8) + 0x18) |
                      (uint)(puVar18[-2] >> 1) & 3)) {
            while (puVar18 = puVar11,
                  (*(uint *)((puVar18[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar18[1] >> 1) & 3
                  ) <= uVar3) {
              puVar11 = puVar18 + 3;
            }
          }
          *(ulong **)(lVar13 + 0x68) = puVar18;
          if ((puVar18 == (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) ||
             ((uVar21 | *(uint *)((local_18 & 0xfffffffffffffff8) + 0x18)) <=
              (*(uint *)((*puVar18 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar18 >> 1) & 3))) {
            puVar18 = puVar18 + -3;
            bVar2 = true;
            *(ulong **)(lVar13 + 0x68) = puVar18;
          }
          else {
            bVar2 = false;
          }
          uVar19 = puVar18[1];
          uVar6 = *(ulong *)(puVar20 + 4) & 0xfffffffffffffff8;
          if ((uVar6 == 0) ||
             ((*(uint *)(uVar6 + 0x18) | (uint)(*(ulong *)(puVar20 + 4) >> 1) & 3) <
              (*(uint *)((uVar19 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar19 >> 1) & 3))) {
            *(ulong *)(puVar20 + 4) = uVar19;
          }
          if (bVar2) {
            *(long *)(lVar13 + 0x68) = *(long *)(lVar13 + 0x68) + 0x18;
          }
        }
        lVar22 = lVar22 + 0x70;
      } while (lVar22 != ((ulong)(uVar8 - 1) + 1) * 0x70);
    }
LAB_00b65894:
    if ((*(ulong *)(puVar20 + 4) & 0xfffffffffffffff8) != 0) {
      local_20 = *(ulong *)(puVar20 + 4);
    }
    if (iVar5 != 0) {
      uVar6 = (ulong)(iVar5 - 1);
      uVar8 = *(uint *)((local_20 & 0xfffffffffffffff8) + 0x18) | (uint)(local_20 >> 1) & 3;
      if (uVar8 < (*(uint *)((*(ulong *)(lVar12 + uVar6 * 8) & 0xfffffffffffffff8) + 0x18) | 3)) {
        do {
          uVar21 = iVar5 - 2;
          iVar5 = (int)uVar6;
          if ((1 << (ulong)(*param_1 & 0x1f) &
              *(uint *)(*(long *)(lVar16 + uVar6 * 8) + (ulong)(*param_1 >> 5) * 4)) == 0) {
            *(ulong *)(puVar20 + 4) = *(ulong *)(lVar12 + uVar6 * 8) & 0xfffffffffffffff8 | 6;
            return;
          }
        } while ((iVar5 != 0) &&
                (uVar6 = (ulong)(iVar5 - 1),
                uVar8 < (*(uint *)((*(ulong *)(lVar12 + (ulong)uVar21 * 8) & 0xfffffffffffffff8) +
                                  0x18) | 3)));
      }
    }
    return;
  }
  goto LAB_00b655bc;
}

