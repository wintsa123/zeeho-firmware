// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_00444294
// address: 0x444294
// body: available
// range: 0x444294-0x44456f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444294(long *param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ulong *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  undefined4 uStack_1e4;
  undefined1 local_1e0 [16];
  ulong *local_1d0;
  int local_1c8;
  undefined4 uStack_1c4;
  ulong *local_1b0;
  int local_1a8;
  ulong *local_1a0;
  int local_198;
  ulong *local_190;
  stringstream asStack_188 [16];
  ostream aoStack_178 [8];
  string asStack_170 [104];
  undefined1 auStack_108 [264];
  
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
  pcVar11 = (char *)*param_1;
  uVar7 = 0;
  local_1b0 = (ulong *)0x0;
  local_1a8 = 0;
  local_1a0 = (ulong *)0x0;
  local_198 = 0;
  local_190 = (ulong *)0x0;
  do {
    iVar5 = local_198;
    puVar4 = local_1a0;
    lVar9 = param_1[1];
    if (pcVar11 == (char *)(*param_1 + lVar9)) {
      lVar8 = FUN_00444788(&local_1b0);
      auVar12 = local_1e0;
      if (lVar8 == lVar9) {
        local_1e0._0_8_ = local_1b0;
        local_1e0._12_4_ = auVar12._12_4_;
        local_1e0._8_4_ = local_1a8;
        while ((local_1a0 != (ulong *)local_1e0._0_8_ || (local_1e0._8_4_ != local_198))) {
          uVar10 = 1L << ((ulong)(byte)local_1e0[8] & 0x3f) & *(ulong *)local_1e0._0_8_;
          local_1d0 = local_1b0;
          local_1c8 = local_1a8;
          lVar9 = FUN_00444754(local_1e0,&local_1d0);
          bVar3 = *(byte *)(*param_1 + lVar9);
          uVar1 = bVar3 - 0x22 & 0xff;
          if ((0x3a < uVar1) ||
             (((0x400000000000021U >> ((ulong)uVar1 & 0x3f) & 1) == 0 || (uVar10 != 0)))) {
            if (uVar10 == 0 && (uint)bVar3 == (param_2 & 0xff)) {
              std::__cxx11::stringbuf::str();
                    /* try { // try from 004444d8 to 004444db has its CatchHandler @ 00444570 */
              FUN_0040b5a8(param_3,&local_1d0);
              std::__cxx11::string::_M_dispose();
                    /* try { // try from 004444ec to 004444ef has its CatchHandler @ 0044459c */
              FUN_00443ef8(&local_1d0,"");
                    /* try { // try from 004444f8 to 004444fb has its CatchHandler @ 00444594 */
              std::__cxx11::stringbuf::str(asStack_170);
              std::__cxx11::string::_M_dispose();
                    /* try { // try from 0044450c to 0044451b has its CatchHandler @ 0044459c */
              std::ios::clear(auStack_108,0);
            }
            else {
              std::operator<<(aoStack_178,bVar3);
            }
          }
          FUN_00444728(local_1e0);
        }
        std::__cxx11::stringbuf::str();
        if (CONCAT44(uStack_1c4,local_1c8) != 0) {
                    /* try { // try from 00444568 to 0044456b has its CatchHandler @ 00444598 */
          FUN_00444b6c(param_3,&local_1d0);
        }
        std::__cxx11::string::_M_dispose();
      }
      FUN_004447c4(&local_1b0);
      std::__cxx11::stringstream::~stringstream(asStack_188);
      return;
    }
    cVar2 = *pcVar11;
    switch(uVar7) {
    case 1:
      bVar6 = true;
LAB_00444328:
      uVar7 = 0;
      break;
    case 2:
      if (cVar2 == '\"') {
        bVar6 = false;
        goto LAB_00444328;
      }
      bVar6 = cVar2 != '\\';
      if (!bVar6) {
        uVar7 = 3;
      }
      break;
    case 3:
      bVar6 = true;
LAB_004443c4:
      uVar7 = 2;
      break;
    case 4:
      bVar6 = cVar2 != '\'';
      if (!bVar6) {
        uVar7 = 0;
      }
      break;
    default:
      bVar6 = false;
      if (cVar2 == '\"') goto LAB_004443c4;
      if (cVar2 == '\\') {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
        if (cVar2 == '\'') {
          uVar7 = 4;
        }
      }
    }
    if (local_1a0 == local_190) {
                    /* try { // try from 004443f4 to 004444cf has its CatchHandler @ 0044459c */
      FUN_00444800(&local_1b0,local_1a0,CONCAT44(uStack_1e4,local_198),bVar6);
    }
    else {
      FUN_00444728(&local_1a0);
      local_1d0 = puVar4;
      local_1c8 = iVar5;
      auVar12 = FUN_00444774(&local_1d0);
      local_1e0 = auVar12;
      FUN_004446f4(local_1e0,bVar6);
    }
    pcVar11 = pcVar11 + 1;
  } while( true );
}

