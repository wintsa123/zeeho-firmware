// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>::emplace_back<std::function<void(mmi::mmi_error_t)>>
// address: 0x60e3c0
// body: available
// range: 0x60e3c0-0x60e447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (mmi::mmi_error_t)>& std::vector<std::function<void (mmi::mmi_error_t)>,
   std::allocator<std::function<void (mmi::mmi_error_t)> > >::emplace_back<std::function<void
   (mmi::mmi_error_t)> >(std::function<void (mmi::mmi_error_t)>&&) */

function * __thiscall
std::
vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
::emplace_back<std::function<void(mmi::mmi_error_t)>>
          (vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
           *this,function *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  function *pfVar4;
  undefined8 uVar5;
  
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    _M_realloc_insert<std::function<void(mmi::mmi_error_t)>>(this,puVar1,param_1);
    return (function *)(*(long *)(this + 8) + -0x20);
  }
  puVar1[2] = 0;
  uVar3 = puVar1[1];
  uVar2 = *(undefined8 *)param_1;
  uVar5 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)param_1 = *puVar1;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *puVar1 = uVar2;
  puVar1[1] = uVar5;
  uVar2 = puVar1[3];
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = puVar1[2];
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = uVar3;
  pfVar4 = *(function **)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  puVar1[3] = uVar5;
  *(function **)(this + 8) = pfVar4 + 0x20;
  return pfVar4;
}

