// 功能：功能未能确认；可见对 getMSGLen、getMSG 的调用。
// rea decompile_all
// name: FUN_001014e0
// address: 0x1014e0
// body: available
// range: 0x1014e0-0x1017ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d08a966bc8d1388c514f1a3cdf61e4aa66405a9495bf712f38aa6825d2923e8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001014e0(undefined8 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int extraout_w9;
  undefined1 *extraout_x10;
  undefined1 *extraout_x10_00;
  undefined1 *extraout_x10_01;
  undefined1 *puVar8;
  int extraout_w11;
  int extraout_w12;
  undefined8 uVar9;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar9 = *param_1;
  iVar2 = getMSGLen(uVar9);
  lVar5 = getMSG(uVar9);
  uVar4 = 0;
  do {
    if (iVar2 <= (int)uVar4) {
      iVar3 = getMSGLen(uVar9);
      if (iVar3 != iVar2) {
        setMSGLen(uVar9,iVar2);
      }
      return 0;
    }
    for (; local_14 = uVar4, (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
      if ((byte)(*(char *)(lVar5 + (int)uVar4) - 0x31U) < 9) {
        local_10 = uVar4;
        iVar3 = FUN_00100d64(lVar5,iVar2,&local_14);
        if ((iVar3 < 0x100) && (*(char *)(lVar5 + (int)local_14) == '.')) {
          local_14 = local_14 + 1;
          local_c = local_14;
          iVar3 = FUN_00100d64(lVar5,iVar2,&local_14);
          if ((iVar3 < 0x100) && (*(char *)(lVar5 + (int)local_14) == '.')) {
            local_14 = local_14 + 1;
            local_8 = local_14;
            iVar3 = FUN_00100d64(lVar5,iVar2);
            if ((iVar3 < 0x100) && (*(char *)(lVar5 + (int)local_14) == '.')) {
              local_14 = local_14 + 1;
              local_4 = local_14;
              uVar4 = FUN_00100d64(lVar5,iVar2);
              if ((int)uVar4 < 0x100) {
                iVar3 = (int)(char)extraout_x10[2];
                if (extraout_x10[1] == '\0') {
                  if (iVar3 == 8) {
                    uVar4 = local_4;
                  }
                  else if (iVar3 == 0x10) {
                    uVar4 = local_8;
                  }
                  else {
                    puVar1 = &local_c;
                    if (iVar3 != 0x18) {
                      puVar1 = &local_10;
                    }
                    uVar4 = *puVar1;
                  }
                  for (lVar6 = (long)(int)uVar4; (int)lVar6 < (int)local_14; lVar6 = lVar6 + 1) {
                    if (*(char *)(lVar5 + lVar6) != '.') {
                      *(undefined1 *)(lVar5 + lVar6) = *extraout_x10;
                    }
                  }
                }
                else {
                  uVar4 = (uVar4 | extraout_w9 << 8 | extraout_w11 << 0x10 | extraout_w12 << 0x18) &
                          *(uint *)(&DAT_00101978 + (long)iVar3 * 4);
                  uVar7 = (ulong)uVar4;
                  puVar8 = extraout_x10;
                  if (0x18 < iVar3) {
                    entry(lVar5,local_10,&local_c,uVar4 >> 0x18);
                    puVar8 = extraout_x10_00;
                  }
                  if ('\x10' < (char)puVar8[2]) {
                    entry(lVar5,local_c,&local_8,uVar7 >> 0x10 & 0xff);
                    puVar8 = extraout_x10_01;
                  }
                  if ('\b' < (char)puVar8[2]) {
                    entry(lVar5,local_8,&local_4,uVar7 >> 8 & 0xff);
                  }
                  uVar4 = entry(lVar5,local_4,0,uVar7 & 0xffffffff);
                  dbgprintf("existing i %d, endpos %d\n",local_14,uVar4);
                  if (0 < (int)(local_14 - uVar4)) {
                    iVar3 = iVar2 - local_14;
                    iVar2 = iVar2 - (local_14 - uVar4);
                    memmove((void *)(lVar5 + (int)uVar4),(void *)(lVar5 + (int)local_14),
                            (long)(iVar3 + 1));
                    local_14 = uVar4;
                  }
                }
              }
            }
          }
        }
        break;
      }
    }
    uVar4 = local_14 + 1;
  } while( true );
}

