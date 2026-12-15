// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001f3a60
// address: 0x1f3a60
// body: available
// range: 0x1f3a60-0x1f3c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f3a60(undefined8 param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort local_a;
  undefined4 local_8;
  undefined1 uStack_4;
  
  local_a = 0;
  DAT_004bc678 = 0;
  DAT_004bc67c._0_1_ = 0;
  DAT_004bc67c._1_1_ = 0;
  iVar5 = (*DAT_004bc538)(DAT_0047f444);
  FUN_001f2a08(&DAT_004bc678);
  FUN_001f29cc(&local_a,&DAT_004bc678);
  uVar4 = FUN_001f29bc(param_1);
  if ((iVar5 < 6) && ((local_a == 0x10 || (uVar4 == local_a)))) {
    DAT_004bc67e = 0;
  }
  else {
    while( true ) {
      cVar2 = FUN_001f29cc(&local_a,&DAT_004bc678);
      if (cVar2 != '\0') break;
      FUN_001f2a08(&DAT_004bc678);
      iVar5 = iVar5 + -5;
    }
    if (5 < iVar5) {
      iVar5 = iVar5 + -5;
      bVar1 = 0;
LAB_001f3b3c:
      FUN_001f2a08(&local_8);
      iVar5 = iVar5 + -5;
      cVar2 = FUN_001f29cc(&local_a,&local_8);
      if (cVar2 == '\x01') goto code_r0x001f3b64;
      uVar6 = 0;
      uVar7 = 0;
      goto LAB_001f3bb4;
    }
LAB_001f3c80:
    DAT_004bc67e = 1;
  }
  return;
code_r0x001f3b64:
  if (!(bool)((bVar1 ^ 1) & 5 < iVar5)) {
    uVar6 = 0;
    uVar7 = 0;
LAB_001f3bb4:
    for (; uVar6 < 5; uVar6 = uVar6 + 1 & 0xff) {
      if (*(char *)((long)&local_8 + (long)(int)uVar6) == -0x5b) {
        uVar7 = uVar7 + 1 & 0xff;
      }
    }
    if (uVar7 != 5) {
      cVar2 = FUN_001f29cc(&local_a,&local_8);
      if (cVar2 == '\0') {
        uVar6 = 0;
        while( true ) {
          if ((int)(5 - uVar7) <= (int)uVar6) break;
          uVar3 = (*DAT_004bc4f8)(DAT_0047f444);
          *(undefined1 *)((long)&local_8 + (long)(int)(uVar6 + uVar7)) = uVar3;
          uVar6 = uVar6 + 1 & 0xff;
        }
        if (uVar7 != 0) {
          memcpy(&DAT_004bc678,(void *)((long)&local_8 + (long)(int)(uVar7 - 1)),
                 (long)(int)(5 - uVar7));
        }
      }
      else {
        DAT_004bc678 = local_8;
        DAT_004bc67c._0_1_ = uStack_4;
      }
      cVar2 = FUN_001f29cc(&local_a,&local_8);
      if (cVar2 != '\0') goto LAB_001f3c80;
    }
    bVar1 = 1;
  }
  goto LAB_001f3b3c;
}

