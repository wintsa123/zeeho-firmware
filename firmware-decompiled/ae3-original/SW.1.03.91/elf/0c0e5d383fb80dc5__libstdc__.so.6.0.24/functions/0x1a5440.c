// 功能：功能未能确认；可见对 strlen、operator_new__ 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_replace_categories
// address: 0x1a5440
// body: available
// range: 0x1a5440-0x1a55fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_M_replace_categories(std::locale::_Impl const*, int) */

void __thiscall std::locale::_Impl::_M_replace_categories(_Impl *this,_Impl *param_1,int param_2)

{
  char *pcVar1;
  size_t sVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  
  puVar10 = *(undefined8 **)(this + 0x20);
  pcVar1 = (char *)*puVar10;
  if (pcVar1 != (char *)0x0) {
    if (**(long **)(param_1 + 0x20) != 0) {
      if (puVar10[1] == 0) {
        sVar2 = strlen(pcVar1);
        lVar8 = 8;
        while( true ) {
          pvVar3 = operator_new__(sVar2 + 1);
          puVar6 = *(undefined8 **)(this + 0x20);
          *(void **)((long)puVar10 + lVar8) = pvVar3;
          puVar10 = (undefined8 *)((long)puVar6 + lVar8);
          lVar8 = lVar8 + 8;
          memcpy((void *)*puVar10,(void *)*puVar6,sVar2 + 1);
          if (lVar8 == 0x60) break;
          puVar10 = *(undefined8 **)(this + 0x20);
        }
      }
      lVar8 = 0;
      uVar9 = 1;
      do {
        while ((param_2 & uVar9) == 0) {
          lVar8 = lVar8 + 1;
          uVar9 = uVar9 << 1;
          if (lVar8 == 0xc) {
            return;
          }
        }
        _M_replace_category(this,param_1,(id **)(&PTR_PTR_00287710)[lVar8]);
        lVar5 = lVar8;
        if (lVar8 - 2U < 2) {
          lVar5 = 5 - lVar8;
        }
        pcVar1 = (char *)(*(undefined8 **)(param_1 + 0x20))[lVar5];
        if (pcVar1 == (char *)0x0) {
          pcVar1 = (char *)**(undefined8 **)(param_1 + 0x20);
        }
        sVar2 = strlen(pcVar1);
        pvVar3 = operator_new__(sVar2 + 1);
        memcpy(pvVar3,pcVar1,sVar2 + 1);
        lVar4 = *(long *)(this + 0x20);
        pvVar7 = *(void **)(lVar4 + lVar5 * 8);
        if (pvVar7 != (void *)0x0) {
          operator_delete__(pvVar7);
          lVar4 = *(long *)(this + 0x20);
        }
        *(void **)(lVar4 + lVar5 * 8) = pvVar3;
        lVar8 = lVar8 + 1;
        uVar9 = uVar9 << 1;
      } while (lVar8 != 0xc);
      return;
    }
    operator_delete__(pcVar1);
    **(undefined8 **)(this + 0x20) = 0;
  }
  lVar8 = 0;
  uVar9 = 1;
  do {
    if ((param_2 & uVar9) != 0) {
      _M_replace_category(this,param_1,(id **)(&PTR_PTR_00287710)[lVar8]);
    }
    lVar8 = lVar8 + 1;
    uVar9 = uVar9 << 1;
  } while (lVar8 != 0xc);
  return;
}

