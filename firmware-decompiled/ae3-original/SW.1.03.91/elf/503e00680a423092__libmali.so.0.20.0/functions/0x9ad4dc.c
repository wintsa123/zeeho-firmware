// 功能：功能未能确认；通过 *plVar19 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009ad4dc
// address: 0x9ad4dc
// body: available
// range: 0x9ad4dc-0x9aeef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_009ad4dc(long param_1,long *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  long *plVar12;
  long lVar13;
  ulong *puVar14;
  long *plVar15;
  undefined8 uVar16;
  ulong *puVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  code *pcVar27;
  undefined8 *puVar28;
  uint uVar29;
  undefined8 *puVar30;
  undefined8 uVar31;
  ulong *puVar32;
  long **local_258;
  uint local_240;
  uint local_200;
  long *local_1f0;
  long *local_1e8;
  long *local_1e0;
  long *local_1d8;
  ulong local_1d0;
  long local_1c8;
  long local_1c0;
  long *local_1b8;
  undefined1 *local_1b0;
  int local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [128];
  long *local_120;
  int local_118;
  undefined4 local_114;
  long alStack_110 [16];
  long *local_90;
  int local_88;
  undefined4 local_84;
  long alStack_80 [16];
  
  plVar12 = (long *)param_2[7];
  puVar1 = (ulong *)(param_2 + 3);
  local_200 = 0;
LAB_009ad548:
  plVar20 = (long *)param_2[1];
  uVar29 = 1;
  if ((*(int *)(param_1 + 0x50) != 0) && (plVar20 != plVar12 + 0x28)) {
    uVar3 = *(uint *)(param_1 + 0x58);
    lVar13 = *(long *)(param_1 + 0x48);
    if (uVar3 == 0) {
      lVar22 = lVar13;
      lVar25 = lVar13;
    }
    else {
      uVar5 = uVar3 - 1;
      uVar24 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar5);
      lVar22 = uVar24 * 0x10;
      plVar21 = *(long **)(lVar13 + lVar22);
      while (param_2 != plVar21) {
        if (plVar21 == (long *)&DAT_fffffffffffffff8) {
          lVar22 = (ulong)uVar3 * 0x10;
          break;
        }
        uVar2 = (int)uVar24 + uVar29;
        uVar29 = uVar29 + 1;
        uVar24 = (ulong)(uVar2 & uVar5);
        lVar22 = uVar24 * 0x10;
        plVar21 = *(long **)(lVar13 + lVar22);
      }
      lVar22 = lVar13 + lVar22;
      uVar24 = (ulong)(uVar5 & ((uint)((ulong)plVar20 >> 4) & 0xfffffff ^ (uint)plVar20 >> 9));
      plVar21 = *(long **)(lVar13 + uVar24 * 0x10);
      lVar25 = lVar13 + uVar24 * 0x10;
      if (plVar20 != plVar21) {
        if (plVar21 != (long *)&DAT_fffffffffffffff8) {
          iVar23 = 1;
          do {
            uVar24 = (ulong)((int)uVar24 + iVar23 & uVar5);
            iVar23 = iVar23 + 1;
            plVar21 = *(long **)(lVar13 + uVar24 * 0x10);
            if (plVar20 == plVar21) {
              lVar25 = lVar13 + uVar24 * 0x10;
              goto LAB_009ad5bc;
            }
          } while (plVar21 != (long *)&DAT_fffffffffffffff8);
        }
        lVar25 = lVar13 + (ulong)uVar3 * 0x10;
      }
    }
LAB_009ad5bc:
    uVar29 = (uint)(*(int *)(lVar22 + 8) == *(int *)(lVar25 + 8));
  }
  puVar14 = (ulong *)FUN_00a245d4(param_2);
  if (((puVar1 == puVar14) && (*(char *)((long)param_2 + 0xb4) == '\0')) &&
     (*(byte *)((long)param_2 + 0xb5) < uVar29)) {
    plVar15 = (long *)param_2[0xc];
    plVar19 = *(long **)(param_1 + 0x80);
    for (plVar21 = (long *)param_2[0xb]; plVar21 != plVar15; plVar21 = plVar21 + 1) {
      lVar13 = *plVar21;
      if ((int)(*(long *)(lVar13 + 0x48) - *(long *)(lVar13 + 0x40) >> 3) == 1) {
        uVar16 = FUN_00a241cc(lVar13,*(undefined8 *)(lVar13 + 0x20));
        for (puVar14 = (ulong *)param_2[4]; puVar14 != puVar1; puVar14 = (ulong *)puVar14[1]) {
          if ((ushort)(*(short *)puVar14[3] - 0xcU) < 2) {
            (**(code **)(*plVar19 + 0xb0))(plVar19,lVar13,uVar16,puVar14);
          }
        }
      }
    }
    plVar21 = (long *)param_2[8];
    plVar15 = (long *)param_2[9];
    if (plVar21 != plVar15) {
      do {
        lVar13 = *plVar21;
        if ((int)(*(long *)(lVar13 + 0x60) - *(long *)(lVar13 + 0x58) >> 3) == 1) {
          uVar16 = FUN_00a243c4(lVar13);
          for (puVar14 = (ulong *)param_2[4]; puVar14 != puVar1; puVar14 = (ulong *)puVar14[1]) {
            if ((ushort)(*(short *)puVar14[3] - 0xcU) < 2) {
              (**(code **)(*plVar19 + 0xb0))(plVar19,lVar13,uVar16,puVar14);
            }
          }
        }
        plVar21 = plVar21 + 1;
      } while (plVar15 != plVar21);
      if (param_2[8] == param_2[9]) {
        return local_200;
      }
      if (plVar20 == plVar12 + 0x28) {
        return local_200;
      }
      if (*(char *)((long)plVar20 + 0xb4) != '\0') {
        return local_200;
      }
      uVar29 = FUN_00a28a74(param_2);
      uVar29 = uVar29 & 0xff;
      if (uVar29 != 0) {
        lVar13 = param_2[9];
        if (param_2[8] != lVar13) {
          do {
            FUN_00a28208(*(undefined8 *)(lVar13 + -8),param_2,plVar20);
            lVar13 = param_2[9];
          } while (param_2[8] != lVar13);
        }
        if (plVar12[9] == 0) {
          return uVar29;
        }
        FUN_00a4ff10(plVar12[9],param_2,plVar20);
        return uVar29;
      }
    }
    return local_200;
  }
  bVar9 = 1;
  local_1f0 = (long *)0x0;
  local_1e8 = (long *)0x0;
  local_1a8 = 0;
  local_1a4 = 4;
  plVar21 = (long *)*param_2;
  pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
  local_1b0 = auStack_1a0;
  if ((pcVar27 == (code *)&LAB_00661620) ||
     (bVar9 = (*pcVar27)(*(long **)(param_1 + 0x80),plVar21,&local_1f0,&local_1e8,&local_1b0,1),
     bVar9 != 0)) goto LAB_009ad618;
  uVar29 = FUN_00a278fc(plVar21,local_1f0,local_1e8,local_1a8 != 0);
  local_200 = uVar29 & 0xff | local_200;
  if (local_1f0 != (long *)0x0) {
    if (local_1f0 == local_1e8) {
      plVar20 = (long *)FUN_00a24624(plVar21);
      if (plVar20 == plVar21 + 3) {
LAB_009ae04c:
        local_90 = (long *)0x0;
      }
      else {
        if (((*(ushort *)((long)plVar20 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)plVar20 + 0x36) & 4) != 0)) {
          uVar29 = (uint)((ulong)*(undefined8 *)(plVar20[3] + 8) >> 8) & 1;
        }
        else {
          uVar29 = FUN_00a59d64(plVar20,0x100,1);
          uVar29 = uVar29 & 0xff;
        }
        if (uVar29 == 0) goto LAB_009ae04c;
        local_90 = (long *)plVar20[9];
        if (local_90 != (long *)0x0) {
          FUN_00ef4498(&local_90,local_90,2);
        }
      }
      (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
      local_1a8 = 0;
      if (local_1f0 != param_2) {
        (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                  (*(long **)(param_1 + 0x80),plVar21,local_1f0,0,local_1b0,0,&local_90,0);
      }
      do {
        cVar10 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
        if (bVar4) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013baa38 = DAT_013baa38 + 1;
        }
      } while (cVar10 != '\0');
      goto LAB_009ae024;
    }
    if (param_2 != local_1f0) goto LAB_009ad920;
    if (local_1e8 == (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
      do {
        cVar10 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
        if (bVar4) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013baa38 = DAT_013baa38 + 1;
        }
      } while (cVar10 != '\0');
      if (DAT_013baa3c == '\0') {
        FUN_01002ae4();
      }
      goto LAB_009ad888;
    }
    if (param_2 == local_1e8) goto LAB_009adef0;
    local_88 = 0;
    local_84 = 4;
    local_90 = alStack_80;
    if (local_1a8 != 0) {
      FUN_009ad3d0(&local_90,&local_1b0);
    }
    pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0x250);
    if ((pcVar27 == (code *)&LAB_00661714) ||
       (cVar10 = (*pcVar27)(*(long **)(param_1 + 0x80),&local_90), cVar10 != '\0')) {
      if (local_90 != alStack_80) {
        free(local_90);
      }
      goto LAB_009ad928;
    }
    plVar20 = (long *)FUN_00a24624(plVar21);
    if (plVar20 == plVar21 + 3) {
LAB_009ae948:
      local_120 = (long *)0x0;
    }
    else {
      if (((*(ushort *)((long)plVar20 + 0x36) & 0xc) == 0) ||
         ((*(ushort *)((long)plVar20 + 0x36) & 4) != 0)) {
        uVar29 = (uint)((ulong)*(undefined8 *)(plVar20[3] + 8) >> 8) & 1;
      }
      else {
        uVar29 = FUN_00a59d64(plVar20,0x100,1);
        uVar29 = uVar29 & 0xff;
      }
      if (uVar29 == 0) goto LAB_009ae948;
      local_120 = (long *)plVar20[9];
      if (local_120 != (long *)0x0) {
        FUN_00ef4498(&local_120,local_120,2);
      }
    }
    local_258 = &local_120;
    (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
    (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
              (*(long **)(param_1 + 0x80),plVar21,local_1e8,0,local_90,local_88,local_258,0);
    do {
      cVar10 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
      if (bVar4) {
        cVar10 = ExclusiveMonitorsStatus();
        DAT_013baa38 = DAT_013baa38 + 1;
      }
    } while (cVar10 != '\0');
    if (DAT_013baa3c == '\0') {
      FUN_01002ae4();
    }
    if (local_120 != (long *)0x0) {
      FUN_00ef1b74(local_258);
    }
    plVar20 = local_90;
    if (local_90 == alStack_80) goto LAB_009ad888;
LAB_009ad884:
    free(plVar20);
LAB_009ad888:
    if (local_1b0 != auStack_1a0) {
      free(local_1b0);
    }
    local_200 = 1;
    goto LAB_009ad548;
  }
  if ((((local_1a8 == 0) && ((int)(param_2[9] - param_2[8] >> 3) == 1)) &&
      ((int)(plVar21[0xc] - plVar21[0xb] >> 3) == 1)) &&
     ((*(char *)((long)param_2 + 0xb5) == '\0' && (*(char *)((long)param_2 + 0xb4) == '\0')))) {
    puVar14 = (ulong *)(plVar21 + 3);
    if (puVar14 == (ulong *)plVar21[4]) goto LAB_009ae1dc;
    puVar26 = (ulong *)(plVar21[3] & 0xfffffffffffffff8);
    if ((puVar26 == (ulong *)0x0) || (((uint)*puVar26 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar26 + 0x36) >> 2 & 1) != 0) {
        puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
      }
    }
    puVar32 = (ulong *)param_2[4];
    if ((ulong *)plVar21[4] != puVar26) {
      if (puVar32 == puVar1) {
        puVar32 = puVar1;
      }
      else {
        while ((((ushort)(*(short *)puVar26[3] - 0xcU) < 2 &&
                ((ushort)(*(short *)puVar32[3] - 0xcU) < 2)) &&
               (cVar10 = FUN_00a59df0(puVar32,puVar26,0), cVar10 != '\0'))) {
          puVar17 = puVar32;
          if ((((uint)*puVar32 >> 2 & 1) == 0) &&
             ((*(ushort *)((long)puVar32 + 0x36) >> 3 & 1) != 0)) {
            do {
              puVar17 = (ulong *)puVar17[1];
            } while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0);
          }
          puVar17 = (ulong *)puVar17[1];
          puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
          if ((puVar26 == (ulong *)0x0) || (((uint)*puVar26 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar26 + 0x36) >> 2 & 1) != 0) {
              puVar26 = (ulong *)(*puVar26 & 0xfffffffffffffff8);
            }
          }
          FUN_00a5a078(puVar32);
          if (((ulong *)plVar21[4] == puVar26) || (puVar1 == puVar17)) break;
          puVar32 = puVar17;
        }
LAB_009ae1dc:
        puVar32 = (ulong *)param_2[4];
      }
    }
    if ((puVar1 != puVar32) && (puVar14 != puVar1)) {
      if (param_2 != plVar21) {
        thunk_FUN_00a24168(plVar21 + 2,param_2 + 2,puVar32,puVar1);
      }
      if (puVar32 != puVar1) {
        uVar24 = param_2[3];
        *(ulong **)((*puVar32 & 0xfffffffffffffff8) + 8) = puVar1;
        param_2[3] = param_2[3] & 7U | *puVar32 & 0xfffffffffffffff8;
        uVar18 = plVar21[3];
        *(ulong **)((uVar24 & 0xfffffffffffffff8) + 8) = puVar14;
        *puVar32 = *puVar32 & 7 | uVar18 & 0xfffffffffffffff8;
        *(ulong **)((uVar18 & 0xfffffffffffffff8) + 8) = puVar32;
        plVar21[3] = plVar21[3] & 7U | uVar24 & 0xfffffffffffffff8;
      }
    }
    local_240 = 1;
    FUN_00a27b50(plVar21,plVar21[0xb],0);
    FUN_00a27e30(plVar21,param_2);
    goto LAB_009ad7dc;
  }
LAB_009ad920:
  if (param_2 == local_1e8) {
LAB_009adef0:
    plVar20 = (long *)FUN_00a24624(plVar21);
    if (plVar20 == plVar21 + 3) {
LAB_009adfb8:
      local_90 = (long *)0x0;
    }
    else {
      if (((*(ushort *)((long)plVar20 + 0x36) & 0xc) == 0) ||
         ((*(ushort *)((long)plVar20 + 0x36) & 4) != 0)) {
        uVar29 = (uint)((ulong)*(undefined8 *)(plVar20[3] + 8) >> 8) & 1;
      }
      else {
        uVar29 = FUN_00a59d64(plVar20,0x100,1);
        uVar29 = uVar29 & 0xff;
      }
      if (uVar29 == 0) goto LAB_009adfb8;
      local_90 = (long *)plVar20[9];
      if (local_90 != (long *)0x0) {
        FUN_00ef4498(&local_90,local_90,2);
      }
    }
    (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
    (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
              (*(long **)(param_1 + 0x80),plVar21,local_1f0,0,local_1b0,local_1a8,&local_90,0);
    do {
      cVar10 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
      if (bVar4) {
        cVar10 = ExclusiveMonitorsStatus();
        DAT_013baa38 = DAT_013baa38 + 1;
      }
    } while (cVar10 != '\0');
LAB_009ae024:
    if (DAT_013baa3c == '\0') {
      FUN_01002ae4();
    }
    if (local_90 != (long *)0x0) {
      FUN_00ef1b74(&local_90);
    }
    goto LAB_009ad888;
  }
LAB_009ad928:
  if ((((param_2[0xb] == param_2[0xc]) && (local_1a8 != 0)) && (local_1e8 == (long *)0x0)) &&
     (local_1f0 == plVar20)) {
    cVar10 = FUN_00a28aa4(param_2);
    plVar15 = local_1f0;
    if (cVar10 == '\0') {
      if (plVar20 == (long *)plVar12[0x28]) {
        plVar19 = (long *)FUN_00a24624(local_1f0);
        puVar14 = (ulong *)FUN_00a24624(param_2);
        if ((plVar19 != plVar15 + 3) && (puVar14 != puVar1)) {
          cVar10 = FUN_00a28a74(plVar15,param_2);
          if (cVar10 != '\0') goto LAB_009ad97c;
          cVar10 = FUN_00a28a74(param_2,plVar15);
          if (cVar10 == '\0') {
            if (((*(ushort *)((long)puVar14 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)puVar14 + 0x36) & 4) != 0)) {
              uVar29 = (uint)(*(ulong *)(puVar14[3] + 8) >> 5) & 1;
            }
            else {
              uVar29 = FUN_00a59d64(puVar14,0x20,1);
              uVar29 = uVar29 & 0xff;
            }
            if (uVar29 != 0) {
              if (((*(ushort *)((long)plVar19 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)plVar19 + 0x36) & 4) != 0)) {
                uVar29 = (uint)(*(ulong *)(plVar19[3] + 8) >> 5) & 1;
              }
              else {
                uVar29 = FUN_00a59d64(plVar19,0x20,1);
                uVar29 = uVar29 & 0xff;
              }
              if (uVar29 == 0) goto LAB_009ad97c;
            }
          }
        }
      }
      else {
LAB_009ad97c:
        local_88 = 0;
        local_84 = 4;
        local_90 = alStack_80;
        if (local_1a8 != 0) {
          FUN_009ad3d0(&local_90,&local_1b0);
        }
        pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0x250);
        if ((pcVar27 != (code *)&LAB_00661714) &&
           (cVar10 = (*pcVar27)(*(long **)(param_1 + 0x80),&local_90), cVar10 == '\0')) {
          plVar20 = (long *)FUN_00a24624(plVar21);
          if (plVar20 == plVar21 + 3) {
LAB_009aee28:
            local_120 = (long *)0x0;
          }
          else {
            if (((*(ushort *)((long)plVar20 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)plVar20 + 0x36) & 4) != 0)) {
              uVar29 = (uint)((ulong)*(undefined8 *)(plVar20[3] + 8) >> 8) & 1;
            }
            else {
              uVar29 = FUN_00a59d64(plVar20,0x100,1);
              uVar29 = uVar29 & 0xff;
            }
            if (uVar29 == 0) goto LAB_009aee28;
            local_120 = (long *)plVar20[9];
            if (local_120 != (long *)0x0) {
              FUN_00ef4498(&local_120,local_120,2);
            }
          }
          local_258 = &local_120;
          (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
          (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                    (*(long **)(param_1 + 0x80),plVar21,param_2,0,local_90,local_88,local_258,0);
          FUN_00a24fe8(param_2,plVar12[0x28]);
          do {
            cVar10 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
            if (bVar4) {
              cVar10 = ExclusiveMonitorsStatus();
              DAT_013baa38 = DAT_013baa38 + 1;
            }
          } while (cVar10 != '\0');
          if (DAT_013baa3c == '\0') {
            FUN_01002ae4();
          }
          if (local_120 != (long *)0x0) {
            FUN_00ef1b74(local_258);
          }
          if (local_90 != alStack_80) {
            free(local_90);
          }
          local_240 = 1;
          goto LAB_009ad7dc;
        }
        if (local_90 != alStack_80) {
          free(local_90);
        }
      }
    }
  }
LAB_009ad618:
  puVar14 = (ulong *)FUN_00a245d4(param_2);
  if ((puVar1 != puVar14) && ((int)(param_2[9] - param_2[8] >> 3) == 1)) {
    lVar13 = *plVar12;
    cVar10 = FUN_00e78644(lVar13 + 0x70,0x22);
    if ((cVar10 == '\0') && (cVar10 = FUN_00e78644(lVar13 + 0x70,0x11), cVar10 == '\0'))
    goto LAB_009ad640;
    uVar16 = FUN_00a245d4(param_2);
    plVar15 = *(long **)(param_1 + 0x80);
    if (*(code **)(*plVar15 + 0x280) == (code *)&LAB_0066172c) goto LAB_009ad64c;
    cVar10 = (**(code **)(*plVar15 + 0x280))(plVar15,uVar16);
    if (cVar10 == '\0') goto LAB_009ad640;
    plVar15 = *(long **)(param_1 + 0x80);
    uVar31 = *(undefined8 *)param_2[8];
    local_1b8 = (long *)0x0;
    local_120 = (long *)0x0;
    local_88 = 0;
    local_84 = 4;
    local_90 = alStack_80;
    if (*(code **)(*plVar15 + 0xe8) == (code *)&LAB_00661620) goto LAB_009ad64c;
    cVar10 = (**(code **)(*plVar15 + 0xe8))(plVar15,uVar31,&local_1b8,&local_120,&local_90,1);
    if ((((cVar10 != '\0') || (local_88 == 0)) || (local_1b8 != param_2)) || (param_2 == local_120))
    {
LAB_009ade58:
      if (local_90 != alStack_80) {
        free(local_90);
      }
      plVar15 = *(long **)(param_1 + 0x80);
      goto LAB_009ad64c;
    }
    pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0x288);
    if (pcVar27 == (code *)&LAB_00661734) goto LAB_009ade58;
    bVar11 = (*pcVar27)(*(long **)(param_1 + 0x80),&local_90,uVar16);
    local_240 = (uint)bVar11;
    if (bVar11 == 0) goto LAB_009ade58;
    (**(code **)(**(long **)(param_1 + 0x80) + 0x290))
              (*(long **)(param_1 + 0x80),uVar31,&local_90,uVar16);
    do {
      cVar10 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13ba9f8,0x10);
      if (bVar4) {
        cVar10 = ExclusiveMonitorsStatus();
        DAT_013ba9f8 = DAT_013ba9f8 + 1;
      }
    } while (cVar10 != '\0');
    if (DAT_013ba9fc == '\0') {
      FUN_01002ae4(&PTR_s_branch_folder_013ba9e0);
    }
    FUN_00a27cb8(uVar31,param_2,0);
    plVar12 = local_90;
    if (local_90 == alStack_80) goto LAB_009ad7dc;
    goto LAB_009ad7d8;
  }
LAB_009ad640:
  plVar15 = *(long **)(param_1 + 0x80);
LAB_009ad64c:
  local_118 = 0;
  local_120 = alStack_110;
  local_1e0 = (long *)0x0;
  cVar10 = '\x01';
  local_114 = 4;
  local_1d8 = (long *)0x0;
  if ((*(code **)(*plVar15 + 0xe8) != (code *)&LAB_00661620) &&
     (cVar10 = (**(code **)(*plVar15 + 0xe8))(plVar15,param_2,&local_1e0,&local_1d8,&local_120,1),
     cVar10 == '\0')) {
    uVar29 = FUN_00a278fc(param_2,local_1e0,local_1d8,local_118 != 0);
    local_200 = uVar29 & 0xff | local_200;
    if (local_1e0 == (long *)0x0) goto LAB_009ad67c;
    if ((param_2 == local_1d8 && param_2 != local_1e0) && (local_1d8 != (long *)0x0)) {
      local_88 = 0;
      local_84 = 4;
      local_90 = alStack_80;
      if (local_118 != 0) {
        FUN_009ad3d0(&local_90,&local_120);
      }
      pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0x250);
      if ((pcVar27 == (code *)&LAB_00661714) ||
         (cVar7 = (*pcVar27)(*(long **)(param_1 + 0x80),&local_90), cVar7 != '\0')) {
        if (local_90 != alStack_80) {
          free(local_90);
        }
        if (local_1e0 == (long *)0x0) goto LAB_009ad67c;
        goto LAB_009adaec;
      }
      puVar14 = (ulong *)FUN_00a24624(param_2);
      if (puVar1 == puVar14) {
LAB_009aec70:
        local_1b8 = (long *)0x0;
      }
      else {
        if (((*(ushort *)((long)puVar14 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar14 + 0x36) & 4) != 0)) {
          uVar29 = (uint)((ulong)*(undefined8 *)(puVar14[3] + 8) >> 8) & 1;
        }
        else {
          uVar29 = FUN_00a59d64(puVar14,0x100,1);
          uVar29 = uVar29 & 0xff;
        }
        if (uVar29 == 0) goto LAB_009aec70;
        local_1b8 = (long *)puVar14[9];
        if (local_1b8 != (long *)0x0) {
          FUN_00ef4498(&local_1b8,local_1b8,2);
        }
      }
      (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),param_2,0);
      (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                (*(long **)(param_1 + 0x80),param_2,local_1d8,local_1e0,local_90,local_88,&local_1b8
                 ,0);
      do {
        cVar10 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
        if (bVar4) {
          cVar10 = ExclusiveMonitorsStatus();
          DAT_013baa38 = DAT_013baa38 + 1;
        }
      } while (cVar10 != '\0');
      if (DAT_013baa3c == '\0') {
        FUN_01002ae4();
      }
      if (local_1b8 != (long *)0x0) {
        FUN_00ef1b74(&local_1b8);
      }
LAB_009ad860:
      if (local_90 != alStack_80) {
        free(local_90);
      }
      goto LAB_009ad870;
    }
LAB_009adaec:
    if ((local_118 == 0) && (local_1d8 == (long *)0x0)) {
      lVar13 = FUN_00a245d4(param_2);
      if (((*(ushort *)(lVar13 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar13 + 0x36) & 4) != 0)) {
        local_240 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar13 + 0x18) + 8) >> 8) & 1;
      }
      else {
        local_240 = FUN_00a59d64(lVar13,0x100,1);
        local_240 = local_240 & 0xff;
      }
      if ((((local_240 != 0) && (local_1e0 != param_2)) && (*(char *)((long)param_2 + 0xb5) == '\0')
          ) && (*(char *)((long)param_2 + 0xb4) == '\0')) {
        puVar14 = (ulong *)FUN_00a24624(param_2);
        if (puVar1 == puVar14) {
LAB_009ae414:
          local_1d0 = 0;
        }
        else {
          if (((*(ushort *)((long)puVar14 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar14 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(puVar14[3] + 8) >> 8 & 1) == 0) goto LAB_009ae414;
          }
          else {
            cVar7 = FUN_00a59d64(puVar14,0x100,1);
            if (cVar7 == '\0') goto LAB_009ae414;
          }
          local_1d0 = puVar14[9];
          if (local_1d0 != 0) {
            FUN_00ef4498(&local_1d0,local_1d0,2);
          }
        }
        (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),param_2,0);
        puVar14 = (ulong *)FUN_00a245d4(param_2);
        if ((puVar1 == puVar14) && ((ulong *)param_2[4] != puVar1)) {
          puVar14 = (ulong *)param_2[4];
          do {
            puVar32 = (ulong *)puVar14[1];
            FUN_00a24118(param_2 + 2,puVar14);
            puVar26 = (ulong *)puVar14[1];
            uVar24 = *puVar14;
            *puVar26 = *puVar26 & 7 | uVar24 & 0xfffffffffffffff8;
            *(ulong **)((uVar24 & 0xfffffffffffffff8) + 8) = puVar26;
            puVar14[1] = 0;
            *puVar14 = *puVar14 & 7;
            FUN_00a24174(param_2 + 2,puVar14);
            puVar14 = puVar32;
          } while (puVar1 != puVar32);
        }
        if ((puVar1 == (ulong *)(param_2[3] & 0xfffffffffffffff8U)) &&
           ((bVar11 = FUN_00a28aa4(plVar21), bVar9 <= (bVar11 ^ 1) ||
            (cVar7 = FUN_00a28a74(plVar21,param_2), cVar7 == '\0')))) {
          if ((bVar11 != 0) &&
             (((cVar7 = FUN_00a28a74(plVar21,param_2), cVar7 != '\0' && (local_1f0 != param_2)) &&
              (local_1e8 != param_2)))) {
            if (local_1f0 == (long *)0x0) {
              local_1f0 = param_2;
            }
            else {
              local_1e8 = param_2;
            }
            plVar15 = (long *)FUN_00a24624(plVar21);
            if (plVar15 == plVar21 + 3) {
LAB_009aedf4:
              local_90 = (long *)0x0;
            }
            else {
              if (((*(ushort *)((long)plVar15 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)plVar15 + 0x36) & 4) != 0)) {
                uVar29 = (uint)((ulong)*(undefined8 *)(plVar15[3] + 8) >> 8) & 1;
              }
              else {
                uVar29 = FUN_00a59d64(plVar15,0x100,1);
                uVar29 = uVar29 & 0xff;
              }
              if (uVar29 == 0) goto LAB_009aedf4;
              local_90 = (long *)plVar15[9];
              if (local_90 != (long *)0x0) {
                FUN_00ef4498(&local_90,local_90,2);
              }
            }
            (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))(*(long **)(param_1 + 0x80),plVar21,0);
            (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                      (*(long **)(param_1 + 0x80),plVar21,local_1f0,local_1e8,local_1b0,local_1a8,
                       &local_90,0);
            if (local_90 != (long *)0x0) {
              FUN_00ef1b74(&local_90);
            }
          }
          lVar13 = param_2[8];
          bVar6 = false;
          bVar4 = false;
          uVar18 = param_2[9] - lVar13;
          for (uVar24 = 0; uVar24 != (uVar18 >> 3 & 0xffffffff); uVar24 = uVar24 + 1) {
            while (plVar15 = *(long **)(lVar13 + uVar24 * 8), plVar15 != param_2) {
              FUN_00a28208(plVar15,param_2,local_1e0);
              local_1c8 = 0;
              local_1c0 = 0;
              local_88 = 0;
              local_84 = 4;
              pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
              local_90 = alStack_80;
              if (pcVar27 != (code *)&LAB_00661620) {
                cVar7 = (*pcVar27)(*(long **)(param_1 + 0x80),plVar15,&local_1c8,&local_1c0,
                                   &local_90,1);
                if (((cVar7 == '\0') && (local_1c8 != 0)) && (local_1c8 == local_1c0)) {
                  plVar19 = (long *)FUN_00a24624(plVar15);
                  if (plVar19 == plVar15 + 3) {
LAB_009aee04:
                    local_1b8 = (long *)0x0;
                  }
                  else {
                    if (((*(ushort *)((long)plVar19 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)((long)plVar19 + 0x36) & 4) != 0)) {
                      uVar29 = (uint)((ulong)*(undefined8 *)(plVar19[3] + 8) >> 8) & 1;
                    }
                    else {
                      uVar29 = FUN_00a59d64(plVar19,0x100,1);
                      uVar29 = uVar29 & 0xff;
                    }
                    if (uVar29 == 0) goto LAB_009aee04;
                    local_1b8 = (long *)plVar19[9];
                    if (local_1b8 != (long *)0x0) {
                      FUN_00ef4498(&local_1b8,local_1b8,2);
                    }
                  }
                  (**(code **)(**(long **)(param_1 + 0x80) + 0xf8))
                            (*(long **)(param_1 + 0x80),plVar15,0);
                  local_88 = 0;
                  (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                            (*(long **)(param_1 + 0x80),plVar15,local_1c8,0,local_90,0,&local_1b8,0)
                  ;
                  do {
                    cVar7 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
                    if (bVar4) {
                      cVar7 = ExclusiveMonitorsStatus();
                      DAT_013baa38 = DAT_013baa38 + 1;
                    }
                  } while (cVar7 != '\0');
                  if (DAT_013baa3c == '\0') {
                    FUN_01002ae4(&PTR_s_branch_folder_013baa20);
                  }
                  FUN_00a278fc(plVar15,local_1c8,0,0);
                  if (local_1b8 != (long *)0x0) {
                    FUN_00ef1b74(&local_1b8);
                  }
                  local_200 = 1;
                }
                if (local_90 != alStack_80) {
                  free(local_90);
                }
              }
              bVar4 = true;
              lVar13 = param_2[8];
              uVar18 = param_2[9] - lVar13;
              if (uVar24 == (uVar18 >> 3 & 0xffffffff)) goto LAB_009ae6ac;
            }
            bVar6 = true;
          }
LAB_009ae6ac:
          if (plVar12[9] != 0) {
            FUN_00a4ff10(plVar12[9],param_2,local_1e0);
          }
          if (bVar4) {
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13baa38,0x10);
              if (bVar4) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013baa38 = DAT_013baa38 + 1;
              }
            } while (cVar7 != '\0');
            if (DAT_013baa3c == '\0') {
              FUN_01002ae4();
            }
            if (!bVar6) {
              if (local_1d0 != 0) {
                FUN_00ef1b74(&local_1d0);
              }
              goto LAB_009ad7c4;
            }
            local_200 = 1;
          }
        }
        (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                  (*(long **)(param_1 + 0x80),param_2,local_1e0,0,local_120,local_118,&local_1d0,0);
        if (local_1d0 != 0) {
          FUN_00ef1b74(&local_1d0);
        }
      }
    }
  }
LAB_009ad67c:
  cVar7 = FUN_00a28aa4(plVar21);
  if (cVar7 != '\0') goto LAB_009ad7c0;
  cVar7 = FUN_00a28aa4(param_2);
  if (*(char *)((long)param_2 + 0xb4) == '\0') {
    puVar28 = (undefined8 *)param_2[8];
    puVar30 = (undefined8 *)param_2[9];
    if (puVar28 != puVar30) {
      do {
        plVar15 = (long *)*puVar28;
        local_1c8 = 0;
        local_1c0 = 0;
        local_88 = 0;
        local_84 = 4;
        local_90 = alStack_80;
        if (plVar15 != param_2) {
          cVar8 = FUN_00a28aa4(plVar15);
          if (cVar8 == '\0') {
            pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
            if ((pcVar27 != (code *)&LAB_00661620) &&
               (cVar8 = (*pcVar27)(*(long **)(param_1 + 0x80),plVar15,&local_1c8,&local_1c0,
                                   &local_90,1), cVar8 == '\0')) {
              if (cVar7 != '\0') {
                if (((local_1e0 != (long *)0x0) && (local_1d8 != (long *)0x0)) ||
                   ((int)param_2[6] < (int)plVar15[6])) goto LAB_009ad700;
                local_118 = 0;
                local_1b8 = (long *)0x0;
                (**(code **)(**(long **)(param_1 + 0x80) + 0x100))
                          (*(long **)(param_1 + 0x80),param_2,param_2[1],0,local_120,0,&local_1b8,0)
                ;
                if (local_1b8 != (long *)0x0) {
                  FUN_00ef1b74(&local_1b8);
                }
              }
              FUN_00a24fe8(param_2,plVar15);
              goto LAB_009ad860;
            }
          }
        }
LAB_009ad700:
        if (local_90 != alStack_80) {
          free(local_90);
        }
        puVar28 = puVar28 + 1;
      } while (puVar30 != puVar28);
    }
  }
  if (cVar7 != '\0') goto LAB_009ad7c0;
  puVar28 = (undefined8 *)param_2[0xb];
  puVar30 = (undefined8 *)param_2[0xc];
  do {
    if (puVar28 == puVar30) {
      local_84 = 4;
      local_1c0 = 0;
      local_1b8 = (long *)0x0;
      local_88 = 0;
      local_90 = alStack_80;
      if ((plVar20 != plVar12 + 0x28) && (*(char *)((long)plVar20 + 0xb4) == '\0')) {
        pcVar27 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
        if (pcVar27 == (code *)&LAB_00661620) goto LAB_009ad7c0;
        cVar10 = (*pcVar27)(*(long **)(param_1 + 0x80),plVar21,&local_1c0,&local_1b8,&local_90,1);
        if (cVar10 == '\0') {
          local_240 = FUN_00a28a74(plVar21,plVar20);
          local_240 = local_240 & 0xff;
          if (local_240 != 0) {
            FUN_00a24fe8(param_2,plVar12[0x28]);
            if (local_90 != alStack_80) {
              free(local_90);
            }
            goto LAB_009ad7c4;
          }
        }
      }
      if (local_90 != alStack_80) {
        free(local_90);
      }
      goto LAB_009ad7c0;
    }
    plVar15 = (long *)*puVar28;
    puVar28 = puVar28 + 1;
  } while (((param_2 == (long *)*plVar15) || (param_2 == plVar15)) ||
          ((cVar7 = FUN_00a28aa4((long *)*plVar15), cVar7 != '\0' ||
           ((cVar10 != '\0' || (*(char *)((long)plVar15 + 0xb4) != '\0'))))));
  FUN_00a24f98(param_2,plVar15);
LAB_009ad870:
  plVar20 = local_120;
  if (local_120 != alStack_110) goto LAB_009ad884;
  goto LAB_009ad888;
LAB_009ad7c0:
  local_240 = local_200;
LAB_009ad7c4:
  plVar12 = local_120;
  if (local_120 != alStack_110) {
LAB_009ad7d8:
    free(plVar12);
  }
LAB_009ad7dc:
  if (local_1b0 != auStack_1a0) {
    free(local_1b0);
  }
  return local_240;
}

