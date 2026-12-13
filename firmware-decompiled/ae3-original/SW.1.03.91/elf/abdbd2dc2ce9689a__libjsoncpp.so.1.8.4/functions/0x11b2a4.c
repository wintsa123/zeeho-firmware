// 功能：功能未能确认；可见对 addPathInArg、PathArgument::PathArgument 的调用。
// rea decompile_all
// name: Json::Path::makePath
// address: 0x11b2a4
// body: available
// range: 0x11b2a4-0x11b45f inclusive
// range: 0x11b490-0x11b4ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Path::makePath(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 local_50;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  PathArgument aPStack_28 [40];
  
  local_50 = *(undefined8 *)param_2;
  pbVar1 = *(byte **)param_1 + *(long *)(param_1 + 8);
  pbVar7 = *(byte **)param_1;
  do {
    if (pbVar7 == pbVar1) {
      return;
    }
    bVar2 = *pbVar7;
    if (bVar2 == 0x5b) {
      pbVar6 = pbVar7 + 1;
      if (pbVar7[1] == 0x25) {
        addPathInArg(this,param_1,param_2,&local_50,1);
      }
      else {
        uVar4 = 0;
        while ((pbVar6 != pbVar1 && (bVar2 = *pbVar6, (bVar2 - 0x30 & 0xff) < 10))) {
          pbVar6 = pbVar6 + 1;
          uVar4 = ((uint)bVar2 + uVar4 * 10) - 0x30;
        }
        PathArgument::PathArgument(aPStack_28,uVar4);
                    /* try { // try from 0011b394 to 0011b397 has its CatchHandler @ 0011b460 */
        std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
        emplace_back<Json::PathArgument>
                  ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,aPStack_28)
        ;
        std::__cxx11::string::_M_dispose();
      }
      if (pbVar6 == pbVar1) {
        pbVar5 = pbVar1;
      }
      else {
        pbVar5 = pbVar6 + 1;
        if (pbVar6[1] == 0x5d) goto LAB_0011b348;
      }
      invalidPath((string *)this,(int)param_1);
    }
    else {
      if (bVar2 == 0x25) {
        addPathInArg(this,param_1,param_2,&local_50,2);
      }
      else if (bVar2 != 0x2e && bVar2 != 0x5d) {
        pbVar5 = pbVar7;
        do {
          pcVar3 = strchr("[.",(uint)*pbVar5);
          if (pcVar3 != (char *)0x0) goto LAB_0011b41c;
          pbVar5 = pbVar5 + 1;
        } while (pbVar1 != pbVar5);
        pbVar5 = pbVar1;
LAB_0011b41c:
        local_48[0] = auStack_38;
        FUN_001181b8((string *)local_48,pbVar7,pbVar5);
                    /* try { // try from 0011b43c to 0011b43f has its CatchHandler @ 0011b488 */
        PathArgument::PathArgument(aPStack_28,(string *)local_48);
                    /* try { // try from 0011b448 to 0011b44b has its CatchHandler @ 0011b474 */
        std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
        emplace_back<Json::PathArgument>
                  ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,aPStack_28)
        ;
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        goto LAB_0011b348;
      }
      pbVar5 = pbVar7 + 1;
    }
LAB_0011b348:
    pbVar7 = pbVar5;
  } while( true );
}

