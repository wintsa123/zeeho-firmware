// 功能：功能未能确认；可见对 lock_guard、std::atomic::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::utils::Looper::stop
// address: 0x143650
// body: available
// range: 0x143650-0x1437ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::stop(bool) */

undefined4 mmi::utils::Looper::stop(bool param_1)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 unaff_w20;
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  uVar4 = (ulong)param_1;
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(uVar4 + 0x40));
  bVar2 = std::atomic::operator_cast_to_bool((atomic *)(uVar4 + 0x38));
  if ((bVar2) || (*(char *)(uVar4 + 0x39) == '\x01')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (!bVar2) {
    std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::clear
              ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
               (uVar4 + 0xa0));
    std::shared_ptr<mmi::utils::Message>::shared_ptr((_func_decltype_nullptr *)asStack_10);
    std::shared_ptr<mmi::utils::Message>::operator=
              ((shared_ptr<mmi::utils::Message> *)(uVar4 + 200),asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    *(undefined8 *)(uVar4 + 0xc0) = 0;
    std::atomic<bool>::operator=((atomic<bool> *)(uVar4 + 0x38),false);
    *(undefined1 *)(uVar4 + 0x39) = 0;
  }
  else {
    unaff_w20 = 0xffffffff;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  if (!bVar2) {
    Condition::notify_all((Condition *)(uVar4 + 0x70));
    cVar3 = std::thread::joinable((thread *)(uVar4 + 0x30));
    if (cVar3 != '\0') {
      uVar5 = std::thread::get_id((thread *)(uVar4 + 0x30));
      uVar6 = std::this_thread::get_id();
      cVar3 = std::operator==(uVar5,uVar6);
      puVar1 = PTR_s_Looper_0016c118;
      if (cVar3 == '\0') {
        std::thread::join();
      }
      else {
        uVar5 = std::__cxx11::string::c_str((string *)(uVar4 + 0x10));
        _mmi_vlog(4,puVar1,0x71,"stop() on looper %s",uVar5);
        std::thread::detach();
      }
    }
    unaff_w20 = 0;
  }
  return unaff_w20;
}

