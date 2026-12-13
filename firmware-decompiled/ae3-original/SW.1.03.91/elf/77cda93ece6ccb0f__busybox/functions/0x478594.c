// 功能：功能未能确认；可见将 0xfffffffd 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00478594
// address: 0x478594
// body: available
// range: 0x478594-0x478597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00478594(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uStack_8;
  
  uStack_8 = param_1;
  puVar3 = (undefined8 *)FUN_00461ba0(&uStack_8,&DAT_00528d98,&LAB_004784e0);
  uVar5 = uStack_8;
  if (puVar3 == (undefined8 *)0x0) {
    lVar4 = FUN_00401240(uStack_8);
    puVar3 = (undefined8 *)FUN_00437870(lVar4 + 0x31);
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    uVar5 = FUN_00401d00(puVar3 + 6,uVar5,lVar4 + 1);
    *puVar3 = uVar5;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 1) = 0xfffffffd;
    lVar4 = FUN_004619f8(puVar3,&DAT_00528d98,&LAB_004784e0);
    if (lVar4 == 0) {
      FUN_00437fd0(puVar3);
      return (undefined8 *)0x0;
    }
  }
  else {
    puVar3 = (undefined8 *)*puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  iVar1 = *(int *)(puVar3 + 1);
  if (iVar1 < -2) {
    if (puVar3[2] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("found->handle == ((void *)0)","gconv_dl.c",0x73,"__gconv_find_shlib");
    }
    lVar4 = FUN_0046ff90(*puVar3,0x80000001);
    puVar3[2] = lVar4;
    if (lVar4 == 0) {
      return (undefined8 *)0x0;
    }
    lVar4 = FUN_0046fe18(lVar4,"gconv");
    puVar3[3] = lVar4;
    if (lVar4 != 0) {
      uVar5 = FUN_0046fe18(puVar3[2],"gconv_init");
      puVar3[4] = uVar5;
      uVar6 = FUN_0046fe18(puVar3[2],"gconv_end");
      puVar3[5] = uVar6;
      uVar2 = DAT_00525058;
      puVar3[3] = puVar3[3] ^ DAT_00525058;
      if (puVar3[4] != 0) {
        puVar3[4] = puVar3[4] ^ uVar2;
      }
      if (uVar6 != 0) {
        puVar3[5] = uVar6 ^ uVar2;
      }
      *(undefined4 *)(puVar3 + 1) = 1;
      return puVar3;
    }
    DAT_00528da0 = puVar3;
    FUN_00462050(DAT_00528d98,&LAB_004784f0);
    puVar3 = (undefined8 *)0x0;
  }
  else if (puVar3[2] != 0) {
    iVar7 = 1;
    if (0 < iVar1) {
      iVar7 = iVar1 + 1;
    }
    *(int *)(puVar3 + 1) = iVar7;
  }
  return puVar3;
}

