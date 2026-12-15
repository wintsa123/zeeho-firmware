// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f19608
// address: 0xf19608
// body: available
// range: 0xf19608-0xf19eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f19608(long *param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  int local_cc;
  long *local_c8;
  void *local_c0;
  int local_b8;
  int local_b4;
  uint local_b0;
  byte *local_a8;
  long local_a0;
  undefined1 local_98;
  char local_97;
  long *local_90;
  uint local_88;
  uint local_84;
  long local_80 [16];
  
  lVar5 = FUN_00efe060(param_2);
  if (lVar5 != 0) {
    local_90 = local_80;
    local_b0 = 0;
    local_c0 = (void *)0x0;
    iVar13 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_88 = 0;
    local_84 = 0x10;
    iVar3 = FUN_00ef12d0();
    if (iVar3 != 0) {
LAB_00f196d8:
      do {
        lVar6 = FUN_00ef12dc(lVar5,iVar13);
        if (*(int *)(lVar6 + 8) == 3) {
          cVar2 = FUN_00efdd9c(*(undefined8 *)(lVar6 + -0x18),&local_cc);
          if (cVar2 == '\0') {
            pcVar7 = *(char **)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8);
            if (((pcVar7 == (char *)0x0) || (local_97 = *pcVar7, local_97 != '\x01')) ||
               (*(char *)(*(long *)(pcVar7 + 0x80) + 0x10) != '\r')) {
              local_97 = '\x01';
              local_a8 = (byte *)0x12fbc30;
              local_98 = 3;
              FUN_00f15d5c(param_1,&local_a8,lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8);
            }
            else {
              local_98 = 3;
              local_a8 = (byte *)0x12fbc78;
              FUN_00f15d5c(param_1,&local_a8,lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8);
            }
            iVar13 = iVar13 + 1;
            if (iVar13 == iVar3) break;
            goto LAB_00f196d8;
          }
          lVar10 = lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8;
          pbVar17 = *(byte **)(lVar10 + 8);
          if ((pbVar17 == (byte *)0x0) || (*pbVar17 != 0)) {
            lVar10 = 8;
            local_a8 = (byte *)0x12fbeb8;
LAB_00f198e4:
            local_97 = '\x01';
            local_98 = 3;
            FUN_00f15d5c(param_1,&local_a8,lVar6 + lVar10 + (ulong)*(uint *)(lVar6 + 8) * -8);
            goto LAB_00f196cc;
          }
          switch(local_cc) {
          case 3:
            pbVar12 = *(byte **)(lVar10 + 0x10);
            if ((0x1a < *pbVar12 - 4) || (*(int *)(pbVar12 + 8) != 2)) {
              local_a8 = (byte *)0x12fbef8;
LAB_00f199b0:
              lVar10 = 0x10;
              goto LAB_00f198e4;
            }
            if (**(char **)(pbVar12 + -0x10) != '\0') {
              local_97 = '\x01';
              local_a8 = (byte *)0x12fbcf8;
              local_98 = 3;
              FUN_00f15d5c(param_1,&local_a8,pbVar12 + (ulong)*(uint *)(pbVar12 + 8) * -8);
              goto LAB_00f196cc;
            }
            local_a8 = pbVar12;
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            local_90[local_88] = (long)local_a8;
            local_88 = local_88 + 1;
            break;
          case 5:
          case 6:
            if (0x1a < **(byte **)(lVar10 + 0x10) - 4) {
              local_a8 = (byte *)0x12fbf40;
              goto LAB_00f199b0;
            }
            goto LAB_00f19914;
          case 7:
            pcVar7 = *(char **)(lVar10 + 0x10);
            if (((pcVar7 == (char *)0x0) || (*pcVar7 != '\x01')) ||
               (*(char *)(*(long *)(pcVar7 + 0x80) + 0x10) != '\r')) {
              local_a8 = (byte *)0x12fbcb8;
              goto LAB_00f199b0;
            }
          }
          if (local_cc == 3) {
            auVar19 = FUN_00ef0c6c(pbVar17);
          }
          else {
LAB_00f19914:
            local_a8 = pbVar17;
            local_a0 = lVar6;
            cVar2 = FUN_00f1875c(&local_c0,&local_a8,&local_c8);
            if (cVar2 != '\0') {
              local_a8 = (byte *)0x12fbd50;
              local_97 = '\x01';
              local_98 = 3;
              FUN_00f12934(*param_1,param_1 + 9,&local_a8);
              if (*param_1 != 0) {
                FUN_00f13df8(param_1,pbVar17);
              }
              goto LAB_00f196cc;
            }
            iVar4 = local_b8 + 1;
            if ((uint)(iVar4 * 4) < local_b0 * 3) {
              uVar11 = local_b0;
              if ((local_b0 - local_b4) - iVar4 <= local_b0 >> 3) goto LAB_00f19e98;
            }
            else {
              uVar11 = local_b0 * 2;
LAB_00f19e98:
              FUN_00f1946c(&local_c0,uVar11);
              FUN_00f1875c(&local_c0,&local_a8,&local_c8);
              iVar4 = local_b8 + 1;
            }
            if (*local_c8 == -8) {
              *local_c8 = (long)local_a8;
              local_c8[1] = local_a0;
            }
            else {
              local_b4 = local_b4 + -1;
              *local_c8 = (long)local_a8;
              local_c8[1] = local_a0;
            }
            local_b8 = iVar4;
            auVar19 = FUN_00ef0c6c(pbVar17);
          }
          if (((auVar19._8_8_ == 10) && (iVar4 = memcmp(auVar19._0_8_,"wchar_size",10), iVar4 == 0))
             && ((pcVar7 = *(char **)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x10),
                 pcVar7 == (char *)0x0 ||
                 ((*pcVar7 != '\x01' || (*(char *)(*(long *)(pcVar7 + 0x80) + 0x10) != '\r')))))) {
            local_97 = '\x01';
            local_a8 = (byte *)0x12fbd90;
            local_98 = 3;
            FUN_00f12934(*param_1,param_1 + 9,&local_a8);
          }
          else {
            auVar19 = FUN_00ef0c6c(pbVar17);
            if ((auVar19._8_8_ == 0xe) &&
               (iVar4 = memcmp(auVar19._0_8_,"Linker Options",0xe), iVar4 == 0)) {
              local_98 = 3;
              local_a8 = (byte *)0x129f370;
              local_97 = '\x01';
              lVar10 = FUN_00efdacc(param_1[1],&local_a8);
              if (lVar10 == 0) {
                local_97 = '\x01';
                local_a8 = (byte *)0x12fbdd8;
                local_98 = 3;
                FUN_00f12934(*param_1,param_1 + 9,&local_a8);
                goto LAB_00f196cc;
              }
            }
            auVar19 = FUN_00ef0c6c(pbVar17);
            if ((auVar19._8_8_ == 10) && (iVar4 = memcmp(auVar19._0_8_,"CG Profile",10), iVar4 == 0)
               ) {
              puVar16 = *(undefined8 **)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8 + 0x10);
              puVar18 = puVar16 + -(ulong)*(uint *)(puVar16 + 1);
              if (puVar16 != puVar18) {
                do {
                  pbVar17 = (byte *)*puVar18;
                  if (((pbVar17 == (byte *)0x0) || (0x1a < *pbVar17 - 4)) ||
                     (*(int *)(pbVar17 + 8) != 3)) {
                    local_a8 = (byte *)0x12fbf88;
                    local_97 = '\x01';
                    local_98 = 3;
                    FUN_00f12934(*param_1,param_1 + 9,&local_a8);
                    if (*param_1 != 0) {
                      FUN_00f13df8(param_1,*puVar18);
                    }
                  }
                  else {
                    pcVar7 = *(char **)(pbVar17 + -0x18);
                    if ((pcVar7 == (char *)0x0) ||
                       (((byte)(*pcVar7 - 1U) < 2 &&
                        (*(char *)(*(long *)(pcVar7 + 0x80) + 0x10) == '\0')))) {
                      lVar6 = 0x18;
                    }
                    else {
                      local_a8 = (byte *)0x12fbfa8;
                      local_97 = '\x01';
                      local_98 = 3;
                      FUN_00f12934(*param_1,param_1 + 9,&local_a8);
                      if (*param_1 != 0) {
                        FUN_00f13df8(param_1,*(undefined8 *)(pbVar17 + -0x18));
                      }
                      lVar6 = (ulong)*(uint *)(pbVar17 + 8) << 3;
                    }
                    pcVar7 = *(char **)(pbVar17 + (8 - lVar6));
                    if ((pcVar7 != (char *)0x0) &&
                       ((1 < (byte)(*pcVar7 - 1U) ||
                        (*(char *)(*(long *)(pcVar7 + 0x80) + 0x10) != '\0')))) {
                      local_a8 = (byte *)0x12fbfa8;
                      local_97 = '\x01';
                      local_98 = 3;
                      FUN_00f12934(*param_1,param_1 + 9,&local_a8);
                      if (*param_1 != 0) {
                        FUN_00f13df8(param_1,*(undefined8 *)(pbVar17 + (8 - lVar6)));
                      }
                      lVar6 = (ulong)*(uint *)(pbVar17 + 8) << 3;
                    }
                    pcVar7 = *(char **)(pbVar17 + (0x10 - lVar6));
                    if (((pcVar7 == (char *)0x0) || (*pcVar7 != '\x01')) ||
                       (*(char *)(**(long **)(pcVar7 + 0x80) + 8) != '\v')) {
                      local_a8 = (byte *)0x12fbe10;
                      local_97 = '\x01';
                      local_98 = 3;
                      FUN_00f15d5c(param_1,&local_a8,
                                   pbVar17 + (ulong)*(uint *)(pbVar17 + 8) * -8 + 0x10);
                    }
                  }
                  puVar18 = puVar18 + 1;
                } while (puVar16 != puVar18);
              }
            }
          }
        }
        else {
          local_97 = '\x01';
          local_a8 = (byte *)0x12fbc00;
          local_98 = 3;
          FUN_00f12934(*param_1,param_1 + 9,&local_a8);
          if (*param_1 != 0) {
            FUN_00f13df8(param_1,lVar6);
          }
        }
LAB_00f196cc:
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar3);
    }
    plVar1 = local_90 + local_88;
    if (local_90 != plVar1) {
      plVar14 = local_90;
      do {
        puVar9 = (ulong *)(*plVar14 + (ulong)*(uint *)(*plVar14 + 8) * -8);
        uVar15 = *puVar9;
        if (local_b0 == 0) {
LAB_00f19834:
          lVar5 = *param_1;
          local_a8 = (byte *)0x12fbe30;
LAB_00f197e8:
          local_97 = '\x01';
          local_98 = 3;
          FUN_00f12934(lVar5,param_1 + 9,&local_a8);
          if (*param_1 != 0) {
            FUN_00f13df8(param_1,uVar15);
          }
        }
        else {
          uVar8 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & local_b0 - 1);
          lVar5 = uVar8 * 0x10;
          if (uVar15 != *(ulong *)((long)local_c0 + lVar5)) {
            if (*(ulong *)((long)local_c0 + lVar5) != 0xfffffffffffffff8) {
              iVar13 = 1;
              do {
                uVar11 = (int)uVar8 + iVar13;
                iVar13 = iVar13 + 1;
                uVar8 = (ulong)(uVar11 & local_b0 - 1);
                lVar5 = uVar8 * 0x10;
                if (uVar15 == *(ulong *)((long)local_c0 + lVar5)) goto LAB_00f197b8;
              } while (*(ulong *)((long)local_c0 + lVar5) != 0xfffffffffffffff8);
            }
            goto LAB_00f19834;
          }
LAB_00f197b8:
          lVar5 = *(long *)((long)local_c0 + lVar5 + 8);
          if (lVar5 == 0) goto LAB_00f19834;
          if (puVar9[1] != *(ulong *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8 + 0x10)) {
            lVar5 = *param_1;
            local_a8 = (byte *)0x12fbe70;
            goto LAB_00f197e8;
          }
        }
        plVar14 = plVar14 + 1;
      } while (plVar1 != plVar14);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
    operator_delete(local_c0);
  }
  return;
}

