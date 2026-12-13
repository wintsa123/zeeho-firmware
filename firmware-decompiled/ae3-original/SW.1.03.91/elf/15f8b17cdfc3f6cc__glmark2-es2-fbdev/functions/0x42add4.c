// 功能：功能未能确认；可见对 std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars 的调用。
// rea decompile_all
// name: FUN_0042add4
// address: 0x42add4
// body: available
// range: 0x42add4-0x42af57 inclusive
// range: 0x42af90-0x42afe3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0042add4(void)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  string *this;
  string *psVar5;
  ulong uVar6;
  int iVar7;
  string *local_80;
  string *local_78;
  undefined8 local_70;
  long *local_68;
  long local_60;
  long local_58 [2];
  string asStack_48 [32];
  long local_28 [4];
  string *local_8;
  
  if (DAT_0046dcb8 == 0) {
    local_68 = local_58;
    local_70 = 0;
    local_80 = (string *)0x0;
    local_78 = (string *)0x0;
    local_28[0] = 0x1b;
                    /* try { // try from 0042ae20 to 0042ae23 has its CatchHandler @ 0042b00c */
    local_68 = (long *)std::__cxx11::string::_M_create((ulong *)&local_68,(ulong)local_28);
    local_58[0] = local_28[0];
    std::__cxx11::string::_S_copy_chars((char *)local_68,"/usr/share/glmark2/textures","");
    local_60 = local_28[0];
    *(char *)((long)local_68 + local_28[0]) = '\0';
                    /* try { // try from 0042ae5c to 0042aef7 has its CatchHandler @ 0042b004 */
    FUN_0044418c(&local_68,&local_80);
    for (psVar5 = local_80; psVar5 != local_78; psVar5 = psVar5 + 0x20) {
      lVar2 = std::__cxx11::string::rfind((char *)psVar5,0x449c1e);
      if (lVar2 == -1) {
        uVar6 = 0;
      }
      else {
        uVar6 = lVar2 + 1;
      }
      uVar3 = std::__cxx11::string::rfind((char *)psVar5,0x449c20);
      uVar4 = std::__cxx11::string::rfind((char *)psVar5,0x449c25);
      if (uVar3 == 0xffffffffffffffff) {
        if (uVar4 != 0xffffffffffffffff) {
          iVar7 = 2;
          goto LAB_0042aee4;
        }
      }
      else {
        if (uVar4 == 0xffffffffffffffff) {
          iVar7 = 1;
          uVar4 = uVar3;
        }
        else {
          uVar1 = uVar3;
          if (uVar3 < uVar4) {
            uVar1 = uVar4;
          }
          iVar7 = (uVar3 < uVar4) + 1;
          uVar4 = uVar1;
        }
LAB_0042aee4:
        std::__cxx11::string::string(asStack_48,psVar5,uVar6,uVar4 - uVar6);
                    /* try { // try from 0042af28 to 0042af2b has its CatchHandler @ 0042affc */
        this = operator_new(0x48);
                    /* try { // try from 0042af34 to 0042af37 has its CatchHandler @ 0042afe4 */
        std::__cxx11::string::string(this,asStack_48);
                    /* try { // try from 0042af40 to 0042af43 has its CatchHandler @ 0042af58 */
        std::__cxx11::string::string(this + 0x20,psVar5);
        *(int *)(this + 0x40) = iVar7;
                    /* try { // try from 0042af50 to 0042af53 has its CatchHandler @ 0042affc */
        std::__cxx11::string::string((string *)local_28,asStack_48);
        local_8 = this;
                    /* try { // try from 0042af9c to 0042af9f has its CatchHandler @ 0042afec */
        FUN_0042b340(&DAT_0046dc90,(string *)local_28);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
    }
    std::__cxx11::string::_M_dispose();
    FUN_0040b33c(&local_80);
  }
  return &DAT_0046dc90;
}

