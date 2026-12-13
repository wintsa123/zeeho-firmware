// 功能：QQuickAccessibleAttached：设置 Role。
// rea decompile_all
// name: QQuickAccessibleAttached::setRole
// address: 0x3364dc
// body: available
// range: 0x3364dc-0x3365d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAccessibleAttached::setRole(QAccessible::Role) */

void __thiscall QQuickAccessibleAttached::setRole(QQuickAccessibleAttached *this,uint param_2)

{
  bool bVar1;
  QQuickAccessibleAttached QVar2;
  
  if (*(uint *)(this + 0x10) == param_2) {
    return;
  }
  *(uint *)(this + 0x10) = param_2;
  roleChanged(this);
  if (param_2 != 0x2b) {
    if (param_2 < 0x2c) {
      if (param_2 != 0x25) {
        if (param_2 < 0x26) {
          if (param_2 != 3) {
            bVar1 = param_2 == 0xc;
            goto LAB_00336528;
          }
        }
        else {
          if (param_2 == 0x29) {
            if (((byte)this[0x21] & 1) == 0) {
              this[0x19] = (QQuickAccessibleAttached)((byte)this[0x19] | 1);
              return;
            }
            return;
          }
          if (param_2 != 0x2a) {
            return;
          }
          if (((byte)this[0x24] & 1) == 0) {
            this[0x1c] = (QQuickAccessibleAttached)((byte)this[0x1c] | 1);
          }
        }
      }
    }
    else if (param_2 != 0x2e) {
      if (param_2 < 0x2e) {
        if (((byte)this[0x20] >> 2 & 1) == 0) {
          this[0x18] = (QQuickAccessibleAttached)((byte)this[0x18] | 4);
        }
        if (((byte)this[0x20] >> 5 & 1) != 0) {
          return;
        }
        QVar2 = (QQuickAccessibleAttached)((byte)this[0x18] | 0x20);
        goto LAB_00336598;
      }
      if (param_2 != 0x34) {
        bVar1 = param_2 == 0x81;
LAB_00336528:
        if (!bVar1) {
          return;
        }
      }
    }
  }
  if (((byte)this[0x20] >> 2 & 1) != 0) {
    return;
  }
  QVar2 = (QQuickAccessibleAttached)((byte)this[0x18] | 4);
LAB_00336598:
  this[0x18] = QVar2;
  return;
}

