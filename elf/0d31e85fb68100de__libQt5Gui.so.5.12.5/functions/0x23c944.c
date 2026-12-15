// 功能：QImage：转换 ToFormat。
// rea decompile_all
// name: QImage::convertToFormat
// address: 0x23c944
// body: available
// range: 0x23c944-0x23cd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::convertToFormat(QImage::Format, QVector<unsigned int> const&,
   QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::convertToFormat
                   (QImage *param_1,QImage *param_2,ulong param_3,undefined8 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  uint local_50;
  int local_4c;
  undefined1 auStack_48 [8];
  long local_40;
  undefined4 local_38 [2];
  _func_void_Node_ptr *local_30;
  undefined8 *local_28;
  QImage aQStack_20 [32];
  
  if (*(long *)(param_2 + 0x18) != 0) {
    iVar7 = (int)param_3;
    if (*(int *)(*(long *)(param_2 + 0x18) + 0x30) != iVar7) {
      if (iVar7 == 0) {
        QImage(param_1);
        return param_1;
      }
      if (3 < iVar7) {
        convertToFormat_helper(param_2,param_3,param_5);
        return param_1;
      }
      convertToFormat_helper(aQStack_20,param_2,5,param_5);
      local_28 = (undefined8 *)size(aQStack_20);
      QImage(param_1,(QString *)&local_28,param_3 & 0xffffffff);
      FUN_0023f324((QString *)&local_28,param_4);
      setColorTable(param_1,(QString *)&local_28);
      FUN_0023f14c((QString *)&local_28);
      local_28 = &QArrayData::shared_null;
      text((QString *)aQStack_20);
      FUN_001f37ac((QString *)&local_28);
      QString::splitRef(&local_40,auStack_48,10,1);
      iVar3 = *(int *)(local_40 + 4);
      lVar5 = *(long *)(local_40 + 0x10);
      for (lVar8 = local_40 + lVar5; lVar8 != local_40 + lVar5 + (long)iVar3 * 0x10;
          lVar8 = lVar8 + 0x10) {
        local_28 = (undefined8 *)QString::fromLatin1_helper(": ",2);
        QStringRef::split(local_38,lVar8,(QString *)&local_28,0,1);
        FUN_001f37ac((QString *)&local_28);
        QStringRef::toString();
        QStringRef::toString();
        setText(param_1,(QString *)&local_28,(QString *)&local_30);
        FUN_001f37ac((QString *)&local_30);
        FUN_001f37ac((QString *)&local_28);
        FUN_0023f190(local_38);
      }
      iVar3 = height(aQStack_20);
      iVar4 = width(aQStack_20);
      local_30 = (_func_void_Node_ptr *)&QHashData::shared_null;
      if (iVar7 == 3) {
        for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
          lVar5 = scanLine(aQStack_20,iVar7);
          lVar6 = scanLine(param_1,iVar7);
          for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
            uVar1 = *(undefined4 *)(lVar5 + lVar8 * 4);
            local_38[0] = 0xffffffff;
            local_28 = (undefined8 *)CONCAT44(local_28._4_4_,uVar1);
            local_4c = FUN_0023f688(&local_30,(QString *)&local_28,local_38);
            if (local_4c == -1) {
              local_4c = FUN_00237eb0(uVar1,param_4);
              FUN_0023f6e8(&local_30,(QString *)&local_28,&local_4c);
            }
            *(char *)(lVar6 + lVar8) = (char)local_4c;
          }
        }
      }
      else {
        FUN_0023f324((QString *)&local_28,param_4);
        FUN_0023f5a0((QString *)&local_28,2);
        for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
          lVar5 = scanLine(aQStack_20,iVar7);
          for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
            uVar1 = *(undefined4 *)(lVar5 + lVar8 * 4);
            local_4c = -1;
            local_38[0] = uVar1;
            local_50 = FUN_0023f688(&local_30,local_38,&local_4c);
            if (local_50 == 0xffffffff) {
              local_50 = FUN_00237eb0(uVar1,(QString *)&local_28);
              FUN_0023f6e8(&local_30,local_38,&local_50);
            }
            setPixel(param_1,(int)lVar8,iVar7,local_50);
          }
        }
        FUN_0023f14c((QString *)&local_28);
      }
      cVar2 = FUN_001f3758(local_30 + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper(local_30);
      }
      FUN_0023f190(&local_40);
      FUN_001f37ac(auStack_48);
      ~QImage(aQStack_20);
      return param_1;
    }
  }
  QImage(param_1,param_2);
  return param_1;
}

