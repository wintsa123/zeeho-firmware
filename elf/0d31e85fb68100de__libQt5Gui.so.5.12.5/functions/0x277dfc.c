// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00277dfc
// address: 0x277dfc
// body: available
// range: 0x277dfc-0x27824b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00277dfc(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  uint *puVar7;
  char *pcVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int local_4c;
  undefined1 auStack_48 [8];
  long local_40;
  QByteArray aQStack_38 [8];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  FUN_00277d40(&local_40);
  *param_1 = &QArrayData::shared_null;
  FUN_00352658(auStack_30,param_1,0);
  FUN_0035145c(auStack_30,
               "/CIDInit /ProcSet findresource begin\n12 dict begin\nbegincmap\n/CIDSystemInfo << /Registry (Adobe) /Ordering (UCS) /Supplement 0 >> def\n/CMapName /Adobe-Identity-UCS def\n/CMapType 2 def\n1 begincodespacerange\n<0000> <FFFF>\nendcodespacerange\n"
              );
  local_4c = 1;
  QByteArray::QByteArray(aQStack_38,"<0000> <0000> <0000>\n",-1);
  FUN_00352658(auStack_18,aQStack_38,0);
  uVar13 = 1;
  do {
    iVar12 = (int)uVar13;
    if (*(int *)(*(long *)(param_2 + 0x10) + 4) <= iVar12) {
      if (local_4c != 0) {
        uVar3 = FUN_003514dc(auStack_30);
        uVar3 = FUN_0035145c(uVar3,"beginbfrange\n");
        uVar3 = FUN_003524f8(uVar3,aQStack_38);
        FUN_0035145c(uVar3,"endbfrange\n");
      }
      FUN_0035145c(auStack_30,"endcmap\nCMapName currentdict /CMap defineresource pop\nend\nend\n");
      FUN_0034ec0c(auStack_18);
      FUN_002016dc(aQStack_38);
      FUN_0034ec0c(auStack_30);
      FUN_0027a798(&local_40);
      return param_1;
    }
    uVar11 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
    uVar9 = (ulong)(iVar12 + 1U);
    iVar14 = *(int *)(local_40 + uVar11 + *(long *)(local_40 + 0x10));
    if (iVar14 != 0) {
      uVar16 = 0;
      while( true ) {
        uVar11 = uVar11 + 4;
        uVar10 = (uint)uVar9;
        if (*(int *)(*(long *)(param_2 + 0x10) + 4) <= (int)uVar10) break;
        FUN_0027acc0(&local_40);
        iVar2 = *(int *)(local_40 + uVar11 + *(long *)(local_40 + 0x10));
        if ((iVar2 == 0) || (iVar12 >> 8 != (int)uVar10 >> 8)) break;
        if (iVar14 + 1 == iVar2) {
          if (uVar16 == 0) {
            uVar16 = uVar10 - 1;
          }
        }
        else {
          if ((0 < (int)uVar16) && (9 < (int)(uVar10 - uVar16))) break;
          uVar16 = 0;
        }
        uVar9 = (ulong)(uVar10 + 1);
        iVar14 = iVar2;
      }
      if (((int)(uVar10 - uVar16) < 10) || (uVar16 == 0)) {
        if (iVar12 < (int)uVar10) {
          uVar16 = uVar10;
          uVar15 = 0;
          goto LAB_00277f98;
        }
      }
      else {
        uVar15 = uVar16;
        if (iVar12 < (int)uVar16) {
LAB_00277f98:
          uVar3 = FUN_0035141c(auStack_18,0x3c);
          uVar4 = FUN_0034ef8c(uVar13,auStack_48);
          uVar3 = FUN_0035145c(uVar3,uVar4);
          FUN_0035145c(uVar3,&DAT_0042fb42);
          uVar3 = FUN_0034ef8c(uVar16 - 1,auStack_48);
          uVar3 = FUN_0035145c(auStack_18,uVar3);
          FUN_0035145c(uVar3,&DAT_0043900f);
          if (uVar16 == iVar12 + 1U) {
            uVar3 = FUN_0035141c(auStack_18,0x3c);
            puVar5 = (undefined2 *)FUN_0027ad30(&local_40,uVar13);
            uVar4 = FUN_0034ef8c(*puVar5,auStack_48);
            puVar6 = (undefined1 *)FUN_0035145c(uVar3,uVar4);
            pcVar8 = ">\n";
          }
          else {
            FUN_0035141c(auStack_18,0x5b);
            do {
              uVar3 = FUN_0035141c(auStack_18,0x3c);
              uVar1 = (int)uVar13 + 1;
              puVar5 = (undefined2 *)FUN_0027ad30(&local_40,uVar13);
              uVar4 = FUN_0034ef8c(*puVar5,auStack_48);
              uVar3 = FUN_0035145c(uVar3,uVar4);
              FUN_0035145c(uVar3,&DAT_0043900f);
              uVar13 = (ulong)uVar1;
            } while ((int)uVar1 < (int)uVar16);
            pcVar8 = "]\n";
            puVar6 = auStack_18;
          }
          FUN_0035145c(puVar6,pcVar8);
          FUN_002776a4(auStack_30,aQStack_38,&local_4c);
          if (uVar15 == 0) goto LAB_00277f54;
          uVar16 = uVar15;
        }
        for (; (int)uVar16 < (int)uVar10; uVar16 = uVar16 + iVar12) {
          puVar7 = (uint *)FUN_0027ad30(&local_40,uVar16);
          uVar15 = *puVar7;
          iVar12 = uVar10 - uVar16;
          if ((int)uVar15 >> 8 != (int)(iVar12 + uVar15 + -1) >> 8) {
            iVar12 = 0x100 - (uVar15 & 0xff);
          }
          uVar3 = FUN_0035141c(auStack_18,0x3c);
          uVar4 = FUN_0034ef8c(uVar16 & 0xffff,auStack_48);
          uVar3 = FUN_0035145c(uVar3,uVar4);
          FUN_0035145c(uVar3,&DAT_0042fb42);
          uVar3 = FUN_0034ef8c(((uVar16 & 0xffff) - 1) + iVar12,auStack_48);
          uVar3 = FUN_0035145c(auStack_18,uVar3);
          FUN_0035145c(uVar3,&DAT_0043900f);
          uVar3 = FUN_0035141c(auStack_18,0x3c);
          puVar5 = (undefined2 *)FUN_0027ad30(&local_40,uVar16);
          uVar4 = FUN_0034ef8c(*puVar5,auStack_48);
          uVar3 = FUN_0035145c(uVar3,uVar4);
          FUN_0035145c(uVar3,">\n");
          FUN_002776a4(auStack_30,aQStack_38,&local_4c);
        }
      }
    }
LAB_00277f54:
    uVar13 = uVar9;
  } while( true );
}

