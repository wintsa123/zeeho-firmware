// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004bec14
// address: 0x4bec14
// body: available
// range: 0x4bec14-0x4bf07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004bec14(undefined8 *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  char *pcVar15;
  undefined1 *puVar16;
  long *plVar17;
  undefined1 *local_90;
  long local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_90 = (undefined1 *)0x0;
  *DAT_00529350 = 0;
  uVar6 = FUN_004be9c0(param_1[3],&local_90);
  if ((param_1[2] != 0) && (iVar4 = FUN_00400fc0(param_1[2],&DAT_0050e1a1), iVar4 == 0)) {
    param_1[2] = 0;
  }
  lVar14 = param_1[2];
  if ((lVar14 == 0) || (iVar4 = FUN_00400fc0(lVar14,&DAT_0050e1a6), iVar4 == 0)) {
    pcVar15 = (char *)*param_1;
    cVar2 = *pcVar15;
    if ((cVar2 != '/' && cVar2 != '\\') || (pcVar15[1] != cVar2)) {
      if (lVar14 != 0) goto LAB_004bedd4;
      goto LAB_004bedbc;
    }
    pcVar15 = pcVar15 + 2;
    iVar4 = -1;
    iVar5 = FUN_00439e18(pcVar15,&DAT_0050e1ab);
    pcVar1 = pcVar15 + (long)iVar5 + 1;
    if (((iVar5 != 0) && (cVar2 = pcVar1[-1], cVar2 != '\0')) && (pcVar15[(long)iVar5 + 1] != '\0'))
    {
      pcVar1[-1] = '\0';
      uVar7 = FUN_00439e18(pcVar1,&DAT_0050e1ab);
      if (pcVar1[(int)uVar7] == '\0') {
        pcVar8 = "unc=\\\\%s\\%.*s";
      }
      else {
        pcVar8 = "unc=\\\\%s\\%.*s,prefixpath=%s";
      }
      iVar4 = -1;
      uVar7 = FUN_004a5d8c(pcVar8,pcVar15,uVar7,pcVar1,pcVar1 + (long)(int)uVar7 + 1);
      FUN_004be9c0(uVar7,&local_90);
      lVar14 = FUN_004cb6f4(pcVar15,0);
      pcVar1[-1] = cVar2;
      if (lVar14 != 0) {
        lVar9 = FUN_004a4830(local_90,&DAT_0050e1af);
        if ((lVar9 == 0) && (lVar9 = FUN_0043aac0(local_90,&DAT_0050e1ae), lVar9 == 0)) {
          uVar7 = FUN_004cb8ec(lVar14 + 4);
          uVar7 = FUN_004a5d8c("ip=%s",uVar7);
          FUN_004be9c0(uVar7,&local_90);
        }
        param_1[2] = &DAT_0050e1a6;
        puVar16 = local_90;
        goto LAB_004bee68;
      }
    }
  }
  else {
LAB_004bedd4:
    lVar14 = FUN_004a4830(lVar14,&DAT_0050e1b9);
    if (lVar14 != 0) {
LAB_004bedbc:
      uVar7 = *param_1;
      lVar14 = FUN_00401f70(uVar7,0x3a);
      if (lVar14 != 0) {
        if (param_1[2] == 0) {
          param_1[2] = &DAT_0050e1b9;
        }
        puVar10 = (undefined1 *)FUN_00401f70(uVar7,0x3a);
        puVar16 = local_90;
        *puVar10 = 0;
        lVar14 = FUN_004cb6fc(*param_1,0);
        *puVar10 = 0x3a;
        uVar7 = FUN_004cb8ec(lVar14 + 4);
        if (puVar16 == (undefined1 *)0x0) {
          puVar16 = &DAT_0050d36e;
          puVar10 = &DAT_0050d36e;
        }
        else {
          puVar10 = &DAT_0050e19f;
        }
        puVar16 = (undefined1 *)FUN_004a5d8c("%s%saddr=%s",puVar16,puVar10,uVar7);
LAB_004bee68:
        iVar4 = FUN_004be8e4(param_1,uVar6,puVar16);
        goto LAB_004bf01c;
      }
    }
    iVar4 = FUN_0045e770(*param_1,auStack_80);
    if (((iVar4 == 0) && ((uVar6 & 0x3020) == 0)) &&
       (((local_70 & 0xf000) == 0x4000 && (param_1[2] == 0)))) {
      uVar6 = uVar6 | 0x1000;
LAB_004beebc:
      if ((uVar6 & 0x3020) == 0) {
        if (DAT_00529390 == 0) {
          lVar14 = 0;
          local_88 = 0;
          do {
            lVar9 = FUN_004a5254("/etc/filesystems" + lVar14);
            if (lVar9 != 0) {
              while (lVar11 = FUN_004c5dc4(lVar9), lVar11 != 0) {
                lVar12 = FUN_004a4830(lVar11,"nodev");
                if ((lVar12 == 0) ||
                   (bVar3 = *(char *)(lVar11 + 5) - 9, (bVar3 != 0x17 && 3 < bVar3) && bVar3 != 4))
                {
                  pbVar13 = (byte *)FUN_004a4e44(lVar11);
                  if ((0x2a < *pbVar13) || ((0x40800000001U >> ((ulong)*pbVar13 & 0x3f) & 1) == 0))
                  {
                    uVar7 = FUN_004a59b4();
                    FUN_004a4bc4(&local_88,uVar7);
                  }
                }
                FUN_00437fd0(lVar11);
              }
            }
            lVar14 = lVar14 + 0x12;
          } while (lVar14 != 0x24);
          DAT_00529390 = local_88;
        }
        iVar4 = -1;
        for (plVar17 = (long *)DAT_00529390; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
          param_1[2] = plVar17[1];
          iVar5 = FUN_004be8e4(param_1,uVar6,local_90);
          iVar4 = 0;
          if (iVar5 == 0) break;
          iVar4 = iVar5;
        }
        goto LAB_004bf01c;
      }
    }
    else if (param_1[2] == 0) goto LAB_004beebc;
    while( true ) {
      puVar16 = (undefined1 *)0x0;
      if ((param_1[2] != 0) &&
         (puVar16 = (undefined1 *)FUN_00401f70(param_1[2],0x2c), puVar16 != (undefined1 *)0x0)) {
        *puVar16 = 0;
      }
      iVar4 = FUN_004be8e4(param_1,uVar6,local_90);
      if (iVar4 == 0 || puVar16 == (undefined1 *)0x0) break;
      param_1[2] = puVar16 + 1;
    }
  }
LAB_004bf01c:
  if (*DAT_00529350 != 0x10) {
    if (*DAT_00529350 != 2) goto LAB_004bf048;
    param_2 = (uint)uVar6 >> 0x1c & 1;
  }
  if (param_2 != 0) {
    return 0;
  }
LAB_004bf048:
  iVar5 = 0;
  if (iVar4 != 0) {
    FUN_004a4cf4("mounting %s on %s failed",*param_1,param_1[1]);
    iVar5 = iVar4;
  }
  return iVar5;
}

