// 功能：功能未能确认；函数体调用了 FUN_004a5984、FUN_004c96e4。
// rea decompile_all
// name: FUN_004c6e28
// address: 0x4c6e28
// body: available
// range: 0x4c6e28-0x4c71b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c6e28(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  byte bVar12;
  int iVar13;
  byte *local_28;
  byte local_20 [8];
  byte *local_18;
  byte abStack_10 [16];
  
  pcVar10 = (char *)0x0;
  bVar12 = 0x5b;
  local_28 = param_1;
  uVar6 = FUN_004a5984(1);
  iVar13 = 0;
  local_20[1] = 0;
  while (pbVar11 = local_28, *local_28 != 0) {
    pbVar1 = local_28 + 1;
    bVar3 = *local_28;
    pbVar2 = pbVar1;
    local_18 = local_20;
    if (bVar3 == 0x5c) {
      bVar3 = local_28[1];
      local_28 = pbVar1;
      if (bVar3 != 0x74) {
        bVar3 = FUN_004c96e4(&local_28);
      }
      pbVar2 = local_28;
      if (pbVar1 != local_28) goto LAB_004c70e8;
      if (pbVar11[1] == 0) break;
      local_28 = pbVar11 + 2;
      bVar3 = pbVar11[1];
      if (bVar3 == 0x58) {
LAB_004c7044:
        lVar8 = 0;
        do {
          iVar4 = (int)lVar8;
          abStack_10[lVar8] = *local_28;
          abStack_10[lVar8 + 1] = 0;
          uVar5 = FUN_0041bab8(abStack_10,&local_18,0x10);
          if ((0xff < uVar5) || (lVar8 = lVar8 + 1, (long)local_18 - (long)abStack_10 < lVar8)) {
            abStack_10[iVar4] = 0;
            break;
          }
          local_28 = local_28 + 1;
        } while (lVar8 != 3);
        bVar3 = FUN_0041bab8(abStack_10,0,0x10);
        if (bVar3 == 0) {
          bVar3 = 0x3f;
        }
        pbVar2 = local_28;
        local_18 = local_20;
        goto LAB_004c70e8;
      }
      pbVar2 = local_28;
      if (bVar3 < 0x59) {
        if (bVar3 < 0x42) {
          if (bVar3 < 0x40) {
            if (bVar3 == 0x24) {
              iVar4 = FUN_00402330();
              pbVar11 = (byte *)0x0;
              bVar3 = 0x24;
              if (iVar4 == 0) {
                bVar3 = 0x23;
              }
              goto LAB_004c70ec;
            }
          }
          else {
LAB_004c6f9c:
            lVar8 = FUN_004a7114(abStack_10,9,0);
            *(undefined1 *)(lVar8 + -3) = 0;
            pbVar2 = local_28;
            local_18 = abStack_10;
          }
        }
        else {
          if (bVar3 == 0x54) goto LAB_004c6f9c;
          if (bVar3 == 0x57) goto LAB_004c6fb8;
          if (bVar3 == 0x48) goto LAB_004c6f78;
        }
        goto LAB_004c70e8;
      }
      if (bVar3 == 0x74) goto LAB_004c6f9c;
      if (0x74 < bVar3) {
        if (bVar3 != 0x77) {
          if (bVar3 == 0x78) goto LAB_004c7044;
          if (bVar3 == 0x75) {
            local_18 = *(byte **)(DAT_00529788 + 0x40);
            if (local_18 == (byte *)0x0) {
              local_18 = &DAT_0050d36e;
            }
          }
          goto LAB_004c70e8;
        }
LAB_004c6fb8:
        if ((byte *)pcVar10 == (byte *)0x0) {
          pcVar10 = (char *)FUN_004cb8f4(0);
          if ((byte *)pcVar10 == (byte *)0x0) {
            pcVar10 = "(unknown)";
          }
          else if (((**(char **)(DAT_00529788 + 0x48) != '\0') &&
                   (pcVar9 = (char *)FUN_004a4830(), pcVar9 != (char *)0x0)) &&
                  (*pcVar9 == '/' || *pcVar9 == '\0')) {
            *pcVar10 = 0x7e;
            FUN_004ca09c(pcVar10 + 1,pcVar9);
          }
        }
        pbVar11 = (byte *)0x0;
        local_18 = (byte *)pcVar10;
        if ((bVar3 != 0x77) && (lVar8 = FUN_00402050(pcVar10,0x2f), lVar8 != 0)) {
          local_18 = (byte *)(lVar8 + 1);
        }
        goto LAB_004c70ec;
      }
      if (bVar3 != 0x5d) {
        if (bVar3 == 0x68) {
LAB_004c6f78:
          pbVar11 = (byte *)FUN_004c9fdc();
          local_18 = pbVar11;
          if (bVar3 == 0x68) {
            puVar7 = (undefined1 *)FUN_00402160(pbVar11,0x2e);
            *puVar7 = 0;
          }
          goto LAB_004c70ec;
        }
        if (bVar3 != 0x5b) goto LAB_004c70e8;
      }
      if (bVar12 != bVar3) goto LAB_004c70e8;
      bVar12 = bVar12 ^ 6;
    }
    else {
LAB_004c70e8:
      local_28 = pbVar2;
      pbVar11 = (byte *)0x0;
LAB_004c70ec:
      local_20[0] = bVar3;
      iVar4 = FUN_00401240(local_18);
      iVar13 = iVar13 + iVar4;
      if (bVar3 == 10) {
        *(undefined4 *)(DAT_00529788 + 0x14) = 0;
      }
      else if (bVar12 != 0x5d) {
        *(int *)(DAT_00529788 + 0x14) = *(int *)(DAT_00529788 + 0x14) + iVar4;
      }
      uVar6 = FUN_004a5960(uVar6,(long)(iVar13 + 1));
      uVar6 = FUN_00439de0(uVar6,local_18);
      FUN_00437fd0(pbVar11);
    }
  }
  if (pcVar10 != "(unknown)") {
    FUN_00437fd0(pcVar10);
  }
  lVar8 = DAT_00529788;
  *(undefined8 *)(DAT_00529788 + 0x30) = uVar6;
  *(undefined8 *)(lVar8 + 0x38) = uVar6;
  local_28 = (byte *)FUN_00402050(uVar6,10);
  if (local_28 != (byte *)0x0) {
    *(byte **)(lVar8 + 0x38) = local_28 + 1;
  }
  FUN_004c6dd4(1);
  return;
}

