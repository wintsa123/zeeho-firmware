// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011d04c
// address: 0x11d04c
// body: available
// range: 0x11d04c-0x11d277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011d04c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  size_t sVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 local_30;
  uint local_28;
  undefined4 uStack_24;
  char acStack_20 [32];
  
  local_30 = 0;
  lVar4 = FUN_00111610(param_1,"public-key",0);
  if ((((lVar4 == 0) && (lVar4 = FUN_00111610(param_1,"private-key",0), lVar4 == 0)) &&
      (lVar4 = FUN_00111610(param_1,"protected-private-key",0), lVar4 == 0)) &&
     (lVar4 = FUN_00111610(param_1,"shadowed-private-key",0), lVar4 == 0)) {
    return (undefined8 *)0x0;
  }
  uVar5 = FUN_00111c60(lVar4);
  FUN_00110200(lVar4);
  lVar4 = FUN_00111a08(uVar5,0);
  if (((lVar4 != 0) && (lVar9 = FUN_0011cb1c(), lVar9 != 0)) &&
     ((pbVar10 = *(byte **)(lVar9 + 0x40), pbVar10 != (byte *)0x0 &&
      (iVar3 = FUN_0011f220(&local_30,2,0), iVar3 == 0)))) {
    if (*(code **)(lVar9 + 0x88) == (code *)0x0) {
      for (; *pbVar10 != 0; pbVar10 = pbVar10 + 1) {
        lVar9 = FUN_00111610(uVar5,pbVar10,1);
        if ((lVar9 == 0) || (lVar6 = thunk_FUN_0010fcc4(lVar9,1,&local_28), lVar6 == 0)) {
          bVar2 = false;
          goto LAB_0011d230;
        }
        snprintf(acStack_20,0x1e,"(1:%c%u:",(ulong)*pbVar10,(ulong)local_28);
        sVar7 = strlen(acStack_20);
        FUN_0011f4a8(local_30,acStack_20,sVar7);
        FUN_0011f4a8(local_30,lVar6,CONCAT44(uStack_24,local_28));
        FUN_00110200(lVar9);
        FUN_0011f4a8(local_30,")",1);
      }
    }
    else {
      iVar3 = (**(code **)(lVar9 + 0x88))(local_30,uVar5);
      if (iVar3 != 0) goto LAB_0011d108;
    }
    if ((param_2 != (undefined8 *)0x0) ||
       (param_2 = (undefined8 *)FUN_0010ef94(0x14), param_2 != (undefined8 *)0x0)) {
      bVar2 = true;
      puVar8 = (undefined8 *)FUN_0011f504(local_30,2);
      uVar1 = puVar8[1];
      *param_2 = *puVar8;
      param_2[1] = uVar1;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar8 + 2);
      goto LAB_0011d224;
    }
  }
LAB_0011d108:
  bVar2 = false;
LAB_0011d224:
  lVar9 = 0;
LAB_0011d230:
  FUN_0010f0e4(lVar4);
  FUN_00110200(lVar9);
  thunk_FUN_0011eb20(local_30);
  FUN_00110200(uVar5);
  if (bVar2) {
    return param_2;
  }
  return (undefined8 *)0x0;
}

