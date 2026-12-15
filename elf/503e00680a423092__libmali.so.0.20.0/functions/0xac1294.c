// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_00ac1294
// address: 0xac1294
// body: available
// range: 0xac1294-0xac1927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1294(long param_1,long param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined **__ptr;
  char cVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  ulong *puVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *puVar17;
  undefined8 *puVar16;
  long lVar18;
  int local_11c;
  int local_118;
  undefined4 uStack_114;
  int local_110 [2];
  undefined8 uStack_108;
  undefined **local_f0;
  uint local_e8;
  undefined4 local_e4;
  undefined *local_e0 [2];
  undefined8 uStack_d0;
  char *local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined1 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [128];
  undefined1 local_10;
  undefined4 local_c;
  long local_8;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  puVar14 = *(undefined8 **)(param_2 + 0x10);
  if (puVar14 != *(undefined8 **)(param_2 + 8)) {
    puVar16 = *(undefined8 **)(param_2 + 8);
    do {
      puVar17 = puVar16 + 1;
      FUN_00ac1294(param_1,*puVar16,&local_11c,&local_118,local_110,&local_f0);
      *param_3 = *param_3 + local_11c;
      *param_4 = *param_4 + local_118;
      *param_5 = *param_5 + local_110[0];
      *param_6 = *param_6 + (int)local_f0;
      puVar16 = puVar17;
    } while (puVar14 != puVar17);
  }
  plVar15 = (long *)0x0;
  lVar18 = *(long *)(*(long *)(param_1 + 0x248) + 0x38);
  pcVar10 = *(code **)(**(long **)(*(long *)(param_1 + 0x248) + 0x10) + 0x28);
  if (pcVar10 != (code *)&LAB_005bb2fc) {
    plVar15 = (long *)(*pcVar10)();
  }
  puVar9 = *(ulong **)(param_2 + 0x28);
  puVar13 = *(ulong **)(param_2 + 0x20);
  if (puVar13 != puVar9) {
    do {
      uVar12 = *puVar13;
      iVar5 = *(int *)(*(long *)(param_1 + 0x2f8) + 0x80);
      lVar11 = *(long *)(*(long *)(param_1 + 0x2f8) + 0x70);
      if (iVar5 != 0) {
        uVar2 = iVar5 - 1;
        uVar6 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar2);
        lVar3 = uVar6 * 0x10;
        if (uVar12 == *(ulong *)(lVar11 + lVar3)) {
LAB_00ac1418:
          if (param_2 == *(long *)(lVar11 + lVar3 + 8)) {
            puVar14 = *(undefined8 **)(uVar12 + 0x20);
            if (puVar14 != (undefined8 *)(uVar12 + 0x18)) {
              do {
                local_e8 = 0;
                local_e4 = 2;
                pcVar10 = *(code **)(*plVar15 + 0x40);
                local_f0 = local_e0;
                if (pcVar10 == (code *)&LAB_006615c0) {
                  cVar4 = (**(code **)(*plVar15 + 0x58))(plVar15,puVar14,&local_f0);
                  __ptr = local_f0;
joined_r0x00ac156c:
                  local_f0 = __ptr;
                  if ((cVar4 == '\0') ||
                     (uVar6 = (ulong)local_e8,
                     ppuVar8 = (undefined **)FUN_00abd590(__ptr,__ptr + uVar6,lVar18),
                     __ptr + uVar6 == ppuVar8)) {
                    pcVar10 = *(code **)(*plVar15 + 0x60);
                    if (pcVar10 == (code *)&LAB_006615e0) {
                      cVar4 = (**(code **)(*plVar15 + 0x78))(plVar15,puVar14,&local_f0);
                      __ptr = local_f0;
                    }
                    else {
                      iVar5 = (*pcVar10)(plVar15,puVar14,&local_11c);
                      if ((iVar5 != 0) &&
                         (*(char *)(*(long *)(lVar18 + 8) +
                                    (ulong)(uint)(local_11c + *(int *)(lVar18 + 0x20)) * 0x28 + 0x15
                                   ) != '\0')) {
                        *param_5 = *param_5 + 1;
                        __ptr = local_f0;
                        goto joined_r0x00ac1544;
                      }
                      cVar4 = (**(code **)(*plVar15 + 0x78))(plVar15,puVar14,&local_f0);
                      __ptr = local_f0;
                    }
                    local_f0 = __ptr;
                    if ((cVar4 != '\0') &&
                       (uVar6 = (ulong)local_e8,
                       ppuVar8 = (undefined **)FUN_00abd590(__ptr,__ptr + uVar6,lVar18),
                       __ptr + uVar6 != ppuVar8)) {
                      *param_6 = *param_6 + 1;
                    }
                  }
                  else {
                    *param_4 = *param_4 + 1;
                  }
                }
                else {
                  iVar5 = (*pcVar10)(plVar15,puVar14,&local_11c);
                  if ((iVar5 == 0) ||
                     (*(char *)(*(long *)(lVar18 + 8) +
                                (ulong)(uint)(local_11c + *(int *)(lVar18 + 0x20)) * 0x28 + 0x15) ==
                      '\0')) {
                    cVar4 = (**(code **)(*plVar15 + 0x58))(plVar15,puVar14,&local_f0);
                    __ptr = local_f0;
                    goto joined_r0x00ac156c;
                  }
                  *param_3 = *param_3 + 1;
                  __ptr = local_f0;
                }
joined_r0x00ac1544:
                if (__ptr != local_e0) {
                  free(__ptr);
                }
                if ((puVar14 == (undefined8 *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
                    puVar14 = (undefined8 *)puVar14[1];
                  }
                }
                puVar14 = (undefined8 *)puVar14[1];
              } while ((undefined8 *)(uVar12 + 0x18) != puVar14);
            }
          }
        }
        else if (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8) {
          iVar5 = 1;
          do {
            uVar1 = (int)uVar6 + iVar5;
            iVar5 = iVar5 + 1;
            uVar6 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar6 * 0x10;
            if (uVar12 == *(ulong *)(lVar11 + lVar3)) goto LAB_00ac1418;
          } while (*(ulong *)(lVar11 + lVar3) != 0xfffffffffffffff8);
        }
      }
      puVar13 = puVar13 + 1;
    } while (puVar9 != puVar13);
  }
  if ((((*param_3 == 0) && (*param_4 == 0)) && (*param_5 == 0)) && (*param_6 == 0)) {
    return;
  }
  puVar14 = *(undefined8 **)(param_1 + 0x300);
  FUN_00ec4f80(*(undefined8 *)*puVar14);
  lVar18 = FUN_00ed9340();
  if (lVar18 == 0) {
    FUN_00ec4f80(*(undefined8 *)*puVar14);
    plVar15 = (long *)FUN_00edb344();
    cVar4 = (**(code **)(*plVar15 + 0x30))();
    if (cVar4 == '\0') {
      return;
    }
  }
  FUN_00a6eb14(&local_118,param_2);
  FUN_00eb1dc4(local_110,&local_118);
  local_8 = **(long **)(param_2 + 0x20);
  local_a0 = auStack_90;
  local_e0[0] = (undefined *)**(undefined8 **)(local_8 + 0x38);
  local_f0 = &PTR_LAB_013a82f0;
  local_e8 = 0xf;
  local_e4 = CONCAT31(local_e4._1_3_,2);
  local_c8 = "regalloc";
  local_c0 = "LoopSpillReload";
  local_b8 = 0xf;
  local_a8 = 0;
  local_98 = 0;
  local_94 = 4;
  local_10 = 0;
  local_c = 0xffffffff;
  uStack_d0 = uStack_108;
  if (CONCAT44(uStack_114,local_118) != 0) {
    FUN_00ef1b74(&local_118);
  }
  if (*param_5 == 0) {
    iVar5 = *param_6;
  }
  else {
    FUN_00eb2784(local_110,"NumSpills",9);
    uVar7 = FUN_00ac1184(&local_f0,local_110);
    FUN_00eb35e4(uVar7," spills ",8);
    FUN_0082f304(local_110);
    iVar5 = *param_6;
  }
  if (iVar5 == 0) {
    iVar5 = *param_3;
  }
  else {
    FUN_00eb2784(local_110,"NumFoldedSpills",0xf);
    uVar7 = FUN_00ac1184(&local_f0,local_110);
    FUN_00eb35e4(uVar7," folded spills ",0xf);
    FUN_0082f304(local_110);
    iVar5 = *param_3;
  }
  if (iVar5 != 0) {
    FUN_00eb2784(local_110,"NumReloads",10);
    uVar7 = FUN_00ac1184(&local_f0,local_110);
    FUN_00eb35e4(uVar7," reloads ",9);
    FUN_0082f304(local_110);
  }
  if (*param_4 != 0) {
    FUN_00eb2784(local_110,"NumFoldedReloads",0x10);
    uVar7 = FUN_00ac1184(&local_f0,local_110);
    FUN_00eb35e4(uVar7," folded reloads ",0x10);
    FUN_0082f304(local_110);
  }
  FUN_00eb35e4(&local_f0,"generated in loop",0x11);
  FUN_00a7d62c(puVar14,&local_f0);
  FUN_00abe26c(&local_f0);
  return;
}

