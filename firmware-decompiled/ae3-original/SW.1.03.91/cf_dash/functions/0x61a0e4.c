// 功能：功能未能确认；可见对 _M_release、QString 的调用。
// rea decompile_all
// name: FUN_0061a0e4
// address: 0x61a0e4
// body: available
// range: 0x61a0e4-0x61a0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0061a134) */

void FUN_0061a0e4(QObject *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 uStack_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_8;
  
  plVar4 = *(long **)(param_1 + 0x18);
  *(undefined ***)param_1 = &PTR_LAB_01007f10;
  if (plVar4 != (long *)0x0) {
    uStack_10 = *(undefined8 *)(param_1 + 0x28);
    p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
    pcVar5 = *(code **)(*plVar4 + 8);
    if (p_Stack_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      (*pcVar5)(plVar4,&uStack_10);
    }
    else {
      p_Var1 = p_Stack_8 + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar3) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      (*pcVar5)(plVar4,&uStack_10);
    }
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
    }
  }
  QString::~QString((QString *)(param_1 + 0xa8));
  QString::~QString((QString *)(param_1 + 0xa0));
  QString::~QString((QString *)(param_1 + 0x90));
  QString::~QString((QString *)(param_1 + 0x80));
  QString::~QString((QString *)(param_1 + 0x78));
  QString::~QString((QString *)(param_1 + 0x70));
  QString::~QString((QString *)(param_1 + 0x60));
  QString::~QString((QString *)(param_1 + 0x58));
  QString::~QString((QString *)(param_1 + 0x50));
  FUN_005bfc08(param_1 + 0x48);
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x20) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x20));
  }
  QObject::~QObject(param_1);
  return;
}

