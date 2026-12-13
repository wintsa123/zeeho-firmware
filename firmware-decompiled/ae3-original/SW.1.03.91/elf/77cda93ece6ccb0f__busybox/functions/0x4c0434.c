// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004c0434
// address: 0x4c0434
// body: available
// range: 0x4c0434-0x4c061b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c0434(long param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *local_8;
  
  uVar8 = (ulong)param_2;
  uVar1 = *(undefined1 *)(param_1 + uVar8);
  *(undefined1 *)(param_1 + uVar8) = 0;
  lVar5 = FUN_0043aac0(param_1,&DAT_0050e4dc);
  lVar6 = FUN_00401f70(param_1,0x2a);
  if (lVar5 == lVar6 + -1) {
    lVar6 = 0;
  }
  *DAT_00529350 = 0;
  bVar2 = *(byte *)(param_1 + (ulong)(param_2 - 1));
  if (bVar2 < 0x68) {
    if (bVar2 < 0x65) {
      if (bVar2 == 0x58) goto LAB_004c0594;
      if (0x58 < bVar2) {
        if (bVar2 == 99) {
          FUN_00429608(param_1,*param_5);
          goto LAB_004c0600;
        }
        if (bVar2 != 100) goto LAB_004c0600;
LAB_004c0528:
        pcVar7 = FUN_004c0398;
        goto LAB_004c0530;
      }
      if ((bVar2 != 0x45) && (bVar2 != 0x47)) goto LAB_004c0600;
    }
    FUN_004c03b8(param_5,&local_8,FUN_004c066c);
    if (lVar6 == 0) {
      param_3 = param_4;
      if (lVar5 == 0) {
        FUN_00429608(local_8,param_1);
        goto LAB_004c0600;
      }
    }
    else if (lVar5 != 0) {
      FUN_00429608(local_8,param_1,param_3,param_4);
      goto LAB_004c0600;
    }
    FUN_00429608(local_8,param_1,param_3);
  }
  else {
    if (bVar2 == 0x73) {
    }
    else {
      if (bVar2 < 0x74) {
        if (bVar2 == 0x69) goto LAB_004c0528;
        bVar3 = bVar2 == 0x6f;
      }
      else {
        if (bVar2 == 0x75) goto LAB_004c0594;
        bVar3 = bVar2 == 0x78;
      }
      if (!bVar3) goto LAB_004c0600;
LAB_004c0594:
      pcVar7 = FUN_004c061c;
LAB_004c0530:
      iVar4 = FUN_004c03b8(param_5,&local_8,pcVar7);
      if (iVar4 != 0) {
        local_8 = (undefined1 *)0x0;
      }
      param_5 = local_8;
    }
    if (lVar6 == 0) {
      param_3 = param_4;
      if (lVar5 == 0) {
        FUN_00429608(param_1,param_5);
        goto LAB_004c0600;
      }
    }
    else if (lVar5 != 0) {
      FUN_00429608(param_1,param_3,param_4,param_5);
      goto LAB_004c0600;
    }
    FUN_00429608(param_1,param_3);
  }
LAB_004c0600:
  *(undefined1 *)(param_1 + uVar8) = uVar1;
  return;
}

