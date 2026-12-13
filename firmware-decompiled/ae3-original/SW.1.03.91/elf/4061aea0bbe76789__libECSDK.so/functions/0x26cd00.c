// 功能：功能未能确认；可见对 ecLog、std::__cxx11::string::assign 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::downloadFtpFile
// address: 0x26cd00
// body: available
// range: 0x26cd00-0x26d1cb inclusive
// range: 0x26d218-0x26d247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26d1c8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::downloadFtpFile(char const*, char const*,
   CarbitECSDK::OTAManager::OTAResult*) */

undefined4 __thiscall
CarbitECSDK::OTAManager::downloadFtpFile
          (OTAManager *this,char *param_1,char *param_2,OTAResult *param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  FILE *__stream;
  long lVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  OTAManager *this_00;
  OTAResult *pOVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  char *pcStack_ca18;
  undefined8 uStack_ca10;
  char acStack_ca08 [16];
  char *pcStack_c9f8;
  undefined8 uStack_c9f0;
  char acStack_c9e8 [16];
  char *pcStack_c9d8;
  undefined8 uStack_c9d0;
  char acStack_c9c8 [16];
  char *pcStack_c9b8;
  undefined8 uStack_c9b0;
  char acStack_c9a8 [16];
  char *pcStack_c998;
  undefined8 uStack_c990;
  char acStack_c988 [16];
  char *pcStack_c978;
  undefined8 uStack_c970;
  char acStack_c968 [16];
  char acStack_c958 [104];
  long local_c878;
  ulong local_c858;
  undefined8 local_c850;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_c848;
  undefined1 *local_c840;
  long local_c838;
  undefined1 local_c830 [16];
  undefined1 *local_c820;
  undefined8 local_c818;
  undefined1 local_c810 [16];
  undefined1 auStack_c800 [51200];
  
  ecLog(1,2,&DAT_003e7610,"[OTAManager]downloadFtpFile: ftpFilePath=%s, localFilePath=%s",param_1,
        param_2);
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  local_c840 = local_c830;
  local_c820 = local_c810;
  local_c838 = 0;
  local_c830[0] = 0;
  local_c818 = 0;
  local_c810[0] = 0;
                    /* try { // try from 0026cdc4 to 0026d013 has its CatchHandler @ 0026d1cc */
  std::__cxx11::string::assign((string *)&local_c840,"PASV");
  iVar4 = sendFtpCommand(this,(string *)&local_c840,(string *)&local_c820);
  if (iVar4 == 0) {
    std::__cxx11::string::assign((string *)&local_c840,"type i");
    iVar4 = sendFtpCommand(this,(string *)&local_c840,(string *)&local_c820);
    if (iVar4 == 0) {
      std::__cxx11::string::assign((string *)&local_c840,"RETR ");
      sVar5 = strlen(param_1);
      if (0x7fffffffffffffffU - local_c838 < sVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_c840,param_1,sVar5);
      iVar4 = openFtpDataConnection(this);
      if (iVar4 == 0) {
        Util::sleep(500);
        iVar4 = sendFtpCommand(this,(string *)&local_c840,(string *)&local_c820);
        if (iVar4 == 0) {
          __stream = fopen(param_2,"wb");
          if (__stream != (FILE *)0x0) {
            ecLog(1,2,&DAT_003e7610,"[OTAManager]downloadFtpFile: begin to read ftp file %s to %s",
                  param_1,param_2);
            local_c858 = 0;
            if (param_3 != (OTAResult *)0x0) {
              local_c858 = *(ulong *)(param_3 + 0x180);
            }
            lVar6 = Util::getTimestamp();
            uVar13 = 0;
            local_c878 = lVar6;
LAB_0026cfb0:
            do {
              if ((this[0x128] == (OTAManager)0x0) ||
                 (iVar4 = (**(code **)(**(long **)(this + 0x138) + 0x30))
                                    (*(long **)(this + 0x138),auStack_c800,0xc800,0), iVar4 < 1))
              goto LAB_0026d108;
              sVar5 = (size_t)iVar4;
              local_c858 = local_c858 - sVar5;
              uVar13 = uVar13 + sVar5;
              fwrite(auStack_c800,sVar5,1,__stream);
              if (uVar13 == 0) {
                    /* try { // try from 0026d100 to 0026d1cb has its CatchHandler @ 0026d1cc */
                ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: n=%d,nSum=%d,otaSumSize=%d",iVar4,0,
                      local_c858);
              }
            } while ((param_3 == (OTAResult *)0x0) ||
                    (lVar7 = Util::getTimestamp(), (ulong)(lVar7 - local_c878) < 0x3e9));
            *(undefined4 *)(param_3 + 0x10) = 1;
            local_c848 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_3 + 8);
            fVar14 = ((float)uVar13 / (float)(ulong)(lVar7 - lVar6)) * 1000.0;
            *(float *)(param_3 + 0x170) = (float)uVar13 / (float)*(ulong *)(param_3 + 0x58);
            *(int *)(param_3 + 0x178) = (int)((float)local_c858 / fVar14);
            *(int *)(param_3 + 0x174) = (int)((float)(*(ulong *)(param_3 + 0x58) - uVar13) / fVar14)
            ;
            if (local_c848 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              p_Var1 = local_c848 + 8;
              iVar4 = *(int *)p_Var1;
              if (iVar4 != 0) {
                iVar11 = *(int *)p_Var1;
                bVar3 = false;
                if (iVar11 == iVar4) {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
                  if (bVar3) {
                    *(int *)p_Var1 = iVar4 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                  bVar3 = cVar2 == '\0';
                }
                while (!bVar3) {
                  if (iVar11 == 0) goto LAB_0026d23c;
                  iVar4 = *(int *)p_Var1;
                  bVar3 = false;
                  if (iVar4 == iVar11) {
                    cVar2 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
                    if (bVar3) {
                      *(int *)p_Var1 = iVar11 + 1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                    bVar3 = cVar2 == '\0';
                  }
                  iVar11 = iVar4;
                }
                local_c850 = *(undefined8 *)param_3;
                    /* try { // try from 0026d0d0 to 0026d0d3 has its CatchHandler @ 0026d200 */
                postOTANotify(this,2,(shared_ptr *)&local_c850);
                if (local_c848 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_c848);
                }
                local_c878 = lVar7;
                goto LAB_0026cfb0;
              }
LAB_0026d23c:
                    /* try { // try from 0026d23c to 0026d243 has its CatchHandler @ 0026d1cc */
              std::__throw_bad_weak_ptr();
            }
            auVar15 = std::__throw_bad_weak_ptr();
            pOVar10 = auVar15._8_8_;
            this_00 = auVar15._0_8_;
            pcStack_ca18 = acStack_ca08;
            pcStack_c9f8 = acStack_c9e8;
            pcStack_c9d8 = acStack_c9c8;
            pcStack_c9b8 = acStack_c9a8;
            pcStack_c998 = acStack_c988;
            pcStack_c978 = acStack_c968;
            uStack_ca10 = 0;
            acStack_ca08[0] = '\0';
            uStack_c9f0 = 0;
            acStack_c9e8[0] = '\0';
            uStack_c9d0 = 0;
            acStack_c9c8[0] = '\0';
            uStack_c9b0 = 0;
            acStack_c9a8[0] = '\0';
            uStack_c990 = 0;
            acStack_c988[0] = '\0';
            uStack_c970 = 0;
            acStack_c968[0] = '\0';
            std::__cxx11::string::_M_assign((string *)&pcStack_ca18,(string *)(pOVar10 + 0x130));
            std::__cxx11::string::_M_assign((string *)&pcStack_c9f8,(string *)(pOVar10 + 0x110));
            std::__cxx11::string::_M_assign((string *)&pcStack_c9d8,(string *)(pOVar10 + 0x150));
            snprintf(acStack_c958,100,"%d",(ulong)*(uint *)(pOVar10 + 0x60));
            getTmpPath(this_00,(string *)(pOVar10 + 0x18),*(int *)(pOVar10 + 0x60),
                       (string *)&pcStack_c9b8,(string *)&pcStack_c998,(string *)&pcStack_c978);
            std::__cxx11::string::_M_assign((string *)(pOVar10 + 0x130),(string *)&pcStack_c9b8);
            std::__cxx11::string::_M_assign((string *)(pOVar10 + 0x110),(string *)&pcStack_c998);
            std::__cxx11::string::_M_assign((string *)(pOVar10 + 0x150),(string *)&pcStack_c978);
            this_00[299] = (OTAManager)0x0;
            loginFtp(this_00);
            iVar4 = downloadFtpFile(this_00,pcStack_c9d8,pcStack_c978,(OTAResult *)0x0);
            if ((iVar4 == 0) &&
               (iVar4 = downloadFtpFile(this_00,pcStack_c9f8,pcStack_c998,pOVar10), iVar4 == 0)) {
              iVar4 = downloadFtpFile(this_00,pcStack_ca18,pcStack_c9b8,(OTAResult *)0x0);
              uVar12 = 0;
              if (iVar4 == 0) goto LAB_0026d3b8;
            }
            uVar12 = 0xfffffffd;
LAB_0026d3b8:
            if (pcStack_c978 != acStack_c968) {
              operator_delete(pcStack_c978);
            }
            if (pcStack_c998 != acStack_c988) {
              operator_delete(pcStack_c998);
            }
            if (pcStack_c9b8 != acStack_c9a8) {
              operator_delete(pcStack_c9b8);
            }
            if (pcStack_c9d8 != acStack_c9c8) {
              operator_delete(pcStack_c9d8);
            }
            if (pcStack_c9f8 != acStack_c9e8) {
              operator_delete(pcStack_c9f8);
            }
            if (pcStack_ca18 != acStack_ca08) {
              operator_delete(pcStack_ca18);
            }
            return uVar12;
          }
          piVar8 = __errno_location();
          iVar4 = *piVar8;
          pcVar9 = strerror(iVar4);
          ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to open %s, errno=%d, %s",param_2,
                iVar4,pcVar9);
        }
        else {
          ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send RETR for %s",param_1);
        }
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to openFtpDataConnection");
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send type i");
    }
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]downloadFtpFile: failed to send PASV");
  }
  uVar12 = 0xfffffffd;
LAB_0026ce20:
  if (local_c820 != local_c810) {
    operator_delete(local_c820);
  }
  if (local_c840 != local_c830) {
    operator_delete(local_c840);
  }
  return uVar12;
LAB_0026d108:
  fflush(__stream);
  iVar4 = fileno(__stream);
  iVar4 = fsync(iVar4);
  ecLog(1,1,"DEBUG","[OTAManager]downloadFtpFile fsync ret =%d",iVar4);
  fclose(__stream);
  closeFtpDataConnection(this);
  recvFtpCommandReply(this,(string *)&local_c820);
  ecLog(1,2,&DAT_003e7610,
        "[OTAManager]downloadFtpFile: end to read ftp file %s to %s, fileLength=%d",param_1,param_2,
        uVar13);
  uVar12 = 0;
  goto LAB_0026ce20;
}

