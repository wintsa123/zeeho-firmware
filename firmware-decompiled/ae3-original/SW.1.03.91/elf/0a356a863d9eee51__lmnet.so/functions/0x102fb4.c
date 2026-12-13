// 功能：功能未能确认；可见对 memcmp、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00102fb4
// address: 0x102fb4
// body: available
// range: 0x102fb4-0x1031cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102fb4(undefined8 param_1,short *param_2,char *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  short *psVar9;
  byte *local_28;
  undefined8 local_20 [4];
  
  local_28 = (byte *)0x0;
  iVar3 = FUN_00102f38(&local_28,param_1);
  if (iVar3 == 0) {
    if (local_28 == (byte *)0x0) {
LAB_00102ffc:
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
      pbVar7 = local_28;
      do {
        if ((*pbVar7 & 1) == 0) {
          bVar1 = pbVar7[0x10];
          uVar4 = (uint)bVar1;
          if (*param_2 == 2) {
            if (**(short **)(pbVar7 + 8) == 2) {
              uVar4 = -1 << (ulong)(0x20 - uVar4 & 0x1f);
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              bVar2 = ((uVar4 >> 0x10 | uVar4 << 0x10) & *(uint *)(param_2 + 2)) ==
                      *(uint *)(*(short **)(pbVar7 + 8) + 2);
              goto LAB_00103068;
            }
          }
          else if (*param_2 == 10) {
            psVar9 = *(short **)(pbVar7 + 8);
            if (*psVar9 == 2) {
              uVar4 = -1 << (ulong)(0x20 - uVar4 & 0x1f);
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              if ((((((uVar4 >> 0x10 | uVar4 << 0x10) & *(uint *)(param_2 + 10)) ==
                     *(uint *)(psVar9 + 2)) && (*(int *)(param_2 + 8) == -0x10000)) &&
                  (*(int *)(param_2 + 6) == 0)) && (*(int *)(param_2 + 4) == 0)) goto LAB_00102ffc;
            }
            else if (*psVar9 == 10) {
              local_20[0] = *(undefined8 *)(param_2 + 4);
              local_20[1] = *(undefined8 *)(param_2 + 8);
              local_20[2] = *(undefined8 *)(psVar9 + 4);
              local_20[3] = *(undefined8 *)(psVar9 + 8);
              uVar6 = (ulong)(uint)(bVar1 >> 5);
              if ((bVar1 & 0x1f) != 0) {
                lVar5 = uVar6 * 4;
                uVar6 = (ulong)((bVar1 >> 5) + 1);
                uVar4 = -1 << (ulong)(0x20 - (uVar4 & 0x1f) & 0x1f);
                uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
                *(uint *)((long)local_20 + lVar5) =
                     *(uint *)((long)local_20 + lVar5) & (uVar4 >> 0x10 | uVar4 << 0x10);
              }
              for (lVar5 = 0; ((int)uVar6 + (int)lVar5 & 0xffU) < 4; lVar5 = lVar5 + 1) {
                *(undefined4 *)((long)local_20 + lVar5 * 4 + uVar6 * 4) = 0;
              }
              iVar3 = memcmp(local_20,local_20 + 2,0x10);
              if ((iVar3 == 0) &&
                 ((*(int *)(psVar9 + 0xc) == 0 ||
                  (*(int *)(psVar9 + 0xc) == *(int *)(param_2 + 0xc))))) goto LAB_00102ffc;
            }
          }
        }
        else if (param_4 == 0) {
          uVar8 = 2;
        }
        else {
          dbgprintf("MaskCmp: host=\"%s\"; pattern=\"%s\"\n",param_3,*(undefined8 *)(pbVar7 + 8));
          iVar3 = fnmatch(*(char **)(pbVar7 + 8),param_3,0x12);
          bVar2 = iVar3 == 0;
LAB_00103068:
          if (bVar2) goto LAB_00102ffc;
        }
        pbVar7 = *(byte **)(pbVar7 + 0x18);
      } while (pbVar7 != (byte *)0x0);
    }
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

