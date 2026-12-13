// 功能：功能未能确认；检查 uVar3 与掩码 0x3ff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0044ef80
// address: 0x44ef80
// body: available
// range: 0x44ef80-0x44f053 inclusive
// range: 0x44f058-0x44f193 inclusive
// range: 0x44f198-0x44f1c3 inclusive
// range: 0x44f1c8-0x44f1db inclusive
// range: 0x44f1e0-0x44f26b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044ef80(undefined4 *param_1,long *param_2,long param_3,uint param_4)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong extraout_x8;
  long extraout_x9;
  uint uVar12;
  uint uVar13;
  
  iVar5 = *(int *)(param_3 + 4);
  if (iVar5 == 0) {
    *param_1 = 0;
    return (uint *)0x0;
  }
  uVar13 = iVar5 + param_4;
  if (0 < iVar5) {
    lVar6 = 0;
    do {
      lVar9 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      uVar13 = uVar13 + *(int *)(*(long *)(param_3 + 8) + lVar9);
    } while ((int)lVar6 < iVar5);
  }
  lVar6 = (ulong)(uVar13 & *(uint *)((long)param_2 + 0x84)) * 0x10;
  uVar3 = *(uint *)(param_2[8] + lVar6);
  uVar11 = (ulong)uVar3;
  if (0 < (int)uVar3) {
    lVar9 = 0;
    lVar6 = *(long *)(param_2[8] + lVar6 + 8);
    do {
      puVar7 = *(uint **)(lVar6 + lVar9 * 8);
      lVar9 = lVar9 + 1;
      if ((((*puVar7 == uVar13) && (param_4 == ((byte)puVar7[0x14] & 0xf))) &&
          (*(long *)(puVar7 + 0xe) != 0)) &&
         (iVar5 = FUN_0044dbc8(*(long *)(puVar7 + 0xe),param_3), uVar11 = extraout_x8,
         lVar6 = extraout_x9, iVar5 != 0)) {
        return puVar7;
      }
    } while ((int)lVar9 < (int)uVar11);
  }
  puVar7 = (uint *)FUN_00438368(0x58,1);
  if (puVar7 != (uint *)0x0) {
    puVar1 = puVar7 + 2;
    iVar5 = FUN_0044ed70(puVar1,param_3);
    if (iVar5 == 0) {
      lVar6 = 0;
      iVar10 = *(int *)(param_3 + 4);
      iVar5 = 0;
      *(uint **)(puVar7 + 0xe) = puVar1;
      *(byte *)(puVar7 + 0x14) = (byte)puVar7[0x14] & 0xf0 | (byte)param_4 & 0xf;
      if (0 < iVar10) {
        do {
          iVar8 = (int)lVar6;
          lVar9 = *param_2 + (long)*(int *)(*(long *)(param_3 + 8) + lVar6 * 4) * 0x10;
          cVar4 = *(char *)(lVar9 + 8);
          uVar3 = *(uint *)(lVar9 + 8) >> 8;
          uVar12 = uVar3 & 0x3ff;
          if (cVar4 != '\x01' || (uVar3 & 0x3ff) != 0) {
            bVar2 = (byte)puVar7[0x14];
            bVar2 = bVar2 & 0xc0 |
                    bVar2 & 0x1f | (bVar2 >> 5 & 1 | *(byte *)(lVar9 + 10) >> 4 & 1) << 5;
            *(byte *)(puVar7 + 0x14) = bVar2;
            if (cVar4 == '\x02') {
              *(byte *)(puVar7 + 0x14) = bVar2 | 0x10;
            }
            else if (cVar4 == '\x04') {
              *(byte *)(puVar7 + 0x14) = bVar2 | 0x40;
            }
            if ((uVar3 & 0x3ff) != 0) {
              if (puVar1 == *(uint **)(puVar7 + 0xe)) {
                lVar9 = FUN_00437870(0x10);
                *(long *)(puVar7 + 0xe) = lVar9;
                if (lVar9 == 0) goto LAB_0044f260;
                iVar5 = FUN_0044ed70(lVar9,param_3);
                if (iVar5 != 0) goto LAB_0044f228;
                iVar5 = 0;
                *(byte *)(puVar7 + 0x14) = (byte)puVar7[0x14] | 0x80;
              }
              if ((uVar3 & 1) == 0) {
                uVar3 = param_4 & 1;
                if ((uVar12 >> 1 & 1) != 0) goto joined_r0x0044f19c;
LAB_0044f1a0:
                if ((((uVar12 >> 4 & 1) == 0) || ((param_4 & 2) != 0)) &&
                   (((uVar12 >> 6 & 1) == 0 || ((param_4 & 4) != 0)))) {
                  iVar10 = *(int *)(param_3 + 4);
                  goto LAB_0044f144;
                }
              }
              else if ((param_4 & 1) != 0) {
                uVar3 = uVar12 >> 1 & 1;
joined_r0x0044f19c:
                if (uVar3 == 0) goto LAB_0044f1a0;
              }
              iVar10 = iVar8 - iVar5;
              if ((-1 < iVar10) && (iVar10 < (int)puVar7[3])) {
                puVar7[3] = puVar7[3] - 1;
                FUN_0044ddb8(puVar1);
              }
              iVar10 = *(int *)(param_3 + 4);
              iVar5 = iVar5 + 1;
            }
          }
LAB_0044f144:
          lVar6 = lVar6 + 1;
        } while (iVar8 + 1 < iVar10);
      }
      iVar5 = FUN_0044e6e8(param_2,puVar7,uVar13);
      if (iVar5 == 0) {
        return puVar7;
      }
LAB_0044f260:
      FUN_0044d8c0(puVar7);
    }
    else {
      FUN_00437fd0(puVar7);
    }
  }
LAB_0044f228:
  *param_1 = 0xc;
  return (uint *)0x0;
}

