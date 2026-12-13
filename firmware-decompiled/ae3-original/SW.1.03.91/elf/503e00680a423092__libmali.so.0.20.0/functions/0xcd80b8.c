// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00cd80b8
// address: 0xcd80b8
// body: available
// range: 0xcd80b8-0xcd8ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cd8b48) */

byte FUN_00cd80b8(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  long **pplVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long *plVar20;
  byte bVar21;
  long *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  int iVar26;
  long lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  long *local_4f0;
  long local_4e8;
  ulong local_4e0;
  undefined8 local_4d8;
  long *local_4d0;
  long *local_4c8;
  long *local_4b0;
  long *local_4a8;
  uint local_4a0;
  uint local_49c;
  int local_498;
  long alStack_490 [16];
  long *local_410;
  undefined8 local_408;
  long local_400;
  undefined4 local_3f8;
  long alStack_3f0 [126];
  
  local_4b0 = alStack_490;
  local_410 = &local_400;
  local_4a0 = 0x10;
  local_49c = 0;
  local_498 = 0;
  if (*(long *)(param_1 + 0x50) == 0) {
    local_400 = 0;
  }
  else {
    local_400 = *(long *)(param_1 + 0x50) + -0x18;
  }
  bVar21 = 0;
  local_408 = (long *)0x8000000001;
  local_4a8 = local_4b0;
  FUN_009b8034(&local_4d8,&local_4b0,local_400);
  do {
    lVar17 = local_410[(ulong)(uint)local_408 - 1];
    local_408 = (long *)CONCAT44(local_408._4_4_,(uint)local_408 - 1);
    lVar27 = *(long *)(lVar17 + 0x30);
    if (lVar27 != lVar17 + 0x28) {
      while( true ) {
        if (lVar27 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd8658);
          (*pcVar4)();
        }
        lVar18 = lVar27 + -0x18;
        if (*(char *)(lVar27 + -8) == 'O') break;
        if ((*(char *)(lVar27 + -8) == '8') && ((*(ushort *)(lVar27 + -6) & 1) == 0)) {
          cVar6 = *(char *)(*(long *)(lVar27 + -0x30) + 0x10);
          if (cVar6 == '\t') {
LAB_00cd8944:
            bVar21 = 1;
            FUN_00cd5f30(lVar18,1,0,param_3);
            goto LAB_00cd81cc;
          }
          if (cVar6 == '\x0f') {
            uVar11 = FUN_00ecdb68(lVar18);
            lVar14 = **(long **)(lVar27 + -0x30);
            if (*(char *)(lVar14 + 8) == '\x10') {
              lVar14 = **(long **)(lVar14 + 0x10);
            }
            cVar6 = FUN_00ec7e44(uVar11,*(uint *)(lVar14 + 8) >> 8);
            if (cVar6 == '\0') goto LAB_00cd8944;
          }
        }
LAB_00cd81bc:
        lVar27 = *(long *)(lVar27 + 8);
        if (lVar17 + 0x28 == lVar27) goto LAB_00cd81cc;
      }
      plVar22 = *(long **)(lVar27 + -0x30);
      bVar5 = *(byte *)(plVar22 + 2);
      if (bVar5 != 0) {
        if (bVar5 == 0xf) {
          uVar11 = FUN_00ecdb68(lVar18);
          cVar6 = FUN_00ec7e44(uVar11,0);
          if (cVar6 != '\0') goto LAB_00cd8750;
        }
        else {
LAB_00cd8754:
          if (bVar5 != 9) goto LAB_00cd8678;
        }
LAB_00cd875c:
        bVar21 = 1;
        FUN_00cd61f4(lVar18,param_3);
        goto LAB_00cd81cc;
      }
      if (*(int *)((long)plVar22 + 0x24) == 4) {
        plVar22 = *(long **)(lVar18 + ((ulong)*(uint *)(lVar27 + -4) & 0xfffffff) * -0x18);
        bVar5 = *(byte *)(plVar22 + 2);
        if (0x10 < bVar5) goto LAB_00cd8754;
        cVar6 = FUN_00e8e9b0(plVar22);
        if (cVar6 != '\0') goto LAB_00cd875c;
        bVar5 = *(byte *)(plVar22 + 2);
        if (bVar5 != 0xd) {
          if (*(char *)(*plVar22 + 8) != '\x10') goto LAB_00cd8754;
          lVar14 = FUN_00e99134(plVar22);
          if ((lVar14 == 0) || (*(char *)(lVar14 + 0x10) != '\r')) {
            cVar6 = FUN_00cd0298(plVar22);
            if (cVar6 == '\0') goto LAB_00cd8750;
          }
          else {
            uVar2 = *(uint *)(lVar14 + 0x20);
            if (uVar2 < 0x41) {
              if (*(long *)(lVar14 + 0x18) != 0) goto LAB_00cd8750;
            }
            else {
              uVar9 = FUN_00fd9f6c(lVar14 + 0x18);
              if (uVar2 != uVar9) {
LAB_00cd8750:
                bVar5 = *(byte *)(plVar22 + 2);
                goto LAB_00cd8754;
              }
            }
          }
          bVar21 = 1;
          FUN_00cd61f4(lVar18,param_3);
          goto LAB_00cd81cc;
        }
        uVar2 = *(uint *)(plVar22 + 4);
        if (0x40 < uVar2) {
          uVar9 = FUN_00fd9f6c(plVar22 + 3);
          if (uVar2 != uVar9) goto LAB_00cd8678;
LAB_00cd8a04:
          bVar21 = 1;
          FUN_00cd61f4(lVar18,param_3);
          goto LAB_00cd81cc;
        }
        if (plVar22[3] == 0) goto LAB_00cd8a04;
      }
      else {
        if ((*(int *)((long)plVar22 + 0x24) != 0x55) ||
           (plVar22 = *(long **)(lVar18 + ((ulong)*(uint *)(lVar27 + -4) & 0xfffffff) * -0x18),
           0x10 < *(byte *)(plVar22 + 2))) goto LAB_00cd8678;
        cVar6 = FUN_00e8e9b0(plVar22);
        if (cVar6 != '\0') goto LAB_00cd8848;
        if ((char)plVar22[2] == '\r') {
          uVar2 = *(uint *)(plVar22 + 4);
          if (0x40 < uVar2) {
            uVar9 = FUN_00fd9f6c(plVar22 + 3);
            if (uVar2 == uVar9) goto LAB_00cd8848;
            goto LAB_00cd8678;
          }
          if (plVar22[3] != 0) goto LAB_00cd8678;
LAB_00cd8848:
          lVar14 = FUN_00c405a4(*(long *)(lVar27 + 0x10) + 0x28,lVar18);
          if (*(char *)(lVar14 + 0x10) == '\x1f') goto LAB_00cd8678;
          goto LAB_00cd86ac;
        }
        if (*(char *)(*plVar22 + 8) == '\x10') {
          lVar14 = FUN_00e99134(plVar22);
          if ((lVar14 == 0) || (*(char *)(lVar14 + 0x10) != '\r')) {
            cVar6 = FUN_00cd0298(plVar22);
            if (cVar6 != '\0') goto LAB_00cd8848;
          }
          else {
            uVar2 = *(uint *)(lVar14 + 0x20);
            if (uVar2 < 0x41) {
              if (*(long *)(lVar14 + 0x18) == 0) goto LAB_00cd8848;
            }
            else {
              uVar9 = FUN_00fd9f6c(lVar14 + 0x18);
              if (uVar2 == uVar9) goto LAB_00cd8848;
            }
          }
        }
      }
LAB_00cd8678:
      cVar6 = FUN_00e784cc(lVar27 + 0x20,0xffffffff,0x1d);
      if ((cVar6 == '\0') && (cVar6 = FUN_00ed17cc(lVar18,0x1d), cVar6 == '\0')) goto LAB_00cd81bc;
      lVar14 = FUN_00c405a4(*(long *)(lVar27 + 0x10) + 0x28,lVar18);
      if (*(char *)(lVar14 + 0x10) == '\x1f') goto LAB_00cd81cc;
LAB_00cd86ac:
      bVar21 = 1;
      FUN_00cd61f4(lVar14,param_3);
      lVar27 = FUN_00e7d0bc(lVar17);
      cVar6 = *(char *)(lVar27 + 0x10);
      goto joined_r0x00cd86d0;
    }
LAB_00cd81cc:
    lVar27 = FUN_00e7d0bc(lVar17);
    cVar6 = *(char *)(lVar27 + 0x10);
joined_r0x00cd86d0:
    if (cVar6 == '\x1d') {
      lVar18 = *(long *)(lVar27 + -0x18);
      cVar6 = *(char *)(lVar18 + 0x10);
      if (cVar6 == '\x0f') {
        cVar6 = FUN_00ec7e44(*(undefined8 *)(lVar17 + 0x38),0);
        if (cVar6 != '\0') {
          cVar6 = *(char *)(lVar18 + 0x10);
          goto LAB_00cd86e4;
        }
      }
      else {
LAB_00cd86e4:
        if (cVar6 != '\t') {
          cVar6 = FUN_00e784cc(lVar27 + 0x38,0xffffffff,0x1e);
          if (((cVar6 != '\0') || (cVar6 = FUN_00cd08a4(lVar27,0x1e), cVar6 != '\0')) &&
             (cVar6 = FUN_00d89978(param_1), cVar6 != '\0')) {
            if ((*(long *)(lVar27 + 8) == 0) && (cVar6 = FUN_007f20bc(lVar27), cVar6 != '\0')) {
              uVar25 = *(undefined8 *)(lVar27 + -0x48);
              uVar12 = *(undefined8 *)(lVar27 + -0x30);
              uVar11 = FUN_00f0bbf8(0x38,1);
              FUN_00ed25c8(uVar11,uVar25,lVar27);
              FUN_00e7d96c(uVar12,*(undefined8 *)(lVar27 + 0x28),0);
              FUN_00ecdbac(lVar27);
              if (param_3 == 0) {
                bVar21 = 1;
              }
              else {
                bVar21 = 1;
                FUN_00eb4c0c(param_3,lVar17,uVar12);
              }
            }
            else {
              bVar21 = 1;
              FUN_00cd795c(lVar27,param_3);
            }
          }
          goto LAB_00cd81ec;
        }
      }
      bVar21 = 1;
      FUN_00cd5f30(lVar27,1,0,param_3);
    }
    else if (cVar6 == '\"') {
      local_4d8._0_4_ = (uint)((byte)local_4d8 | 1);
      local_4d8 = (void *)(ulong)((uint)local_4d8 & 1);
      for (pplVar3 = &local_4d0; pplVar3 != &local_4b0; pplVar3 = pplVar3 + 1) {
        if (pplVar3 != (long **)0x0) {
          *pplVar3 = (long *)0xfffffffffffffff8;
        }
      }
      if ((*(byte *)(lVar27 + 0x17) >> 6 & 1) == 0) {
        uVar13 = (ulong)*(uint *)(lVar27 + 0x14) & 0xfffffff;
        lVar18 = lVar27 + uVar13 * -0x18;
        puVar23 = (undefined8 *)(lVar18 + 0x30);
        if ((*(ushort *)(lVar27 + 0x12) & 1) == 0) {
          puVar23 = (undefined8 *)(lVar18 + 0x18);
        }
LAB_00cd8be8:
        puVar19 = (undefined8 *)(lVar18 + uVar13 * 0x18);
        if (puVar23 != puVar19) {
LAB_00cd8c20:
          do {
            FUN_00ccf374(*puVar23);
            local_4e8 = FUN_00e7d184();
            cVar6 = FUN_00cd3a58(&local_4d8,&local_4e8,&local_4f0);
            if (cVar6 == '\0') {
              iVar7 = ((uint)local_4d8 >> 1) + 1;
              if (((ulong)local_4d8 & 1) == 0) {
                uVar13 = (ulong)local_4c8 & 0xffffffff;
                iVar26 = (int)local_4c8;
                if ((uint)((int)local_4c8 * 3) <= (uint)(iVar7 * 4)) goto LAB_00cd8ccc;
LAB_00cd8c74:
                if ((uint)uVar13 - (iVar7 + local_4d8._4_4_) <= (uint)uVar13 >> 3)
                goto LAB_00cd8cd0;
              }
              else {
                uVar13 = 4;
                iVar26 = 4;
                if ((uint)(iVar7 * 4) < 0xc) goto LAB_00cd8c74;
LAB_00cd8ccc:
                uVar13 = (ulong)(uint)(iVar26 * 2);
LAB_00cd8cd0:
                FUN_00cd3bb4(&local_4d8,uVar13);
                FUN_00cd3a58(&local_4d8,&local_4e8,&local_4f0);
                iVar7 = ((uint)local_4d8 >> 1) + 1;
              }
              if (*local_4f0 != -8) {
                local_4d8._4_4_ = local_4d8._4_4_ + -1;
              }
              local_4d8 = (void *)CONCAT44(local_4d8._4_4_,(uint)local_4d8 & 1 | iVar7 << 1);
              *local_4f0 = local_4e8;
              puVar24 = puVar23;
            }
            else {
              puVar24 = puVar23 + -3;
              puVar19 = puVar19 + -3;
              bVar21 = 1;
              FUN_00ed2398(lVar27,puVar23,FUN_00ccf374);
            }
            puVar23 = puVar24 + 3;
          } while (puVar23 != puVar19);
        }
      }
      else {
        lVar18 = *(long *)(lVar27 + -8);
        if ((*(ushort *)(lVar27 + 0x12) & 1) == 0) {
          puVar23 = (undefined8 *)(lVar18 + 0x18);
          uVar13 = (ulong)*(uint *)(lVar27 + 0x14) & 0xfffffff;
          goto LAB_00cd8be8;
        }
        puVar23 = (undefined8 *)(lVar18 + 0x30);
        puVar19 = (undefined8 *)(lVar18 + ((ulong)*(uint *)(lVar27 + 0x14) & 0xfffffff) * 0x18);
        if (puVar23 != puVar19) goto LAB_00cd8c20;
      }
      if (((ulong)local_4d8 & 1) == 0) {
        operator_delete(local_4d0);
      }
    }
LAB_00cd81ec:
    bVar5 = FUN_00cd5460(lVar17,1,0,param_3);
    bVar21 = bVar5 | bVar21;
    lVar17 = FUN_00e7d0bc(lVar17);
    if ((lVar17 != 0) && (iVar7 = FUN_00ecef9c(), iVar7 != 0)) {
      iVar26 = 0;
      do {
        while( true ) {
          local_4d8 = (void *)FUN_00ecf01c(lVar17,iVar26);
          auVar29 = FUN_005deaf0(&local_4b0,local_4d8);
          plVar22 = auVar29._0_8_;
          if (local_4b0 == local_4a8) {
            plVar15 = local_4b0 + local_49c;
          }
          else {
            plVar15 = local_4a8 + local_4a0;
          }
          if (plVar22 != plVar15) {
            lVar27 = *plVar22;
            while ((lVar27 + 2U < 2 && (plVar22 = plVar22 + 1, plVar22 != plVar15))) {
              lVar27 = *plVar22;
            }
          }
          if ((auVar29._8_4_ & 0xff) != 0) break;
          iVar26 = iVar26 + 1;
          if (iVar26 == iVar7) goto LAB_00cd82cc;
        }
        if (local_408._4_4_ <= (uint)local_408) {
          FUN_00ffe354(&local_410,&local_400,0,8);
        }
        iVar26 = iVar26 + 1;
        local_410[(uint)local_408] = (long)local_4d8;
        local_408 = (long *)CONCAT44(local_408._4_4_,(uint)local_408 + 1);
      } while (iVar26 != iVar7);
    }
LAB_00cd82cc:
  } while ((uint)local_408 != 0);
  if (local_410 != &local_400) {
    free(local_410);
  }
  plVar22 = (long *)(param_1 + 0x48);
  plVar15 = *(long **)(param_1 + 0x50);
  uVar2 = local_49c - local_498;
  if (plVar15 == plVar22) {
    if (uVar2 != 0) {
      iVar7 = 0;
      goto LAB_00cd8350;
    }
  }
  else {
    uVar13 = 0;
    plVar10 = plVar15;
    do {
      plVar10 = (long *)plVar10[1];
      uVar13 = uVar13 + 1;
    } while (plVar22 != plVar10);
    if (uVar2 != uVar13) {
      iVar7 = 0;
      plVar10 = plVar15;
      do {
        plVar10 = (long *)plVar10[1];
        iVar7 = iVar7 + 1;
      } while (plVar22 != plVar10);
LAB_00cd8350:
      if (iVar7 - uVar2 != 0) {
        do {
          cVar6 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bc178,0x10);
          if (bVar1) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bc178 = DAT_013bc178 + (iVar7 - uVar2);
          }
        } while (cVar6 != '\0');
        if (DAT_013bc17c == '\0') {
          FUN_01002ae4(&PTR_s_local_0129d358_8_013bc160);
        }
        plVar15 = *(long **)(param_1 + 0x50);
      }
      local_410 = alStack_3f0;
      local_400 = 0x10;
      local_3f8 = 0;
      local_408 = local_410;
      for (plVar15 = (long *)plVar15[1]; plVar22 != plVar15; plVar15 = (long *)plVar15[1]) {
        if (plVar15 == (long *)0x0) {
          plVar10 = (long *)0x0;
        }
        else {
          plVar10 = plVar15 + -3;
        }
        iVar7 = FUN_009b80e4(&local_4b0,plVar10);
        if (iVar7 == 0) {
          FUN_009b8034(&local_4d8,&local_410,plVar10);
        }
      }
      if (param_4 != 0) {
        FUN_00dcf834(param_4,&local_410);
      }
      local_4d8 = (void *)0x0;
      local_4d0 = (long *)0x0;
      local_4c8 = (long *)0x0;
      auVar28 = FUN_00bb3bd0(&local_410,local_408);
      plVar15 = auVar28._0_8_;
      plVar10 = (long *)FUN_00bb3028(&local_410);
joined_r0x00cd83f8:
      if (plVar15 != plVar10) {
        lVar27 = *plVar15;
        lVar17 = FUN_00e7d0bc(lVar27);
        if ((lVar17 != 0) && (iVar7 = FUN_00ecef9c(), iVar7 != 0)) {
          iVar26 = 0;
          if (param_3 == 0) {
            do {
              uVar11 = FUN_00ecf01c(lVar17,iVar26);
              iVar8 = FUN_009b80e4(&local_410,uVar11);
              if (iVar8 == 0) {
                FUN_00e7d96c(uVar11,lVar27,0);
              }
              iVar26 = iVar26 + 1;
            } while (iVar26 != iVar7);
          }
          else {
            do {
              uVar13 = FUN_00ecf01c(lVar17,iVar26);
              iVar8 = FUN_009b80e4(&local_410,uVar13);
              if (iVar8 == 0) {
                FUN_00e7d96c(uVar13,lVar27,0);
                if (local_4d0 != local_4c8) goto LAB_00cd8464;
LAB_00cd88e0:
                local_4e0 = uVar13 | 4;
                local_4e8 = lVar27;
                FUN_00cadb2c(&local_4d8,&local_4e8);
              }
              else {
                if (local_4d0 == local_4c8) goto LAB_00cd88e0;
LAB_00cd8464:
                local_4e0 = uVar13 | 4;
                if (local_4d0 != (long *)0x0) {
                  *local_4d0 = lVar27;
                  local_4d0[1] = local_4e0;
                }
                local_4d0 = local_4d0 + 2;
                local_4e8 = lVar27;
              }
              iVar26 = iVar26 + 1;
            } while (iVar26 != iVar7);
          }
        }
        if (param_2 != 0) {
          FUN_00dae1f4(param_2,lVar27);
        }
        FUN_00e7d344(lVar27);
        do {
          plVar15 = plVar15 + 1;
          if (auVar28._8_8_ == plVar15) break;
        } while (*plVar15 + 2U < 2);
        goto joined_r0x00cd83f8;
      }
      plVar15 = *(long **)(*(long *)(param_1 + 0x50) + 8);
LAB_00cd84e0:
      plVar10 = plVar15;
      if (plVar22 != plVar15) {
        do {
          if (plVar10 == (long *)0x0) {
            plVar15 = (long *)0x0;
          }
          else {
            plVar15 = plVar10 + -3;
          }
          iVar7 = FUN_009b80e4(&local_4b0,plVar15);
          if (iVar7 == 0) {
            if (param_3 == 0) goto LAB_00cd8d54;
            lVar17 = FUN_00e7d0bc(plVar15);
            if (lVar17 != 0) {
              FUN_00cd2fe0(plVar15 + 5,plVar15[5]);
            }
            uVar11 = FUN_00e7ced4(plVar15);
            uVar12 = FUN_00f0bbf8(0x38,0);
            FUN_00ed258c(uVar12,uVar11,plVar15);
          }
          plVar10 = (long *)plVar10[1];
          if (plVar22 == plVar10) break;
        } while( true );
      }
      bVar21 = 1;
      if (param_3 != 0) {
        bVar21 = 0;
        FUN_00eb478c(param_3,local_4d8,(long)local_4d0 - (long)local_4d8 >> 4,1);
        auVar28 = FUN_00bb3bd0(&local_410,local_408);
        plVar22 = auVar28._0_8_;
        plVar15 = (long *)FUN_00bb3028(&local_410);
LAB_00cd85e0:
        if (plVar22 != plVar15) {
          lVar17 = *plVar22;
          cVar6 = FUN_00eb451c(param_3,lVar17);
          if (cVar6 == '\0') {
            bVar21 = 1;
          }
          else {
            do {
              cVar6 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(0x13bc178,0x10);
              if (bVar1) {
                cVar6 = ExclusiveMonitorsStatus();
                DAT_013bc178 = DAT_013bc178 + -1;
              }
            } while (cVar6 != '\0');
            if (DAT_013bc17c == '\0') {
              FUN_01002ae4(&PTR_s_local_0129d358_8_013bc160);
            }
          }
          FUN_00eb5838(param_3,lVar17);
          do {
            plVar22 = plVar22 + 1;
            if (auVar28._8_8_ == plVar22) break;
          } while (*plVar22 + 2U < 2);
          goto LAB_00cd85e0;
        }
      }
      if (local_4d8 != (void *)0x0) {
        operator_delete(local_4d8);
      }
      if (local_410 != local_408) {
        free(local_408);
      }
    }
  }
  if (local_4b0 != local_4a8) {
    free(local_4a8);
  }
  return bVar21;
LAB_00cd8d54:
  plVar20 = plVar10 + -3;
  plVar15 = (long *)plVar10[1];
  FUN_00ec4bb8(plVar22,plVar20);
  if (plVar20 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd8ebc);
    (*pcVar4)();
  }
  plVar16 = (long *)plVar10[1];
  lVar17 = *plVar10;
  *plVar16 = lVar17;
  *(long **)(lVar17 + 8) = plVar16;
  *plVar10 = 0;
  plVar10[1] = 0;
  FUN_00e7d3e8(plVar20);
  operator_delete(plVar20);
  goto LAB_00cd84e0;
}

