// 功能：功能未能确认；可见对 addPathInArg、PathArgument::PathArgument 的调用。
// rea decompile_all
// name: Json::Path::makePath
// address: 0x18cac8
// body: available
// range: 0x18cac8-0x18cd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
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
  byte *__n;
  byte *pbVar7;
  undefined8 local_50;
  byte **local_48;
  byte *local_40;
  byte *local_38 [2];
  byte *local_28 [2];
  byte abStack_18 [24];
  
  local_50 = *(undefined8 *)param_2;
  pbVar7 = *(byte **)param_1;
  pbVar1 = pbVar7 + *(long *)(param_1 + 8);
  if (pbVar1 != pbVar7) {
    do {
      while (bVar2 = *pbVar7, bVar2 == 0x5b) {
        bVar2 = pbVar7[1];
        uVar5 = (uint)bVar2;
        pbVar7 = pbVar7 + 1;
        if (bVar2 == 0x25) {
          addPathInArg(this,param_1,param_2,&local_50,1);
          if (pbVar7 == pbVar1) goto LAB_0018cd10;
LAB_0018cbe4:
          pbVar6 = pbVar7 + 1;
          if (pbVar7[1] == 0x5d) goto LAB_0018cb44;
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
                if (pbVar1 == pbVar7) break;
                uVar5 = (uint)*pbVar7;
              } while ((uVar5 - 0x30 & 0xff) < 10);
            }
          }
          PathArgument::PathArgument((PathArgument *)local_28,uVar4);
                    /* try { // try from 0018cbc4 to 0018cbc7 has its CatchHandler @ 0018cd60 */
          std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
          emplace_back<Json::PathArgument>
                    ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                     (PathArgument *)local_28);
          if (local_28[0] != abStack_18) {
            operator_delete(local_28[0]);
          }
          if (pbVar7 != pbVar1) goto LAB_0018cbe4;
LAB_0018cd10:
          pbVar6 = pbVar1;
        }
        invalidPath(param_1,(int)pbVar6 - (int)*(undefined8 *)param_1);
        pbVar7 = pbVar6;
        if (pbVar1 == pbVar6) {
          return;
        }
      }
      if (bVar2 == 0x25) {
        pbVar6 = pbVar7 + 1;
        addPathInArg(this,param_1,param_2,&local_50,2);
      }
      else if (bVar2 == 0x2e || bVar2 == 0x5d) {
        pbVar6 = pbVar7 + 1;
      }
      else {
        pbVar6 = pbVar7;
        do {
          pcVar3 = strchr("[.",(uint)*pbVar6);
          if (pcVar3 != (char *)0x0) break;
          pbVar6 = pbVar6 + 1;
        } while (pbVar1 != pbVar6);
        __n = pbVar6 + -(long)pbVar7;
        local_48 = local_38;
        local_28[0] = __n;
        if (__n < (byte *)0x10) {
          if (__n == (byte *)0x1) {
            local_38[0] = (byte *)CONCAT71(local_38[0]._1_7_,*pbVar7);
          }
          else if (__n != (byte *)0x0) goto LAB_0018cd40;
        }
        else {
          local_48 = (byte **)std::__cxx11::string::_M_create((ulong *)&local_48,(ulong)local_28);
          local_38[0] = local_28[0];
LAB_0018cd40:
          memcpy(local_48,pbVar7,(size_t)__n);
        }
        local_40 = local_28[0];
        *(byte *)((long)local_48 + (long)local_28[0]) = 0;
                    /* try { // try from 0018cc94 to 0018cc97 has its CatchHandler @ 0018cd84 */
        PathArgument::PathArgument((PathArgument *)local_28,&local_48);
                    /* try { // try from 0018cca0 to 0018cca3 has its CatchHandler @ 0018cda0 */
        std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
        emplace_back<Json::PathArgument>
                  ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                   (PathArgument *)local_28);
        if (local_28[0] != abStack_18) {
          operator_delete(local_28[0]);
        }
        if (local_48 != local_38) {
          operator_delete(local_48);
        }
      }
LAB_0018cb44:
      pbVar7 = pbVar6;
    } while (pbVar1 != pbVar6);
  }
  return;
}

