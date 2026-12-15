// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_002380a8
// address: 0x2380a8
// body: available
// range: 0x2380a8-0x2383df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002380a8(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  uint local_4;
  
  iVar3 = FUN_0023fab0(param_2);
  local_4 = FUN_0023fad8(param_2,2);
  if (local_4 != 0) {
    return local_4;
  }
  lVar5 = *(long *)(param_2 + 8);
  *(long *)(param_2 + 8) = lVar5 + 2;
  *param_1 = *(undefined1 *)(lVar5 + 1);
  FUN_0023fb10(param_2);
  switch(*param_1) {
  case 1:
    iVar3 = FUN_0023fad8(param_2,4);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar6 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar6 + 2;
    *(ushort *)(param_1 + 8) = CONCAT11(*puVar6,puVar6[1]);
    *(undefined1 **)(param_2 + 8) = puVar6 + 4;
    *(ushort *)(param_1 + 10) = CONCAT11(puVar6[2],puVar6[3]);
    break;
  case 2:
    iVar3 = FUN_0023fad8(param_2,6);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar6 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar6 + 2;
    *(ushort *)(param_1 + 8) = CONCAT11(*puVar6,puVar6[1]);
    *(undefined1 **)(param_2 + 8) = puVar6 + 4;
    *(ushort *)(param_1 + 10) = CONCAT11(puVar6[2],puVar6[3]);
    *(undefined1 **)(param_2 + 8) = puVar6 + 6;
    *(ushort *)(param_1 + 0xc) = CONCAT11(puVar6[4],puVar6[5]);
    break;
  case 3:
    local_4 = FUN_0023fad8(param_2,6);
    if (local_4 != 0) {
      return local_4;
    }
    puVar6 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar6 + 2;
    *(ushort *)(param_1 + 8) = CONCAT11(*puVar6,puVar6[1]);
    *(undefined1 **)(param_2 + 8) = puVar6 + 4;
    *(ushort *)(param_1 + 10) = CONCAT11(puVar6[2],puVar6[3]);
    *(undefined1 **)(param_2 + 8) = puVar6 + 6;
    uVar1 = puVar6[5];
    uVar2 = puVar6[4];
    FUN_0023fb10(param_2);
    if (CONCAT11(uVar2,uVar1) != 0) {
      puVar7 = (undefined8 *)FUN_0023dfd4(0x20,&local_4);
      *(undefined8 **)(param_1 + 0x10) = puVar7;
      if (local_4 != 0) {
        return local_4;
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      uVar4 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fab8(param_2,iVar3 + (uint)CONCAT11(uVar2,uVar1));
      if ((local_4 != 0) ||
         (local_4 = FUN_0023f7f4(*(undefined8 *)(param_1 + 0x10),param_2), local_4 != 0))
      goto LAB_002383c8;
      local_4 = FUN_0023fab8(param_2,uVar4);
    }
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 == 0) {
      puVar6 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar6 + 2;
      uVar1 = puVar6[1];
      uVar2 = *puVar6;
      FUN_0023fb10(param_2);
      if (CONCAT11(uVar2,uVar1) == 0) {
        return 0;
      }
      if (*(long *)(param_1 + 0x10) == 0) {
        puVar7 = (undefined8 *)FUN_0023dfd4(0x20,&local_4);
        *(undefined8 **)(param_1 + 0x10) = puVar7;
        if (local_4 != 0) {
          return local_4;
        }
        *puVar7 = 0;
        puVar7[1] = 0;
      }
      uVar4 = FUN_0023fab0(param_2);
      local_4 = FUN_0023fab8(param_2,iVar3 + (uint)CONCAT11(uVar2,uVar1));
      if ((local_4 == 0) &&
         (local_4 = FUN_0023f7f4(*(long *)(param_1 + 0x10) + 8,param_2), local_4 == 0)) {
        FUN_0023fab8(param_2,uVar4);
        return 0;
      }
    }
    if (*(undefined8 **)(param_1 + 0x10) == (undefined8 *)0x0) {
      return local_4;
    }
    FUN_0023f98c(**(undefined8 **)(param_1 + 0x10));
LAB_002383c8:
    if (*(long *)(param_1 + 0x10) != 0) {
      FUN_0023e068();
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    return local_4;
  case 4:
    iVar3 = FUN_0023fad8(param_2,4);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 4;
    break;
  default:
    iVar3 = FUN_0023e074(0x157f);
    return iVar3;
  }
  local_4 = 0;
  FUN_0023fb10(param_2);
  return 0;
}

