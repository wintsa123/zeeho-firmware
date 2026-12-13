// 功能：功能未能确认；检查 uVar11 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0018d0b0
// address: 0x18d0b0
// body: available
// range: 0x18d0b0-0x18d43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018d0b0(long *param_1,long param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined2 *puVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = *param_1 / 0x15180;
  uVar11 = *param_1 % 0x15180 + param_2;
  if ((long)uVar11 < 0) {
    do {
      lVar12 = lVar12 + -1;
      uVar11 = uVar11 + 0x15180;
    } while ((long)uVar11 < 0);
  }
  else {
    for (; 0x1517f < (long)uVar11; uVar11 = uVar11 - 0x15180) {
      lVar12 = lVar12 + 1;
    }
  }
  lVar8 = (lVar12 + 4) % 7;
  iVar7 = (int)lVar8;
  if (lVar8 < 0) {
    iVar7 = iVar7 + 7;
  }
  param_3[6] = iVar7;
  param_3[2] = (int)(uVar11 / 0xe10);
  iVar7 = (int)((uVar11 % 0xe10) / 0x3c);
  param_3[1] = iVar7;
  *param_3 = (int)(uVar11 % 0xe10) + iVar7 * -0x3c;
  uVar11 = 0x7b2;
  do {
    if (-1 < lVar12) {
      lVar8 = 0x16d;
      if ((uVar11 & 3) == 0) {
        lVar8 = 0x16e;
        if (uVar11 == ((long)uVar11 / 100) * 100) {
          lVar8 = (ulong)(uVar11 == ((long)uVar11 / 400) * 400) + 0x16d;
        }
      }
      if (lVar12 < lVar8) {
        iVar7 = (int)uVar11 + -0x76c;
        param_3[5] = iVar7;
        if (uVar11 - 0x76c != (long)iVar7) {
          puVar6 = PTR_00246e40;
          lVar12 = tpidr_el0;
          *(undefined4 *)(puVar6 + lVar12) = 0x4b;
          return 0;
        }
        param_3[7] = (int)lVar12;
        if ((uVar11 & 3) == 0) {
          if (uVar11 == ((long)uVar11 / 100) * 100) {
            puVar10 = (undefined2 *)&UNK_0021718a;
            if (uVar11 != ((long)uVar11 / 400) * 400) {
              puVar10 = &DAT_00217170;
            }
          }
          else {
            puVar10 = (undefined2 *)&UNK_0021718a;
          }
        }
        else {
          puVar10 = &DAT_00217170;
        }
        uVar11 = (ulong)(ushort)puVar10[0xb];
        lVar8 = 0xb;
        if (lVar12 < (long)uVar11) {
          lVar8 = 0xb;
          do {
            lVar8 = lVar8 + -1;
            uVar11 = (ulong)(ushort)puVar10[lVar8];
          } while (lVar12 < (long)uVar11);
        }
        param_3[3] = ((int)lVar12 - (int)uVar11) + 1;
        param_3[4] = (int)lVar8;
        return 1;
      }
    }
    uVar9 = lVar12 / 0x16d + uVar11 + (lVar12 % 0x16d >> 0x3f);
    lVar4 = uVar9 - 1;
    lVar8 = uVar9 + 2;
    if (-1 < lVar4) {
      lVar8 = lVar4;
    }
    lVar2 = 0;
    if (-1 < -lVar4) {
      lVar2 = -(-lVar4 & 3U);
    }
    lVar5 = uVar11 - 1;
    lVar1 = uVar11 + 2;
    if (-1 < lVar5) {
      lVar1 = lVar5;
    }
    lVar3 = 0;
    if (-1 < -lVar5) {
      lVar3 = -(-lVar5 & 3U);
    }
    lVar12 = lVar12 - (((((lVar8 >> 2) + (lVar2 >> 0x3f)) - (lVar4 / 100 + (lVar4 % 100 >> 0x3f))) +
                        lVar4 / 400 + (lVar4 % 400 >> 0x3f) + (uVar9 - uVar11) * 0x16d) -
                      ((((lVar1 >> 2) + (lVar3 >> 0x3f)) - (lVar5 / 100 + (lVar5 % 100 >> 0x3f))) +
                      lVar5 / 400 + (lVar5 % 400 >> 0x3f)));
    uVar11 = uVar9;
  } while( true );
}

