// 功能：功能未能确认；可见对 SUB41、SUB81 的调用。
// rea decompile_all
// name: FUN_00ab8d28
// address: 0xab8d28
// body: available
// range: 0xab8d28-0xabb747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaba454 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ab9bd0) */
/* WARNING: Removing unreachable block (ram,0x00ab9e28) */
/* WARNING: Removing unreachable block (ram,0x00ab9df0) */
/* WARNING: Removing unreachable block (ram,0x00ab9e04) */
/* WARNING: Removing unreachable block (ram,0x00ab9e0c) */
/* WARNING: Removing unreachable block (ram,0x00ab9e40) */
/* WARNING: Removing unreachable block (ram,0x00ab9e54) */
/* WARNING: Removing unreachable block (ram,0x00ab9e68) */
/* WARNING: Removing unreachable block (ram,0x00ab9e20) */
/* WARNING: Removing unreachable block (ram,0x00aba51c) */
/* WARNING: Removing unreachable block (ram,0x00aba5ac) */
/* WARNING: Removing unreachable block (ram,0x00ab97dc) */
/* WARNING: Removing unreachable block (ram,0x00aba8e4) */
/* WARNING: Removing unreachable block (ram,0x00aba59c) */
/* WARNING: Removing unreachable block (ram,0x00aba50c) */
/* WARNING: Removing unreachable block (ram,0x00ab9cc0) */
/* WARNING: Removing unreachable block (ram,0x00aba214) */
/* WARNING: Removing unreachable block (ram,0x00aba1dc) */
/* WARNING: Removing unreachable block (ram,0x00aba1f0) */
/* WARNING: Removing unreachable block (ram,0x00aba1f8) */
/* WARNING: Removing unreachable block (ram,0x00aba22c) */
/* WARNING: Removing unreachable block (ram,0x00aba240) */
/* WARNING: Removing unreachable block (ram,0x00aba254) */
/* WARNING: Removing unreachable block (ram,0x00aba20c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00ab8d28(long param_1,long *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  ushort uVar6;
  bool bVar7;
  undefined1 uVar8;
  int iVar11;
  byte bVar9;
  char cVar10;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  allocator *paVar15;
  long ******pppppplVar16;
  undefined8 uVar17;
  long *******ppppppplVar18;
  uint uVar21;
  ushort *puVar19;
  int *piVar20;
  uint uVar22;
  long *******ppppppplVar23;
  undefined8 *puVar24;
  int *piVar25;
  ulong uVar26;
  long *******ppppppplVar27;
  long *****ppppplVar28;
  long *****ppppplVar29;
  uint uVar30;
  code *pcVar31;
  long ******pppppplVar32;
  undefined8 *puVar33;
  long ******pppppplVar34;
  long *******ppppppplVar35;
  long *******ppppppplVar36;
  long lVar37;
  void *pvVar38;
  long ******pppppplVar39;
  long lVar40;
  long *plVar41;
  long *******ppppppplVar42;
  long lVar43;
  undefined8 uVar44;
  long *plVar45;
  long lVar46;
  undefined8 uVar47;
  long *******ppppppplVar48;
  ulong uVar49;
  long *plVar50;
  undefined1 auVar51 [12];
  long *local_2d8;
  long *local_2b0;
  long *local_2a0;
  void *local_250;
  undefined8 local_248;
  int local_240;
  long *******local_238;
  long ******local_230;
  long local_228;
  long *******local_220;
  long *******local_218;
  long *******local_210;
  long *******local_208;
  undefined8 local_200;
  long ******local_1f8;
  long ******local_1f0;
  undefined8 local_1e8;
  long *******local_1e0;
  string local_1d8;
  undefined1 uStack_1d7;
  undefined2 uStack_1d6;
  uint uStack_1d4;
  long *******local_1d0;
  long *******local_1c8;
  long *******ppppppplStack_1c0;
  long ******local_1b8;
  char *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  long *local_190;
  uint local_188;
  undefined4 local_184;
  long alStack_180 [16];
  undefined1 local_100;
  undefined4 local_fc;
  long local_f8;
  long *******local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long *******local_d0;
  long ******local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char local_a8;
  long *local_a0;
  uint local_98;
  undefined4 local_94;
  long alStack_90 [16];
  undefined1 local_10;
  undefined4 local_c;
  long local_8;
  
  if (DAT_013bb23c == '\0') {
    FUN_01002ae4();
  }
  do {
    cVar10 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x13bb238,0x10);
    if (bVar7) {
      cVar10 = ExclusiveMonitorsStatus();
      DAT_013bb238 = DAT_013bb238 + 1;
    }
  } while (cVar10 != '\0');
  ppppppplVar23 = (long *******)*param_2;
  local_2d8 = (long *)0x0;
  pcVar31 = *(code **)(*(long *)param_2[2] + 0x70);
  if (pcVar31 == (code *)&LAB_005bb30c) {
    pcVar31 = *(code **)(*(long *)param_2[2] + 0x30);
    if (pcVar31 == (code *)&LAB_005bb304) goto LAB_00ab8dc0;
LAB_00ab8ecc:
    local_2b0 = (long *)(*pcVar31)();
    pcVar31 = *(code **)(*local_2d8 + 0x118);
    if (pcVar31 == (code *)&LAB_005bb28c) goto LAB_00ab8ddc;
LAB_00ab8ef0:
    cVar10 = (*pcVar31)(local_2d8,param_2);
    if (cVar10 == '\0') goto LAB_00ab8ddc;
    puVar12 = operator_new(200);
    puVar12[0x18] = 0;
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[8] = 0;
    puVar12[9] = 0;
    puVar12[10] = 0;
    puVar12[0xb] = 0;
    puVar12[0xe] = 0;
    puVar12[0xf] = 0;
    puVar12[0x12] = 0;
    puVar12[0x13] = 0;
    puVar12[0x14] = 0;
    puVar12[0x15] = 0;
    *(undefined4 *)(puVar12 + 7) = 0;
    puVar12[0xc] = 0;
    puVar12[0xd] = 0;
    puVar12[0x10] = 0;
    puVar12[0x11] = 0;
    puVar12[0x16] = 0;
    puVar12[0x17] = 0;
    puVar12[6] = puVar12 + 8;
    *(undefined4 *)((long)puVar12 + 0x3c) = 2;
    *(undefined8 **)(param_1 + 0x70) = puVar12;
    pcVar31 = *(code **)(*local_2d8 + 0x128);
    if (pcVar31 != (code *)&LAB_005bb29c) goto LAB_00aba39c;
    *(undefined1 *)(param_1 + 0xe0) = 0;
LAB_00ab8f84:
    puVar12 = *(undefined8 **)(param_1 + 8);
    *(undefined1 *)(param_1 + 0xe1) = 1;
    pcVar31 = *(code **)*puVar12;
    if (pcVar31 != (code *)&LAB_005ce910) goto LAB_00ab8fa4;
LAB_00ab8e50:
    puVar24 = (undefined8 *)puVar12[1];
    if (puVar24 == (undefined8 *)puVar12[2]) goto LAB_00ab8e98;
    if ((undefined *)*puVar24 != &DAT_013eb168) {
      do {
        puVar24 = puVar24 + 2;
        if ((undefined8 *)puVar12[2] == puVar24) goto LAB_00ab8e98;
      } while ((undefined *)*puVar24 != &DAT_013eb168);
    }
    plVar13 = (long *)puVar24[1];
  }
  else {
    local_2d8 = (long *)(*pcVar31)();
    pcVar31 = *(code **)(*(long *)param_2[2] + 0x30);
    if (pcVar31 != (code *)&LAB_005bb304) goto LAB_00ab8ecc;
LAB_00ab8dc0:
    local_2b0 = (long *)0x0;
    pcVar31 = *(code **)(*local_2d8 + 0x118);
    if (pcVar31 != (code *)&LAB_005bb28c) goto LAB_00ab8ef0;
LAB_00ab8ddc:
    *(undefined8 *)(param_1 + 0x70) = 0;
    pcVar31 = *(code **)(*local_2d8 + 0x128);
    if (pcVar31 == (code *)&LAB_005bb29c) {
      *(undefined1 *)(param_1 + 0xe0) = 0;
    }
    else {
LAB_00aba39c:
      cVar10 = (*pcVar31)(local_2d8,param_2);
      *(char *)(param_1 + 0xe0) = cVar10;
      if ((cVar10 == '\0') && (*(long *)(param_1 + 0x70) != 0)) goto LAB_00ab8f84;
    }
    uVar8 = 0;
    if (*(code **)(*local_2d8 + 0x130) != (code *)&LAB_005bb2a4) {
      uVar8 = (**(code **)(*local_2d8 + 0x130))(local_2d8,param_2);
    }
    puVar12 = *(undefined8 **)(param_1 + 8);
    *(undefined1 *)(param_1 + 0xe1) = uVar8;
    pcVar31 = *(code **)*puVar12;
    if (pcVar31 == (code *)&LAB_005ce910) goto LAB_00ab8e50;
LAB_00ab8fa4:
    plVar13 = (long *)(*pcVar31)(puVar12,&DAT_013eb168);
  }
  lVar37 = 0;
  lVar14 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eb168);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(lVar14 + 0x70);
  lVar14 = *(long *)param_2[2];
  if (*(code **)(lVar14 + 0x28) != (code *)&LAB_005bb2fc) {
    lVar37 = (**(code **)(lVar14 + 0x28))();
    lVar14 = *(long *)param_2[2];
  }
  plVar13 = (long *)0x0;
  if (*(code **)(lVar14 + 0x30) != (code *)&LAB_005bb304) {
    plVar13 = (long *)(**(code **)(lVar14 + 0x30))();
  }
  lVar14 = param_2[7];
  uVar8 = *(undefined1 *)(lVar14 + 0x40);
  if ((*(int *)(lVar37 + 0x28) == -1) && (*(int *)(lVar37 + 0x24) == -1)) {
    local_f0 = *(long ********)(lVar14 + 0x2a0);
    uVar30 = *(uint *)(param_1 + 0x88);
    if (local_f0 != (long *******)0x0) goto LAB_00ab9034;
LAB_00ab9258:
    local_f0 = (long *******)param_2[0x29];
    if (*(uint *)(param_1 + 0x8c) <= uVar30) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar30 = *(uint *)(param_1 + 0x88);
    }
    *(long ********)(*(long *)(param_1 + 0x80) + (ulong)uVar30 * 8) = local_f0;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    ppppppplVar42 = (long *******)param_2[0x29];
    if (ppppppplVar42 != (long *******)(param_2 + 0x28)) {
      cVar10 = *(char *)((long)ppppppplVar42 + 0xb7);
      do {
        if (cVar10 != '\0') {
          uVar30 = *(uint *)(param_1 + 0x88);
          local_f0 = ppppppplVar42;
          if (*(uint *)(param_1 + 0x8c) <= uVar30) {
            FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
            uVar30 = *(uint *)(param_1 + 0x88);
          }
          *(long ********)(*(long *)(param_1 + 0x80) + (ulong)uVar30 * 8) = local_f0;
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
        }
        ppppppplVar27 = (long *******)((ulong)ppppppplVar42[3] & 0xfffffffffffffff8);
        if (ppppppplVar27 != ppppppplVar42 + 3) {
          if (ppppppplVar27 == (long *******)0x0) goto LAB_00ab9390;
          pppppplVar16 = *ppppppplVar27;
          if (((uint)pppppplVar16 >> 2 & 1) == 0) {
            uVar6 = *(ushort *)((long)ppppppplVar27 + 0x36);
            if ((uVar6 >> 2 & 1) != 0) {
              while( true ) {
                ppppppplVar27 = (long *******)((ulong)pppppplVar16 & 0xfffffffffffffff8);
                uVar6 = *(ushort *)((long)ppppppplVar27 + 0x36);
                if ((uVar6 >> 2 & 1) == 0) break;
                pppppplVar16 = *ppppppplVar27;
              }
            }
            if ((uVar6 & 0xc) != 0) goto LAB_00ab92f4;
LAB_00aba35c:
            if (((ulong)ppppppplVar27[3][1] >> 3 & 1) == 0) goto LAB_00ab9308;
          }
          else {
            if (((*(ushort *)((long)ppppppplVar27 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)ppppppplVar27 + 0x36) & 4) != 0)) goto LAB_00aba35c;
LAB_00ab92f4:
            cVar10 = FUN_00a59d64(ppppppplVar27,8,1);
            if (cVar10 == '\0') goto LAB_00ab9308;
          }
          uVar30 = *(uint *)(param_1 + 0xb8);
          local_f0 = ppppppplVar42;
          if (*(uint *)(param_1 + 0xbc) <= uVar30) {
            FUN_00ffe354(param_1 + 0xb0,param_1 + 0xc0,0,8);
            uVar30 = *(uint *)(param_1 + 0xb8);
          }
          *(long ********)(*(long *)(param_1 + 0xb0) + (ulong)uVar30 * 8) = local_f0;
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
        }
LAB_00ab9308:
        ppppppplVar42 = (long *******)ppppppplVar42[1];
        if ((long *******)(param_2 + 0x28) == ppppppplVar42) break;
        cVar10 = *(char *)((long)ppppppplVar42 + 0xb7);
      } while( true );
    }
  }
  else {
    plVar45 = (long *)param_2[0x29];
    local_f0 = (long *******)0x0;
    local_e8 = (long *******)0x0;
    local_e0 = (long *******)0x0;
    if (plVar45 == param_2 + 0x28) {
      *(undefined1 *)(lVar14 + 0x40) = uVar8;
      *(undefined4 *)(lVar14 + 0x4c) = 0;
      lVar14 = param_2[7];
    }
    else {
      uVar30 = 0;
      do {
        local_1e0 = (long *******)plVar45[4];
        ppppppplVar42 = local_f0;
        ppppppplVar27 = local_e8;
        while( true ) {
          local_f0 = ppppppplVar42;
          local_e8 = ppppppplVar27;
          if (local_1e0 == (long *******)(plVar45 + 3)) break;
          uVar6 = *(ushort *)local_1e0[3];
          if (((uint)uVar6 == *(uint *)(lVar37 + 0x24)) || ((uint)uVar6 == *(uint *)(lVar37 + 0x28))
             ) {
            if (uVar30 < (uint)local_1e0[5][2]) {
              uVar30 = (uint)local_1e0[5][2];
            }
            if (ppppppplVar27 == local_e0) {
              FUN_00ab4c70(&local_f0,&local_1e0);
            }
            else {
              if (ppppppplVar27 != (long *******)0x0) {
                *ppppppplVar27 = (long ******)local_1e0;
              }
              local_e8 = ppppppplVar27 + 1;
            }
            uVar8 = 1;
            if (local_1e0 == (long *******)0x0) goto LAB_00ab9390;
          }
          else if ((uVar6 == 1) && (((ulong)local_1e0[5][6] & 2) != 0)) {
            uVar8 = 1;
          }
          if (((uint)*local_1e0 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)local_1e0 + 0x36) >> 3 & 1) != 0) {
              local_1e0 = (long *******)local_1e0[1];
            }
          }
          local_1e0 = (long *******)local_1e0[1];
          ppppppplVar42 = local_f0;
          ppppppplVar27 = local_e8;
        }
        plVar45 = (long *)plVar45[1];
      } while (param_2 + 0x28 != plVar45);
      *(undefined1 *)(lVar14 + 0x40) = uVar8;
      *(uint *)(lVar14 + 0x4c) = uVar30;
      if (ppppppplVar42 != ppppppplVar27) {
        do {
          lVar14 = *plVar13;
          pppppplVar16 = *ppppppplVar42;
          if (*(code **)(lVar14 + 0xa0) == FUN_00608248) {
            if (*(code **)(lVar14 + 0x98) == FUN_00a4dcd4) {
              bVar9 = (**(code **)(lVar14 + 0x90))(plVar13,param_2);
              bVar9 = bVar9 ^ 1;
            }
            else {
              bVar9 = (**(code **)(lVar14 + 0x98))(plVar13,param_2);
            }
            if (bVar9 == 0) {
              cVar10 = (**(code **)(*plVar13 + 0x90))(plVar13,param_2);
              goto joined_r0x00ab93f8;
            }
LAB_00ab9214:
            (**(code **)(*plVar13 + 0xd8))(plVar13,param_2,pppppplVar16[4],pppppplVar16);
          }
          else {
            cVar10 = (**(code **)(lVar14 + 0xa0))(plVar13,param_2);
joined_r0x00ab93f8:
            if (cVar10 != '\0') goto LAB_00ab9214;
          }
          ppppppplVar42 = ppppppplVar42 + 1;
        } while (ppppppplVar27 != ppppppplVar42);
      }
      if (local_f0 != (long *******)0x0) {
        operator_delete(local_f0);
      }
      lVar14 = param_2[7];
    }
    local_f0 = *(long ********)(lVar14 + 0x2a0);
    uVar30 = *(uint *)(param_1 + 0x88);
    if (local_f0 == (long *******)0x0) goto LAB_00ab9258;
LAB_00ab9034:
    if (*(uint *)(param_1 + 0x8c) <= uVar30) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar30 = *(uint *)(param_1 + 0x88);
    }
    *(long ********)(*(long *)(param_1 + 0x80) + (ulong)uVar30 * 8) = local_f0;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    local_f0 = *(long ********)(lVar14 + 0x2a8);
    if (local_f0[0xb] == local_f0[0xc]) {
      ppppppplVar42 = (long *******)((ulong)local_f0[3] & 0xfffffffffffffff8);
      if (ppppppplVar42 != local_f0 + 3) {
        if (ppppppplVar42 == (long *******)0x0) {
LAB_00ab9390:
                    /* WARNING: Does not return */
          pcVar31 = (code *)SoftwareBreakpoint(1000,0xab9398);
          (*pcVar31)();
        }
        pppppplVar16 = *ppppppplVar42;
        if (((uint)pppppplVar16 >> 2 & 1) == 0) {
          uVar6 = *(ushort *)((long)ppppppplVar42 + 0x36);
          if ((uVar6 >> 2 & 1) != 0) {
            while( true ) {
              ppppppplVar42 = (long *******)((ulong)pppppplVar16 & 0xfffffffffffffff8);
              uVar6 = *(ushort *)((long)ppppppplVar42 + 0x36);
              if ((uVar6 >> 2 & 1) == 0) break;
              pppppplVar16 = *ppppppplVar42;
            }
          }
          if ((uVar6 & 0xc) != 0) goto LAB_00abb368;
LAB_00abb738:
          uVar30 = (uint)((ulong)ppppppplVar42[3][1] >> 3) & 1;
        }
        else {
          if (((*(ushort *)((long)ppppppplVar42 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)ppppppplVar42 + 0x36) & 4) != 0)) goto LAB_00abb738;
LAB_00abb368:
          uVar30 = FUN_00a59d64(ppppppplVar42,8,1);
          uVar30 = uVar30 & 0xff;
        }
        if (uVar30 != 0) goto LAB_00ab9074;
      }
    }
    else {
LAB_00ab9074:
      uVar30 = *(uint *)(param_1 + 0xb8);
      if (*(uint *)(param_1 + 0xbc) <= uVar30) {
        FUN_00ffe354(param_1 + 0xb0,param_1 + 0xc0,0,8);
        uVar30 = *(uint *)(param_1 + 0xb8);
      }
      *(long ********)(*(long *)(param_1 + 0xb0) + (ulong)uVar30 * 8) = local_f0;
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    }
  }
  if ((*(code **)(*(long *)param_2[1] + 0x90) == (code *)&LAB_005c525c) ||
     (cVar10 = (**(code **)(*(long *)param_2[1] + 0x90))(), cVar10 != '\0')) {
    lVar14 = *param_2;
    if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
      local_250 = (void *)0x0;
      local_248 = 0;
      local_240 = 0;
                    /* WARNING: Does not return */
      pcVar31 = (code *)SoftwareBreakpoint(1000,0xab9100);
      (*pcVar31)();
    }
    plVar13 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
    local_250 = (void *)0x0;
    lVar37 = param_2[7];
    *(undefined4 *)(param_1 + 0x7c) = 0;
    local_248 = 0;
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
    local_240 = 0;
    (**(code **)(*plVar13 + 0xc0))(plVar13,param_2,&local_250,*(undefined8 *)(param_1 + 0x70));
    if (local_240 != 0) {
      plVar13 = (long *)0x0;
      if (*(code **)(*(long *)param_2[2] + 0x70) != (code *)&LAB_005bb30c) {
        plVar13 = (long *)(**(code **)(*(long *)param_2[2] + 0x70))();
      }
      uVar30 = 0;
      puVar19 = (ushort *)FUN_00a81654(param_2[5]);
      local_f0 = (long *******)0x0;
      local_e8 = (long *******)0x0;
      local_e0 = (long *******)0x0;
      if (*puVar19 != 0) {
        ppppppplVar42 = (long *******)(ulong)*puVar19;
LAB_00abb3e8:
        do {
          if ((1L << ((uint)ppppppplVar42 & 0x3f) &
              *(ulong *)((long)local_250 + ((ulong)ppppppplVar42 >> 6) * 8)) != 0) {
            local_1d8 = (string)0x1;
            uStack_1d7 = 0;
            local_1e0 = ppppppplVar42;
            if (local_e8 != local_e0) {
              if (local_e8 != (long *******)0x0) {
                *local_e8 = (long ******)ppppppplVar42;
                *(int *)(local_e8 + 1) = CONCAT22(uStack_1d6,1);
              }
              uVar30 = uVar30 + 1;
              local_e8 = (long *******)((long)local_e8 + 0xc);
              ppppppplVar42 = (long *******)(ulong)puVar19[uVar30];
              if (puVar19[uVar30] == 0) break;
              goto LAB_00abb3e8;
            }
            FUN_00ab540c(&local_f0,&local_1e0);
          }
          uVar30 = uVar30 + 1;
          ppppppplVar42 = (long *******)(ulong)puVar19[uVar30];
        } while (puVar19[uVar30] != 0);
      }
      if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) goto LAB_00ab8e98;
      plVar45 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
      lVar43 = param_2[7];
      if ((*(code **)(*plVar45 + 0x20) == (code *)&LAB_006080f8) ||
         (cVar10 = (**(code **)(*plVar45 + 0x20))(plVar45,param_2,plVar13,&local_f0), cVar10 == '\0'
         )) {
        if (local_f0 != local_e8) {
          if (*(code **)(*plVar45 + 0x28) == (code *)&LAB_00608100) {
            local_200 = (long *******)((ulong)local_200 & 0xffffffff00000000);
            piVar25 = (int *)0x0;
          }
          else {
            piVar25 = (int *)(**(code **)(*plVar45 + 0x28))(plVar45,&local_200);
            if (local_f0 == local_e8) goto LAB_00abb6a8;
          }
          ppppppplVar27 = local_e8;
          ppppppplVar42 = local_f0;
LAB_00abb4e4:
          do {
            if (*(char *)((long)ppppppplVar42 + 9) == '\0') {
              iVar11 = *(int *)ppppppplVar42;
              plVar50 = (long *)FUN_00b37160(plVar13,iVar11,1);
              if ((*(code **)(*plVar13 + 0x140) == (code *)&LAB_005bb2b4) ||
                 (cVar10 = (**(code **)(*plVar13 + 0x140))(plVar13,param_2,iVar11,&local_1e0),
                 cVar10 == '\0')) {
                piVar2 = piVar25 + ((ulong)local_200 & 0xffffffff) * 2;
                piVar20 = piVar25;
                if (piVar25 != piVar2) {
                  iVar4 = *piVar25;
                  while ((iVar11 != iVar4 && (piVar20 = piVar20 + 2, piVar20 != piVar2))) {
                    iVar4 = *piVar20;
                  }
                }
                lVar46 = plVar13[0x21] +
                         (ulong)((uint)*(ushort *)(*plVar50 + 0x18) +
                                (int)plVar13[0x22] * (int)(plVar13[0x1f] - plVar13[0x1e] >> 3)) *
                         0x18;
                uVar30 = *(uint *)(lVar46 + 4) >> 3;
                if (piVar2 == piVar20) {
                  uVar21 = *(uint *)(lVar46 + 8) >> 3;
                  uVar22 = *(uint *)((long)plVar45 + 0xc);
                  if (uVar21 < *(uint *)((long)plVar45 + 0xc)) {
                    uVar22 = uVar21;
                  }
                  uVar30 = FUN_00a4e60c(lVar43,uVar30,uVar22,1,0,0);
                  local_1e0 = (long *******)CONCAT44(local_1e0._4_4_,uVar30);
                  if (uVar30 < *(uint *)(param_1 + 0x78)) {
                    *(uint *)(param_1 + 0x78) = uVar30;
                  }
                  if (*(uint *)(param_1 + 0x7c) < uVar30) {
                    *(uint *)(param_1 + 0x7c) = uVar30;
                  }
                }
                else {
                  uVar30 = FUN_00a4ec74(lVar43,uVar30,(long)piVar20[1],0);
                  local_1e0 = (long *******)CONCAT44(local_1e0._4_4_,uVar30);
                }
                *(uint *)((long)ppppppplVar42 + 4) = uVar30;
                ppppppplVar48 = (long *******)((long)ppppppplVar42 + 0xc);
                *(undefined1 *)((long)ppppppplVar42 + 9) = 0;
                ppppppplVar42 = ppppppplVar48;
                if (ppppppplVar48 == ppppppplVar27) break;
                goto LAB_00abb4e4;
              }
              *(int *)((long)ppppppplVar42 + 4) = (int)local_1e0;
              *(undefined1 *)((long)ppppppplVar42 + 9) = 0;
            }
            ppppppplVar42 = (long *******)((long)ppppppplVar42 + 0xc);
          } while (ppppppplVar42 != ppppppplVar27);
          goto LAB_00abb6a8;
        }
      }
      else {
LAB_00abb6a8:
        FUN_0066fac0(lVar43 + 0x58,&local_f0);
      }
      if (local_f0 != (long *******)0x0) {
        operator_delete(local_f0);
      }
    }
    cVar10 = FUN_00e78644(lVar14 + 0x70,0x12);
    if (cVar10 == '\0') {
      *(undefined1 *)(lVar37 + 0x70) = 1;
      if (*(long *)(lVar37 + 0x58) != *(long *)(lVar37 + 0x60)) {
        if (*(char *)(lVar37 + 0x41) == '\0') {
          if (DAT_013bb25c == '\0') {
            FUN_01002ae4();
          }
          do {
            cVar10 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x13bb258,0x10);
            if (bVar7) {
              cVar10 = ExclusiveMonitorsStatus();
              DAT_013bb258 = DAT_013bb258 + 1;
            }
          } while (cVar10 != '\0');
        }
        local_2a0 = *(long **)(param_1 + 0x80);
        plVar13 = local_2a0 + *(uint *)(param_1 + 0x88);
        if (local_2a0 != plVar13) {
          do {
            lVar46 = *local_2a0;
            plVar45 = (long *)0x0;
            lVar43 = *(long *)(lVar46 + 0x38);
            puVar12 = *(undefined8 **)(lVar37 + 0x58);
            puVar24 = *(undefined8 **)(lVar37 + 0x60);
            uVar49 = (long)puVar24 - (long)puVar12;
            lVar14 = **(long **)(lVar43 + 0x10);
            if (*(code **)(lVar14 + 0x28) != (code *)&LAB_005bb2fc) {
              plVar45 = (long *)(**(code **)(lVar14 + 0x28))();
              lVar14 = **(long **)(lVar43 + 0x10);
            }
            plVar50 = (long *)0x0;
            if (*(code **)(lVar14 + 0x30) != (code *)&LAB_005bb304) {
              plVar50 = (long *)(**(code **)(lVar14 + 0x30))();
              lVar14 = **(long **)(lVar43 + 0x10);
            }
            uVar44 = 0;
            if (*(code **)(lVar14 + 0x70) != (code *)&LAB_005bb30c) {
              uVar44 = (**(code **)(lVar14 + 0x70))();
            }
            uVar47 = *(undefined8 *)(lVar46 + 0x20);
            pppppplVar16 = (long ******)0x0;
            pcVar31 = *(code **)(*plVar50 + 0x78);
            local_238 = (long *******)0x0;
            local_230 = (long ******)0x0;
            uVar26 = ((long)uVar49 >> 2) * -0x5555555555555555;
            local_228 = 0;
            if (uVar26 != 0) {
              if (0x1555555555555555 < uVar26) goto LAB_00aba454;
              pppppplVar16 = operator_new(uVar49);
            }
            local_228 = (long)pppppplVar16 + uVar49;
            local_230 = pppppplVar16;
            if (puVar12 != puVar24) {
              pppppplVar39 = pppppplVar16;
              puVar33 = puVar12;
              do {
                if (pppppplVar39 != (long ******)0x0) {
                  *pppppplVar39 = (long *****)*puVar33;
                  *(undefined4 *)(pppppplVar39 + 1) = *(undefined4 *)(puVar33 + 1);
                }
                puVar33 = (undefined8 *)((long)puVar33 + 0xc);
                pppppplVar39 = (long ******)((long)pppppplVar39 + 0xc);
              } while (puVar24 != puVar33);
              local_230 = (long ******)
                          ((long)pppppplVar16 +
                          ((((ulong)((long)puVar24 - (long)((long)puVar12 + 0xc)) >> 2) *
                            0x2aaaaaaaaaaaaaab & 0x3fffffffffffffff) + 1) * 0xc);
            }
            local_238 = (long *******)pppppplVar16;
            if (pcVar31 == (code *)&LAB_00608130) {
              cVar10 = '\0';
              if (pppppplVar16 != (long ******)0x0) goto LAB_00aba804;
joined_r0x00aba814:
              for (; puVar12 != puVar24; puVar12 = (undefined8 *)((long)puVar12 + 0xc)) {
                uVar3 = *(undefined4 *)puVar12;
                uVar17 = FUN_00b37160(uVar44,uVar3,1);
                (**(code **)(*plVar45 + 0x178))
                          (plVar45,lVar46,uVar47,uVar3,1,*(undefined4 *)((long)puVar12 + 4),uVar17,
                           uVar44);
              }
            }
            else {
              cVar10 = (*pcVar31)(plVar50,lVar46,uVar47,&local_238,uVar44);
              if (local_238 != (long *******)0x0) {
LAB_00aba804:
                operator_delete(local_238);
              }
              if (cVar10 == '\0') goto joined_r0x00aba814;
            }
            lVar14 = param_2[7];
            local_238 = (long *******)param_2[0x29];
            local_e0 = (long *******)&DAT_00000008;
            uVar49 = (ulong)local_d8 >> 0x20;
            local_d8 = (long *******)((ulong)local_d8 & 0xffffffff00000000);
            local_1d8 = (string)0x0;
            uStack_1d4 = 8;
            ppppppplVar42 = *(long ********)(lVar14 + 0x2a0);
            local_1e0 = (long *******)&local_1d0;
            local_f0 = (long *******)&local_d0;
            local_e8 = (long *******)&local_d0;
            if ((ppppppplVar42 == (long *******)0x0) || (local_238 == ppppppplVar42)) {
              uVar30 = 0;
              ppppppplVar27 = (long *******)&local_d0;
              ppppppplVar42 = local_238;
LAB_00abadd4:
              uStack_1d6 = 0;
              uStack_1d7 = 0;
              if (uVar30 < (uint)local_e0) {
                local_e0 = (long *******)CONCAT44(uVar30 + 1,(uint)local_e0);
                *ppppppplVar27 = (long ******)ppppppplVar42;
                ppppppplVar48 = (long *******)(&local_d0 + uVar30);
              }
              else {
                uStack_1d6 = 0;
                uStack_1d7 = 0;
                ppppppplVar18 = (long *******)FUN_00ffdf30(&local_f0,ppppppplVar42);
LAB_00aba91c:
                ppppppplVar48 = ppppppplVar18;
                if (local_e8 != local_f0) {
                  ppppppplVar27 = local_e8 + ((ulong)local_e0 & 0xffffffff);
                  goto LAB_00aba930;
                }
              }
              ppppppplVar27 = local_f0 + ((ulong)local_e0 >> 0x20);
            }
            else {
              local_e0 = (long *******)0x100000008;
              local_1d8 = (string)0x1;
              ppppppplVar27 = (long *******)&local_d0;
              ppppppplVar48 = local_238;
              if ((long ********)&local_c8 != &local_d0) {
                while (((long)ppppppplVar48 + 2U < 2 &&
                       (ppppppplVar27 = ppppppplVar27 + 1, ppppppplVar27 != &local_c8))) {
                  ppppppplVar48 = (long *******)*ppppppplVar27;
                }
              }
              uVar30 = 1;
              ppppppplVar27 = &local_c8;
              local_1d0 = local_238;
              local_d0 = local_238;
              if ((long ********)ppppppplVar27 == &local_d0) goto LAB_00abadd4;
              local_e0 = (long *******)0x100000008;
              local_1d8 = (string)0x1;
              uVar30 = 1;
              uStack_1d6 = 0;
              uStack_1d7 = 0;
              ppppppplVar18 = (long *******)0x0;
              ppppppplVar48 = (long *******)&local_d0;
              ppppppplVar35 = local_238;
              while (ppppppplVar42 != ppppppplVar35) {
                if (ppppppplVar35 == (long *******)0xfffffffffffffffe) {
                  ppppppplVar18 = ppppppplVar48;
                }
                ppppppplVar48 = ppppppplVar48 + 1;
                if (ppppppplVar27 == ppppppplVar48) {
                  if (ppppppplVar18 == (long *******)0x0) goto LAB_00abadd4;
                  *ppppppplVar18 = (long ******)ppppppplVar42;
                  local_d8 = (long *******)CONCAT44((int)uVar49,0xffffffff);
                  goto LAB_00aba91c;
                }
                ppppppplVar35 = (long *******)*ppppppplVar48;
              }
            }
LAB_00aba930:
            if (ppppppplVar27 != ppppppplVar48) {
              pppppplVar16 = *ppppppplVar48;
              while (((long)pppppplVar16 + 2U < 2 &&
                     (ppppppplVar48 = ppppppplVar48 + 1, ppppppplVar48 != ppppppplVar27))) {
                pppppplVar16 = *ppppppplVar48;
              }
            }
            local_220 = *(long ********)(lVar14 + 0x2a8);
            if (local_220 == (long *******)0x0) goto LAB_00abaa14;
            uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8));
            if (uStack_1d4 <= uVar30) {
              FUN_00ffe354(&local_1e0,&local_1d0,0,8);
              uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8));
            }
            local_1e0[uVar30] = (long ******)local_220;
            uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8)) + 1;
            local_1d8 = SUB41(uVar30,0);
            uStack_1d7 = (undefined1)(uVar30 >> 8);
            uStack_1d6 = (undefined2)(uVar30 >> 0x10);
LAB_00aba97c:
            if (uVar30 != 0) {
              do {
                uVar49 = (ulong)uVar30;
                uVar30 = uVar30 - 1;
                ppppppplVar27 = (long *******)local_1e0[uVar49 - 1];
                local_1d8 = SUB41(uVar30,0);
                uStack_1d7 = (undefined1)(uVar30 >> 8);
                uStack_1d6 = (undefined2)(uVar30 >> 0x10);
                if (ppppppplVar42 == ppppppplVar27) {
                  if (ppppppplVar42 != local_220) goto LAB_00aba97c;
                  pppppplVar16 = ppppppplVar27[0xb];
                  pppppplVar39 = ppppppplVar27[0xc];
                  if (pppppplVar16 == pppppplVar39) goto LAB_00aba97c;
                }
                else {
                  pppppplVar16 = ppppppplVar27[0xb];
                  pppppplVar39 = ppppppplVar27[0xc];
                  if (pppppplVar16 == pppppplVar39) goto LAB_00aba97c;
                }
                do {
                  local_200 = (long *******)*pppppplVar16;
                  if (local_f0 == local_e8) {
                    uVar30 = local_e0._4_4_;
                    ppppppplVar27 = local_f0 + local_e0._4_4_;
                    if (local_f0 == ppppppplVar27) {
LAB_00abae28:
                      if ((uint)local_e0 <= local_e0._4_4_) goto LAB_00aba9c8;
                      local_e0 = (long *******)CONCAT44(local_e0._4_4_ + 1,(uint)local_e0);
                      *ppppppplVar27 = (long ******)local_200;
                      uVar22 = 1;
                      ppppppplVar18 = local_f0 + uVar30;
                      goto LAB_00aba9d8;
                    }
                    ppppppplVar18 = (long *******)0x0;
                    ppppppplVar35 = (long *******)*local_f0;
                    ppppppplVar48 = local_f0;
                    while (local_200 != ppppppplVar35) {
                      if (ppppppplVar35 == (long *******)0xfffffffffffffffe) {
                        ppppppplVar18 = ppppppplVar48;
                      }
                      ppppppplVar48 = ppppppplVar48 + 1;
                      if (ppppppplVar27 == ppppppplVar48) {
                        if (ppppppplVar18 == (long *******)0x0) goto LAB_00abae28;
                        *ppppppplVar18 = (long ******)local_200;
                        uVar22 = 1;
                        local_d8 = (long *******)CONCAT44(local_d8._4_4_,(int)local_d8 + -1);
                        if (local_e8 == local_f0) goto LAB_00abad60;
                        goto LAB_00aba9e4;
                      }
                      ppppppplVar35 = (long *******)*ppppppplVar48;
                    }
                    uVar22 = 0;
                  }
                  else {
LAB_00aba9c8:
                    auVar51 = FUN_00ffdf30(&local_f0);
                    ppppppplVar18 = auVar51._0_8_;
                    uVar22 = auVar51._8_4_ & 0xff;
LAB_00aba9d8:
                    if (local_e8 == local_f0) {
LAB_00abad60:
                      ppppppplVar27 = local_f0 + ((ulong)local_e0 >> 0x20);
                      ppppppplVar48 = ppppppplVar18;
                    }
                    else {
LAB_00aba9e4:
                      ppppppplVar27 = local_e8 + ((ulong)local_e0 & 0xffffffff);
                      ppppppplVar48 = ppppppplVar18;
                    }
                  }
                  if (ppppppplVar27 != ppppppplVar48) {
                    pppppplVar34 = *ppppppplVar48;
                    while (((long)pppppplVar34 + 2U < 2 &&
                           (ppppppplVar48 = ppppppplVar48 + 1, ppppppplVar48 != ppppppplVar27))) {
                      pppppplVar34 = *ppppppplVar48;
                    }
                  }
                  if (uVar22 != 0) {
                    uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8));
                    if (uStack_1d4 <= uVar30) {
                      FUN_00ffe354(&local_1e0,&local_1d0,0,8);
                      uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8));
                    }
                    local_1e0[uVar30] = (long ******)local_200;
                    iVar11 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8)) + 1;
                    local_1d8 = SUB41(iVar11,0);
                    uStack_1d7 = (undefined1)((uint)iVar11 >> 8);
                    uStack_1d6 = (undefined2)((uint)iVar11 >> 0x10);
                  }
                  pppppplVar16 = pppppplVar16 + 1;
                } while (pppppplVar39 != pppppplVar16);
LAB_00abaa14:
                uVar30 = CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8));
                if (uVar30 == 0) break;
              } while( true );
            }
            lVar43 = *(long *)(lVar14 + 0x58);
            iVar11 = (int)(*(long *)(lVar14 + 0x60) - lVar43 >> 2) * -0x55555555;
            lVar46 = param_2[5];
            if (iVar11 != 0) {
              lVar40 = 0;
              if (local_e8 == local_f0) goto LAB_00abac84;
LAB_00abaa84:
              ppppppplVar42 = local_e8 + ((ulong)local_e0 & 0xffffffff);
              uVar30 = (uint)local_e0;
              ppppppplVar27 = ppppppplVar42;
              ppppppplVar48 = ppppppplVar42;
              if (local_e8 == ppppppplVar42) goto joined_r0x00abaab0;
              do {
                ppppppplVar27 = local_e8;
                if ((long)*local_e8 + 2U < 2) {
                  do {
                    ppppppplVar27 = ppppppplVar27 + 1;
                    if (ppppppplVar27 == ppppppplVar42) break;
                  } while ((long)*ppppppplVar27 + 2U < 2);
                  if (local_e8 == local_f0) {
                    uVar30 = local_e0._4_4_;
                  }
                  else {
                    uVar30 = (uint)local_e0;
                  }
                }
                else {
                }
                ppppppplVar48 = local_e8 + uVar30;
joined_r0x00abaab0:
                do {
                  if (ppppppplVar48 != ppppppplVar27) {
                    uVar30 = *(uint *)(lVar43 + lVar40);
                    pppppplVar16 = *ppppppplVar27;
                    if ((1L << (uVar30 & 0x3f) &
                        *(ulong *)(*(long *)(lVar46 + 0x118) + ((ulong)(uVar30 >> 6) & 0x3ff) * 8))
                        == 0) {
                      cVar10 = FUN_00a24b68(pppppplVar16,(short)uVar30,0xffffffff);
                      if (cVar10 == '\0') {
                        local_200 = (long *******)CONCAT62(local_200._2_6_,(short)uVar30);
                        local_200 = (long *******)CONCAT44(0xffffffff,(undefined4)local_200);
                        ppppplVar28 = pppppplVar16[0x14];
                        if (ppppplVar28 == pppppplVar16[0x15]) {
                          FUN_0060afc0(pppppplVar16 + 0x13,&local_200);
                          lVar43 = *(long *)(lVar14 + 0x58);
                          goto LAB_00abaadc;
                        }
                        ppppplVar29 = (long *****)0x0;
                        if (ppppplVar28 != (long *****)0x0) {
                          *ppppplVar28 = (long ****)local_200;
                          ppppplVar29 = pppppplVar16[0x14];
                        }
                        pppppplVar16[0x14] = ppppplVar29 + 1;
                      }
                      lVar43 = *(long *)(lVar14 + 0x58);
                    }
LAB_00abaadc:
                    do {
                      ppppppplVar27 = ppppppplVar27 + 1;
                      if (ppppppplVar42 == ppppppplVar27) break;
                    } while ((long)*ppppppplVar27 + 2U < 2);
                    goto joined_r0x00abaab0;
                  }
                  if (*(char *)(lVar43 + lVar40 + 9) != '\0') {
                    pppppplVar16 = (long ******)param_2[0x29];
joined_r0x00abab1c:
                    if (pppppplVar16 != (long ******)(param_2 + 0x28)) {
                      do {
                        if (local_f0 == local_e8) {
                          ppppppplVar27 = local_f0 + ((ulong)local_e0 >> 0x20);
                          ppppppplVar42 = local_f0;
                          if (local_f0 == ppppppplVar27) {
                            ppppppplVar27 = local_f0;
                          }
                          else {
                            pppppplVar39 = *local_f0;
                            while (pppppplVar16 != pppppplVar39) {
                              ppppppplVar42 = ppppppplVar42 + 1;
                              if (ppppppplVar27 == ppppppplVar42) {
                                ppppppplVar42 = ppppppplVar27;
                                goto LAB_00ababc8;
                              }
                              pppppplVar39 = *ppppppplVar42;
                            }
                          }
LAB_00ababc8:
                          if (ppppppplVar42 == ppppppplVar27) goto LAB_00abab5c;
                          ppppppplVar18 = local_f0;
                          ppppppplVar48 = ppppppplVar42;
                          if ((long)*ppppppplVar42 + 2U < 2) {
LAB_00abaf60:
                            do {
                              ppppppplVar42 = ppppppplVar48 + 1;
                              if (ppppppplVar42 == ppppppplVar27) goto LAB_00ababe0;
                              ppppppplVar48 = ppppppplVar42;
                            } while ((long)*ppppppplVar42 + 2U < 2);
                            if (local_f0 == ppppppplVar18) goto LAB_00abaf88;
                          }
                          else {
LAB_00ababe0:
                            if (local_f0 == ppppppplVar18) {
LAB_00abaf88:
                              ppppppplVar27 = local_f0 + ((ulong)local_e0 >> 0x20);
                              goto LAB_00abab5c;
                            }
                          }
                          ppppppplVar48 = ppppppplVar42;
LAB_00ababec:
                          if (ppppppplVar18 + (uint)local_e0 == ppppppplVar48) goto LAB_00ababf8;
                        }
                        else {
                          ppppppplVar48 = (long *******)FUN_00ffdd34(&local_f0,pppppplVar16);
                          if (pppppplVar16 == *ppppppplVar48) {
                            if (local_f0 == local_e8) {
                              ppppppplVar27 = local_f0 + local_e0._4_4_;
                              ppppppplVar42 = ppppppplVar48;
                              goto LAB_00ababc8;
                            }
                            ppppppplVar42 = local_e8 + ((ulong)local_e0 & 0xffffffff);
                            ppppppplVar27 = ppppppplVar42;
                            if (ppppppplVar48 == ppppppplVar42) goto LAB_00abab5c;
                            ppppppplVar18 = local_e8;
                            if ((long)pppppplVar16 + 2U < 2) goto LAB_00abaf60;
                            goto LAB_00ababec;
                          }
                          if (local_f0 == local_e8) {
                            ppppppplVar27 = local_f0 + local_e0._4_4_;
                            ppppppplVar42 = ppppppplVar27;
                            goto LAB_00ababc8;
                          }
                          ppppppplVar42 = local_e8 + ((ulong)local_e0 & 0xffffffff);
                          ppppppplVar27 = ppppppplVar42;
LAB_00abab5c:
                          if (ppppppplVar27 == ppppppplVar42) {
LAB_00ababf8:
                            uVar5 = *(undefined2 *)(*(long *)(lVar14 + 0x58) + lVar40 + 4);
                            cVar10 = FUN_00a24b68(pppppplVar16,uVar5,0xffffffff);
                            if (cVar10 == '\0') {
                              local_200 = (long *******)CONCAT62(local_200._2_6_,uVar5);
                              local_200 = (long *******)CONCAT44(0xffffffff,(undefined4)local_200);
                              ppppplVar28 = pppppplVar16[0x14];
                              if (ppppplVar28 != pppppplVar16[0x15]) goto code_r0x00abac3c;
                              FUN_0060afc0(pppppplVar16 + 0x13,&local_200);
                            }
                          }
                        }
                        pppppplVar16 = (long ******)pppppplVar16[1];
                        if ((long ******)(param_2 + 0x28) == pppppplVar16) break;
                      } while( true );
                    }
                  }
                  lVar40 = lVar40 + 0xc;
                  if (lVar40 == ((ulong)(iVar11 - 1) + 1) * 0xc) goto LAB_00abafd0;
                  lVar43 = *(long *)(lVar14 + 0x58);
                  if (local_e8 != local_f0) goto LAB_00abaa84;
LAB_00abac84:
                  ppppppplVar42 = local_e8 + local_e0._4_4_;
                  uVar30 = local_e0._4_4_;
                  ppppppplVar27 = ppppppplVar42;
                  ppppppplVar48 = ppppppplVar42;
                } while (local_e8 == ppppppplVar42);
              } while( true );
            }
LAB_00abafd0:
            if ((long ********)local_1e0 != &local_1d0) {
              free(local_1e0);
            }
            if (local_f0 != local_e8) {
              free(local_e8);
            }
            local_2a0 = local_2a0 + 1;
          } while (plVar13 != local_2a0);
        }
        plVar13 = *(long **)(param_1 + 0xb0);
        plVar45 = plVar13 + *(uint *)(param_1 + 0xb8);
joined_r0x00abb034:
        if (plVar13 != plVar45) {
          do {
            lVar46 = *plVar13;
            plVar50 = (long *)0x0;
            lVar43 = *(long *)(lVar46 + 0x38);
            lVar14 = **(long **)(lVar43 + 0x10);
            if (*(code **)(lVar14 + 0x28) != (code *)&LAB_005bb2fc) {
              plVar50 = (long *)(**(code **)(lVar14 + 0x28))();
              lVar14 = **(long **)(lVar43 + 0x10);
            }
            plVar41 = (long *)0x0;
            if (*(code **)(lVar14 + 0x30) == (code *)&LAB_005bb304) {
              pcVar31 = *(code **)(lVar14 + 0x70);
              if (pcVar31 == (code *)&LAB_005bb30c) goto LAB_00abb0b0;
LAB_00abb250:
              uVar47 = (*pcVar31)();
              uVar44 = FUN_00a243c4(lVar46);
              pcVar31 = *(code **)(*plVar41 + 0x80);
              if (pcVar31 != (code *)&LAB_00608138) {
LAB_00abb278:
                cVar10 = (*pcVar31)(plVar41,lVar46,uVar44,lVar37 + 0x58,uVar47);
                if (cVar10 != '\0') goto code_r0x00abb298;
              }
            }
            else {
              plVar41 = (long *)(**(code **)(lVar14 + 0x30))();
              pcVar31 = *(code **)(**(long **)(lVar43 + 0x10) + 0x70);
              if (pcVar31 != (code *)&LAB_005bb30c) goto LAB_00abb250;
LAB_00abb0b0:
              uVar47 = 0;
              uVar44 = FUN_00a243c4(lVar46);
              pcVar31 = *(code **)(*plVar41 + 0x80);
              if (pcVar31 != (code *)&LAB_00608138) goto LAB_00abb278;
            }
            lVar43 = *(long *)(lVar37 + 0x58);
            for (lVar14 = *(long *)(lVar37 + 0x60); lVar14 != lVar43; lVar14 = lVar14 + -0xc) {
              uVar3 = *(undefined4 *)(lVar14 + -0xc);
              uVar17 = FUN_00b37160(uVar47,uVar3,1);
              (**(code **)(*plVar50 + 0x180))
                        (plVar50,lVar46,uVar44,uVar3,*(undefined4 *)(lVar14 + -8),uVar17,uVar47);
            }
            plVar13 = plVar13 + 1;
            if (plVar45 == plVar13) break;
          } while( true );
        }
      }
    }
    free(local_250);
  }
  if (*(code **)(*local_2b0 + 200) != (code *)&LAB_00608154) {
    (**(code **)(*local_2b0 + 200))(local_2b0,param_2,*(undefined8 *)(param_1 + 0x70));
  }
  FUN_00ab5cfc(param_1,param_2);
  cVar10 = FUN_00e78644(ppppppplVar23 + 0xe,0x12);
  if (cVar10 == '\0') {
    plVar13 = (long *)0x0;
    if (*(code **)(*(long *)param_2[2] + 0x30) != (code *)&LAB_005bb304) {
      plVar13 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
    }
    puVar24 = *(undefined8 **)(param_1 + 0x80);
    puVar12 = puVar24 + *(uint *)(param_1 + 0x88);
    for (; puVar24 != puVar12; puVar24 = puVar24 + 1) {
      (**(code **)(*plVar13 + 0x50))(plVar13,param_2,*puVar24);
    }
    puVar24 = *(undefined8 **)(param_1 + 0xb0);
    puVar12 = puVar24 + *(uint *)(param_1 + 0xb8);
    for (; puVar24 != puVar12; puVar24 = puVar24 + 1) {
      (**(code **)(*plVar13 + 0x58))(plVar13,param_2,*puVar24);
    }
    puVar12 = *(undefined8 **)(param_1 + 0x80);
    puVar24 = puVar12 + *(uint *)(param_1 + 0x88);
    for (; puVar12 != puVar24; puVar12 = puVar12 + 1) {
      while( true ) {
        uVar44 = *puVar12;
        if (*(code **)(*plVar13 + 0x60) == (code *)&LAB_00608124) break;
        puVar12 = puVar12 + 1;
        (**(code **)(*plVar13 + 0x60))(plVar13,param_2,uVar44);
        if (puVar24 == puVar12) goto LAB_00aba100;
      }
    }
LAB_00aba100:
    cVar10 = FUN_00a4f33c(param_2);
    if (cVar10 == '\0') {
      *(undefined1 *)(param_2[4] + 0x6c4) = 1;
    }
    else {
      puVar12 = *(undefined8 **)(param_1 + 0x80);
      puVar24 = puVar12 + *(uint *)(param_1 + 0x88);
      for (; puVar12 != puVar24; puVar12 = puVar12 + 1) {
        while( true ) {
          uVar44 = *puVar12;
          if (*(code **)(*plVar13 + 0x68) == (code *)&LAB_00608128) break;
          puVar12 = puVar12 + 1;
          (**(code **)(*plVar13 + 0x68))(plVar13,param_2,uVar44);
          if (puVar24 == puVar12) goto LAB_00aba16c;
        }
      }
LAB_00aba16c:
      *(undefined1 *)(param_2[4] + 0x6c3) = 1;
    }
    if ((*(ushort *)(*param_2 + 0x12) >> 4 & 0x3ff) == 0xb) {
      puVar12 = *(undefined8 **)(param_1 + 0x80);
      puVar24 = puVar12 + *(uint *)(param_1 + 0x88);
      for (; puVar12 != puVar24; puVar12 = puVar12 + 1) {
        if (*(code **)(*plVar13 + 0x70) != (code *)&LAB_0060812c) {
          (**(code **)(*plVar13 + 0x70))(plVar13,param_2,*puVar12);
        }
      }
    }
  }
  if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) {
LAB_00ab8e98:
                    /* WARNING: Does not return */
    pcVar31 = (code *)SoftwareBreakpoint(1000,0xab8ea4);
    (*pcVar31)();
  }
  plVar13 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
  uVar30 = (**(code **)(*plVar13 + 0xa8))(plVar13,param_2);
  uVar22 = uVar30 & 0xff;
  if (uVar22 == 0) goto LAB_00ab98f4;
  local_1e0 = (long *******)&local_1d0;
  local_1d8 = (string)0x0;
  uStack_1d7 = 0;
  uStack_1d6 = 0;
  uStack_1d4 = 8;
  uVar49 = (ulong)(param_2[0xd] - param_2[0xc]) >> 3;
  uVar26 = uVar49 & 0xffffffff;
  if (uVar26 != 0) {
    lVar14 = 0;
    if (8 < uVar26) {
      FUN_00ffe354(&local_1e0,local_1e0,uVar26,4);
      lVar14 = (ulong)CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8)) << 2;
    }
    for (puVar1 = (undefined4 *)((long)local_1e0 + lVar14);
        puVar1 != (undefined4 *)((long)local_1e0 + uVar26 * 4); puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    local_1d8 = SUB81(uVar49,0);
    uStack_1d7 = (undefined1)(uVar49 >> 8);
    uStack_1d6 = (undefined2)(uVar49 >> 0x10);
  }
  local_220 = (long *******)param_2[0x29];
  local_f0 = (long *******)&local_d0;
  local_e0 = (long *******)0x100000008;
  local_d8 = (long *******)((ulong)local_d8 & 0xffffffff00000000);
  local_1f8 = (long ******)0x0;
  local_1f0 = (long ******)0x0;
  local_1e8 = 0;
  local_210 = (long *******)((ulong)local_210 & 0xffffffffffffff00);
  local_200 = (long *******)&local_f0;
  local_e8 = local_f0;
  local_d0 = local_220;
  FUN_00a09fd8(&local_1f8,&local_220);
  ppppppplVar42 = (long *******)((long)local_1f0 - (long)local_1f8);
  local_220 = local_200;
  local_218 = (long *******)0x0;
  local_210 = (long *******)0x0;
  uVar49 = ((long)ppppppplVar42 >> 3) * -0x5555555555555555;
  local_208 = (long *******)0x0;
  if (uVar49 == 0) {
    local_210 = (long *******)0x0;
    local_208 = ppppppplVar42;
    if (local_1f8 != local_1f0) goto LAB_00ab9598;
LAB_00aba2b4:
    pppppplVar34 = local_1f8;
    local_218 = local_210;
    ppppppplVar42 = local_210;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar49) {
LAB_00aba454:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_210 = operator_new((ulong)ppppppplVar42);
    local_208 = (long *******)((long)local_210 + (long)ppppppplVar42);
    if (local_1f8 == local_1f0) goto LAB_00aba2b4;
LAB_00ab9598:
    pppppplVar16 = local_1f8;
    ppppppplVar42 = local_210;
    do {
      if (ppppppplVar42 != (long *******)0x0) {
        *ppppppplVar42 = (long ******)*pppppplVar16;
        cVar10 = *(char *)(pppppplVar16 + 2);
        *(char *)(ppppppplVar42 + 2) = cVar10;
        if (cVar10 != '\0') {
          ppppppplVar42[1] = (long ******)pppppplVar16[1];
        }
      }
      pppppplVar16 = pppppplVar16 + 3;
      ppppppplVar42 = ppppppplVar42 + 3;
    } while (pppppplVar16 != local_1f0);
    pppppplVar34 = local_1f0;
    pppppplVar39 = local_1f8;
    local_218 = local_210;
    ppppppplVar42 =
         local_210 +
         ((((ulong)((long)pppppplVar16 - (long)(local_1f8 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
          0x1fffffffffffffff) + 1) * 3;
    if (local_1f8 != local_1f0) {
      do {
        pppppplVar39 = pppppplVar39 + 3;
      } while (pppppplVar39 != local_1f0);
      pppppplVar34 = local_1f8;
    }
  }
  local_210 = ppppppplVar42;
  if (pppppplVar34 != (long ******)0x0) {
    operator_delete(pppppplVar34);
  }
  lVar14 = (long)local_210 - (long)local_218;
  ppppppplVar42 = local_218;
  ppppppplVar27 = local_210;
  while (lVar14 = (lVar14 >> 3) * -0x5555555555555555, lVar14 != 0) {
    uVar49 = (ulong)local_200 >> 0x20;
    local_200 = (long *******)((ulong)local_200 & 0xffffffff00000000);
    uVar21 = (uint)lVar14;
    if (1 < uVar21) {
      local_200 = (long *******)
                  CONCAT44((int)uVar49,
                           *(undefined4 *)
                            ((long)local_1e0 +
                            (long)*(int *)(ppppppplVar42[(ulong)(uVar21 - 2) * 3] + 6) * 4));
    }
    pppppplVar16 = ppppppplVar27[-3];
    FUN_00ab417c(param_1 + 0x70,param_1 + 0xe1,pppppplVar16,param_2,&local_200);
    *(undefined4 *)((long)local_1e0 + (long)*(int *)(pppppplVar16 + 6) * 4) = (undefined4)local_200;
    do {
      ppppppplVar42 = local_210;
      pppppplVar16 = local_210[-3];
      if (*(char *)(local_210 + -1) != '\0') goto LAB_00ab9754;
      pppppplVar39 = (long ******)pppppplVar16[0xb];
      local_210[-2] = pppppplVar39;
      *(undefined1 *)(local_210 + -1) = 1;
      if ((long ******)pppppplVar16[0xc] != pppppplVar39) {
        do {
          ppppppplVar27 = local_220;
          pppppplVar39 = ppppppplVar42[-2];
          ppppppplVar42[-2] = pppppplVar39 + 1;
          ppppppplVar48 = (long *******)*pppppplVar39;
          pppppplVar39 = *local_220;
          if (pppppplVar39 == local_220[1]) {
            uVar21 = *(uint *)((long)local_220 + 0x14);
            pppppplVar34 = pppppplVar39 + uVar21;
            if (pppppplVar39 == pppppplVar34) {
LAB_00ab98a0:
              if (*(uint *)(local_220 + 2) <= uVar21) goto LAB_00ab9710;
              *(uint *)((long)local_220 + 0x14) = uVar21 + 1;
              *pppppplVar34 = (long *****)ppppppplVar48;
              pppppplVar39 = *local_220;
              auVar51._8_4_ = uVar30;
              auVar51._0_8_ = pppppplVar39 + (*(int *)((long)local_220 + 0x14) - 1);
              goto LAB_00ab9724;
            }
            pppppplVar32 = (long ******)0x0;
            ppppppplVar18 = (long *******)*pppppplVar39;
            while (ppppppplVar48 != ppppppplVar18) {
              if (ppppppplVar18 == (long *******)0xfffffffffffffffe) {
                pppppplVar32 = pppppplVar39;
              }
              pppppplVar39 = pppppplVar39 + 1;
              if (pppppplVar34 == pppppplVar39) {
                if (pppppplVar32 == (long ******)0x0) goto LAB_00ab98a0;
                *pppppplVar32 = (long *****)ppppppplVar48;
                pppppplVar39 = *local_220;
                pppppplVar34 = local_220[1];
                *(int *)(local_220 + 3) = *(int *)(local_220 + 3) + -1;
                uVar21 = uVar22;
                if (pppppplVar34 == pppppplVar39) goto LAB_00ab988c;
                goto LAB_00ab9730;
              }
              ppppppplVar18 = (long *******)*pppppplVar39;
            }
            uVar21 = 0;
          }
          else {
LAB_00ab9710:
            auVar51 = FUN_00ffdf30(local_220,ppppppplVar48);
            pppppplVar39 = *ppppppplVar27;
LAB_00ab9724:
            pppppplVar32 = auVar51._0_8_;
            uVar21 = auVar51._8_4_ & 0xff;
            pppppplVar34 = ppppppplVar27[1];
            if (pppppplVar34 == pppppplVar39) {
LAB_00ab988c:
              pppppplVar34 = pppppplVar39 + *(uint *)((long)ppppppplVar27 + 0x14);
              pppppplVar39 = pppppplVar32;
            }
            else {
LAB_00ab9730:
              pppppplVar34 = pppppplVar34 + *(uint *)(ppppppplVar27 + 2);
              pppppplVar39 = pppppplVar32;
            }
          }
          if (pppppplVar34 != pppppplVar39) {
            ppppplVar28 = *pppppplVar39;
            while (((long)ppppplVar28 + 2U < 2 &&
                   (pppppplVar39 = pppppplVar39 + 1, pppppplVar39 != pppppplVar34))) {
              ppppplVar28 = *pppppplVar39;
            }
          }
          if (uVar21 != 0) {
            local_1f0 = (long ******)((ulong)local_1f0 & 0xffffffffffffff00);
            local_200 = ppppppplVar48;
            if (local_210 == local_208) {
              FUN_00a09fd8(&local_218,&local_200);
            }
            else {
              if (local_210 != (long *******)0x0) {
                *local_210 = (long ******)ppppppplVar48;
                *(undefined1 *)(local_210 + 2) = 0;
              }
              local_210 = local_210 + 3;
            }
            ppppppplVar27 = local_210;
            ppppppplVar42 = local_218;
            goto LAB_00ab97f4;
          }
LAB_00ab9754:
        } while ((long ******)pppppplVar16[0xc] != ppppppplVar42[-2]);
      }
      ppppppplVar42 = local_210 + -3;
      ppppppplVar27 = local_218;
      local_210 = ppppppplVar42;
    } while (local_218 != ppppppplVar42);
LAB_00ab97f4:
    lVar14 = (long)ppppppplVar27 - (long)ppppppplVar42;
  }
  if (ppppppplVar42 != ppppppplVar27) {
                    /* WARNING: Does not return */
    pcVar31 = (code *)SoftwareBreakpoint(1000,0xab981c);
    (*pcVar31)();
  }
  if (ppppppplVar42 != (long *******)0x0) {
    operator_delete(ppppppplVar42);
  }
  ppppppplVar42 = local_f0;
  ppppppplVar27 = local_e8;
  for (pppppplVar16 = (long ******)param_2[0x29]; pppppplVar16 != (long ******)(param_2 + 0x28);
      pppppplVar16 = (long ******)pppppplVar16[1]) {
    if (ppppppplVar42 == ppppppplVar27) {
      ppppppplVar35 = ppppppplVar42 + ((ulong)local_e0 >> 0x20);
      ppppppplVar18 = ppppppplVar42;
      if (ppppppplVar42 == ppppppplVar35) {
        ppppppplVar35 = ppppppplVar42;
      }
      else {
        pppppplVar39 = *ppppppplVar42;
        while (pppppplVar16 != pppppplVar39) {
          ppppppplVar18 = ppppppplVar18 + 1;
          if (ppppppplVar35 == ppppppplVar18) {
            ppppppplVar18 = ppppppplVar35;
            goto LAB_00ab9f3c;
          }
          pppppplVar39 = *ppppppplVar18;
        }
      }
LAB_00ab9f3c:
      if (ppppppplVar18 == ppppppplVar35) goto LAB_00ab9edc;
      ppppppplVar36 = ppppppplVar42;
      ppppppplVar48 = ppppppplVar18;
      if ((long)*ppppppplVar18 + 2U < 2) {
LAB_00ab9fc8:
        do {
          ppppppplVar18 = ppppppplVar48 + 1;
          if (ppppppplVar18 == ppppppplVar35) goto LAB_00ab9f54;
          ppppppplVar48 = ppppppplVar18;
        } while ((long)*ppppppplVar18 + 2U < 2);
        if (ppppppplVar42 == ppppppplVar36) goto LAB_00ab9ff0;
      }
      else {
LAB_00ab9f54:
        if (ppppppplVar42 == ppppppplVar36) {
LAB_00ab9ff0:
          ppppppplVar35 = ppppppplVar42 + ((ulong)local_e0 >> 0x20);
          goto LAB_00ab9edc;
        }
      }
      ppppppplVar48 = ppppppplVar18;
LAB_00ab9f60:
      if (ppppppplVar36 + (uint)local_e0 == ppppppplVar48) goto LAB_00ab9f6c;
    }
    else {
      ppppppplVar48 = (long *******)FUN_00ffdd34(&local_f0,pppppplVar16);
      ppppppplVar27 = local_e8;
      ppppppplVar42 = local_f0;
      if (pppppplVar16 == *ppppppplVar48) {
        if (local_f0 == local_e8) {
          ppppppplVar35 = local_f0 + local_e0._4_4_;
          ppppppplVar18 = ppppppplVar48;
          goto LAB_00ab9f3c;
        }
        ppppppplVar18 = local_e8 + ((ulong)local_e0 & 0xffffffff);
        ppppppplVar35 = ppppppplVar18;
        if (ppppppplVar48 == ppppppplVar18) goto LAB_00ab9edc;
        ppppppplVar36 = local_e8;
        if ((long)pppppplVar16 + 2U < 2) goto LAB_00ab9fc8;
        goto LAB_00ab9f60;
      }
      if (local_f0 == local_e8) {
        ppppppplVar35 = local_f0 + local_e0._4_4_;
        ppppppplVar18 = ppppppplVar35;
        goto LAB_00ab9f3c;
      }
      ppppppplVar18 = local_e8 + ((ulong)local_e0 & 0xffffffff);
      ppppppplVar35 = ppppppplVar18;
LAB_00ab9edc:
      if (ppppppplVar35 == ppppppplVar18) {
LAB_00ab9f6c:
        local_200 = (long *******)((ulong)local_200 & 0xffffffff00000000);
        FUN_00ab417c(param_1 + 0x70,param_1 + 0xe1,pppppplVar16,param_2,&local_200);
        ppppppplVar27 = local_e8;
        ppppppplVar42 = local_f0;
      }
    }
  }
  if (ppppppplVar42 != ppppppplVar27) {
    free(ppppppplVar27);
  }
  if ((long ********)local_1e0 != &local_1d0) {
    free(local_1e0);
  }
LAB_00ab98f4:
  if (((*(code **)(*local_2d8 + 0x118) != (code *)&LAB_005bb28c) &&
      (cVar10 = (**(code **)(*local_2d8 + 0x118))(local_2d8,param_2), cVar10 != '\0')) &&
     (*(char *)(param_1 + 0xe0) != '\0')) {
    FUN_00ade59c(param_2,*(undefined8 *)(param_1 + 0x70));
  }
  lVar14 = param_2[7];
  ppppppplVar42 = *(long ********)(lVar14 + 0x30);
  if ((0 < DAT_013ec9c8) && ((long *******)(ulong)DAT_013eca58 < ppppppplVar42)) {
    local_d8 = (long *******)0x129a408;
    local_e8 = (long *******)CONCAT35(local_e8._5_3_,0x100000000);
    local_e8 = (long *******)CONCAT44(local_e8._4_4_,2);
    local_c8 = (long ******)0x0;
    local_f0 = (long *******)&PTR_LAB_01386f70;
    local_e0 = ppppppplVar23;
    local_d0 = ppppppplVar42;
    uVar44 = FUN_00ec4f80(ppppppplVar23);
    FUN_00ed9884(uVar44,&local_f0);
  }
  puVar12 = *(undefined8 **)(param_1 + 0xe8);
  FUN_00ec4f80(*(undefined8 *)*puVar12);
  lVar37 = FUN_00ed9340();
  if (lVar37 == 0) {
    FUN_00ec4f80(*(undefined8 *)*puVar12);
    plVar13 = (long *)FUN_00edb344();
    cVar10 = (**(code **)(*plVar13 + 0x30))();
    if (cVar10 == '\0') {
LAB_00ab9d78:
      pvVar38 = *(void **)(param_1 + 0x70);
      if (pvVar38 != (void *)0x0) {
        free(*(void **)((long)pvVar38 + 0xb0));
        free(*(void **)((long)pvVar38 + 0x98));
        free(*(void **)((long)pvVar38 + 0x80));
        free(*(void **)((long)pvVar38 + 0x68));
        if (*(void **)((long)pvVar38 + 0x30) != (void *)((long)pvVar38 + 0x40)) {
          free(*(void **)((long)pvVar38 + 0x30));
        }
        operator_delete(pvVar38);
      }
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(lVar14 + 0x2a0) = 0;
      *(undefined8 *)(lVar14 + 0x2a8) = 0;
      return 1;
    }
  }
  uVar44 = FUN_00efcf20(*param_2);
  FUN_00eb1e44(&local_220,uVar44);
  local_8 = param_2[0x29];
  local_e0 = (long *******)**(undefined8 **)(local_8 + 0x38);
  local_e8 = (long *******)CONCAT35(local_e8._5_3_,0x200000010);
  local_d8 = local_220;
  local_d0 = local_218;
  local_c0 = "StackSize";
  local_b8 = 9;
  local_a0 = alStack_90;
  local_94 = 4;
  local_c = 0xffffffff;
  local_c8 = (long ******)0x11cf100;
  local_f0 = (long *******)&PTR_LAB_013a4fa0;
  local_a8 = '\0';
  local_98 = 0;
  local_10 = 0;
  FUN_00eb28c4((string *)&local_200,"NumStackBytes",0xd,ppppppplVar42);
  std::string::string((string *)&local_1e0,(string *)&local_200);
  std::string::string(&local_1d8,(string *)&local_1f8);
  local_1d0 = (long *******)local_1f0;
  local_1c8 = (long *******)local_1e8;
  FUN_00eb3558(&local_f0,(string *)&local_1e0);
  lVar37 = CONCAT44(uStack_1d4,CONCAT22(uStack_1d6,CONCAT11(uStack_1d7,local_1d8)));
  paVar15 = (allocator *)(lVar37 + -0x18);
  if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar25 = (int *)(lVar37 + -8);
    do {
      iVar11 = *piVar25;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar25,0x10);
      if (bVar7) {
        *piVar25 = iVar11 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy(paVar15);
    }
  }
  if ((allocator *)(local_1e0 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppppppplVar23 = local_1e0 + -1;
    do {
      iVar11 = *(int *)ppppppplVar23;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ppppppplVar23,0x10);
      if (bVar7) {
        *(int *)ppppppplVar23 = iVar11 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1e0 + -3));
    }
  }
  FUN_00eb35e4(&local_f0," stack bytes in function",0x18);
  local_1d8 = SUB81(local_e8,0);
  uStack_1d7 = (undefined1)((ulong)local_e8 >> 8);
  uStack_1d6 = (undefined2)((ulong)local_e8 >> 0x10);
  uStack_1d4 = CONCAT31(uStack_1d4._1_3_,local_e8._4_1_);
  local_1e0 = (long *******)&PTR_LAB_013ad3b0;
  local_1d0 = local_e0;
  local_1b8 = local_c8;
  local_198 = local_a8;
  local_1c8 = local_d8;
  ppppppplStack_1c0 = local_d0;
  local_1b0 = local_c0;
  uStack_1a8 = local_b8;
  if (local_a8 != '\0') {
    local_1a0 = local_b0;
  }
  local_190 = alStack_180;
  local_188 = 0;
  local_184 = 4;
  if (local_98 != 0) {
    FUN_00ab5020(&local_190,&local_a0);
  }
  local_100 = local_10;
  local_fc = local_c;
  local_f8 = local_8;
  local_1e0 = (long *******)&PTR_LAB_013a4fa0;
  if ((allocator *)(local_1f8 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppppplVar16 = local_1f8 + -1;
    do {
      iVar11 = *(int *)pppppplVar16;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pppppplVar16,0x10);
      if (bVar7) {
        *(int *)pppppplVar16 = iVar11 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1f8 + -3));
    }
  }
  if ((allocator *)(local_200 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppppppplVar23 = local_200 + -1;
    do {
      iVar11 = *(int *)ppppppplVar23;
      cVar10 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ppppppplVar23,0x10);
      if (bVar7) {
        *(int *)ppppppplVar23 = iVar11 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_200 + -3));
    }
  }
  plVar45 = local_a0;
  plVar13 = local_a0 + (ulong)local_98 * 4;
  local_f0 = (long *******)&PTR_LAB_013ad3b0;
joined_r0x00ab9bc0:
  plVar50 = plVar13;
  if (plVar45 != plVar13) {
    do {
      plVar13 = plVar50 + -4;
      paVar15 = (allocator *)(plVar50[-3] + -0x18);
      if (paVar15 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00ab9bd4:
        lVar37 = *plVar13;
      }
      else {
        piVar25 = (int *)(plVar50[-3] + -8);
        do {
          iVar11 = *piVar25;
          cVar10 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar25,0x10);
          if (bVar7) {
            *piVar25 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (0 < iVar11) goto LAB_00ab9bd4;
        std::string::_Rep::_M_destroy(paVar15);
        lVar37 = *plVar13;
      }
      if ((allocator *)(lVar37 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar25 = (int *)(lVar37 + -8);
        do {
          iVar11 = *piVar25;
          cVar10 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar25,0x10);
          if (bVar7) {
            *piVar25 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar11 < 1) goto code_r0x00ab9c64;
      }
      plVar50 = plVar13;
      if (plVar45 == plVar13) break;
    } while( true );
  }
  if (local_a0 != alStack_90) {
    free(local_a0);
  }
  FUN_00a7d62c(puVar12,(string *)&local_1e0);
  plVar45 = local_190;
  plVar13 = local_190 + (ulong)local_188 * 4;
  local_1e0 = (long *******)&PTR_LAB_013ad3b0;
joined_r0x00ab9cb0:
  plVar50 = plVar13;
  if (plVar45 != plVar13) {
    do {
      plVar13 = plVar50 + -4;
      paVar15 = (allocator *)(plVar50[-3] + -0x18);
      if (paVar15 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00ab9cc4:
        lVar37 = *plVar13;
      }
      else {
        piVar25 = (int *)(plVar50[-3] + -8);
        do {
          iVar11 = *piVar25;
          cVar10 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar25,0x10);
          if (bVar7) {
            *piVar25 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (0 < iVar11) goto LAB_00ab9cc4;
        std::string::_Rep::_M_destroy(paVar15);
        lVar37 = *plVar13;
      }
      if ((allocator *)(lVar37 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar25 = (int *)(lVar37 + -8);
        do {
          iVar11 = *piVar25;
          cVar10 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar25,0x10);
          if (bVar7) {
            *piVar25 = iVar11 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        if (iVar11 < 1) goto code_r0x00ab9d54;
      }
      plVar50 = plVar13;
      if (plVar45 == plVar13) break;
    } while( true );
  }
  if (local_190 != alStack_180) {
    free(local_190);
  }
  goto LAB_00ab9d78;
code_r0x00abac3c:
  ppppplVar29 = (long *****)0x0;
  if (ppppplVar28 != (long *****)0x0) {
    *ppppplVar28 = (long ****)local_200;
    ppppplVar29 = pppppplVar16[0x14];
  }
  pppppplVar16[0x14] = ppppplVar29 + 1;
  pppppplVar16 = (long ******)pppppplVar16[1];
  goto joined_r0x00abab1c;
code_r0x00abb298:
  plVar13 = plVar13 + 1;
  goto joined_r0x00abb034;
code_r0x00ab9c64:
  std::string::_Rep::_M_destroy((allocator *)(lVar37 + -0x18));
  goto joined_r0x00ab9bc0;
code_r0x00ab9d54:
  std::string::_Rep::_M_destroy((allocator *)(lVar37 + -0x18));
  goto joined_r0x00ab9cb0;
}

