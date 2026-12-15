// 功能：功能未能确认；可见对 log、QString::toLocal8Bit_helper 的调用。
// rea decompile_all
// name: QQuickGenericShaderEffect::shaderCodePrepared
// address: 0x37cf70
// body: available
// range: 0x37cf70-0x37d103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::shaderCodePrepared(bool,
   QSGGuiThreadShaderEffectManager::ShaderInfo::Type, QByteArray const&,
   QSGGuiThreadShaderEffectManager::ShaderInfo*) */

void __thiscall
QQuickGenericShaderEffect::shaderCodePrepared
          (QQuickGenericShaderEffect *this,char param_1,int param_3,long *param_4,void *param_5)

{
  long lVar1;
  QChar *pQVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *local_30;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  uVar7 = (ulong)(param_3 != 0);
  pvVar5 = *(void **)(this + uVar7 * 8 + 0x110);
  if (pvVar5 == param_5) {
    FUN_0037df90(this + uVar7 * 0x38 + 0x80,pvVar5);
    if (pvVar5 != (void *)0x0) {
      FUN_0037da68(pvVar5);
      operator_delete(pvVar5);
    }
    *(undefined8 *)(this + uVar7 * 8 + 0x110) = 0;
    uVar6 = (uint)(param_3 != 0);
    if (param_1 == '\0') {
      lVar4 = *param_4;
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      lVar1 = *(long *)(lVar4 + 0x10);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      log();
      if (local_30 == &QArrayData::shared_null) {
        pQVar2 = (QChar *)0x0;
      }
      else {
        pQVar2 = (QChar *)((long)local_30 + local_30[2]);
      }
      QString::toLocal8Bit_helper(pQVar2,*(int *)((long)local_30 + 4));
      QMessageLogger::warning
                (local_20,"ShaderEffect: shader preparation failed for %s\n%s\n",lVar4 + lVar1,
                 local_28 + *(long *)(local_28 + 0x10));
      FUN_0021778c(&local_28);
      FUN_0021a56c(&local_30);
      this[(long)(int)uVar6 * 0x38 + 0x78] = (QQuickGenericShaderEffect)0x0;
    }
    else {
      this[(long)(int)uVar6 * 0x38 + 0x78] = (QQuickGenericShaderEffect)0x1;
      uVar3 = FUN_0037b920();
      FUN_0037e12c(uVar3,param_4,this + uVar7 * 0x38 + 0x80);
      updateShaderVars(this,uVar6);
      *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) | 1;
      QQuickItem::update(*(QQuickItem **)(this + 0x10));
    }
  }
  else if (param_5 != (void *)0x0) {
    FUN_0037da68(param_5);
    operator_delete(param_5);
  }
  return;
}

