// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QByteArray::fromRawData 的调用。
// rea decompile_all
// name: FUN_00244dc4
// address: 0x244dc4
// body: available
// range: 0x244dc4-0x244fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00244dc4(undefined8 *param_1,int param_2,char param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  size_t sVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *local_50;
  char *local_48;
  undefined8 *local_40;
  char *local_38 [7];
  
  FUN_0024686c(local_38,"?");
  uVar7 = QString::fromLatin1_helper(local_38[1],(int)local_38[0]);
  *param_1 = uVar7;
  if (param_2 < 5000) {
    local_50 = &QArrayData::shared_null;
    local_48 = (char *)&QArrayData::shared_null;
    if (param_3 == '\0') {
      pcVar8 = "iiivixxxlxcccdcmmmm";
    }
    else {
      pcVar8 = "IIIVIXXXLXCCCDCMMMM";
    }
    QByteArray::fromRawData(pcVar8,0x14);
    pcVar8 = local_48;
    local_48 = local_38[0];
    local_38[0] = pcVar8;
    FUN_0021778c(local_38);
    memcpy(local_38,&DAT_003c4de8,0x34);
    lVar11 = 0xc;
    do {
      iVar2 = *(int *)((long)local_38 + lVar11 * 4);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = param_2 / iVar2;
      }
      if (0 < iVar3) {
        QByteArray::mid((int)&local_48,(int)lVar11 + ((int)lVar11 + 3 >> 2));
        QByteArray::append((QByteArray *)&local_50);
        FUN_0021778c(&local_40);
      }
      param_2 = param_2 - iVar3 * iVar2;
      bVar4 = lVar11 != 0;
      lVar11 = lVar11 + -1;
    } while (bVar4);
    cVar5 = QByteArray::isNull();
    if (cVar5 == '\0') {
      pcVar8 = (char *)((long)local_50 + local_50[2]);
      if (pcVar8 == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        lVar11 = 0;
        do {
          uVar6 = (uint)lVar11;
          if (*(uint *)((long)local_50 + 4) <= uVar6) break;
          pcVar1 = pcVar8 + lVar11;
          lVar11 = lVar11 + 1;
        } while (*pcVar1 != '\0');
      }
      if (pcVar8 != (char *)0x0 && uVar6 == 0xffffffff) {
        sVar9 = strlen(pcVar8);
        uVar6 = (uint)sVar9;
      }
      local_40 = (undefined8 *)QString::fromLatin1_helper(pcVar8,uVar6);
    }
    else {
      local_40 = &QArrayData::shared_null;
    }
    puVar10 = (undefined8 *)*param_1;
    *param_1 = local_40;
    local_40 = puVar10;
    FUN_0021a56c();
    FUN_0021778c(&local_48);
    FUN_0021778c(&local_50);
  }
  return param_1;
}

