// 功能：功能未能确认；根据 DAT_00417918 分派处理分支。
// rea decompile_all
// name: FUN_00402aac
// address: 0x402aac
// body: available
// range: 0x402aac-0x402ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00402aac(byte *param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  pbVar3 = param_1;
  switch(DAT_00417918) {
  case 1:
    do {
      if (param_2 <= pbVar3) {
LAB_00402ba8:
        *param_3 = 0;
        return param_2;
      }
      param_1 = pbVar3 + 1;
      bVar1 = *pbVar3;
      pbVar3 = param_1;
    } while (bVar1 != 0xd);
    break;
  case 2:
    do {
      if ((param_2 <= param_1) || (*param_1 == 0xd)) {
        if (param_2 <= param_1 + 1) goto LAB_00402ba8;
        if (param_1[1] == 10) {
          *param_3 = 2;
          return param_1 + 2;
        }
      }
      param_1 = param_1 + 1;
    } while( true );
  case 3:
    do {
      while( true ) {
        if (param_2 <= param_1) goto LAB_00402ba8;
        bVar1 = *param_1;
        uVar5 = (uint)bVar1;
        if ((DAT_0041791c == 0) || (bVar1 < 0xc0)) {
          uVar6 = 0;
        }
        else {
          lVar7 = 0;
          bVar2 = (&DAT_00404a70)[(ulong)bVar1 & 0x3f];
          uVar6 = (uint)bVar2;
          uVar8 = (uint)bVar2 * 6;
          uVar5 = ((uint)bVar1 & *(uint *)(&DAT_00404ab0 + (long)(int)(uint)bVar2 * 4)) <<
                  (ulong)(uVar8 & 0x1f);
          while (lVar7 = lVar7 + 1, (int)lVar7 <= (int)(uint)bVar2) {
            uVar8 = uVar8 - 6;
            uVar5 = uVar5 | (param_1[lVar7] & 0x3f) << (ulong)(uVar8 & 0x1f);
          }
        }
        param_1 = param_1 + (int)(uVar6 + 1);
        if (uVar5 == 0xd) goto LAB_00402c90;
        if (0xd < (int)uVar5) break;
        if (9 < (int)uVar5) goto LAB_00402aec;
      }
      if (uVar5 == 0x85) {
        iVar4 = (DAT_0041791c != 0) + 1;
        goto LAB_00402af0;
      }
    } while (((int)uVar5 < 0x85) || (1 < uVar5 - 0x2028));
    iVar4 = 3;
    goto LAB_00402af0;
  case 4:
    do {
      if (param_2 <= param_1) goto LAB_00402ba8;
      bVar1 = *param_1;
      uVar5 = (uint)bVar1;
      if ((DAT_0041791c == 0) || (bVar1 < 0xc0)) {
        uVar6 = 0;
      }
      else {
        lVar7 = 0;
        bVar2 = (&DAT_00404a70)[(ulong)bVar1 & 0x3f];
        uVar6 = (uint)bVar2;
        uVar8 = (uint)bVar2 * 6;
        uVar5 = ((uint)bVar1 & *(uint *)(&DAT_00404ab0 + (long)(int)(uint)bVar2 * 4)) <<
                (ulong)(uVar8 & 0x1f);
        while (lVar7 = lVar7 + 1, (int)lVar7 <= (int)(uint)bVar2) {
          uVar8 = uVar8 - 6;
          uVar5 = uVar5 | (param_1[lVar7] & 0x3f) << (ulong)(uVar8 & 0x1f);
        }
      }
      param_1 = param_1 + (int)(uVar6 + 1);
      if (uVar5 == 10) goto LAB_00402aec;
    } while (uVar5 != 0xd);
LAB_00402c90:
    if ((param_1 < param_2) && (*param_1 == 10)) {
      *param_3 = 2;
      return param_1 + 1;
    }
    break;
  default:
    do {
      if (param_2 <= pbVar3) goto LAB_00402ba8;
      param_1 = pbVar3 + 1;
      bVar1 = *pbVar3;
      pbVar3 = param_1;
    } while (bVar1 != 10);
  }
LAB_00402aec:
  iVar4 = 1;
LAB_00402af0:
  *param_3 = iVar4;
  return param_1;
}

