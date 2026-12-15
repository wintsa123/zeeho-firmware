// 功能：功能未能确认；可见对 QtQml::qmlEngine、QJSEngine::newObject 的调用。
// rea decompile_all
// name: FUN_00105f94
// address: 0x105f94
// body: available
// range: 0x105f94-0x1061cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00105f94(undefined8 *param_1,QObject *param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  uint local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  QString aQStack_50 [8];
  QJSValue aQStack_48 [8];
  QVariant aQStack_40 [16];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar8 = *(long *)(param_2 + 0x20);
  QtQml::qmlEngine(param_2);
  if (-1 < param_3) {
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    iVar5 = (**(code **)(*(long *)param_2 + 0x78))(param_2,&local_18);
    if (param_3 < iVar5) {
      QJSEngine::newObject();
      plVar9 = (long *)(lVar8 + 0x30);
      iVar5 = 0;
      iVar4 = *(int *)(*plVar9 + 0x14);
      do {
        if (iVar4 <= iVar5) {
          *param_1 = local_68;
          local_68 = 0;
          QJSValue::~QJSValue((QJSValue *)&local_68);
          return param_1;
        }
        lVar8 = *plVar9;
        uVar2 = iVar5 + 0x101;
        local_6c = uVar2;
        if (*(int *)(lVar8 + 0x14) == 0) {
LAB_001060a0:
          local_60 = &QArrayData::shared_null;
        }
        else {
          if (*(int *)(lVar8 + 0x20) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar2 ^ *(uint *)(lVar8 + 0x24);
          }
          plVar6 = (long *)FUN_00106704(plVar9,&local_6c,uVar7);
          if (lVar8 == *plVar6) goto LAB_001060a0;
          local_60 = *(undefined8 **)(*plVar6 + 0x10);
          FUN_001063b4();
        }
        pcVar3 = (char *)((long)local_60 + local_60[2]);
        if (pcVar3 == (char *)0x0) {
          uVar7 = 0;
        }
        else {
          lVar8 = 0;
          do {
            uVar7 = (uint)lVar8;
            if (*(uint *)((long)local_60 + 4) <= uVar7) break;
            pcVar1 = pcVar3 + lVar8;
            lVar8 = lVar8 + 1;
          } while (*pcVar1 != '\0');
        }
        local_58 = QString::fromAscii_helper(pcVar3,uVar7);
        local_28 = 0;
        uStack_20 = 0;
        pcVar10 = *(code **)(*(long *)param_2 + 0x90);
        local_30 = 0xffffffffffffffff;
        iVar5 = iVar5 + 1;
        (**(code **)(*(long *)param_2 + 0x60))(&local_18,param_2,param_3,0,&local_30);
        (*pcVar10)(aQStack_40,param_2,&local_18,uVar2);
        QVariant::toString();
        QJSValue::QJSValue(aQStack_48,aQStack_50);
        QJSValue::setProperty((QString *)&local_68,(QJSValue *)&local_58);
        QJSValue::~QJSValue(aQStack_48);
        FUN_001064a4(aQStack_50);
        QVariant::~QVariant(aQStack_40);
        FUN_001064a4((QJSValue *)&local_58);
        FUN_00106458(&local_60);
      } while( true );
    }
  }
  QJSEngine::newObject();
  return param_1;
}

