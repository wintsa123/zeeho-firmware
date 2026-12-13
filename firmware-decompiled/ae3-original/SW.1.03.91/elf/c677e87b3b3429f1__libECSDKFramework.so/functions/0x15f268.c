// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus
// address: 0x15f268
// body: available
// range: 0x15f268-0x15f4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015f45c) */
/* WARNING: Removing unreachable block (ram,0x0015f46c) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus(bool, bool, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus
          (ECSDKCarInfoManagerImpl *this,bool param_1,bool param_2,vector *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  AEvent *this_00;
  void *__dest;
  ulong uVar8;
  size_t __n;
  long *local_58;
  AEvent *local_50;
  long *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  void *local_38;
  long lStack_30;
  undefined8 local_28;
  char *local_20;
  undefined8 uStack_18;
  char local_10 [16];
  
  local_38 = (void *)0x0;
  lStack_30 = 0;
  local_28 = 0;
  local_40 = param_1;
  local_3f = param_2;
                    /* try { // try from 0015f294 to 0015f2a3 has its CatchHandler @ 0015f558 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_38,param_3);
  local_50 = (AEvent *)0x0;
  local_48 = (long *)0x0;
  plVar7 = operator_new(0x50);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0015f2c8 to 0015f2cb has its CatchHandler @ 0015f594 */
  AEvent::AEvent((AEvent *)(plVar7 + 2),0xb,0);
  local_48 = plVar7;
  this_00 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = local_10;
  builtin_strncpy(local_10,"ECDoorStatus",0xd);
  uStack_18 = 0xc;
  local_50 = this_00;
                    /* try { // try from 0015f328 to 0015f32b has its CatchHandler @ 0015f4e4 */
  plVar7 = operator_new(0x28);
  __n = 0;
  *plVar7 = (long)&PTR__Content_001ce480;
  *(undefined1 *)(plVar7 + 1) = local_40;
  *(undefined1 *)((long)plVar7 + 9) = local_3f;
  __dest = (void *)0x0;
  plVar7[2] = 0;
  plVar7[3] = 0;
  plVar7[4] = 0;
  uVar8 = lStack_30 - (long)local_38;
  if (uVar8 != 0) {
                    /* try { // try from 0015f48c to 0015f48f has its CatchHandler @ 0015f53c */
    __dest = operator_new(uVar8);
    __n = lStack_30 - (long)local_38;
  }
  plVar7[2] = (long)__dest;
  plVar7[3] = (long)__dest;
  plVar7[4] = (long)__dest + uVar8;
  if (__n != 0) {
    __dest = memmove(__dest,local_38,__n);
  }
  plVar7[3] = (long)__dest + __n;
  local_58 = plVar7;
                    /* try { // try from 0015f3bc to 0015f3bf has its CatchHandler @ 0015f568 */
  AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0015f3f8 to 0015f3fb has its CatchHandler @ 0015f528 */
  (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_50);
  plVar7 = local_48;
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_48 + 0x10))(local_48);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  return 0;
}

