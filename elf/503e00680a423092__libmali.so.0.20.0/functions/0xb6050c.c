// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b6050c
// address: 0xb6050c
// body: available
// range: 0xb6050c-0xb60b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b6050c(long param_1,long *param_2,long param_3,long param_4)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  char *pcVar11;
  code *pcVar12;
  ushort uVar13;
  char *pcVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  undefined4 local_9c;
  long local_98;
  long local_90 [2];
  undefined8 *local_80;
  undefined8 *local_78;
  long *local_70;
  long *local_68;
  char *local_60;
  char *local_58;
  undefined8 *local_50;
  ulong local_48;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  if (param_3 == 0) {
    return 0;
  }
  plVar1 = param_2 + param_3 * 2;
  lVar20 = plVar1[-2];
  if (lVar20 != *param_2) {
    return 0;
  }
  if ((*(ushort *)(lVar20 + 0x36) & 0xc) != 0) {
    return 0;
  }
  uVar3 = **(ushort **)(lVar20 + 0x18);
  pcVar12 = *(code **)(**(long **)(param_1 + 0x48) + 400);
  uVar13 = uVar3;
  if (pcVar12 == (code *)&LAB_00661680) {
LAB_00b605c4:
    bVar4 = (uVar13 & 0xfffb) == 0x13 || uVar13 == 0x15;
  }
  else {
    cVar5 = (*pcVar12)();
    bVar4 = true;
    if (cVar5 == '\0') {
      uVar13 = **(ushort **)(lVar20 + 0x18);
      goto LAB_00b605c4;
    }
  }
  local_28 = 0;
  local_24 = 8;
  local_30 = auStack_20;
  if (param_2 != plVar1) {
    iVar21 = 0;
    plVar17 = param_2;
    do {
      while( true ) {
        local_50 = (undefined8 *)CONCAT44(local_50._4_4_,*(uint *)(plVar17 + 1));
        lVar19 = (ulong)*(uint *)(plVar17 + 1) * 0x20;
        lVar10 = *(long *)(lVar20 + 0x28);
        lVar15 = lVar10 + lVar19;
        bVar2 = *(byte *)(lVar15 + 3);
        if ((bVar2 >> 1 & 1) != 0) break;
        if ((!bVar4) && ((*(uint *)(lVar10 + lVar19) >> 8 & 0xfff) != 0)) goto LAB_00b6069c;
        if (param_4 == 0) {
          if (*(char *)(lVar10 + lVar19) == '\0') {
            bVar2 = bVar2 & 1;
            goto joined_r0x00b606dc;
          }
        }
        else {
          if ((bVar2 & 1) != 0) goto LAB_00b6069c;
          bVar2 = *(byte *)(lVar10 + lVar19);
joined_r0x00b606dc:
          if ((bVar2 == 0) && ((*(byte *)(lVar15 + 2) & 0xf0) != 0)) goto LAB_00b6060c;
        }
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,auStack_20,0,4);
        }
        plVar17 = plVar17 + 2;
        *(undefined4 *)(local_30 + (ulong)local_28 * 4) = local_50._0_4_;
        local_28 = local_28 + 1;
        if (plVar17 == plVar1) goto LAB_00b60694;
      }
      iVar21 = *(int *)(lVar15 + 4);
LAB_00b6060c:
      plVar17 = plVar17 + 2;
    } while (plVar17 != plVar1);
LAB_00b60694:
    if (local_28 != 0) {
      FUN_00b5bb54(local_90,lVar20);
      if (param_4 == 0) {
        puVar7 = (undefined8 *)
                 FUN_00b25ca4(*(undefined8 *)(param_1 + 0x48),lVar20,local_30,local_28,
                              *(undefined4 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x10));
      }
      else {
        puVar7 = (undefined8 *)
                 FUN_00b2623c(*(undefined8 *)(param_1 + 0x48),lVar20,local_30,local_28,param_4);
      }
      if (puVar7 != (undefined8 *)0x0) {
        FUN_00b5bab4(&local_70,lVar20);
        pcVar11 = local_60;
        pcVar14 = local_58;
LAB_00b60768:
        if (pcVar11 != pcVar14) {
          if (*pcVar11 == '\0') {
            uVar9 = *(uint *)(pcVar11 + 4);
            if (uVar9 != 0) {
              if (-1 < (int)uVar9) {
                if ((1L << (uVar9 & 0x3f) &
                    *(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x118) +
                              (ulong)(uVar9 >> 6) * 8)) == 0) {
                  if ((pcVar11[3] & 1U) != 0) {
                    FUN_00b5bab4(&local_50,puVar7);
                    uVar8 = FUN_00a63108(&local_50,uVar9,*(undefined8 *)(param_1 + 0x50));
                    if ((uVar8 >> 0x10 & 0xff) == 0) {
                      lVar15 = *(long *)(param_1 + 0x10);
                      uVar8 = FUN_009ec9b0(*(undefined8 *)(lVar15 + 0x98),lVar20);
                      FUN_00a064a4(lVar15,uVar9,uVar8 & 0xfffffffffffffff8 | 4);
                    }
                    pcVar11 = local_60;
                    pcVar14 = local_58;
                  }
                }
              }
            }
          }
          pcVar11 = pcVar11 + 0x20;
          local_60 = pcVar11;
          if (pcVar11 == pcVar14) {
            while( true ) {
              pcVar11 = pcVar14;
              local_70 = (long *)local_70[1];
              pcVar14 = pcVar11;
              if (local_70 == local_68) break;
              if ((*(ushort *)((long)local_70 + 0x36) >> 2 & 1) == 0) goto LAB_00b60768;
              pcVar11 = (char *)local_70[5];
              pcVar14 = pcVar11 + (ulong)*(uint *)(local_70 + 6) * 0x20;
              local_60 = pcVar11;
              local_58 = pcVar14;
              if (pcVar11 != pcVar14) goto LAB_00b60768;
              pcVar14 = pcVar11;
            }
            local_70 = local_68;
          }
          goto LAB_00b60768;
        }
        pcVar12 = *(code **)(**(long **)(param_1 + 0x48) + 0x60);
        if (((pcVar12 != (code *)&LAB_006615e0) &&
            (iVar6 = (*pcVar12)(*(long **)(param_1 + 0x48),lVar20,&local_9c), iVar6 != 0)) &&
           (cVar5 = FUN_00b5f964(param_1 + 0x1b8,lVar20,local_9c), cVar5 != '\0')) {
          FUN_00b5bbc8(&PTR_s_regalloc_013bb8c0);
        }
        lVar19 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
        lVar15 = lVar19 + 0xf0;
        local_98 = lVar20;
        cVar5 = FUN_00a9a250(lVar15,&local_98,&local_50);
        if ((cVar5 != '\0') &&
           (local_50 !=
            (undefined8 *)(*(long *)(lVar19 + 0xf0) + (ulong)*(uint *)(lVar19 + 0x100) * 0x10))) {
          local_48 = local_50[1];
          *(undefined8 **)((local_48 & 0xfffffffffffffff8) + 0x10) = puVar7;
          *local_50 = 0xfffffffffffffff0;
          *(int *)(lVar19 + 0xf8) = *(int *)(lVar19 + 0xf8) + -1;
          *(int *)(lVar19 + 0xfc) = *(int *)(lVar19 + 0xfc) + 1;
          local_50 = puVar7;
          cVar5 = FUN_00a9a250(lVar15,&local_50,&local_70);
          if (cVar5 == '\0') {
            uVar9 = *(uint *)(lVar19 + 0x100);
            iVar6 = *(int *)(lVar19 + 0xf8) + 1;
            if ((uint)(iVar6 * 4) < uVar9 * 3) {
              if ((uVar9 - *(int *)(lVar19 + 0xfc)) - iVar6 <= uVar9 >> 3) goto LAB_00b60b3c;
            }
            else {
              uVar9 = uVar9 * 2;
LAB_00b60b3c:
              FUN_00a0af20(lVar15,uVar9);
              FUN_00a9a250(lVar15,&local_50,&local_70);
              iVar6 = *(int *)(lVar19 + 0xf8) + 1;
            }
            *(int *)(lVar19 + 0xf8) = iVar6;
            if (*local_70 != -8) {
              *(int *)(lVar19 + 0xfc) = *(int *)(lVar19 + 0xfc) + -1;
            }
            *local_70 = (long)local_50;
            local_70[1] = local_48;
          }
        }
        FUN_00a5a078(lVar20);
        if (local_80 == (undefined8 *)(local_90[0] + 0x18)) {
          puVar18 = *(undefined8 **)(local_90[0] + 0x20);
        }
        else {
          if ((local_80 == (undefined8 *)0x0) || (((uint)*local_80 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)local_80 + 0x36) >> 3 & 1) != 0) {
              local_80 = (undefined8 *)local_80[1];
            }
          }
          puVar18 = (undefined8 *)local_80[1];
        }
        for (; local_78 != puVar18; puVar18 = (undefined8 *)puVar18[1]) {
          if ((puVar7 != puVar18) &&
             (FUN_00b5de14(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),puVar18),
             puVar18 == (undefined8 *)0x0)) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1000,0xb60950);
            (*pcVar12)();
          }
          if (((uint)*puVar18 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar18 + 0x36) >> 3 & 1) != 0) {
              puVar18 = (undefined8 *)puVar18[1];
            }
          }
        }
        if (iVar21 != 0) {
          uVar8 = (ulong)*(uint *)(puVar7 + 6);
          while ((int)uVar8 != 0) {
            uVar8 = (ulong)((int)uVar8 - 1);
            lVar20 = puVar7[5] + uVar8 * 0x20;
            if ((*(char *)(puVar7[5] + uVar8 * 0x20) != '\0') ||
               ((*(byte *)(lVar20 + 3) >> 1 & 1) == 0)) break;
            if (iVar21 == *(int *)(lVar20 + 4)) {
              FUN_00a5ab64(puVar7,uVar8);
            }
          }
        }
        if (uVar3 == 0xf) {
          if ((int)param_2[1] == 0) {
            uVar16 = 1;
            FUN_007a21bc(&PTR_s_regalloc_013bb8c0);
            FUN_00b5fecc(param_1 + 0x1b8,puVar7,*(undefined4 *)(param_1 + 0x70),
                         *(undefined4 *)(param_1 + 0x74));
          }
          else {
            uVar16 = 1;
            FUN_007a21bc(&PTR_s_regalloc_013bb940);
          }
        }
        else {
          uVar16 = 1;
          FUN_007a21bc(&PTR_s_regalloc_013bb880);
        }
        goto LAB_00b606a0;
      }
    }
  }
LAB_00b6069c:
  uVar16 = 0;
LAB_00b606a0:
  if (local_30 == auStack_20) {
    return uVar16;
  }
  free(local_30);
  return uVar16;
}

