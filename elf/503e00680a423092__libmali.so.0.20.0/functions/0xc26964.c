// 功能：功能未能确认；函数体调用了 FUN_00ecdfec、FUN_00c13fb8。
// rea decompile_all
// name: FUN_00c26964
// address: 0xc26964
// body: available
// range: 0xc26964-0xc2711f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00c26964(long param_1,long *param_2)

{
  long *******ppppppplVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  long *****ppppplVar8;
  undefined8 *puVar9;
  long *plVar10;
  long ******pppppplVar11;
  long *******ppppppplVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long *******ppppppplVar17;
  long *******ppppppplVar18;
  long *******local_60;
  long ******local_58;
  long *******local_50;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  long *******local_30;
  long *******local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long *local_10;
  undefined8 uStack_8;
  
  lVar14 = param_2[-6];
  lVar15 = param_2[-3];
  uVar5 = FUN_00ecdfec(param_2);
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_30 = *(long ********)(param_1 + 0x48);
  local_28 = *(long ********)(param_1 + 0x50);
  local_20 = *(undefined8 *)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  lVar14 = thunk_FUN_00d9dc28(lVar14,lVar15,uVar5,&local_30);
  if (lVar14 != 0) goto LAB_00c269cc;
  lVar14 = FUN_00c13fb8(param_1,param_2);
  if (lVar14 != 0) {
    return lVar14;
  }
  ppppppplVar18 = (long *******)param_2[-6];
  ppppppplVar17 = (long *******)param_2[-3];
  cVar4 = FUN_00ecdfc8(param_2);
  if (cVar4 != '\0') {
    if (*(byte *)(ppppppplVar18 + 2) == 0xe) {
      pppppplVar11 = (long ******)FUN_00fcdc28();
      if (ppppppplVar18[4] == pppppplVar11) {
        pppppplVar11 = ppppppplVar18[5];
LAB_00c26ea8:
        ppppppplVar1 = (long *******)(pppppplVar11 + 1);
        bVar2 = *(byte *)((long)pppppplVar11 + 0x1a);
      }
      else {
        ppppppplVar1 = ppppppplVar18 + 4;
        bVar2 = *(byte *)((long)ppppppplVar18 + 0x32);
      }
joined_r0x00c26fe0:
      if (((bVar2 & 7) == 3) && ((*(byte *)((long)ppppppplVar1 + 0x12) >> 3 & 1) == 0)) {
LAB_00c26d00:
        uVar13 = FUN_00e99464(*ppppppplVar17);
        uVar7 = 0xf;
        goto LAB_00c26d20;
      }
    }
    else if ((*(char *)(*ppppppplVar18 + 1) == '\x10') && (*(byte *)(ppppppplVar18 + 2) < 0x11)) {
      lVar14 = FUN_00e99134(ppppppplVar18);
      if ((lVar14 != 0) && (*(char *)(lVar14 + 0x10) == '\x0e')) {
        lVar15 = FUN_00fcdc28();
        if (*(long *)(lVar14 + 0x20) == lVar15) {
          pppppplVar11 = *(long *******)(lVar14 + 0x28);
          goto LAB_00c26ea8;
        }
        ppppppplVar1 = (long *******)(lVar14 + 0x20);
        bVar2 = *(byte *)(lVar14 + 0x32);
        goto joined_r0x00c26fe0;
      }
      bVar3 = false;
      iVar16 = 0;
      ppppplVar8 = (*ppppppplVar18)[4];
      if ((int)ppppplVar8 != 0) {
        do {
          lVar14 = FUN_00e98888(ppppppplVar18,iVar16);
          if (lVar14 == 0) goto LAB_00c26a28;
          if (*(char *)(lVar14 + 0x10) != '\t') {
            if (*(char *)(lVar14 + 0x10) != '\x0e') goto LAB_00c26a28;
            lVar15 = FUN_00fcdc28();
            if (*(long *)(lVar14 + 0x20) == lVar15) {
              lVar15 = *(long *)(lVar14 + 0x28) + 8;
              bVar2 = *(byte *)(*(long *)(lVar14 + 0x28) + 0x1a);
            }
            else {
              lVar15 = lVar14 + 0x20;
              bVar2 = *(byte *)(lVar14 + 0x32);
            }
            if (((bVar2 & 7) != 3) || ((*(byte *)(lVar15 + 0x12) >> 3 & 1) != 0)) goto LAB_00c26a28;
            bVar3 = true;
          }
          iVar16 = iVar16 + 1;
        } while ((int)ppppplVar8 != iVar16);
        if (bVar3) goto LAB_00c26d00;
      }
    }
  }
LAB_00c26a28:
  local_30 = (long *******)&local_60;
  local_28 = (long *******)&local_50;
  cVar4 = FUN_00c2495c(&local_30,param_2);
  if (cVar4 != '\0') {
    local_58 = (long ******)FUN_00e9b234(local_50);
    uVar7 = 0x11;
    goto LAB_00c26b08;
  }
  local_30 = (long *******)&local_60;
  local_28 = (long *******)&local_50;
  cVar4 = FUN_00c24b58(&local_30,param_2);
  if (cVar4 != '\0') {
    local_58 = (long ******)FUN_00e9b234(local_50);
    uVar7 = 0x14;
    goto LAB_00c26b08;
  }
  bVar2 = *(byte *)(param_2 + 2);
  ppppppplVar1 = local_60;
  if (bVar2 < 0x18) {
    if (bVar2 == 5) {
      uVar6 = (uint)*(ushort *)((long)param_2 + 0x12);
      goto LAB_00c26a78;
    }
  }
  else {
    uVar6 = bVar2 - 0x18;
LAB_00c26a78:
    if (uVar6 == 0x35) {
LAB_00c26d60:
      uVar6 = bVar2 - 0x18;
      if (bVar2 < 0x18) {
        uVar6 = (uint)*(ushort *)((long)param_2 + 0x12);
      }
      if (uVar6 == 0xf) {
        if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) == 0) {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar10 = (long *)param_2[-1];
          }
          cVar4 = FUN_00c1bf88(&local_30,*plVar10);
          ppppppplVar1 = local_60;
        }
        else {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar10 = (long *)param_2[-1];
          }
          cVar4 = FUN_00c1be40(&local_30,*plVar10);
          ppppppplVar1 = local_60;
        }
        if (cVar4 != '\0') {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar10 = (long *)param_2[-1];
          }
          lVar14 = plVar10[3];
          if ((*(long *)(lVar14 + 8) != 0) && (*(long *)(*(long *)(lVar14 + 8) + 8) == 0)) {
            if (*(char *)(lVar14 + 0x10) == ',') {
              if (*(byte *)(*(long ********)(lVar14 + -0x30) + 2) < 0x11) {
                local_60 = *(long ********)(lVar14 + -0x18);
                local_50 = *(long ********)(lVar14 + -0x30);
joined_r0x00c26f70:
                if (local_60 != (long *******)0x0) {
                  uVar13 = FUN_00e9b234(local_50);
                  uVar7 = 0x14;
                  ppppppplVar17 = local_60;
LAB_00c26d20:
                  local_20 = CONCAT62(local_20._2_6_,0x101);
                  lVar14 = FUN_00ed403c(uVar7,uVar13,ppppppplVar17,&local_30,0);
                  FUN_00ece018(lVar14,param_2,1);
                  return lVar14;
                }
              }
            }
            else if ((*(char *)(lVar14 + 0x10) == '\x05') && (*(short *)(lVar14 + 0x12) == 0x14)) {
              puVar9 = (undefined8 *)
                       (lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18);
              ppppppplVar12 = (long *******)*puVar9;
              if (ppppppplVar12 != (long *******)0x0) {
                local_60 = (long *******)puVar9[3];
                local_50 = ppppppplVar12;
                goto joined_r0x00c26f70;
              }
            }
          }
        }
      }
    }
    else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
      cVar4 = *(char *)(*param_2 + 8);
      if (cVar4 == '\x10') {
        cVar4 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar4 - 1U) < 6) goto LAB_00c26d60;
    }
  }
  local_60 = ppppppplVar1;
  cVar4 = FUN_00ecdfc8(param_2);
  if ((cVar4 != '\0') ||
     (cVar4 = FUN_00e4841c(ppppppplVar18,*(undefined8 *)(param_1 + 0x50),0), cVar4 != '\0')) {
    local_28 = &local_58;
    local_30 = (long *******)&local_60;
    cVar4 = FUN_00c23f80(&local_30,ppppppplVar17);
    if (cVar4 != '\0') {
      local_20 = CONCAT62(local_20._2_6_,0x101);
      uVar7 = FUN_00c223bc(*(undefined8 *)(param_1 + 0x10),local_58,local_60,param_2,&local_30);
      goto LAB_00c26f38;
    }
  }
  if (*(byte *)(ppppppplVar18 + 2) < 0x11) {
    bVar2 = *(byte *)(ppppppplVar17 + 2);
    if (bVar2 == 0x50) {
      lVar14 = FUN_00c13aa0(param_1,param_2,ppppppplVar17);
      if (lVar14 != 0) {
        return lVar14;
      }
      goto LAB_00c26e68;
    }
  }
  else {
LAB_00c26e68:
    bVar2 = *(byte *)(ppppppplVar17 + 2);
  }
  if ((bVar2 < 0x11) && (local_50 = ppppppplVar17, bVar2 != 5)) {
    local_58 = (long ******)FUN_00e9b234(ppppppplVar17);
  }
  else {
    local_30 = &local_58;
    cVar4 = FUN_00c246d0(&local_30,ppppppplVar17);
    if (cVar4 == '\0') {
      lVar15 = *param_2;
      local_30 = &local_58;
      cVar4 = FUN_00c24834(&local_30,ppppppplVar17);
      if (cVar4 == '\0') {
        local_30 = &local_58;
        cVar4 = FUN_00c248c8(&local_30,ppppppplVar17);
        if (cVar4 == '\0') {
          lVar14 = FUN_00c13cc4(param_1,param_2,ppppppplVar18,ppppppplVar17);
          if (lVar14 != 0) {
LAB_00c269cc:
            lVar14 = FUN_00c24218(param_1 + 8,param_2,lVar14);
            return lVar14;
          }
          cVar4 = FUN_00ecdfa4(param_2);
          if ((cVar4 == '\0') || (cVar4 = FUN_00ecdfc8(param_2), cVar4 == '\0')) {
            return 0;
          }
          local_30 = ppppppplVar17;
          local_28 = (long *******)&local_60;
          cVar4 = FUN_00c24034(&local_30,ppppppplVar18);
          if (cVar4 != '\0') {
LAB_00c270ac:
            lVar14 = FUN_00221748(local_60,param_2);
            return lVar14;
          }
          local_30 = ppppppplVar18;
          local_28 = (long *******)&local_60;
          cVar4 = FUN_00c240c0(&local_30,ppppppplVar17);
          if (cVar4 != '\0') goto LAB_00c270ac;
          local_30 = ppppppplVar17;
          local_28 = (long *******)&local_50;
          cVar4 = FUN_00c24184(&local_30,ppppppplVar18);
          ppppppplVar1 = local_50;
          if (cVar4 == '\0') {
            local_30 = ppppppplVar18;
            local_28 = (long *******)&local_50;
            cVar4 = FUN_00c24184(&local_30,ppppppplVar17);
            if (cVar4 == '\0') {
              lVar14 = FUN_00222924(param_2,*(undefined8 *)(param_1 + 0x10));
              if (lVar14 != 0) {
                return lVar14;
              }
              local_30 = *(long ********)(param_1 + 0x10);
              local_28 = (long *******)0x0;
              lVar14 = FUN_0022251c(&local_30,param_2);
              if (lVar14 == 0) {
                return 0;
              }
              goto LAB_00c269cc;
            }
            uVar7 = FUN_00e991d0(0x3ff0000000000000,lVar15);
            local_58 = (long ******)FUN_00e9b27c(uVar7,local_50);
            uVar7 = 0x11;
            local_60 = ppppppplVar18;
          }
          else {
            uVar7 = FUN_00e991d0(0x3ff0000000000000,lVar15);
            local_58 = (long ******)FUN_00e9b27c(ppppppplVar1,uVar7);
            uVar7 = 0x11;
            local_60 = ppppppplVar17;
          }
          goto LAB_00c26b08;
        }
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = 0x2d;
      }
      else {
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = 0x2c;
      }
      local_38 = 1;
      local_37 = 1;
      uVar7 = FUN_00c14c30(uVar7,uVar13,local_58,lVar15,auStack_48);
LAB_00c26f38:
      local_20 = CONCAT62(local_20._2_6_,0x101);
      lVar14 = FUN_00c214c0(0xd,ppppppplVar18,uVar7,param_2,&local_30);
      return lVar14;
    }
  }
  uVar7 = 0xd;
  local_60 = ppppppplVar18;
LAB_00c26b08:
  local_20 = CONCAT62(local_20._2_6_,0x101);
  lVar14 = FUN_00c214c0(uVar7,local_60,local_58,param_2,&local_30);
  return lVar14;
}

