// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0046198c
// address: 0x46198c
// body: available
// range: 0x46198c-0x461b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046198c(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  short sVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *param3;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined1 local_5;
  ushort local_4;
  undefined2 local_2;
  
  lVar12 = **(long **)(param_1 + 0x40);
  iVar7 = FUN_00414484(lVar12);
  if (iVar7 == 0) {
    puVar8 = (undefined4 *)FUN_00414444(lVar12,&local_4,&local_2,&local_5);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined2 *)(param_1 + 0x8b4) = local_2;
      iVar7 = 0;
      *(undefined1 *)(param_1 + 0x94c) = local_5;
      FUN_0046192c(*(undefined8 *)(param_1 + 0x880),(long)*(int *)(param_1 + 0x888));
      *(undefined4 **)(param_1 + 0x880) = puVar8;
      *(uint *)(param_1 + 0x888) = (uint)local_4;
      do {
        if ((int)(uint)local_4 <= iVar7) {
          return 0;
        }
        uVar13 = 0;
        if (*(int *)(*(long *)(lVar12 + 8) + 0x88) != 0) {
          uVar13 = (uint)*(undefined8 *)(param_1 + 0x858) >> 0x1c & 1;
        }
        for (lVar14 = 0; (int)lVar14 < (int)puVar8[1]; lVar14 = lVar14 + 1) {
          lVar10 = *(long *)(puVar8 + 2);
          lVar1 = lVar10 + lVar14 * 0x50;
          uVar2 = *(uint *)(lVar1 + 8);
          if ((uVar2 >> 3 & 1) == 0) {
LAB_00461ac0:
            uVar9 = uVar2 & 2;
            if ((uVar2 >> 1 & 1) != 0) {
LAB_00461ac8:
              *(uint *)(lVar1 + 8) = uVar2 | 1;
              uVar9 = 0;
            }
          }
          else {
            if (uVar13 == 0) {
              if (((uint)*(undefined8 *)(param_1 + 0x858) >> 2 & 1) != 0) goto LAB_00461ac0;
              goto LAB_00461ac8;
            }
            uVar9 = uVar13;
          }
          if ((*(uint *)(lVar1 + 8) & 1) == 0) {
            sVar6 = *(short *)(lVar10 + lVar14 * 0x50);
            uVar5 = *(undefined1 *)(lVar1 + 0xc);
            uVar3 = *(undefined4 *)(lVar1 + 4);
            uVar4 = *puVar8;
            if (uVar9 == 0) {
LAB_00461b04:
              puVar11 = &DAT_00481ee4;
            }
            else {
              uVar2 = *(uint *)(lVar1 + 8) & 0x300;
              if (uVar2 == 0x100) {
                param3 = "usable";
              }
              else if (uVar2 < 0x101) {
                if (uVar2 != 0) goto LAB_00461b04;
                param3 = "unknown";
              }
              else if (uVar2 == 0x200) {
                param3 = "unavailable";
              }
              else {
                if (uVar2 != 0x300) goto LAB_00461b04;
                param3 = "available";
              }
              snprintf(&DAT_004a2210,0x100," (DFS state = %s)",param3);
              puVar11 = &DAT_004a2210;
              DAT_004a230f = 0;
            }
            FUN_00427ff0(1,"Allowed channel: mode=%d chan=%d freq=%d MHz max_tx_power=%d dBm%s",
                         uVar4,(int)sVar6,uVar3,uVar5,puVar11);
          }
        }
        iVar7 = iVar7 + 1;
        puVar8 = puVar8 + 0x22;
      } while( true );
    }
    FUN_00428a48(lVar12,0,1,1,"Fetching hardware channel/rate support not supported.");
  }
  return 0xffffffff;
}

