// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_0011bc74
// address: 0x11bc74
// body: available
// range: 0x11bc74-0x11bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011bc74(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 local_38;
  int local_30;
  int local_2c;
  undefined8 *local_28;
  char local_20 [24];
  char *local_8;
  
  local_38 = param_2;
  lVar3 = QOpenGLContext::currentContext();
  if (lVar3 != 0) {
    plVar4 = (long *)QOpenGLContext::extraFunctions();
    uVar5 = (**(code **)(*plVar4 + 0x828))(0x8b30,1,&local_38);
    local_30 = 0;
    pcVar6 = *(code **)(*plVar4 + 0x2a8);
    *param_4 = (int)uVar5;
    (*pcVar6)(uVar5,0x8b82,&local_30);
    if (local_30 == 0) {
      local_2c = 0;
      (**(code **)(*plVar4 + 0x2a8))(*param_4,0x8b84);
      if (local_2c == 0) {
        return 0;
      }
      local_28 = &QArrayData::shared_null;
      QByteArray::resize((int)&local_28);
      uVar1 = *param_4;
      uVar2 = *(undefined4 *)((long)local_28 + 4);
      uVar5 = FUN_0011c608(&local_28);
      (**(code **)(*plVar4 + 0x2b0))(uVar1,uVar2,0,uVar5);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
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
      QMessageLogger::warning
                (local_20,"Failed to create separable shader program:\n%s",
                 (long)local_28 + local_28[2]);
    }
    else {
      (**(code **)(*plVar4 + 0x840))(1,param_3);
      (**(code **)(*plVar4 + 0x818))(*param_3,2,*param_4);
      (**(code **)(*plVar4 + 0x820))(*param_3,*param_4);
      (**(code **)(*plVar4 + 0x960))(*param_3);
      local_30 = 0;
      (**(code **)(*plVar4 + 0x850))(*param_3,0x8b83,&local_30);
      if (local_30 != 0) {
        return 1;
      }
      local_2c = 0;
      (**(code **)(*plVar4 + 0x850))(*param_3,0x8b84);
      if (local_2c == 0) {
        return 0;
      }
      local_28 = &QArrayData::shared_null;
      QByteArray::resize((int)&local_28);
      uVar1 = *param_3;
      uVar2 = *(undefined4 *)((long)local_28 + 4);
      uVar5 = FUN_0011c608(&local_28);
      (**(code **)(*plVar4 + 0x968))(uVar1,uVar2,0,uVar5);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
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
      QMessageLogger::warning
                (local_20,"Program pipeline validation failed:\n%s",(long)local_28 + local_28[2]);
    }
    FUN_0011604c(&local_28);
  }
  return 0;
}

