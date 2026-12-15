// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::__cxx11::stringstream::stringstream 的调用。
// rea decompile_all
// name: FUN_00421e88
// address: 0x421e88
// body: available
// range: 0x421e88-0x4220b3 inclusive
// range: 0x4220dc-0x4225bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00421e88(long *param_1,undefined8 param_2)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float local_61c;
  void *local_618;
  undefined8 *local_610;
  undefined8 *local_608;
  undefined1 local_600;
  char local_5ff;
  undefined8 local_5fc;
  float local_5f4;
  undefined8 local_5f0;
  float local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined1 auStack_5c8 [64];
  undefined1 auStack_588 [64];
  undefined1 auStack_548 [64];
  undefined1 auStack_508 [64];
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  stringstream asStack_340 [416];
  stringstream asStack_1a0 [416];
  
  if (((DAT_0046d888 & 1) == 0) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 00421ed4 to 00421ed7 has its CatchHandler @ 004225bc */
    FUN_0042113c(&DAT_0046d890,"/usr/share/glmark2/shaders/light-refract.vert");
    __cxa_guard_release(&DAT_0046d888);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d890,&DAT_0046c760);
  }
  if (((DAT_0046d8b0 & 1) == 0) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 00421f1c to 00421f1f has its CatchHandler @ 004225d4 */
    FUN_0042113c(&DAT_0046d8b8,"/usr/share/glmark2/shaders/light-refract.frag");
    __cxa_guard_release(&DAT_0046d8b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d8b8,&DAT_0046c760);
  }
  if (((DAT_0046d8d8 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0046d8d8), iVar5 != 0)) {
    DAT_0046d8e0 = 0x3ecccccd;
    DAT_0046d8e4 = 0x3ecccccd;
    DAT_0046d8e8 = 0x3f8000003ecccccd;
    __cxa_guard_release(&DAT_0046d8d8);
    __cxa_atexit(&LAB_00411918,&DAT_0046d8e0,&DAT_0046c760);
  }
  FUN_0040f73c(asStack_340,&DAT_0046d890,2);
                    /* try { // try from 00421fc0 to 00421fc3 has its CatchHandler @ 004226a8 */
  FUN_0040f73c(asStack_1a0,&DAT_0046d8b8,2);
                    /* try { // try from 00421fd0 to 00421fd3 has its CatchHandler @ 004226a0 */
  FUN_0042113c(auStack_508,"LightColor");
                    /* try { // try from 00421fe0 to 00421fe3 has its CatchHandler @ 004225f4 */
  FUN_0042113c(&local_4c8,"");
                    /* try { // try from 00421ff8 to 00421ffb has its CatchHandler @ 004225e4 */
  FUN_0044346c(asStack_1a0,auStack_508,&DAT_0046d8e0,&local_4c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00422018 to 0042201b has its CatchHandler @ 004226a0 */
  FUN_0042113c(auStack_508,"LightSourcePosition");
                    /* try { // try from 00422024 to 00422027 has its CatchHandler @ 00422600 */
  FUN_0042113c(&local_4c8,"");
                    /* try { // try from 0042203c to 0042203f has its CatchHandler @ 004225fc */
  FUN_0044346c(asStack_1a0,auStack_508,&DAT_0046d8f0,&local_4c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0042205c to 0042205f has its CatchHandler @ 004226a0 */
  FUN_0042113c(auStack_508,"index");
                    /* try { // try from 00422068 to 0042207b has its CatchHandler @ 00422604 */
  lVar6 = FUN_00410654(param_2,auStack_508);
  std::__cxx11::stringstream::stringstream((stringstream *)&local_4c8,lVar6 + 0x20,0x18);
  local_61c = 0.0;
                    /* try { // try from 00422088 to 0042208b has its CatchHandler @ 004220b4 */
  std::istream::operator>>((istream *)&local_4c8,&local_61c);
  fVar7 = local_61c;
  std::__cxx11::stringstream::~stringstream((stringstream *)&local_4c8);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 004220ac to 004220af has its CatchHandler @ 004226a0 */
  FUN_0042113c(auStack_508,"RefractiveIndex");
                    /* try { // try from 004220e4 to 004220e7 has its CatchHandler @ 0042260c */
  FUN_0042113c(&local_4c8,"");
                    /* try { // try from 004220f8 to 004220fb has its CatchHandler @ 00422608 */
  FUN_00443054(fVar7,asStack_1a0,auStack_508,&local_4c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00422118 to 0042211b has its CatchHandler @ 004226a0 */
  FUN_00443ba8(auStack_588,asStack_340);
                    /* try { // try from 00422124 to 00422127 has its CatchHandler @ 00422644 */
  FUN_00443ba8(auStack_548,asStack_1a0);
                    /* try { // try from 00422134 to 00422137 has its CatchHandler @ 0042263c */
  FUN_0042113c(auStack_508,&DAT_004453bb);
                    /* try { // try from 00422140 to 00422143 has its CatchHandler @ 00422634 */
  FUN_0042113c(&local_4c8,&DAT_004453bb);
                    /* try { // try from 00422158 to 0042215b has its CatchHandler @ 00422610 */
  cVar3 = FUN_00429170(param_1 + 0x14,auStack_588,auStack_548,auStack_508,&local_4c8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (cVar3 != '\0') {
                    /* try { // try from 004221c4 to 004221c7 has its CatchHandler @ 004226a0 */
    FUN_0042113c(&local_4c8,"texture");
                    /* try { // try from 004221d0 to 004221d3 has its CatchHandler @ 0042264c */
    lVar6 = FUN_00410654(param_2,&local_4c8);
    std::__cxx11::string::_M_dispose();
                    /* try { // try from 004221f4 to 004221f7 has its CatchHandler @ 004226a0 */
    cVar3 = FUN_0042b014(lVar6 + 0x20,(long)param_1 + 0x25c,0x2601,0x2601,0);
    if (cVar3 != '\0') {
      local_600 = 0;
      local_5ff = '\0';
      local_5fc = 0;
      local_5f4 = 0.0;
      local_5f0 = 0;
      local_5e8 = 0.0;
      local_5e0 = 0;
      uStack_5d8 = 0;
      local_5d0 = 0;
                    /* try { // try from 0042222c to 0042222f has its CatchHandler @ 00422698 */
      FUN_0042113c(&local_4c8,"model");
                    /* try { // try from 00422238 to 0042223b has its CatchHandler @ 00422658 */
      lVar6 = FUN_00410654(param_2,&local_4c8);
      pcVar1 = (char *)(lVar6 + 0x20);
      std::__cxx11::string::_M_dispose();
                    /* try { // try from 00422250 to 00422253 has its CatchHandler @ 00422698 */
      cVar4 = FUN_0042f35c(&local_600,pcVar1);
      cVar3 = '\0';
      if (cVar4 != '\0') {
        iVar5 = std::__cxx11::string::compare(pcVar1);
        if ((iVar5 == 0) || (iVar5 = std::__cxx11::string::compare(pcVar1), iVar5 == 0)) {
          *(undefined1 *)((long)param_1 + 0x23c) = 1;
          param_1[0x49] = 0;
          param_1[0x48] = 0x3f800000c2b40000;
        }
        else {
          iVar5 = std::__cxx11::string::compare(pcVar1);
          if (iVar5 == 0) {
            *(undefined1 *)((long)param_1 + 0x23c) = 1;
            param_1[0x48] = 0x43340000;
            param_1[0x49] = 0x3f800000;
          }
        }
        if (local_5ff == '\0') {
                    /* try { // try from 00422308 to 0042230b has its CatchHandler @ 00422698 */
          FUN_0042db20(&local_600);
        }
        local_4c8 = 1;
        local_618 = (void *)0x0;
        local_610 = (undefined8 *)0x0;
        local_608 = (undefined8 *)0x0;
        uStack_4c4 = 3;
                    /* try { // try from 004222b8 to 004222bb has its CatchHandler @ 00422690 */
        FUN_00411df8(&local_618,0,&local_4c8);
        local_4c8 = 2;
        uStack_4c4 = 3;
        if (local_610 == local_608) {
          FUN_00411df8(&local_618,local_610,&local_4c8);
        }
        else {
          if (local_610 != (undefined8 *)0x0) {
            *local_610 = 0x300000002;
          }
          local_610 = local_610 + 1;
        }
        plVar2 = param_1 + 0x31;
                    /* try { // try from 00422350 to 00422377 has its CatchHandler @ 00422690 */
        FUN_0042e13c(&local_600,plVar2,&local_618);
        FUN_0042113c(&local_4c8,&DAT_00446e6e);
                    /* try { // try from 00422380 to 00422383 has its CatchHandler @ 00422670 */
        lVar6 = FUN_00410654(param_2,&local_4c8);
        iVar5 = std::__cxx11::string::compare((char *)(lVar6 + 0x20));
        *(bool *)(param_1 + 0x4c) = iVar5 == 0;
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 004223b4 to 004223b7 has its CatchHandler @ 00422690 */
        FUN_0042113c(&local_4c8,"interleave");
                    /* try { // try from 004223c0 to 004223c3 has its CatchHandler @ 0042268c */
        lVar6 = FUN_00410654(param_2,&local_4c8);
        iVar5 = std::__cxx11::string::compare((char *)(lVar6 + 0x20));
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 004223e8 to 004225a3 has its CatchHandler @ 00422690 */
        FUN_0042bd14(plVar2,0);
        FUN_0042bd24(plVar2,iVar5 == 0);
        if ((char)param_1[0x4c] == '\0') {
          FUN_0042c804(plVar2);
        }
        else {
          FUN_0042ca54(plVar2);
        }
        *(float *)((long)param_1 + 0x234) = (local_5f0._4_4_ + local_5fc._4_4_) * 0.5;
        *(float *)(param_1 + 0x46) = ((float)local_5fc + (float)local_5f0) * 0.5;
        *(float *)(param_1 + 0x47) = (local_5e8 + local_5f4) * 0.5;
        fVar7 = sqrtf((local_5f0._4_4_ - local_5fc._4_4_) * (local_5f0._4_4_ - local_5fc._4_4_) +
                      ((float)local_5f0 - (float)local_5fc) * ((float)local_5f0 - (float)local_5fc)
                      + (local_5e8 - local_5f4) * (local_5e8 - local_5f4));
        fVar8 = fVar7 * 0.5;
        *(float *)(param_1 + 0x4a) = fVar8;
        fVar8 = atanf(fVar8 / (fVar8 + 2.0));
        FUN_004414b0(auStack_508,((fVar8 + fVar8) / 3.1415927) * 180.0,
                     (float)*(int *)(*param_1 + 8) / (float)*(int *)(*param_1 + 0xc),0x40000000,
                     fVar7 + 2.0);
        FUN_0041bbd8(param_1 + 0x26,auStack_508);
        plVar2 = param_1 + 0x29;
        FUN_004412a4(auStack_5c8,0x3f000000,0x3f000000);
        FUN_0040fc14(plVar2,auStack_5c8);
        FUN_004412f0(auStack_588,0x3f000000,0x3f000000);
        FUN_0040fc14(plVar2,auStack_588);
        FUN_0040fc14(plVar2,param_1[0x27] + -0x40);
        FUN_00441708(auStack_548,DAT_0046d8f0,DAT_0046d8f4,DAT_0046d8f8,0,0,0,0,0x3f800000);
        FUN_0040fc14(plVar2,auStack_548);
        cVar3 = FUN_004212ec(param_1 + 1,*(undefined4 *)(*param_1 + 8),
                             *(undefined4 *)(*param_1 + 0xc));
        if (cVar3 == '\0') {
          FUN_004411f0("Failed to set up the render target for the depth pass\n");
        }
        if (local_618 != (void *)0x0) {
          operator_delete(local_618);
        }
      }
      FUN_0041191c(&local_5e0);
      goto LAB_00422188;
    }
  }
  cVar3 = '\0';
LAB_00422188:
  std::__cxx11::stringstream::~stringstream(asStack_1a0);
  std::__cxx11::stringstream::~stringstream(asStack_340);
  return cVar3;
}

