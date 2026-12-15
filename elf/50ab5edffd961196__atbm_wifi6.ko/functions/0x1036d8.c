// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_001036d8
// address: 0x1036d8
// body: available
// range: 0x1036d8-0x10375b inclusive
// range: 0x103760-0x103813 inclusive
// range: 0x103818-0x10394b inclusive
// range: 0x103950-0x1039cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001036d8(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  byte bVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  _mcount();
  __rcu_read_lock();
  plVar9 = *(long **)(param_1 + 0x348);
  if (plVar9 == (long *)(param_1 + 0x348)) {
    __rcu_read_unlock();
    return;
  }
  bVar5 = 0;
  do {
    if (*(long *)(plVar9[4] + 0x438) != 0) {
      plVar10 = plVar9 + 0x17;
      bVar4 = false;
      do {
        lVar1 = (long)plVar10 + 0x74;
        while( true ) {
          uVar6 = _raw_spin_lock_irqsave(lVar1);
          plVar11 = (long *)plVar10[0xc];
          if ((plVar11 == plVar10 + 0xc) || (plVar11 == (long *)0x0)) break;
          iVar7 = ((int)((uint)*(ushort *)(plVar9[4] + 0xc96) * (uint)*(ushort *)(plVar9 + 0x15) *
                        0x20) / 0x3d09) * 0xfa;
          iVar8 = 0x4e2;
          if (0x4e1 < iVar7) {
            if (0x9c4 < iVar7) {
              iVar7 = 0x9c4;
            }
            iVar8 = iVar7;
          }
          if (-1 < (plVar11[6] - _jiffies) + (long)iVar8) break;
          *(int *)(plVar10 + 0xe) = (int)plVar10[0xe] + -1;
          lVar2 = *plVar11;
          plVar3 = (long *)plVar11[1];
          *plVar11 = 0;
          plVar11[1] = 0;
          *(long **)(lVar2 + 8) = plVar3;
          *plVar3 = lVar2;
          _raw_spin_unlock_irqrestore(lVar1,uVar6);
          consume_skb(plVar11);
        }
        lVar2 = (long)plVar10 + 0x14;
        _raw_spin_unlock_irqrestore(lVar1,uVar6);
        while( true ) {
          uVar6 = _raw_spin_lock_irqsave(lVar2);
          plVar11 = (long *)*plVar10;
          if ((plVar10 == plVar11) || (plVar11 == (long *)0x0)) break;
          iVar7 = ((int)((uint)*(ushort *)(plVar9[4] + 0xc96) * (uint)*(ushort *)(plVar9 + 0x15) *
                        0x20) / 0x3d09) * 0xfa;
          iVar8 = 0x4e2;
          if (0x4e1 < iVar7) {
            if (0x9c4 < iVar7) {
              iVar7 = 0x9c4;
            }
            iVar8 = iVar7;
          }
          if (-1 < (plVar11[6] - _jiffies) + (long)iVar8) break;
          *(int *)(plVar10 + 2) = (int)plVar10[2] + -1;
          lVar1 = *plVar11;
          plVar3 = (long *)plVar11[1];
          *plVar11 = 0;
          plVar11[1] = 0;
          *(long **)(lVar1 + 8) = plVar3;
          *plVar3 = lVar1;
          _raw_spin_unlock_irqrestore(lVar2,uVar6);
          *(int *)(param_1 + 0x141c) = *(int *)(param_1 + 0x141c) + -1;
          consume_skb(plVar11);
        }
        _raw_spin_unlock_irqrestore(lVar2,uVar6);
        sta_info_recalc_tim(plVar9);
        if (plVar10 == (long *)*plVar10) {
          bVar4 = (bool)(bVar4 | (long *)plVar10[0xc] != plVar10 + 0xc);
        }
        else {
          bVar4 = true;
        }
        plVar10 = plVar10 + 3;
      } while (plVar9 + 0x23 != plVar10);
      if (bVar4) {
        bVar5 = 1;
      }
    }
    plVar9 = (long *)*plVar9;
    if (plVar9 == (long *)(param_1 + 0x348)) {
      __rcu_read_unlock();
      if (*(byte *)(param_1 + 0x283) < bVar5) {
        uVar6 = round_jiffies(_jiffies + 1000);
        mod_timer(param_1 + 3000,uVar6);
        *(undefined8 *)(param_1 + 0xbf8) = *(undefined8 *)(param_1 + 0xbc8);
        return;
      }
      return;
    }
  } while( true );
}

