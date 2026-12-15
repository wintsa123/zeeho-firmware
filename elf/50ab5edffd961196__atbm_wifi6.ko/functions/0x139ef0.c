// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00139ef0
// address: 0x139ef0
// body: available
// range: 0x139ef0-0x13a08b inclusive
// range: 0x13a090-0x13a327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139ef0(long param_1,undefined8 param_2,ulong *param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  long lVar12;
  undefined *puVar13;
  size_t sVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  int local_270;
  undefined1 auStack_26c [4];
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248 [3];
  undefined4 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  char acStack_200 [512];
  
  _mcount();
  local_228 = 0;
  uStack_220 = 0;
  uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  local_248[0] = 0;
  local_248[1] = 0;
  local_248[2] = 0;
  local_230 = 0;
  if ((ushort)param_3[1] < 4) {
    printk(&DAT_002bbc90,atbm_log);
    printk(&DAT_002bbcb0,atbm_log);
    return 0xffffffea;
  }
  pbVar11 = (byte *)atbm_mem_alloc((ushort)param_3[1] + 1,0x24000c0);
  if (pbVar11 == (byte *)0x0) {
    return 0xffffffea;
  }
  uVar15 = *param_3;
  uVar18 = (ulong)(ushort)param_3[1];
  lVar16 = sp_el0;
  bVar6 = CARRY8(uVar15,uVar18);
  uVar19 = uVar15 + uVar18;
  uVar3 = 0;
  if (!bVar6 || uVar19 == 0) {
    uVar3 = *(ulong *)(lVar16 + 8);
  }
  if (bVar6) {
    uVar19 = 0xffffffffffffffff;
  }
  sVar14 = uVar18;
  if (!CARRY8(uVar19,~uVar3) && !CARRY8(uVar19 + ~uVar3,(ulong)bVar6) || uVar19 == uVar3 + !bVar6) {
    sVar14 = __arch_copy_from_user(pbVar11,uVar15,uVar18);
  }
  if ((sVar14 != 0) && (memset(pbVar11 + (uVar18 - sVar14),0,sVar14), (int)sVar14 != 0))
  goto LAB_0013a060;
  uVar7 = (uint)*pbVar11;
  iVar10 = 0;
  iVar9 = 0;
  if (*pbVar11 == 0x2c) {
    uVar4 = (ushort)param_3[1];
    if (uVar4 != 0) {
      lVar16 = 1;
      goto LAB_0013a02c;
    }
LAB_0013a014:
    puVar13 = &DAT_002bbcd8;
  }
  else {
    do {
      iVar9 = iVar9 + 1;
      iVar5 = uVar7 - 0x30;
      uVar7 = (uint)pbVar11[iVar9];
      iVar10 = iVar5 + iVar10 * 10;
    } while (uVar7 != 0x2c);
    uVar4 = (ushort)param_3[1];
    lVar12 = 1;
    if (uVar4 == 0) goto LAB_0013a014;
    do {
      lVar16 = lVar12 + 1;
      if ((uint)uVar4 == (uint)lVar12 || (int)(uint)uVar4 < (int)(uint)lVar12) goto LAB_0013a014;
      pbVar1 = pbVar11 + lVar12;
      lVar12 = lVar16;
    } while (*pbVar1 != 0x2c);
LAB_0013a02c:
    uVar7 = (uint)uVar4;
    if ((pbVar11 + lVar16 == (byte *)0x0) || (uVar8 = (uint)pbVar11[lVar16], uVar8 == 0))
    goto LAB_0013a014;
    if ((pbVar11 + lVar16)[1] == 0) {
      if (1 < uVar8 - 0x30) {
        puVar13 = &DAT_002bbd58;
LAB_0013a2e0:
        printk(puVar13,atbm_log);
        atbm_mem_free(pbVar11);
        return 0xffffffea;
      }
      iVar9 = 0;
      if (0xd < iVar10 - 1U) {
        puVar13 = &DAT_002bbd78;
        goto LAB_0013a2e0;
      }
      do {
        if (pbVar11[iVar9] == 0x2c) {
          pbVar11[iVar9] = 0x20;
          uVar7 = (uint)(ushort)param_3[1];
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar7);
      iVar9 = FUN_00139108(uVar17,&local_270,auStack_26c,&local_228);
      if (iVar9 == 0) {
        if (uVar8 == 0x30) {
LAB_0013a120:
          iVar9 = 0;
        }
        else {
          wsm_read_mib(uVar17,0x103c,&local_268,0x1c,0xffffffff);
          iVar9 = -3;
          if (local_268._1_1_ != '\0') {
            local_268._0_3_ = CONCAT12((char)local_270,(undefined2)local_268);
            uVar19 = 0;
            wsm_efuse_change_data_cmd(uVar17,&local_268,0);
            printk(&DAT_002bbdb8,atbm_log,"efuse_d");
            do {
              if ((uVar19 & 0xf) == 0) {
                printk(&DAT_002b8df0,atbm_log);
              }
              lVar16 = uVar19 + 4;
              uVar19 = uVar19 + 1;
              printk(&DAT_002b8de0,atbm_log,auStack_26c[lVar16]);
            } while (uVar19 != 0x1c);
            printk(&DAT_002b8df0,atbm_log);
            uVar19 = 0;
            wsm_read_mib(uVar17,0x103c,local_248,0x1c,0xffffffff);
            printk(&DAT_002bbdb8,atbm_log,"efuse_bak");
            do {
              if ((uVar19 & 0xf) == 0) {
                printk(&DAT_002b8df0,atbm_log);
              }
              puVar2 = (undefined1 *)((long)local_248 + uVar19);
              uVar19 = uVar19 + 1;
              printk(&DAT_002b8de0,atbm_log,*puVar2);
            } while (uVar19 != 0x1c);
            printk(&DAT_002b8df0,atbm_log);
            iVar10 = memcmp(local_248,&local_268,0x1c);
            iVar9 = -2;
            if (iVar10 == 0) goto LAB_0013a120;
          }
        }
      }
      else {
        printk(&DAT_002bbd90,atbm_log);
        iVar9 = -1;
      }
      sprintf(acStack_200,
              "cfo:%d,evm:%d,gainImb:%d, phaseImb:%d,dcxo:%d,result:%d (0:OK; -1:FreqOffset Error; -2:efuse hard error; -3:efuse no written; -4:efuse anaysis failed; -5:efuse full; -6:efuse version change)"
              ,uStack_220._4_4_,local_218._4_4_,local_228._4_4_,(int)uStack_220,local_270,iVar9);
      sVar14 = strlen(acStack_200);
      uVar15 = *param_3;
      lVar16 = sp_el0;
      bVar6 = CARRY8(uVar15,sVar14);
      uVar19 = uVar15 + sVar14;
      uVar3 = 0;
      if (!bVar6 || uVar19 == 0) {
        uVar3 = *(ulong *)(lVar16 + 8);
      }
      if (bVar6) {
        uVar19 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar19,~uVar3) && !CARRY8(uVar19 + ~uVar3,(ulong)bVar6) ||
          uVar19 == uVar3 + !bVar6) {
        sVar14 = __arch_copy_to_user(uVar15,acStack_200,sVar14);
      }
      if ((int)sVar14 == 0) {
        atbm_mem_free(pbVar11);
        return 0;
      }
      goto LAB_0013a060;
    }
    puVar13 = &DAT_002bbd38;
  }
  printk(puVar13,atbm_log);
  printk(&DAT_002bbcf8,atbm_log);
LAB_0013a060:
  atbm_mem_free(pbVar11);
  return 0xffffffea;
}

