// 功能：功能未能确认；可见对 __cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::_M_erase
// address: 0x62f500
// body: available
// range: 0x62f500-0x62f617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo>
   >::_M_erase(__gnu_cxx::__normal_iterator<mmi::notification::NotificationInfo*,
   std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >) */

long __thiscall
std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
::_M_erase(vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           *this,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
  puVar1 = *(undefined8 **)(this + 8);
  puVar2 = (undefined8 *)(param_2 + 0x68);
  if (puVar1 != puVar2) {
    lVar3 = ((long)puVar1 - (long)puVar2 >> 3) * 0x4ec4ec4ec4ec4ec5;
    if ((long)puVar1 - (long)puVar2 < 1) {
      puVar2 = puVar1;
    }
    else {
      do {
        *(undefined4 *)(puVar2 + -0xb) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)((long)puVar2 + -0x54) = *(undefined4 *)((long)puVar2 + 0x14);
        puVar2[-0xd] = *puVar2;
        puVar2[-0xc] = puVar2[1];
        *(undefined1 *)(puVar2 + -10) = *(undefined1 *)(puVar2 + 3);
        *(undefined1 *)((long)puVar2 + -0x4f) = *(undefined1 *)((long)puVar2 + 0x19);
        *(undefined1 *)((long)puVar2 + -0x4e) = *(undefined1 *)((long)puVar2 + 0x1a);
        *(undefined2 *)((long)puVar2 + -0x4c) = *(undefined2 *)((long)puVar2 + 0x1c);
        __cxx11::string::_M_assign((string *)(puVar2 + -9),(string *)(puVar2 + 4));
        __cxx11::string::_M_assign((string *)(puVar2 + -5),(string *)(puVar2 + 8));
        lVar3 = lVar3 + -1;
        *(undefined1 *)(puVar2 + -1) = *(undefined1 *)(puVar2 + 0xc);
        *(undefined1 *)((long)puVar2 + -7) = *(undefined1 *)((long)puVar2 + 0x61);
        *(undefined1 *)((long)puVar2 + -6) = *(undefined1 *)((long)puVar2 + 0x62);
        puVar2 = puVar2 + 0xd;
      } while (lVar3 != 0);
      puVar2 = *(undefined8 **)(this + 8);
    }
  }
  *(undefined8 **)(this + 8) = puVar2 + -0xd;
  if ((undefined8 *)puVar2[-5] != puVar2 + -3) {
    operator_delete((undefined8 *)puVar2[-5]);
  }
  if ((undefined8 *)puVar2[-9] != puVar2 + -7) {
    operator_delete((undefined8 *)puVar2[-9]);
  }
  return param_2;
}

