// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_007beb3c
// address: 0x7beb3c
// body: available
// range: 0x7beb3c-0x7bf623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_007beb3c(long param_1,ulong *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  uint *puVar5;
  long lVar6;
  ulong *puVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  byte bVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  undefined8 *puVar21;
  void *pvVar22;
  uint *local_368;
  ulong local_360;
  uint *local_350;
  undefined8 **local_348;
  long local_330;
  void *local_328;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  void *local_310;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined1 auStack_2f8 [40];
  long local_2d0;
  ulong local_2c8;
  undefined8 *local_2c0;
  uint local_2b8;
  uint local_2b4;
  undefined8 local_2b0 [8];
  undefined1 *local_270;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 auStack_260 [32];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_240 [8];
  undefined4 local_238 [2];
  _Rb_tree_node *local_230;
  undefined4 *local_228;
  undefined4 *local_220;
  undefined8 local_218;
  uint *local_210;
  uint local_208;
  undefined4 local_204;
  uint local_200 [128];
  
  FUN_008d5dd4(auStack_2f8,*(undefined8 *)(param_1 + 0x298),*param_2);
  local_318 = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x2a0) + 0x270);
  local_328 = (void *)0x0;
  local_320 = 0;
  local_31c = 0;
  local_300 = 0;
  local_310 = (void *)0x0;
  local_308 = 0;
  local_304 = 0;
  local_210 = local_200;
  local_208 = 0;
  local_204 = 0x20;
  local_270 = auStack_260;
  local_268 = 0;
  local_264 = 8;
  local_238[0] = 0;
  local_230 = (_Rb_tree_node *)0x0;
  local_218 = 0;
  local_228 = local_238;
  local_220 = local_238;
  if (((*(int *)(lVar10 + 0x70) == 0) && (*(int *)(lVar10 + 0x180) == 0)) &&
     (*(int *)(lVar10 + 0x290) == 0)) {
    plVar11 = *(long **)(param_1 + 0x2b0);
    bVar4 = false;
    local_360._0_4_ = (uint)(*(long *)(param_1 + 0x2b8) - (long)plVar11 >> 3);
    if ((uint)local_360 != 0) goto LAB_007bec28;
    goto LAB_007bee68;
  }
  lVar6 = *(long *)(param_1 + 0x298);
  if (lVar6 == *(long *)(*(long *)(lVar6 + 0x38) + 0x148)) {
    plVar11 = *(long **)(lVar10 + 0x178);
    plVar12 = plVar11 + *(uint *)(lVar10 + 0x180);
    for (; plVar11 != plVar12; plVar11 = plVar11 + 1) {
      puVar7 = (ulong *)FUN_008d4260(auStack_2f8,*plVar11,&local_328);
      if (puVar7 != (ulong *)0x0) {
        puVar15 = (ulong *)*param_2;
        FUN_00a240d8(*(long *)(param_1 + 0x298) + 0x10,puVar7);
        uVar14 = *puVar15;
        puVar7[1] = (ulong)puVar15;
        *puVar7 = *puVar7 & 7 | uVar14 & 0xfffffffffffffff8;
        *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar7;
        *puVar15 = (ulong)puVar7 | *puVar15 & 7;
        *(undefined1 *)(*plVar11 + 0x32) = 0;
      }
    }
    plVar11 = *(long **)(param_1 + 0x2b0);
    bVar4 = true;
    local_360._0_4_ = (uint)(*(long *)(param_1 + 0x2b8) - (long)plVar11 >> 3);
    if ((uint)local_360 != 0) goto LAB_007bec28;
    goto LAB_007bf09c;
  }
  plVar11 = *(long **)(param_1 + 0x2b0);
  bVar4 = true;
  local_360._0_4_ = (uint)(*(long *)(param_1 + 0x2b8) - (long)plVar11 >> 3);
  if ((uint)local_360 != 0) {
LAB_007bec28:
    uVar17 = 0;
    plVar11 = (long *)*plVar11;
    do {
      if (plVar11 == (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x10) + 600))
                  (*(long **)(param_1 + 0x10),local_2d0,*param_2);
      }
      else if (*plVar11 == 0) {
        FUN_007baed4(param_1,plVar11,&local_310,*param_2);
      }
      else {
        local_2c0 = local_2b0;
        local_2b8 = 0;
        local_2b4 = 4;
        lVar10 = *plVar11;
        if ((*(ushort *)(lVar10 + 0x38) == 0) ||
           (lVar6 = (ulong)(*(ushort *)(lVar10 + 0x38) - 1) * 0x28,
           local_330 = *(long *)(*(long *)(lVar10 + 0x20) + lVar6),
           *(char *)(*(long *)(local_330 + 0x28) +
                    (ulong)*(uint *)(*(long *)(lVar10 + 0x20) + lVar6 + 8) * 0x10) != 'x')) {
          plVar12 = (long *)plVar11[2];
          bVar13 = *(byte *)((long)plVar11 + 0xfd);
          if (-1 < *(short *)(lVar10 + 0x18)) goto LAB_007bedf0;
LAB_007bef78:
          FUN_008d4934(auStack_2f8,lVar10,plVar12 != plVar11,bVar13 >> 5 & 1,&local_328);
        }
        else {
          uVar14 = 0;
          while( true ) {
            local_2c0[uVar14] = local_330;
            local_2b8 = local_2b8 + 1;
            uVar14 = (ulong)local_2b8;
            if ((*(ushort *)(local_330 + 0x38) == 0) ||
               (plVar12 = (long *)(local_330 + 0x20),
               lVar10 = (ulong)(*(ushort *)(local_330 + 0x38) - 1) * 0x28,
               local_330 = *(long *)(*plVar12 + lVar10),
               *(char *)(*(long *)(local_330 + 0x28) +
                        (ulong)*(uint *)(*plVar12 + lVar10 + 8) * 0x10) != 'x')) break;
            if (local_2b4 <= local_2b8) {
              FUN_00ffe354(&local_2c0,local_2b0,0,8);
              uVar14 = (ulong)local_2b8;
            }
          }
          if (local_2b8 != 0) {
            if (bVar4) {
              do {
                lVar10 = local_2c0[(ulong)local_2b8 - 1];
                if (*(short *)(lVar10 + 0x18) < 0) {
                  FUN_008d4934();
                }
                else {
                  FUN_008d53ac(auStack_2f8,lVar10,(long *)plVar11[2] != plVar11,
                               *(byte *)((long)plVar11 + 0xfd) >> 5 & 1,&local_328);
                }
                FUN_007bb728(lVar10,*(undefined8 *)(param_1 + 0x2a0),auStack_2f8,&local_328,
                             &local_210,&local_270);
                local_2b8 = local_2b8 - 1;
              } while (local_2b8 != 0);
            }
            else {
              do {
                while( true ) {
                  bVar13 = *(byte *)((long)plVar11 + 0xfd) >> 5 & 1;
                  lVar10 = local_2c0[(ulong)local_2b8 - 1];
                  if (-1 < *(short *)(lVar10 + 0x18)) break;
                  FUN_008d4934(auStack_2f8,lVar10,(long *)plVar11[2] != plVar11,bVar13,&local_328);
                  local_2b8 = local_2b8 - 1;
                  if (local_2b8 == 0) goto LAB_007bedd0;
                }
                FUN_008d53ac(auStack_2f8,lVar10,(long *)plVar11[2] != plVar11,bVar13,&local_328);
                local_2b8 = local_2b8 - 1;
              } while (local_2b8 != 0);
            }
          }
LAB_007bedd0:
          lVar10 = *plVar11;
          plVar12 = (long *)plVar11[2];
          bVar13 = *(byte *)((long)plVar11 + 0xfd);
          if (*(short *)(lVar10 + 0x18) < 0) goto LAB_007bef78;
LAB_007bedf0:
          FUN_008d53ac(auStack_2f8);
        }
        if (bVar4) {
          FUN_007bb728(*plVar11,*(undefined8 *)(param_1 + 0x2a0),auStack_2f8,&local_328,&local_210,
                       &local_270);
        }
        if (local_2c0 != local_2b0) {
          free(local_2c0);
        }
      }
      uVar17 = uVar17 + 1;
      if ((uint)local_360 == uVar17) goto LAB_007bee60;
      plVar11 = *(long **)(*(long *)(param_1 + 0x2b0) + (ulong)uVar17 * 8);
    } while( true );
  }
LAB_007bf0a0:
  puVar7 = (ulong *)FUN_00a24180(lVar6);
  puVar5 = local_210;
  lVar10 = (long)((ulong)local_208 * 0x10) >> 4;
  puVar1 = local_210 + (ulong)local_208 * 4;
  if (lVar10 != 0) {
LAB_007bf0d0:
    local_368 = operator_new(lVar10 * 0x10,(nothrow_t *)&std::nothrow);
    if (local_368 == (uint *)0x0) goto LAB_007bf0c8;
    puVar9 = local_368 + lVar10 * 4;
    if (puVar9 != local_368) {
      uVar3 = *(undefined8 *)(puVar5 + 2);
      puVar8 = local_368 + 4;
      *(undefined8 *)local_368 = *(undefined8 *)puVar5;
      *(undefined8 *)(local_368 + 2) = uVar3;
      if (puVar9 == puVar8) {
        puVar9 = local_368;
      }
      else {
        do {
          if (puVar8 != (uint *)0x0) {
            *(undefined8 *)puVar8 = *(undefined8 *)(puVar8 + -4);
            *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar8 + -2);
          }
          puVar8 = puVar8 + 4;
        } while (puVar9 != puVar8);
        puVar9 = (uint *)((long)local_368 +
                         ((long)puVar9 - (long)(local_368 + 8) & 0xfffffffffffffff0U) + 0x10);
      }
      *puVar5 = *puVar9;
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar9 + 2);
    }
    FUN_007bdcfc(puVar5,puVar1,local_368,lVar10,0);
    goto LAB_007bf160;
  }
LAB_007bf538:
  local_368 = (uint *)0x0;
  FUN_007bbde0(puVar5,puVar1,0);
LAB_007bf160:
  operator_delete(local_368,(nothrow_t *)&std::nothrow);
  lVar10 = *(long *)(*(long *)(param_1 + 0x2a0) + 0x270);
  lVar20 = *(long *)(lVar10 + 0x68);
  lVar6 = (ulong)*(uint *)(lVar10 + 0x70) * 8;
  lVar10 = lVar20 + lVar6;
  for (lVar6 = lVar6 >> 3; lVar6 != 0; lVar6 = lVar6 >> 1) {
    pvVar22 = operator_new(lVar6 << 3,(nothrow_t *)&std::nothrow);
    if (pvVar22 != (void *)0x0) {
      FUN_007be6f4(lVar20,lVar10,pvVar22,lVar6,0);
      goto LAB_007bf1c4;
    }
  }
  pvVar22 = (void *)0x0;
  FUN_007b9318(lVar20,lVar10,0);
LAB_007bf1c4:
  operator_delete(pvVar22,(nothrow_t *)&std::nothrow);
  uVar17 = local_208;
  lVar10 = *(long *)(*(long *)(param_1 + 0x2a0) + 0x270);
  plVar11 = *(long **)(lVar10 + 0x68);
  plVar12 = plVar11 + *(uint *)(lVar10 + 0x70);
  if ((plVar11 != plVar12) && (local_208 != 0)) {
    local_360 = 0;
    uVar19 = 0;
    while( true ) {
      uVar18 = local_210[local_360 * 4];
      puVar15 = *(ulong **)(local_210 + local_360 * 4 + 2);
      if (puVar15 == (ulong *)0x0) {
        uVar18 = uVar19;
      }
      else {
        while( true ) {
          lVar10 = *plVar11;
          if ((*(uint *)(lVar10 + 0x28) < uVar19) || (uVar18 <= *(uint *)(lVar10 + 0x28))) break;
          if ((*(char *)(lVar10 + 0x32) == '\0') &&
             (puVar16 = (ulong *)FUN_008d4260(auStack_2f8,lVar10,&local_328),
             puVar16 != (ulong *)0x0)) {
            if (uVar19 == 0) {
              FUN_00a240d8(*(long *)(param_1 + 0x298) + 0x10,puVar16);
              uVar14 = *puVar7;
              puVar16[1] = (ulong)puVar7;
              *puVar16 = *puVar16 & 7 | uVar14 & 0xfffffffffffffff8;
              *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar16;
              *puVar7 = (ulong)puVar16 | *puVar7 & 7;
            }
            else {
              FUN_00a240d8(puVar15[4] + 0x10,puVar16);
              uVar14 = *puVar15;
              puVar16[1] = (ulong)puVar15;
              *puVar16 = *puVar16 & 7 | uVar14 & 0xfffffffffffffff8;
              *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar16;
              *puVar15 = (ulong)puVar16 | *puVar15 & 7;
            }
          }
          plVar11 = plVar11 + 1;
          if (plVar11 == plVar12) {
            local_2b8 = 0;
            local_2c0 = local_2b0;
            local_2b4 = 8;
            goto LAB_007bf2e4;
          }
        }
      }
      uVar19 = (uint)local_360 + 1;
      local_360 = (ulong)uVar19;
      if ((plVar11 == plVar12) || (uVar17 == uVar19)) break;
      uVar19 = uVar18;
    }
  }
  local_2b8 = 0;
  local_2b4 = 8;
  local_2c0 = local_2b0;
  while (plVar12 != plVar11) {
    local_348 = &local_2c0;
    lVar10 = *plVar11;
    plVar11 = plVar11 + 1;
    if ((*(char *)(lVar10 + 0x32) == '\0') &&
       (lVar10 = FUN_008d4260(auStack_2f8,lVar10,&local_328), lVar10 != 0)) {
      if (local_2b4 <= local_2b8) {
        FUN_00ffe354(local_348,local_2b0,0,8);
      }
      local_2c0[local_2b8] = lVar10;
      local_2b8 = local_2b8 + 1;
    }
  }
LAB_007bf2e4:
  lVar10 = local_2d0 + 0x10;
  puVar15 = (ulong *)FUN_00a243c4();
  puVar2 = local_2c0 + local_2b8;
  local_350 = local_210;
  for (puVar21 = local_2c0; local_210 = local_350, puVar21 != puVar2; puVar21 = puVar21 + 1) {
    puVar16 = (ulong *)*puVar21;
    FUN_00a240d8(lVar10,puVar16);
    uVar14 = *puVar15;
    puVar16[1] = (ulong)puVar15;
    *puVar16 = *puVar16 & 7 | uVar14 & 0xfffffffffffffff8;
    *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar16;
    *puVar15 = (ulong)puVar16 | *puVar15 & 7;
    local_350 = local_210;
  }
  uVar17 = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x2a0) + 0x270);
  puVar1 = local_350 + (ulong)local_208 * 4;
  plVar12 = *(long **)(lVar10 + 0x288);
  plVar11 = plVar12 + *(uint *)(lVar10 + 0x290);
  if (local_350 != puVar1) {
    do {
      puVar15 = *(ulong **)(local_350 + 2);
      uVar19 = *local_350;
      if (puVar15 == (ulong *)0x0) {
        uVar19 = uVar17;
      }
      else {
        if (plVar11 == plVar12) break;
        uVar18 = *(uint *)(*plVar12 + 0x10);
        if (uVar17 <= uVar18) {
          do {
            if (uVar19 <= uVar18) break;
            puVar16 = (ulong *)FUN_008d4890(auStack_2f8,*plVar12);
            if (puVar16 != (ulong *)0x0) {
              if (uVar17 == 0) {
                FUN_00a240d8(*(long *)(param_1 + 0x298) + 0x10,puVar16);
                uVar14 = *puVar7;
                puVar16[1] = (ulong)puVar7;
                *puVar16 = *puVar16 & 7 | uVar14 & 0xfffffffffffffff8;
                *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar16;
                *puVar7 = (ulong)puVar16 | *puVar7 & 7;
              }
              else {
                FUN_00a240d8(puVar15[4] + 0x10,puVar16);
                uVar14 = *puVar15;
                puVar16[1] = (ulong)puVar15;
                *puVar16 = *puVar16 & 7 | uVar14 & 0xfffffffffffffff8;
                *(ulong **)((uVar14 & 0xfffffffffffffff8) + 8) = puVar16;
                *puVar15 = (ulong)puVar16 | *puVar15 & 7;
              }
            }
            if (plVar12 + 1 == plVar11) goto LAB_007bf484;
            plVar12 = plVar12 + 1;
            uVar18 = *(uint *)(*plVar12 + 0x10);
          } while (uVar17 <= uVar18);
        }
      }
      uVar17 = uVar19;
      local_350 = local_350 + 4;
    } while (puVar1 != local_350);
  }
LAB_007bf484:
  if (local_2c0 != local_2b0) {
    free(local_2c0);
  }
LAB_007bee68:
  *param_2 = local_2c8;
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_240,local_230);
  if (local_270 != auStack_260) {
    free(local_270);
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  operator_delete(local_310);
  operator_delete(local_328);
  return local_2d0;
LAB_007bee60:
  if (!bVar4) goto LAB_007bee68;
LAB_007bf09c:
  lVar6 = *(long *)(param_1 + 0x298);
  goto LAB_007bf0a0;
LAB_007bf0c8:
  lVar10 = lVar10 >> 1;
  if (lVar10 == 0) goto LAB_007bf538;
  goto LAB_007bf0d0;
}

