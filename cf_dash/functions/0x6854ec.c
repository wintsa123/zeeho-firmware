// 功能：功能未能确认；可见对 QString::compare_helper、_M_release 的调用。
// rea decompile_all
// name: FUN_006854ec
// address: 0x6854ec
// body: available
// range: 0x6854ec-0x6854ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006854ec(long param_1,int param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_8;
  
  if (param_2 == 6) {
    lVar2 = *param_3;
    iVar1 = QString::compare_helper
                      (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&DAT_006e7230,
                       0xffffffff,1);
    if (iVar1 == 0) {
      auStack_18[0] = 0;
    }
    else {
      lVar2 = *param_3;
      iVar1 = QString::compare_helper
                        (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&LAB_006e7720,
                         0xffffffff,1);
      if (iVar1 == 0) {
        auStack_18[0] = 1;
      }
      else {
        lVar2 = *param_3;
        iVar1 = QString::compare_helper
                          (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&LAB_006e7728,
                           0xffffffff,1);
        if (iVar1 == 0) {
          auStack_18[0] = 2;
        }
      }
    }
    (**(code **)(**(long **)(param_1 + 0x60) + 0x78))
              (auStack_10,*(long **)(param_1 + 0x60),auStack_18,3000);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
    }
  }
  else {
    if (param_2 != 10) {
      return 0;
    }
    lVar2 = *param_3;
    iVar1 = QString::compare_helper
                      (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&DAT_006e7730,
                       0xffffffff,1);
    if (iVar1 == 0) {
      auStack_18[0] = 0;
    }
    else {
      lVar2 = *param_3;
      iVar1 = QString::compare_helper
                        (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&LAB_006e7740,
                         0xffffffff,1);
      if (iVar1 == 0) {
        auStack_18[0] = 1;
      }
      else {
        lVar2 = *param_3;
        iVar1 = QString::compare_helper
                          (lVar2 + *(long *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 4),&LAB_006e7748,
                           0xffffffff,1);
        if (iVar1 == 0) {
          auStack_18[0] = 2;
        }
      }
    }
    (**(code **)(**(long **)(param_1 + 0x60) + 0xb8))
              (auStack_10,*(long **)(param_1 + 0x60),auStack_18,3000);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
    }
  }
  return 1;
}

