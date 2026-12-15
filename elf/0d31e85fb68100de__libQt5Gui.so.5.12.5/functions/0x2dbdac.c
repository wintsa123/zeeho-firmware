// 功能：StyleSheet：构建 Indexes。
// rea decompile_all
// name: QCss::StyleSheet::buildIndexes
// address: 0x2dbdac
// body: available
// range: 0x2dbdac-0x2dc04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSheet::buildIndexes(Qt::CaseSensitivity) */

void __thiscall QCss::StyleSheet::buildIndexes(StyleSheet *this,int param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  lVar10 = 0;
  local_38 = &QArrayData::shared_null;
  do {
    puVar9 = *(undefined8 **)this;
    iVar4 = (int)lVar10;
    if (*(int *)((long)puVar9 + 4) <= iVar4) {
      if (puVar9 != local_38) {
        FUN_002aa2f0(&local_18,&local_38);
        puVar9 = *(undefined8 **)this;
        *(undefined8 **)this = local_18;
        local_18 = puVar9;
        FUN_002a9334(&local_18);
      }
      FUN_002a9334(&local_38);
      return;
    }
    plVar1 = (long *)((long)puVar9 + puVar9[2] + lVar10 * 0x18);
    local_30 = &QArrayData::shared_null;
    for (lVar11 = 0; lVar7 = *plVar1, (int)lVar11 < *(int *)(lVar7 + 4); lVar11 = lVar11 + 1) {
      lVar5 = *(long *)(lVar7 + 0x10) + lVar11 * 8;
      lVar2 = lVar7 + lVar5;
      lVar7 = *(long *)(lVar7 + lVar5);
      iVar3 = *(int *)(lVar7 + 4);
      if (iVar3 != 0) {
        if (*(int *)(lVar7 + *(long *)(lVar7 + 0x10) + 0x20) == 0) {
          if (iVar3 == 1) {
LAB_002dbe74:
            lVar8 = *(long *)(lVar7 + 0x10) + (long)(iVar3 + -1) * 0x28;
            lVar5 = *(long *)(lVar7 + lVar8 + 8);
            if (*(int *)(lVar5 + 0xc) == *(int *)(lVar5 + 8)) {
              if (*(int *)(*(long *)(lVar7 + lVar8) + 4) == 0) {
                FUN_002e1578(&local_30,lVar2);
                goto LAB_002dbe68;
              }
              local_18 = &QArrayData::shared_null;
              puStack_10 = &QArrayData::shared_null;
              local_8 = 0;
              FUN_002e1578(&local_18,lVar2);
              FUN_002e1950(&puStack_10,plVar1 + 1);
              local_28 = *(undefined8 **)(lVar7 + lVar8);
              local_8 = iVar4;
              FUN_001f36c8();
              if (param_2 == 0) {
                QString::toLower_helper((QString *)&local_28);
                puVar9 = local_28;
                local_28 = local_20;
                local_20 = puVar9;
                FUN_001f37ac(&local_20);
              }
              FUN_002e184c(this + 0x28,(QString *)&local_28,&local_18);
              FUN_001f37ac((QString *)&local_28);
            }
            else {
              local_18 = &QArrayData::shared_null;
              puStack_10 = &QArrayData::shared_null;
              local_8 = 0;
              FUN_002e1578(&local_18,lVar2);
              FUN_002e1950(&puStack_10,plVar1 + 1);
              local_8 = iVar4;
              uVar6 = FUN_0020da18(lVar7 + lVar8 + 8,0);
              FUN_002e184c(this + 0x30,uVar6,&local_18);
            }
            FUN_002e0acc(&local_18);
          }
        }
        else if (1 < iVar3) goto LAB_002dbe74;
      }
LAB_002dbe68:
    }
    if (*(int *)((long)local_30 + 4) != 0) {
      local_18 = &QArrayData::shared_null;
      puStack_10 = &QArrayData::shared_null;
      local_8 = 0;
      if (local_30 != &QArrayData::shared_null) {
        FUN_002aa184(&local_20,&local_30);
        puVar9 = local_20;
        local_20 = local_18;
        local_18 = puVar9;
        FUN_002a8f5c(&local_20);
      }
      FUN_002e1950(&puStack_10,plVar1 + 1);
      local_8 = iVar4;
      FUN_002e3e00(&local_38,&local_18);
      FUN_002e0acc(&local_18);
    }
    lVar10 = lVar10 + 1;
    FUN_002a8f5c(&local_30);
  } while( true );
}

