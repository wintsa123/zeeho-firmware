// 功能：功能未能确认；可见对 addPathInArg、strchr 的调用。
// rea decompile_all
// name: Json::Path::makePath
// address: 0x1e1988
// body: available
// range: 0x1e1988-0x1e1bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 local_50;
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [24];
  
  local_50 = *(undefined8 *)param_2;
  pbVar7 = *(byte **)param_1;
  pbVar1 = pbVar7 + *(long *)(param_1 + 8);
  if (pbVar1 != pbVar7) {
    do {
      while (bVar2 = *pbVar7, bVar2 != 0x5b) {
        if (bVar2 == 0x25) {
          pbVar6 = pbVar7 + 1;
          addPathInArg(this,param_1,param_2,&local_50,2);
        }
        else if (bVar2 == 0x2e || bVar2 == 0x5d) {
          pbVar6 = pbVar7 + 1;
        }
        else {
          pbVar6 = pbVar7;
          while( true ) {
            pcVar3 = strchr("[.",(uint)bVar2);
            if (pcVar3 != (char *)0x0) break;
            pbVar6 = pbVar6 + 1;
            if (pbVar1 == pbVar6) {
              pbVar6 = pbVar1;
              break;
            }
            bVar2 = *pbVar6;
          }
          local_48[0] = auStack_38;
          FUN_001ddc00((string *)local_48,pbVar7,pbVar6);
                    /* try { // try from 001e1b3c to 001e1b3f has its CatchHandler @ 001e1bc4 */
          PathArgument::PathArgument((PathArgument *)local_28,(string *)local_48);
                    /* try { // try from 001e1b48 to 001e1b4b has its CatchHandler @ 001e1c04 */
          std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
          emplace_back<Json::PathArgument>
                    ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                     (PathArgument *)local_28);
          if (local_28[0] != auStack_18) {
            operator_delete(local_28[0]);
          }
          if (local_48[0] != auStack_38) {
            operator_delete(local_48[0]);
          }
        }
LAB_001e1a04:
        pbVar7 = pbVar6;
        if (pbVar1 == pbVar6) {
          return;
        }
      }
      bVar2 = pbVar7[1];
      uVar5 = (uint)bVar2;
      pbVar7 = pbVar7 + 1;
      if (bVar2 == 0x25) {
        addPathInArg(this,param_1,param_2,&local_50,1);
        if (pbVar7 == pbVar1) goto LAB_001e1bac;
LAB_001e1aa0:
        pbVar6 = pbVar7 + 1;
        if (pbVar7[1] == 0x5d) goto LAB_001e1a04;
      }
      else {
        if (pbVar1 == pbVar7) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          if ((byte)(bVar2 - 0x30) < 10) {
            do {
              pbVar7 = pbVar7 + 1;
              uVar4 = (uVar5 + uVar4 * 10) - 0x30;
              if (pbVar1 == pbVar7) {
                pbVar7 = pbVar1;
                break;
              }
              uVar5 = (uint)*pbVar7;
            } while ((uVar5 - 0x30 & 0xff) < 10);
          }
        }
        PathArgument::PathArgument((PathArgument *)local_28,uVar4);
                    /* try { // try from 001e1a84 to 001e1a87 has its CatchHandler @ 001e1be4 */
        std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
        emplace_back<Json::PathArgument>
                  ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                   (PathArgument *)local_28);
        if (local_28[0] != auStack_18) {
          operator_delete(local_28[0]);
        }
        if (pbVar7 != pbVar1) goto LAB_001e1aa0;
LAB_001e1bac:
        pbVar6 = pbVar1;
      }
      invalidPath((string *)this,(int)param_1);
      pbVar7 = pbVar6;
    } while (pbVar1 != pbVar6);
  }
  return;
}

