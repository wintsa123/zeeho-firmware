// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00af7424
// address: 0xaf7424
// body: available
// range: 0xaf7424-0xaf79cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af7424(long param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  void *pvVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  long lVar14;
  long *plVar15;
  undefined1 *local_390;
  undefined4 local_388;
  undefined4 local_384;
  undefined1 auStack_380 [32];
  uint *local_360;
  uint local_358;
  uint local_354;
  uint local_350 [48];
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  void *local_268;
  undefined8 local_260;
  undefined4 local_258;
  long *local_250;
  undefined4 local_248;
  undefined4 local_244;
  uint local_240;
  undefined8 *local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_354 = 4;
  lVar6 = *(long *)(param_1 + 0x48);
  local_360 = local_350;
  local_358 = 0;
  uVar5 = *(uint *)(*(long *)(lVar6 + 8) + 0x70);
  if ((int)uVar5 < 0) {
    puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x20) + 0x18) +
                         ((ulong)uVar5 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar13 = *(uint **)(*(long *)(*(long *)(param_1 + 0x20) + 0xf8) + (ulong)uVar5 * 8);
  }
  if (puVar13 == (uint *)0x0) {
    lVar14 = 0;
  }
  else {
LAB_00af7494:
    do {
      puVar12 = *(uint **)(puVar13 + 6);
      if (**(short **)(*(long *)(puVar13 + 2) + 0x18) == 0xc) {
        FUN_00a78440(puVar13,0);
      }
      else {
        lVar6 = *(long *)(param_1 + 0x10);
        uVar7 = FUN_009ec9b0(*(undefined8 *)(lVar6 + 0x98));
        if ((*puVar13 & 0x11000000) != 0) {
          uVar8 = 2;
          if ((*puVar13 & 0x40000000) == 0) {
            uVar8 = 4;
          }
          uVar7 = uVar7 & 0xfffffffffffffff8 | uVar8;
        }
        iVar4 = FUN_00af730c(param_1 + 200,uVar7);
        lVar6 = FUN_009ecf78(lVar6,*(undefined4 *)
                                    (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                                    (ulong)(uint)(iVar4 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)
                                                 ) * 4));
        FUN_00a78440(puVar13,*(undefined4 *)(lVar6 + 0x70));
        if ((param_2 != '\0') && (bVar3 = *(byte *)((long)puVar13 + 3), (bVar3 >> 4 & 1) == 0)) {
          if ((bVar3 & 1) == 0) {
            uVar7 = uVar7 & 0xfffffffffffffff8;
            uVar8 = 1;
LAB_00af7898:
            if (uVar8 == 3) {
              pvVar10 = (void *)(*(ulong *)(uVar7 + 8) & 0xfffffffffffffff9);
              lVar14 = *(long *)(lVar6 + 0x68);
            }
            else {
              pvVar10 = (void *)((uVar8 + 1) * 2 | uVar7);
              lVar14 = *(long *)(lVar6 + 0x68);
            }
            if (lVar14 == 0) {
              FUN_00a11010(param_1 + (ulong)(*(int *)(param_1 + 0x54) != 0 && iVar4 != 0) * 0x290 +
                           0x1a8,lVar6,pvVar10,0,0,0);
              puVar13 = puVar12;
              if (puVar12 == (uint *)0x0) break;
              goto LAB_00af7494;
            }
            if ((*puVar13 & 0x1000000) == 0) {
              local_290 = *(undefined8 *)puVar13;
              local_288 = *(undefined8 *)(puVar13 + 2);
              local_280 = *(undefined8 *)(puVar13 + 4);
              local_278 = *(undefined8 *)(puVar13 + 6);
              local_270 = CONCAT44(local_270._4_4_,iVar4);
              local_268 = pvVar10;
              if (local_354 <= local_358) {
                FUN_00ffe354(&local_360,local_350,0,0x30);
              }
              puVar13 = local_360 + (ulong)local_358 * 0xc;
              *(undefined8 *)puVar13 = local_290;
              *(undefined8 *)(puVar13 + 2) = local_288;
              *(undefined8 *)(puVar13 + 4) = local_280;
              *(undefined8 *)(puVar13 + 6) = local_278;
              local_358 = local_358 + 1;
              *(undefined8 *)(puVar13 + 8) = local_270;
              *(void **)(puVar13 + 10) = local_268;
            }
          }
          else if (((*puVar13 >> 8 & 0xfff) != 0) || ((bVar3 >> 6 & 1) != 0)) {
            uVar8 = uVar7 >> 1 & 3;
            if (uVar8 == 0) {
              uVar8 = *(ulong *)(uVar7 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar5 = (int)uVar8 - 1;
              uVar8 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                      uVar7 & 0xfffffffffffffff8;
            }
            plVar11 = *(long **)(*(long *)(param_1 + 0x48) + 8);
            puVar9 = (ulong *)FUN_009f8ac0(plVar11,uVar8);
            if (puVar9 != (ulong *)(*plVar11 + (ulong)*(uint *)(plVar11 + 1) * 0x18)) {
              uVar7 = uVar8 & 0xfffffffffffffff8;
              uVar8 = uVar8 >> 1 & 3;
              if ((*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3) <=
                  (*(uint *)(uVar7 + 0x18) | (uint)uVar8)) goto LAB_00af7898;
            }
          }
        }
      }
      puVar13 = puVar12;
    } while (puVar12 != (uint *)0x0);
    lVar6 = *(long *)(param_1 + 0x48);
    lVar14 = (ulong)local_358 * 0x30;
  }
  puVar13 = (uint *)((long)local_360 + lVar14);
  if (puVar13 == local_360) {
LAB_00af77cc:
    uVar5 = *(uint *)(*(long **)(lVar6 + 0x10) + 1);
    lVar14 = **(long **)(lVar6 + 0x10);
    puVar1 = (undefined4 *)(lVar14 + (ulong)*(uint *)(lVar6 + 0x40) * 4);
    while (puVar1 != (undefined4 *)(lVar14 + (ulong)uVar5 * 4)) {
      uVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      lVar6 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar2);
      if (*(long *)(lVar6 + 0x68) != 0) {
        *(undefined4 *)(lVar6 + 0x48) = 0;
        *(undefined4 *)(lVar6 + 8) = 0;
        FUN_009fb678();
        FUN_00a06a2c(*(undefined8 *)(param_1 + 0x10),lVar6);
      }
    }
    if (local_360 != local_350) {
      free(local_360);
    }
    return;
  }
  puVar12 = local_360;
  do {
    lVar6 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                         *(undefined4 *)
                          (**(long **)(lVar6 + 0x10) +
                          (ulong)(puVar12[8] + *(int *)(lVar6 + 0x40)) * 4));
    local_290 = 0;
    local_288 = 0;
    local_280 = 0;
    local_278 = 0;
    local_270 = 0;
    local_268 = (void *)0x0;
    local_260 = 0;
    local_258 = 0;
    local_240 = 0;
    local_250 = (long *)0x0;
    local_248 = 0;
    local_244 = 0;
    local_230 = 0;
    local_22c = 0;
    local_228 = 0;
    local_220 = 0;
    local_208 = 0;
    local_204 = 0x10;
    local_238 = &local_228;
    local_210 = auStack_200;
    if ((*puVar12 >> 8 & 0xfff) == 0) {
      uVar5 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x20),puVar12[1]);
    }
    else {
      uVar5 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xe8) +
                       (ulong)(*puVar12 >> 8 & 0xfff) * 4);
    }
    lVar14 = *(long *)(lVar6 + 0x68);
joined_r0x00af7690:
    if (lVar14 != 0) {
      do {
        if (((uVar5 & *(uint *)(lVar14 + 0x70)) != 0) && (*(int *)(lVar14 + 8) != 0)) {
          FUN_00a0e7c8(&local_290,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x88),
                       *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),
                       *(undefined8 *)(param_1 + 0x28),*(long *)(param_1 + 0x10) + 0xb0);
          local_384 = 4;
          local_388 = 0;
          local_390 = auStack_380;
          FUN_009f9c40(lVar6,&local_390,*(undefined4 *)(lVar14 + 0x70),
                       *(undefined8 *)(param_1 + 0x20),
                       *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98));
          FUN_00a11010(&local_290,lVar14,*(undefined8 *)(puVar12 + 10),0,local_390,local_388);
          if (local_390 != auStack_380) goto code_r0x00af7728;
        }
        lVar14 = *(long *)(lVar14 + 0x68);
        if (lVar14 == 0) break;
      } while( true );
    }
    if (local_210 != auStack_200) {
      free(local_210);
    }
    if (local_238 != &local_228) {
      free(local_238);
    }
    if (local_240 == 0) {
LAB_00af77a4:
      plVar15 = local_250;
    }
    else {
      plVar15 = local_250 + (ulong)local_240 * 7;
      plVar11 = local_250;
      if (local_250 != plVar15) {
        do {
          if ((*plVar11 != -8) && (*plVar11 != -0x10)) {
            free((void *)plVar11[4]);
            free((void *)plVar11[1]);
          }
          plVar11 = plVar11 + 7;
        } while (plVar15 != plVar11);
        goto LAB_00af77a4;
      }
    }
    puVar12 = puVar12 + 0xc;
    operator_delete(plVar15);
    free(local_268);
    lVar6 = *(long *)(param_1 + 0x48);
    if (puVar13 == puVar12) goto LAB_00af77cc;
  } while( true );
code_r0x00af7728:
  free(local_390);
  lVar14 = *(long *)(lVar14 + 0x68);
  goto joined_r0x00af7690;
}

