// 功能：功能未能确认；检查 uVar7 与掩码 0x1e0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004bf080
// address: 0x4bf080
// body: available
// range: 0x4bf080-0x4bf5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_004bf080(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined *local_98;
  undefined *local_90;
  undefined8 local_78;
  long local_70;
  char *local_68;
  long local_60;
  char *local_58;
  undefined1 local_50 [16];
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar4 = 1;
  local_78 = FUN_004a5984(1);
  local_70 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  local_58 = "/etc/fstab";
  iVar2 = FUN_004c8e5c();
  puVar11 = param_2;
  while( true ) {
    puVar11 = puVar11 + 1;
    pcVar12 = (char *)*puVar11;
    if (pcVar12 == (char *)0x0) break;
    if ((*pcVar12 == '-') && (pcVar12[1] == '-')) {
      FUN_004beb14(&local_78,pcVar12 + 2);
    }
    else {
      param_2[iVar4] = pcVar12;
      iVar4 = iVar4 + 1;
    }
  }
  param_2[iVar4] = 0;
  uVar3 = FUN_004c6410(param_2,"^o:*t:rwanfvsiO:T:",&local_60,&local_70,&local_68,&local_58,
                       &DAT_00529388);
  while (local_60 != 0) {
    uVar5 = FUN_004a4c00(&local_60);
    FUN_004beb14(&local_78,uVar5);
  }
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_004beb14(&local_78,"ro");
  }
  if ((uVar3 >> 3 & 1) != 0) {
    FUN_004beb14(&local_78,&DAT_0050e1f3);
  }
  lVar15 = (long)DAT_00526cd0;
  if (param_2[lVar15] == 0) {
    if ((uVar3 >> 4 & 1) == 0) {
      lVar15 = FUN_004603f0("/proc/mounts","r");
      if (lVar15 == 0) {
        FUN_004a50f4("no %s","/proc/mounts");
      }
      while (lVar6 = FUN_00460498(lVar15,local_50,&DAT_00529398,0x3f0), lVar6 != 0) {
        if ((local_70 == 0) || (iVar4 = FUN_00400fc0(local_40), iVar4 == 0)) {
          FUN_00429608("%s on %s type %s (%s)\n",local_50._0_8_,local_50._8_8_,local_40,local_38);
        }
      }
      return 0;
    }
    uVar5 = 0;
LAB_004bf280:
    uVar7 = FUN_004be9c0(local_78,0);
    if ((iVar2 == 0) || ((uVar7 & 0xffffffffffff7fff) == 0)) {
      if ((uVar7 & 0x1e0000) != 0) {
        iVar4 = FUN_004be85c(&DAT_0050d36e,param_2[lVar15],&DAT_0050d36e,uVar7);
        if (iVar4 == 0) {
          return 0;
        }
        uVar7 = FUN_004a4e30(param_2[lVar15]);
      }
      if (iVar2 != 0) {
        local_58 = "/etc/fstab";
      }
      if (((uint)uVar7 >> 5 & 1) != 0) {
        local_58 = "/proc/mounts";
      }
      lVar6 = FUN_004603f0(local_58,"r");
      if (lVar6 == 0) {
        FUN_004a4d8c("can\'t read \'%s\'",local_58);
      }
      local_50._0_8_ = 0;
      local_50._8_8_ = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      uVar7 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_98 = &DAT_00529398;
      local_90 = &DAT_00529590;
      plVar14 = (long *)local_50;
LAB_004bf34c:
      if (plVar14 == (long *)local_50) {
        puVar13 = local_90;
        plVar10 = plVar14 + 5;
      }
      else {
        puVar13 = local_98;
        plVar10 = (long *)local_50;
      }
      lVar8 = FUN_00460498(lVar6,plVar14,puVar13,0x1f8);
      if (lVar8 != 0) {
        lVar8 = param_2[lVar15];
        if (lVar8 != 0) {
          lVar16 = *plVar14;
          iVar4 = FUN_00400fc0(lVar8,lVar16);
          if ((iVar4 != 0) && (iVar4 = FUN_00400fc0(uVar5,lVar16), iVar4 != 0)) {
            lVar16 = plVar14[1];
            iVar4 = FUN_00400fc0(lVar8,lVar16);
            if (iVar4 != 0) {
              iVar4 = FUN_00400fc0(uVar5,lVar16);
              if (iVar4 == 0) {
                plVar14 = plVar10;
              }
              goto LAB_004bf34c;
            }
          }
          plVar14 = plVar10;
          goto LAB_004bf34c;
        }
        if (iVar2 != 0) goto LAB_004bf23c;
        iVar4 = FUN_004c8ebc(plVar14[2],local_70);
        if (((iVar4 != 0) && (uVar9 = FUN_004be9c0(plVar14[3],0), (uVar9 & 0x60000000) == 0)) &&
           (iVar4 = FUN_0043b088(plVar14[2],"swap"), iVar4 != 0)) {
          lVar8 = plVar14[3];
          pcVar12 = local_68;
          if (local_68 != (char *)0x0) {
            for (; *pcVar12 != '\0'; pcVar12 = pcVar12 + lVar17 + 1) {
              bVar1 = false;
              if ((*pcVar12 == 'n') && (pcVar12[1] == 'o')) {
                pcVar12 = pcVar12 + 2;
                bVar1 = true;
              }
              iVar4 = FUN_00402160(pcVar12,0x2c);
              lVar17 = (long)(iVar4 - (int)pcVar12);
              lVar16 = lVar8;
              while( true ) {
                iVar4 = FUN_0040141c(lVar16,pcVar12,lVar17);
                if ((iVar4 == 0) &&
                   (*(char *)(lVar16 + lVar17) == '\0' || *(char *)(lVar16 + lVar17) == ',')) {
                  if (!bVar1) goto LAB_004bf4b0;
                  goto LAB_004bf34c;
                }
                lVar16 = FUN_00401f70(lVar16,0x2c);
                if (lVar16 == 0) break;
                lVar16 = lVar16 + 1;
              }
              if (!bVar1) goto LAB_004bf34c;
LAB_004bf4b0:
              if (pcVar12[lVar17] == '\0') break;
            }
          }
          FUN_004bfaf4(plVar14);
          lVar8 = FUN_004a59b4(plVar14[3]);
          plVar14[3] = lVar8;
          puVar11 = (undefined8 *)FUN_004c5bdc(plVar14[1],0);
          if (puVar11 == (undefined8 *)0x0) {
            iVar4 = FUN_004bec14(plVar14,1);
            uVar3 = (uint)uVar7;
            if (iVar4 != 0) {
              uVar3 = uVar3 + 1;
            }
            uVar7 = (ulong)uVar3;
          }
          else if ((int)DAT_00529388 != 0) {
            FUN_004a516c("according to %s, %s is already mounted on %s","/proc/mounts",*puVar11,
                         puVar11[1]);
          }
          FUN_00437fd0(plVar14[3]);
        }
        goto LAB_004bf34c;
      }
      if (param_2[lVar15] == 0) {
        return uVar7;
      }
      if (*plVar10 == 0) {
        FUN_004a50f4("can\'t find %s in %s",param_2[lVar15],local_58);
      }
      if ((iVar2 == 0) || (uVar3 = FUN_004be9c0(plVar10[3],0), (uVar3 >> 0x1b & 1) != 0)) {
        lVar15 = FUN_004a59b4(plVar10[3]);
        plVar10[3] = lVar15;
        FUN_004beb14(plVar10 + 3,local_78);
        FUN_004bfaf4(local_50);
        goto LAB_004bf53c;
      }
    }
  }
  else {
    auVar18._8_8_ = param_2[lVar15 + 1];
    auVar18._0_8_ = param_2[lVar15];
    if (param_2[lVar15 + 1] == 0) {
      uVar5 = FUN_004ca164();
      goto LAB_004bf280;
    }
    if (iVar2 == 0) goto LAB_004bf248;
  }
LAB_004bf23c:
  auVar18 = FUN_004a50f4("you must be root");
LAB_004bf248:
  local_40 = local_70;
  local_38 = local_78;
  local_50 = auVar18;
  FUN_004bfaf4(local_50);
  plVar10 = (long *)local_50;
LAB_004bf53c:
  uVar7 = FUN_004bec14(plVar10,0);
  return uVar7;
}

