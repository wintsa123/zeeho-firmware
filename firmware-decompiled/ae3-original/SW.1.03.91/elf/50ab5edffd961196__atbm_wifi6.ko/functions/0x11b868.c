// 功能：功能未能确认；可见对 _mcount、pskb_expand_head 的调用。
// rea decompile_all
// name: FUN_0011b868
// address: 0x11b868
// body: available
// range: 0x11b868-0x11b8b3 inclusive
// range: 0x11b8b8-0x11ba1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b868(long *param_1,long param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar6 = *param_1;
  if ((*(uint *)(param_1 + 5) & 1) == 0) {
    *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 1;
    for (plVar4 = *(long **)(param_1[1] + 0xdf8); (long *)(param_1[1] + 0xdf8) != plVar4;
        plVar4 = (long *)*plVar4) {
      if ((((plVar4[0x2e] & 1U) != 0) && (*(int *)(plVar4 + 0x18e) == 6)) &&
         ((*(uint *)(plVar4 + 0x90) >> 5 & 1) != 0)) {
        lVar8 = plVar4[0x2b];
        *(long *)(lVar8 + 0x130) = *(long *)(lVar8 + 0x130) + 1;
        *(ulong *)(plVar4[0x2b] + 0x140) =
             *(long *)(plVar4[0x2b] + 0x140) + (ulong)*(uint *)(lVar6 + 0x78);
        if (lVar8 != 0) {
          if (*(short *)(lVar8 + 0x244) != 0x323) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0x11ba20);
            (*pcVar2)();
          }
          lVar7 = *param_1;
          if ((0xd < (uint)((int)*(undefined8 *)(lVar7 + 200) - (int)*(undefined8 *)(lVar7 + 0xc0)))
             || (iVar3 = pskb_expand_head(lVar7,0xe,0,0x2080020), iVar3 == 0)) {
            puVar5 = (undefined8 *)skb_push(lVar7,0xe);
            *puVar5 = 0;
            *(undefined2 *)((long)puVar5 + 0xc) = 0;
            *(undefined4 *)((long)puVar5 + 4) = 10;
            *(undefined4 *)(puVar5 + 1) = 0;
            *(undefined2 *)((long)puVar5 + 2) = 0xe;
            if (param_2 != 0) {
              uVar1 = *(ushort *)(param_2 + 4);
              *(undefined4 *)((long)puVar5 + 4) = 0xe;
              *(char *)((long)puVar5 + 9) = (char)((ulong)uVar1 / 5);
            }
            *(short *)((long)puVar5 + 10) = (short)*(undefined4 *)(lVar7 + 0x34);
            if (*(char *)(lVar7 + 0x30) == '\x01') {
              *(undefined2 *)((long)puVar5 + 0xc) = 0x140;
            }
            else {
              *(undefined2 *)((long)puVar5 + 0xc) = 0x480;
            }
            *(byte *)(lVar6 + 0x89) = *(byte *)(lVar6 + 0x89) & 0xfc | 1;
            *(byte *)(lVar6 + 0x88) = *(byte *)(lVar6 + 0x88) & 0xf8 | 3;
            *(undefined2 *)(lVar6 + 0xb0) = 0x400;
            *(short *)(lVar6 + 0xb6) =
                 (short)*(undefined8 *)(lVar6 + 200) - (short)*(undefined8 *)(lVar6 + 0xc0);
            *(long *)(lVar6 + 0x20) = lVar8;
            netif_rx(lVar6);
            return;
          }
        }
        break;
      }
    }
  }
  consume_skb(lVar6);
  return;
}

