// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: ansic_quote
// address: 0x47ccec
// body: available
// range: 0x47ccec-0x47cf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * ansic_quote(byte *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined2 *puVar4;
  size_t sVar5;
  long lVar6;
  ushort **ppuVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  wchar_t local_4;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    sVar3 = strlen((char *)param_1);
    puVar4 = (undefined2 *)xmalloc((long)(((int)sVar3 + 1) * 4));
    *puVar4 = 0x2724;
    pbVar11 = (byte *)(puVar4 + 1);
    while( true ) {
      bVar8 = *param_1;
      if (bVar8 == 0) break;
      if (bVar8 == 0xb) {
        bVar8 = 0x76;
LAB_0047ce58:
        uVar9 = 1;
        sVar5 = 1;
        sVar3 = sVar5;
LAB_0047ce5c:
        uVar9 = uVar9 ^ 1;
        if (sVar3 != 0) {
          uVar9 = 0;
        }
        if (uVar9 != 0) break;
        if ((int)sVar5 != 0) {
          *pbVar11 = 0x5c;
          pbVar11 = pbVar11 + 1;
        }
        if (sVar3 == 1) {
          *pbVar11 = bVar8;
          pbVar10 = pbVar11 + 1;
        }
        else {
          for (lVar6 = 0; pbVar10 = pbVar11 + lVar6, (int)lVar6 < (int)sVar3; lVar6 = lVar6 + 1) {
            pbVar11[lVar6] = param_1[lVar6];
          }
          param_1 = param_1 + (sVar3 - 1);
        }
      }
      else {
        uVar9 = (uint)bVar8;
        if (0xb < bVar8) {
          if (bVar8 == 0x1b) {
            bVar8 = 0x45;
          }
          else if (bVar8 < 0x1c) {
            if (bVar8 == 0xc) {
              bVar8 = 0x66;
            }
            else {
              if (uVar9 != 0xd) goto LAB_0047cd74;
              bVar8 = 0x72;
            }
          }
          else if ((bVar8 != 0x27) && (bVar8 != 0x5c)) goto LAB_0047cd74;
          goto LAB_0047ce58;
        }
        if (uVar9 == 8) {
          bVar8 = 0x62;
          goto LAB_0047ce58;
        }
        if (8 < uVar9) {
          if (uVar9 == 9) {
            bVar8 = 0x74;
          }
          else {
            if (uVar9 != 10) goto LAB_0047cd74;
            bVar8 = 0x6e;
          }
          goto LAB_0047ce58;
        }
        if (uVar9 == 7) {
          bVar8 = 0x61;
          goto LAB_0047ce58;
        }
LAB_0047cd74:
        uVar1 = *(uint *)(is_basic_table + (ulong)(bVar8 >> 5) * 4) >> (ulong)(uVar9 & 0x1f);
        uVar9 = uVar1 & 1;
        if ((uVar1 & 1) != 0) {
          ppuVar7 = __ctype_b_loc();
          if (((*ppuVar7)[bVar8] >> 0xe & 1) == 0) goto LAB_0047cdb0;
          sVar3 = 1;
LAB_0047cee4:
          sVar5 = 0;
          goto LAB_0047ce5c;
        }
        sVar3 = __ctype_get_mb_cur_max();
        sVar3 = mbrtowc(&local_4,(char *)param_1,sVar3,(mbstate_t *)0x0);
        if ((sVar3 < 0xfffffffffffffffe) && (iVar2 = iswprint(local_4), iVar2 != 0))
        goto LAB_0047cee4;
LAB_0047cdb0:
        *pbVar11 = 0x5c;
        pbVar11[1] = (bVar8 >> 6) + 0x30;
        pbVar11[2] = (bVar8 >> 3 & 7) + 0x30;
        pbVar10 = pbVar11 + 4;
        pbVar11[3] = (bVar8 & 7) + 0x30;
      }
      param_1 = param_1 + 1;
      pbVar11 = pbVar10;
    }
    pbVar11[0] = 0x27;
    pbVar11[1] = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = ((int)pbVar11 + 1) - (int)puVar4;
    }
  }
  return puVar4;
}

