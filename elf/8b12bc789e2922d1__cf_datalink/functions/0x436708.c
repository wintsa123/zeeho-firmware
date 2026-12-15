// 功能：功能未能确认；可见对 std::__cxx11::string::compare、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_00436708
// address: 0x436708
// body: available
// range: 0x436708-0x436ed3 inclusive
// range: 0x43704c-0x437057 inclusive
// range: 0x437060-0x43707b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x437054 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x437078 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

byte FUN_00436708(long param_1,string *param_2,long param_3)

{
  string *psVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  tm *ptVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  string *psVar12;
  undefined8 uVar13;
  ulong uVar14;
  long local_11c0;
  time_t local_11a8;
  long local_11a0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1198;
  code *local_1190;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1188;
  char *local_1180;
  ulong local_1178;
  undefined8 local_1170;
  undefined8 uStack_1168;
  code **local_1160;
  long lStack_1158;
  code *apcStack_1150 [2];
  undefined1 *local_1140;
  long local_1138;
  undefined1 auStack_1130 [16];
  undefined1 *local_1120;
  long local_1118;
  undefined1 local_1110 [16];
  tm local_1100;
  code **local_10c8;
  long local_10c0;
  code *local_10b8;
  undefined1 *puStack_10b0;
  undefined1 local_1088 [136];
  code **local_1000 [2];
  code *local_ff0 [510];
  
  psVar12 = *(string **)(param_1 + 0xa0);
  psVar1 = *(string **)(param_1 + 0xa8);
  if (psVar12 != psVar1) {
    do {
      while (iVar4 = std::__cxx11::string::compare(param_2 + 0x20,0,*(ulong *)(psVar12 + 8),psVar12)
            , iVar4 != 0) {
LAB_00436754:
        psVar12 = psVar12 + 0x98;
        if (psVar1 == psVar12) {
          return 0;
        }
      }
      uVar10 = *(ulong *)(psVar12 + 8);
      uVar9 = *(ulong *)(param_2 + 0x28);
      if (uVar9 < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar10,uVar9);
      }
      local_1000[0] = local_ff0;
      FUN_0040bb60(local_1000,*(long *)(param_2 + 0x20) + uVar10,*(long *)(param_2 + 0x20) + uVar9);
                    /* try { // try from 004367b8 to 004367bb has its CatchHandler @ 0043708c */
      puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_1000,0,0,"/",1);
      if ((char *)*puVar5 == (char *)(puVar5 + 2)) {
        local_1170 = puVar5[2];
        uStack_1168 = puVar5[3];
        local_1180 = (char *)&local_1170;
      }
      else {
        local_1170 = puVar5[2];
        local_1180 = (char *)*puVar5;
      }
      local_1178 = puVar5[1];
      *puVar5 = puVar5 + 2;
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      if (local_1000[0] != local_ff0) {
        operator_delete(local_1000[0]);
      }
      if (local_1178 != 0) {
        uVar9 = 0;
        cVar3 = *local_1180;
        while (cVar3 == '/') {
          uVar9 = uVar9 + 1;
          if (uVar9 == local_1178) goto LAB_00436834;
          cVar3 = local_1180[uVar9];
        }
        local_11c0 = 0;
LAB_00436994:
        if (uVar9 < local_1178) {
          cVar3 = local_1180[uVar9];
          uVar10 = uVar9;
          if (cVar3 == '/') {
            uVar14 = 0;
          }
          else {
            if (cVar3 == '\\' || cVar3 == '\0') goto LAB_00436934;
            while ((uVar10 = uVar10 + 1, local_1178 != uVar10 &&
                   (cVar3 = local_1180[uVar10], cVar3 != '/'))) {
              if (cVar3 == '\\' || cVar3 == '\0') goto LAB_00436934;
            }
            uVar14 = uVar10 - uVar9;
          }
                    /* try { // try from 004369f8 to 00436a5b has its CatchHandler @ 00437084 */
          iVar4 = std::__cxx11::string::compare((string *)&local_1180,uVar9,uVar14,".");
          if (iVar4 != 0) {
            iVar4 = std::__cxx11::string::compare((string *)&local_1180,uVar9,uVar14,"..");
            if (iVar4 == 0) {
              if (local_11c0 == 0) goto LAB_00436934;
              local_11c0 = local_11c0 + -1;
            }
            else {
              local_11c0 = local_11c0 + 1;
            }
          }
          if (uVar10 < local_1178) {
            cVar3 = local_1180[uVar10];
            while (cVar3 == '/') {
              uVar10 = uVar10 + 1;
              if (local_1178 == uVar10) {
                uVar9 = local_1178;
                goto LAB_00436994;
              }
              cVar3 = local_1180[uVar10];
            }
          }
          uVar9 = uVar10;
          goto LAB_00436994;
        }
      }
LAB_00436834:
                    /* try { // try from 00436840 to 00436843 has its CatchHandler @ 00437084 */
      std::operator+(psVar12 + 0x20,(string *)&local_1180);
      if (*(char *)((long)local_1160 + lStack_1158 + -1) == '/') {
                    /* try { // try from 00436ab4 to 00436af3 has its CatchHandler @ 0043707c */
        std::__cxx11::string::append((string *)&local_1160,"index.html");
      }
      if (*(long *)(psVar12 + 0x48) != 0) {
        local_1088._0_8_ = local_1088 + 0x10;
        local_1088._8_8_ = 0;
        local_1088._16_4_ = local_1088._16_4_ & 0xffffff00;
        pcVar6 = realpath((char *)local_1160,(char *)local_1000);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)local_1088._0_8_;
LAB_004368b4:
          if (pcVar6 != local_1088 + 0x10) {
            operator_delete(pcVar6);
          }
          goto LAB_004368cc;
        }
        uVar9 = std::char_traits<char>::length((char *)local_1000);
                    /* try { // try from 0043689c to 0043689f has its CatchHandler @ 004370ac */
        std::__cxx11::string::_M_replace
                  ((string *)local_1088,0,local_1088._8_8_,(char *)local_1000,uVar9);
        pcVar6 = (char *)local_1088._0_8_;
        iVar4 = strncmp((char *)local_1088._0_8_,*(char **)(psVar12 + 0x40),
                        *(size_t *)(psVar12 + 0x48));
        if (iVar4 == 0) goto LAB_004368b4;
        *(undefined4 *)(param_3 + 0x20) = 0x193;
        if (pcVar6 != local_1088 + 0x10) {
          operator_delete(pcVar6);
        }
LAB_00436bf4:
        bVar2 = 1;
        goto LAB_00436bf8;
      }
LAB_004368cc:
      local_1088._128_4_ = 0xffffffff;
      local_1088._128_4_ = __xstat(0,(char *)local_1160,(stat *)local_1088);
      if (-1 < (int)local_1088._128_4_) {
        if ((local_1088._16_4_ & 0xf000) == 0x4000) {
          local_10c8 = &local_10b8;
                    /* try { // try from 00436bac to 00436baf has its CatchHandler @ 0043707c */
          FUN_0040bb60((string *)&local_10c8,local_1180,local_1180 + local_1178);
          if (local_10c0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00437054 to 00437057 has its CatchHandler @ 00436ed4 */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 00436bcc to 00436bcf has its CatchHandler @ 00436ed4 */
          std::__cxx11::string::_M_append((string *)&local_10c8,"/",1);
          cVar3 = FUN_0040db78((string *)&local_10c8);
          if (cVar3 != '\0') {
                    /* try { // try from 00436c70 to 00436c73 has its CatchHandler @ 00436f98 */
            FUN_0040cdd8(local_1000,"Location");
                    /* try { // try from 00436c84 to 00436c87 has its CatchHandler @ 00436f68 */
            FUN_00424110(param_3 + 0x48,local_1000,(string *)&local_10c8);
            if (local_1000[0] != local_ff0) {
              operator_delete(local_1000[0]);
            }
            *(undefined4 *)(param_3 + 0x20) = 0x12d;
          }
          if (local_10c8 != &local_10b8) {
            operator_delete(local_10c8);
          }
          goto LAB_00436bf4;
        }
        if ((local_1088._16_4_ & 0xf000) != 0x8000) goto LAB_00436904;
        plVar11 = *(long **)(psVar12 + 0x70);
        if (plVar11 != (long *)0x0) {
          do {
            FUN_00424110(param_3 + 0x48,plVar11 + 1,plVar11 + 5);
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)0x0);
        }
        FUN_004176d8(&local_1140,(stat *)local_1088);
        if (local_1138 != 0) {
                    /* try { // try from 00436e38 to 00436e3b has its CatchHandler @ 00437044 */
          FUN_0040cdd8(local_1000,&DAT_0044a778);
                    /* try { // try from 00436e4c to 00436e4f has its CatchHandler @ 00437024 */
          FUN_00424110(param_3 + 0x48,local_1000,&local_1140);
          if (local_1000[0] != local_ff0) {
            operator_delete(local_1000[0]);
          }
        }
        if ((int)local_1088._128_4_ < 0) {
          local_1088._88_8_ = -1;
          local_11a8 = -1;
LAB_00436c50:
          local_1110[0] = 0;
          local_1120 = local_1110;
          local_1118 = 0;
        }
        else {
          local_11a8 = local_1088._88_8_;
          if (((long)local_1088._88_8_ < 0) ||
             (ptVar7 = gmtime_r(&local_11a8,&local_1100), ptVar7 == (tm *)0x0)) goto LAB_00436c50;
          sVar8 = strftime((char *)&local_10c8,0x40,"%a, %d %b %Y %H:%M:%S GMT",&local_1100);
          if (sVar8 == 0) {
            local_1120 = local_1110;
            local_1118 = 0;
            local_1110[0] = 0;
          }
          else {
                    /* try { // try from 00436e8c to 00436e8f has its CatchHandler @ 00437044 */
            FUN_0040cdd8(&local_1120,&local_10c8);
            if (local_1118 != 0) {
                    /* try { // try from 00436ea4 to 00436ea7 has its CatchHandler @ 00437058 */
              FUN_0040cdd8(local_1000,"Last-Modified");
                    /* try { // try from 00436eb8 to 00436ebb has its CatchHandler @ 00436f20 */
              FUN_00424110(param_3 + 0x48,local_1000,&local_1120);
              if (local_1000[0] != local_ff0) {
                operator_delete(local_1000[0]);
              }
            }
          }
        }
                    /* try { // try from 00436b5c to 00436b5f has its CatchHandler @ 00437058 */
        bVar2 = FUN_0041aa48(param_1,param_2,param_3,&local_1140,local_1088._88_8_);
        if (bVar2 == 0) {
                    /* try { // try from 00436ce0 to 00436cff has its CatchHandler @ 00437058 */
          FUN_0041ae48(param_1,param_2,&local_1140,local_1088._88_8_);
          local_1000[0] = local_1160;
          FUN_0041f0b0(&local_11a0,0,&local_1190,local_1000);
          bVar2 = *(byte *)(local_11a0 + 0x18) | *(long *)(local_11a0 + 0x10) != 0;
          if (bVar2 == 0) {
            local_1000[0] = (code **)CONCAT44(local_1000[0]._4_4_,0x1c);
                    /* try { // try from 00436e7c to 00436e7f has its CatchHandler @ 004370d0 */
            FUN_0040dd90(param_1,local_1000,param_2);
          }
          else {
            uVar13 = *(undefined8 *)(local_11a0 + 8);
                    /* try { // try from 00436d34 to 00436d37 has its CatchHandler @ 004370d0 */
            FUN_00435e60(&local_1100,&local_1160,param_1 + 0xb8,param_1 + 0xe8);
            FUN_0040dc88(&local_1190,&local_11a0);
            local_10b8 = (code *)0x0;
                    /* try { // try from 00436d4c to 00436d4f has its CatchHandler @ 00437004 */
            local_10c8 = operator_new(0x10);
            *local_10c8 = local_1190;
            local_10c8[1] = (code *)local_1188;
            local_1190 = (code *)0x0;
            local_1188 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
            local_10b8 = FUN_00410658;
            puStack_10b0 = &LAB_0040b320;
            local_ff0[0] = (code *)0x0;
                    /* try { // try from 00436d94 to 00436d97 has its CatchHandler @ 00436fa0 */
            FUN_00425b10(param_3,uVar13,&local_1100,&local_10c8,local_1000);
            if (local_ff0[0] != (code *)0x0) {
              (*local_ff0[0])(local_1000,local_1000,3);
            }
            if (local_10b8 != (code *)0x0) {
              (*local_10b8)(&local_10c8,&local_10c8,3);
            }
            if (local_1188 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1188);
            }
            if (local_1100._0_8_ != (long)&local_1100 + 0x10U) {
              operator_delete((void *)local_1100._0_8_);
            }
            iVar4 = std::__cxx11::string::compare(param_2,"HEAD");
            if ((iVar4 != 0) && (*(long *)(param_1 + 0x118) != 0)) {
                    /* try { // try from 00436e18 to 00436e1b has its CatchHandler @ 004370d0 */
              (**(code **)(param_1 + 0x120))(param_1 + 0x108,param_2,param_3);
            }
          }
          if (local_1198 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1198);
          }
        }
        if (local_1120 != local_1110) {
          operator_delete(local_1120);
        }
        if (local_1140 != auStack_1130) {
          operator_delete(local_1140);
        }
LAB_00436bf8:
        if (local_1160 != apcStack_1150) {
          operator_delete(local_1160);
        }
        if (local_1180 == (char *)&local_1170) {
          return bVar2;
        }
        operator_delete(local_1180);
        return bVar2;
      }
LAB_00436904:
      local_1000[0] = (code **)CONCAT44(local_1000[0]._4_4_,0x1c);
                    /* try { // try from 00436918 to 0043691b has its CatchHandler @ 0043707c */
      FUN_0040dd90(param_1,local_1000,param_2);
      if (local_1160 != apcStack_1150) {
        operator_delete(local_1160);
      }
LAB_00436934:
      if (local_1180 == (char *)&local_1170) goto LAB_00436754;
      operator_delete(local_1180);
      psVar12 = psVar12 + 0x98;
    } while (psVar1 != psVar12);
  }
  return 0;
}

