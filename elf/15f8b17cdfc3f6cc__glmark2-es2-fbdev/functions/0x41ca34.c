// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_0041ca34
// address: 0x41ca34
// body: available
// range: 0x41ca34-0x41ce8f inclusive
// range: 0x41ceb8-0x41cf77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041ca34(long param_1,undefined8 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  istream *piVar5;
  istream *piVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  string *psVar11;
  long lVar12;
  ushort local_20c;
  ushort local_20a;
  istream *local_208;
  string *local_200;
  string *local_1f8;
  string *local_1f0;
  undefined1 *puStack_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [16];
  string asStack_1c8 [32];
  undefined1 *local_1a8 [2];
  undefined1 auStack_198 [16];
  undefined8 local_188;
  undefined4 local_180;
  
  FUN_00441140("Loading model from file \'%s\'\n",*param_2);
  piVar5 = (istream *)FUN_0044408c(param_2);
  local_208 = piVar5;
  if ((*(uint *)(piVar5 + *(long *)(*(long *)piVar5 + -0x18) + 0x20) & 5) == 0) {
    puStack_1e8 = local_1d8;
    local_200 = (string *)0x0;
    local_1f8 = (string *)0x0;
    local_1f0 = (string *)0x0;
    local_1e0 = 0;
    local_1d8[0] = 0;
                    /* try { // try from 0041cac8 to 0041cb1f has its CatchHandler @ 0041cff0 */
    while (piVar6 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                              (piVar5,(string *)&puStack_1e8),
          (*(uint *)(piVar6 + *(long *)(*(long *)piVar6 + -0x18) + 0x20) & 5) == 0) {
      if (local_1f8 == local_1f0) {
        FUN_0041e578(&local_200,local_1f8,&puStack_1e8);
      }
      else {
        if (local_1f8 != (string *)0x0) {
          std::__cxx11::string::string(local_1f8,(string *)&puStack_1e8);
        }
        local_1f8 = local_1f8 + 0x20;
      }
    }
    if (((DAT_0046d558 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041cb4c to 0041cb4f has its CatchHandler @ 0041cf78 */
      FUN_0041c3f0(&DAT_0046d560,&DAT_0044aece);
      __cxa_guard_release(&DAT_0046d558);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d560,&DAT_0046c760);
    }
    if (((DAT_0046d580 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041cb94 to 0041cb97 has its CatchHandler @ 0041cfa8 */
      FUN_0041c3f0(&DAT_0046d588,&DAT_00448643);
      __cxa_guard_release(&DAT_0046d580);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d588,&DAT_0046c760);
    }
    if (((DAT_0046d5a8 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041cbdc to 0041cbdf has its CatchHandler @ 0041cfb8 */
      FUN_0041c3f0(&DAT_0046d5b0,&DAT_00448646);
      __cxa_guard_release(&DAT_0046d5a8);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d5b0,&DAT_0046c760);
    }
    if (((DAT_0046d5d0 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041cc24 to 0041cc27 has its CatchHandler @ 0041cfc8 */
      FUN_0041c3f0(&DAT_0046d5d8,&DAT_00448649);
      __cxa_guard_release(&DAT_0046d5d0);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d5d8,&DAT_0046c760);
    }
    if (((DAT_0046d5f8 & 1) == 0) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
                    /* try { // try from 0041cc6c to 0041cc6f has its CatchHandler @ 0041cfd8 */
      FUN_0041c3f0(&DAT_0046d600,&DAT_0044864c);
      __cxa_guard_release(&DAT_0046d5f8);
      __cxa_atexit(std::__cxx11::string::~string,&DAT_0046d600,&DAT_0046c760);
    }
    for (psVar11 = local_200; psVar11 != local_1f8; psVar11 = psVar11 + 0x20) {
      uVar7 = std::__cxx11::string::find((char *)psVar11,0x44507a);
                    /* try { // try from 0041ccc8 to 0041cccb has its CatchHandler @ 0041cff0 */
      std::__cxx11::string::string(asStack_1c8,psVar11,0,uVar7);
      cVar3 = FUN_0041e530(asStack_1c8,&DAT_0046d560);
      if (cVar3 == '\0') {
        cVar3 = FUN_0041e530(asStack_1c8,&DAT_0046d588);
        if (cVar3 != '\0') {
          local_188 = 0;
          local_180 = 0;
          FUN_0041c7fc(psVar11,&local_188);
          lVar8 = param_1 + 0xd0;
          goto LAB_0041cd00;
        }
        cVar3 = FUN_0041e530(asStack_1c8,&DAT_0046d5d8);
        if (cVar3 != '\0') {
          local_188 = 0;
          local_180 = 0;
          FUN_0041c7fc(psVar11,&local_188);
          lVar8 = param_1 + 0xe8;
          goto LAB_0041cd00;
        }
        cVar3 = FUN_0041e530(asStack_1c8,&DAT_0046d5b0);
        if (cVar3 != '\0') {
          local_188 = 0;
          local_180 = 0;
          FUN_0041c7fc(psVar11,&local_188);
          lVar8 = param_1 + 0x100;
          goto LAB_0041cd00;
        }
        cVar3 = FUN_0041e530(asStack_1c8,&DAT_0046d600);
        if (cVar3 != '\0') {
          local_20c = 0;
          lVar8 = std::__cxx11::string::find((char *)psVar11,0x44507a);
          if (lVar8 == -1) {
            FUN_004411f0("Bad element \'%s\'\n",*(undefined8 *)psVar11);
          }
          else {
            local_1a8[0] = auStack_198;
            lVar12 = *(long *)psVar11;
            lVar9 = std::__cxx11::string::_M_check((ulong)psVar11,(char *)(lVar8 + 1));
            FUN_0041c364(local_1a8,lVar12 + lVar9,
                         lVar12 + lVar9 + (*(long *)(psVar11 + 8) - (lVar8 + 1)));
                    /* try { // try from 0041ce30 to 0041ce33 has its CatchHandler @ 0041ceb0 */
            std::__cxx11::stringstream::stringstream((stringstream *)&local_188,local_1a8,0x18);
            local_20a = 0;
                    /* try { // try from 0041ce40 to 0041ce43 has its CatchHandler @ 0041ce90 */
            std::istream::operator>>((istream *)&local_188,&local_20a);
            uVar2 = local_20a;
            std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
            local_20c = uVar2;
            std::__cxx11::string::_M_dispose();
          }
          puVar1 = *(ushort **)(param_1 + 0x120);
          if (puVar1 == *(ushort **)(param_1 + 0x128)) {
                    /* try { // try from 0041cebc to 0041cebf has its CatchHandler @ 0041cfe8 */
            FUN_0041e8c8(param_1 + 0x118,puVar1,&local_20c);
          }
          else {
            if (puVar1 != (ushort *)0x0) {
              *puVar1 = local_20c;
            }
            *(ushort **)(param_1 + 0x120) = puVar1 + 1;
          }
        }
      }
      else {
        local_188 = 0;
        local_180 = 0;
                    /* try { // try from 0041ccf4 to 0041ce23 has its CatchHandler @ 0041cfe8 */
        FUN_0041c7fc(psVar11,&local_188);
        lVar8 = param_1 + 0xb8;
LAB_0041cd00:
        FUN_0041e888(lVar8,&local_188);
      }
      std::__cxx11::string::_M_dispose();
    }
                    /* try { // try from 0041cf30 to 0041cf33 has its CatchHandler @ 0041cff0 */
    FUN_00441140("Object populated with %u vertices %u normals %u colors %u texcoords and %u indices.\n"
                 ,(*(long *)(param_1 + 0xc0) - *(long *)(param_1 + 0xb8) >> 2) * -0x5555555555555555
                 ,(*(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) >> 2) * -0x5555555555555555
                 ,(*(long *)(param_1 + 0xf0) - *(long *)(param_1 + 0xe8) >> 2) * -0x5555555555555555
                 ,(*(long *)(param_1 + 0x108) - *(long *)(param_1 + 0x100) >> 2) *
                  -0x5555555555555555,*(long *)(param_1 + 0x120) - *(long *)(param_1 + 0x118) >> 1);
    uVar10 = 1;
    std::__cxx11::string::_M_dispose();
    FUN_0040b33c(&local_200);
  }
  else {
                    /* try { // try from 0041caa0 to 0041caa3 has its CatchHandler @ 0041cff8 */
    FUN_004411f0("Failed to open \'%s\'\n",*param_2);
    uVar10 = 0;
  }
  FUN_0041e518(&local_208);
  return uVar10;
}

