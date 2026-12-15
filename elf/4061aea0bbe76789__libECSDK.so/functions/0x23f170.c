// 功能：功能未能确认；可见对 std::__throw_system_error、__xstat 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::init
// address: 0x23f170
// body: available
// range: 0x23f170-0x23f54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23f540 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::init(CarbitECSDK::ECAuthentication const&, CarbitECSDK::ECCarDescription
   const&, CarbitECSDK::ECOptions const&) */

undefined4 __thiscall
CarbitECSDK::ECContext::init
          (ECContext *this,ECAuthentication *param_1,ECCarDescription *param_2,ECOptions *param_3)

{
  ECContext *__s;
  string *this_00;
  long *param0;
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *__s_00;
  ulong uVar5;
  undefined1 *local_4e0 [2];
  undefined1 auStack_4d0 [16];
  char local_4c0 [64];
  stat asStack_480 [8];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = __xstat(0,(char *)param_3,asStack_480);
  if (iVar2 == 0) {
    if (((uint)asStack_480[0].st_nlink >> 0xe & 1) == 0) {
      ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace was a file, not a directory, %s",
            param_3);
    }
    else {
      if (((uint)asStack_480[0].st_nlink >> 7 & 1) != 0) {
        *(undefined4 *)(this + 0x30) = 0;
        this[0x264] = (ECContext)0x0;
        this[0x221] = (ECContext)0x0;
        this[0x220] = (ECContext)0x0;
        std::
        _Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::clear((_Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x228));
        *(undefined8 *)(this + 0x40) = 0;
        __s = this + 0x268;
        this_00 = (string *)(this + 0x38);
        **(undefined1 **)(this + 0x38) = 0;
        *(undefined8 *)(this + 0xa0) = 0;
        **(undefined1 **)(this + 0x98) = 0;
        *(undefined8 *)(this + 0xc0) = 0;
        **(undefined1 **)(this + 0xb8) = 0;
        *(undefined8 *)(this + 0xe0) = 0;
        **(undefined1 **)(this + 0xd8) = 0;
        memcpy(__s,param_1,0x1110);
        this[0x2acb] = (ECContext)0x0;
        this[0x2acc] = (ECContext)0x1;
        std::
        _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::clear((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x2b60));
        *(undefined8 *)(this + 0x2bb0) = 0;
        **(undefined1 **)(this + 0x2ba8) = 0;
        local_4c0[0] = '\0';
        local_4c0[1] = '\0';
        local_4c0[2] = '\0';
        local_4c0[3] = '\0';
        local_4c0[4] = '\0';
        local_4c0[5] = '\0';
        local_4c0[6] = '\0';
        local_4c0[7] = '\0';
        local_4c0[8] = '\0';
        local_4c0[9] = '\0';
        local_4c0[10] = '\0';
        local_4c0[0xb] = '\0';
        local_4c0[0xc] = '\0';
        local_4c0[0xd] = '\0';
        local_4c0[0xe] = '\0';
        local_4c0[0xf] = '\0';
        local_4c0[0x10] = '\0';
        local_4c0[0x11] = '\0';
        local_4c0[0x12] = '\0';
        local_4c0[0x13] = '\0';
        local_4c0[0x14] = '\0';
        local_4c0[0x15] = '\0';
        local_4c0[0x16] = '\0';
        local_4c0[0x17] = '\0';
        local_4c0[0x18] = '\0';
        local_4c0[0x19] = '\0';
        local_4c0[0x1a] = '\0';
        local_4c0[0x1b] = '\0';
        local_4c0[0x1c] = '\0';
        local_4c0[0x1d] = '\0';
        local_4c0[0x1e] = '\0';
        local_4c0[0x1f] = '\0';
        local_4c0[0x20] = '\0';
        local_4c0[0x21] = '\0';
        local_4c0[0x22] = '\0';
        local_4c0[0x23] = '\0';
        local_4c0[0x24] = '\0';
        local_4c0[0x25] = '\0';
        local_4c0[0x26] = '\0';
        local_4c0[0x27] = '\0';
        local_4c0[0x28] = '\0';
        local_4c0[0x29] = '\0';
        local_4c0[0x2a] = '\0';
        local_4c0[0x2b] = '\0';
        local_4c0[0x2c] = '\0';
        local_4c0[0x2d] = '\0';
        local_4c0[0x2e] = '\0';
        local_4c0[0x2f] = '\0';
        local_4c0[0x30] = '\0';
        local_4c0[0x31] = '\0';
        local_4c0[0x32] = '\0';
        local_4c0[0x33] = '\0';
        local_4c0[0x34] = '\0';
        local_4c0[0x35] = '\0';
        local_4c0[0x36] = '\0';
        local_4c0[0x37] = '\0';
        local_4c0[0x38] = '\0';
        local_4c0[0x39] = '\0';
        local_4c0[0x3a] = '\0';
        local_4c0[0x3b] = '\0';
        local_4c0[0x3c] = '\0';
        local_4c0[0x3d] = '\0';
        local_4c0[0x3e] = '\0';
        local_4c0[0x3f] = '\0';
        if (this[0x13bc] == (ECContext)0x0) {
          memcpy(this + 0x1378,param_2,0x40c);
        }
        else {
          snprintf(local_4c0,0x40,"%s",(char *)(this + 0x13bc));
          cVar1 = local_4c0[0];
          memcpy(this + 0x1378,param_2,0x40c);
          if (cVar1 != '\0') {
            snprintf((char *)(this + 0x13bc),0x40,"%s",local_4c0);
          }
        }
        param0 = asStack_480[0].__unused + 1;
        memcpy(this + 0x1784,param_3,0x1120);
        memset(param0,0,0x400);
        uVar5 = 0;
        if (*(long *)(this + 0x40) != 0) {
          iVar2 = std::__cxx11::string::compare(this_00,"");
          if (iVar2 == 0) {
            uVar5 = *(ulong *)(this + 0x40);
          }
          else {
            snprintf((char *)param0,0x400,"%s",*(char **)(this + 0x38));
            uVar5 = *(ulong *)(this + 0x40);
          }
        }
        sVar3 = strlen((char *)__s);
        std::__cxx11::string::_M_replace(this_00,0,uVar5,(char *)__s,sVar3);
        if ((char)asStack_480[0].__unused[1] != '\0') {
          *(undefined8 *)(this + 0x40) = 0;
          **(undefined1 **)(this + 0x38) = 0;
          sVar3 = strlen((char *)param0);
          std::__cxx11::string::_M_replace(this_00,0,*(ulong *)(this + 0x40),(char *)param0,sVar3);
        }
        this[0x265] = (ECContext)0x0;
        if ((*(uint *)(this + 0xe6c) >> 1 & 1) == 0) {
          if (this[0xe74] != (ECContext)0x0) {
            sVar3 = strlen((char *)(this + 0xe74));
                    /* try { // try from 0023f4c4 to 0023f4f7 has its CatchHandler @ 0023f584 */
            std::__cxx11::string::_M_replace
                      ((string *)(this + 0x2be8),0,*(ulong *)(this + 0x2bf0),(char *)(this + 0xe74),
                       sVar3);
          }
        }
        else {
          *(undefined8 *)(this + 0x2bf0) = 0;
          **(undefined1 **)(this + 0x2be8) = 0;
        }
        ecLog(1,2,&DAT_003e7610,"[ECContext]init: clientSetInfo=%s, forceUpdate=%d",
              *(undefined8 *)(this + 0x2be8),this[0x1274]);
        *(undefined8 *)(this + 0x28b8) = *(undefined8 *)(this + 0x28b0);
        __s_00 = *(char **)(param_3 + 0x1020);
        uVar4 = 0;
        if (__s_00 != (char *)0x0) {
          local_4e0[0] = auStack_4d0;
          sVar3 = strlen(__s_00);
          FUN_002389e0((string *)local_4e0,__s_00,__s_00 + sVar3);
                    /* try { // try from 0023f40c to 0023f40f has its CatchHandler @ 0023f54c */
          parseStr2ConfigEC(this,(string *)local_4e0);
          if (local_4e0[0] != auStack_4d0) {
            operator_delete(local_4e0[0]);
          }
        }
        goto LAB_0023f1fc;
      }
                    /* try { // try from 0023f1f4 to 0023f403 has its CatchHandler @ 0023f584 */
      ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace doesn\'t have write permission, %s",
            param_3);
    }
  }
  else {
    ecLog(1,4,"ERROR","[ECContext]init: ECOptions.workspace doesn\'t existed, %s",param_3);
  }
  uVar4 = 0xfffffffe;
LAB_0023f1fc:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar4;
}

