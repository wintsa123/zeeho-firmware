// 功能：功能未能确认；检查 uVar7 与掩码 0x2008000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c2ac4
// address: 0x4c2ac4
// body: available
// range: 0x4c2ac4-0x4c2ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c2ac4(uint param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *unaff_x19;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  uint unaff_w24;
  uint unaff_w25;
  undefined4 *puVar12;
  undefined8 uVar13;
  byte *local_8;
  
  puVar2 = DAT_00529358;
  if (DAT_00529358[-1] == 0) {
    if (DAT_00529358[0x31] == 0) {
      unaff_x19 = *(byte **)(DAT_00529358 + -10);
      unaff_w24 = param_1 | 0x1ff8080;
      unaff_w25 = 0x1ff0080;
      goto LAB_004c2b30;
    }
    puVar12 = DAT_00529358 + 0x2e;
    DAT_00529358[0x31] = 0;
    puVar2[1] = *puVar12;
    *puVar2 = puVar2[0x2f];
  }
  else {
    DAT_00529358[-1] = 0;
  }
LAB_004c2e90:
  uVar7 = puVar2[1];
  puVar2[0x30] = uVar7;
  if ((param_1 & uVar7) != 0) {
    return;
  }
  if ((uVar7 & 0x2008000) == 0) goto LAB_004c2cdc;
LAB_004c2eb0:
  pcVar6 = "Unexpected end of string";
  do {
    FUN_004c1df8(pcVar6);
    do {
      uVar7 = 0x40000000;
LAB_004c2e28:
      *(byte **)(puVar2 + -10) = unaff_x19;
      if (((puVar2[0x30] & 0xf3c0) == 0) || ((uVar7 >> 0xf & 1) == 0)) {
        if (((puVar2[0x30] & 0x64000812) != 0) &&
           (((uVar7 & 0x7c380421) != 0 && ((param_1 & 0x3c0) != 0)))) {
          puVar2[0x2e] = uVar7;
          uVar7 = 0x3c0;
          puVar2[0x31] = 1;
          puVar2[0x2f] = *puVar2;
          *puVar2 = 0x230f1500;
        }
        puVar2[1] = uVar7;
        goto LAB_004c2e90;
      }
LAB_004c2b30:
      unaff_x19 = (byte *)FUN_004c1464(unaff_x19);
      puVar2[-0x12] = puVar2[4];
      if (*unaff_x19 == 0x23) {
        for (; *unaff_x19 != 10 && *unaff_x19 != 0; unaff_x19 = unaff_x19 + 1) {
        }
      }
      if (*unaff_x19 == 10) {
        puVar2[4] = puVar2[4] + 1;
      }
      bVar3 = *unaff_x19;
      if (bVar3 == 0) {
        uVar7 = 0x2000000;
        goto LAB_004c2e28;
      }
      if (bVar3 == 0x22) {
        unaff_x19 = unaff_x19 + 1;
        *(byte **)(puVar2 + 2) = unaff_x19;
        pbVar11 = unaff_x19;
        while (bVar3 = *unaff_x19, bVar3 != 0x22) {
          if (bVar3 == 0 || bVar3 == 10) goto LAB_004c2eb0;
          local_8 = unaff_x19;
          bVar3 = FUN_004c1cd8(&local_8);
          *pbVar11 = bVar3;
          unaff_x19 = local_8;
          pbVar11 = pbVar11 + 1;
        }
        *pbVar11 = 0;
        unaff_x19 = unaff_x19 + 1;
        uVar7 = 0x20000000;
        goto LAB_004c2e28;
      }
      if ((param_1 & 4) != 0 && bVar3 == 0x2f) {
        pbVar11 = unaff_x19 + 1;
        *(byte **)(puVar2 + 2) = pbVar11;
        pbVar9 = pbVar11;
        while( true ) {
          unaff_x19 = pbVar11 + 1;
          bVar3 = *pbVar11;
          if (bVar3 == 0x2f) break;
          if (bVar3 == 0 || bVar3 == 10) goto LAB_004c2eb0;
          pbVar8 = pbVar9 + 1;
          *pbVar9 = bVar3;
          if (bVar3 == 0x5c) {
            local_8 = unaff_x19;
            bVar3 = FUN_004c96e4(&local_8);
            *pbVar9 = bVar3;
            if (pbVar11[1] == 0x5c) {
              pbVar8 = pbVar9 + 2;
              pbVar9[1] = 0x5c;
            }
            pbVar5 = local_8;
            pbVar9 = pbVar8;
            if (unaff_x19 == local_8) {
              pbVar5 = pbVar11 + 2;
              pbVar9 = pbVar8 + 1;
              *pbVar8 = pbVar11[1];
            }
            pbVar11 = pbVar5;
          }
          else {
            pbVar11 = unaff_x19;
            pbVar9 = pbVar8;
          }
        }
        *pbVar9 = 0;
        uVar7 = 4;
        goto LAB_004c2e28;
      }
      if (9 < (byte)(bVar3 - 0x30) && bVar3 != 0x2e) {
        puVar12 = &DAT_004cdef0;
        uVar7 = 1;
        pbVar11 = &DAT_0050e79e;
        while (bVar1 = *pbVar11, bVar1 != 0) {
          pbVar11 = pbVar11 + 1;
          if (bVar1 == 0xff) {
            uVar7 = uVar7 << 1;
          }
          else {
            uVar10 = (ulong)bVar1;
            if ((((unaff_w24 & uVar7) != 0) &&
                (iVar4 = FUN_0040141c(unaff_x19,pbVar11,uVar10), iVar4 == 0)) &&
               (((uVar7 & unaff_w25) == 0 ||
                ((bVar1 = unaff_x19[uVar10], 9 < (byte)(bVar1 - 0x30) &&
                 (0x19 < (byte)((bVar1 | 0x20) + 0x9f) && bVar1 != 0x5f)))))) {
              unaff_x19 = unaff_x19 + uVar10;
              *puVar2 = *puVar12;
              goto LAB_004c2e28;
            }
            puVar12 = puVar12 + 1;
            pbVar11 = pbVar11 + uVar10;
          }
        }
        if (0x19 < (byte)((bVar3 | 0x20) + 0x9f) && bVar3 != 0x5f) break;
        *(byte **)(puVar2 + 2) = unaff_x19 + -1;
        pbVar11 = unaff_x19 + -1;
        while( true ) {
          unaff_x19 = pbVar11 + 1;
          bVar3 = *unaff_x19;
          if ((9 < (byte)(bVar3 - 0x30)) && (0x19 < (byte)((bVar3 | 0x20) + 0x9f) && bVar3 != 0x5f))
          break;
          *pbVar11 = bVar3;
          pbVar11 = unaff_x19;
        }
        *pbVar11 = 0;
        if ((param_1 & 0xc000000) != 0x4000000) {
          unaff_x19 = (byte *)FUN_004c1464(unaff_x19);
        }
        uVar7 = 0x10000000;
        if ((*unaff_x19 != 0x28) && (uVar7 = 0x4000000, *unaff_x19 == 0x5b)) {
          unaff_x19 = unaff_x19 + 1;
          uVar7 = 0x8000000;
        }
        goto LAB_004c2e28;
      }
      local_8 = unaff_x19;
      uVar13 = FUN_004c191c();
      *(undefined8 *)(puVar2 + -0x38) = uVar13;
      unaff_x19 = local_8;
    } while (*local_8 != 0x2e);
LAB_004c2cdc:
    pcVar6 = "Unexpected token";
  } while( true );
}

