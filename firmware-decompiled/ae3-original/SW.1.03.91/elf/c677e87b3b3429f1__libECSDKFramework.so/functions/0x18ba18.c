// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: Json::Value::Comments::set
// address: 0x18ba18
// body: available
// range: 0x18ba18-0x18bbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::Comments::set(Json::CommentPlacement, std::__cxx11::string) */

void __thiscall Json::Value::Comments::set(Comments *this,uint param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t __n;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  if (*(long *)this == 0) {
    plVar4 = operator_new(0x60);
    puVar5 = *(undefined8 **)this;
    *plVar4 = (long)(plVar4 + 2);
    plVar4[1] = 0;
    plVar4[2] = 0;
    plVar4[3] = 0;
    plVar4[4] = (long)(plVar4 + 6);
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[7] = 0;
    plVar4[8] = (long)(plVar4 + 10);
    plVar4[9] = 0;
    plVar4[10] = 0;
    plVar4[0xb] = 0;
    *(long **)this = plVar4;
    if (puVar5 != (undefined8 *)0x0) {
      puVar3 = puVar5 + 0xc;
      do {
        while( true ) {
          puVar6 = puVar3 + -4;
          if ((undefined8 *)*puVar6 == puVar3 + -2) break;
          operator_delete((undefined8 *)*puVar6);
          puVar3 = puVar6;
          if (puVar5 == puVar6) goto LAB_0018bb54;
        }
        puVar3 = puVar6;
      } while (puVar5 != puVar6);
LAB_0018bb54:
      operator_delete(puVar5);
    }
  }
  if (2 < (int)param_2) {
    return;
  }
  lVar9 = *(long *)this;
  lVar2 = (ulong)param_2 * 0x20;
  lVar1 = lVar9 + lVar2;
  puVar5 = param_3 + 2;
  puVar6 = (undefined8 *)*param_3;
  puVar3 = *(undefined8 **)(lVar9 + lVar2);
  if (puVar6 == puVar5) {
    __n = param_3[1];
    lVar7 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)(param_3 + 2);
        puVar3 = *(undefined8 **)(lVar9 + lVar2);
        lVar7 = param_3[1];
      }
      else {
        memcpy(puVar3,puVar6,__n);
        puVar3 = *(undefined8 **)(lVar9 + lVar2);
        lVar7 = param_3[1];
      }
    }
    *(long *)(lVar1 + 8) = lVar7;
    *(undefined1 *)((long)puVar3 + lVar7) = 0;
    puVar5 = (undefined8 *)*param_3;
  }
  else {
    if (puVar3 == (undefined8 *)(lVar9 + lVar2 + 0x10)) {
      *(undefined8 **)(lVar9 + lVar2) = puVar6;
      *(undefined8 *)(lVar1 + 8) = param_3[1];
      *(undefined8 *)(lVar1 + 0x10) = param_3[2];
    }
    else {
      uVar8 = *(undefined8 *)(lVar1 + 0x10);
      *(undefined8 **)(lVar9 + lVar2) = puVar6;
      *(undefined8 *)(lVar1 + 8) = param_3[1];
      *(undefined8 *)(lVar1 + 0x10) = param_3[2];
      if (puVar3 != (undefined8 *)0x0) {
        *param_3 = puVar3;
        param_3[2] = uVar8;
        puVar5 = puVar3;
        goto LAB_0018baac;
      }
    }
    *param_3 = puVar5;
  }
LAB_0018baac:
  param_3[1] = 0;
  *(undefined1 *)puVar5 = 0;
  return;
}

