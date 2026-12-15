// 功能：功能未能确认；可见对 pipe2、fork 的调用。
// rea decompile_all
// name: FUN_00285350
// address: 0x285350
// body: available
// range: 0x285350-0x28580b inclusive
// range: 0x285814-0x2859a3 inclusive
// range: 0x2859b0-0x2859bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x285808 to 0x1886b0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2858b4 to 0x1886b0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2859bc to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00285350(long param_1,long *param_2)

{
  QString *pQVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  __pid_t __pid;
  __pid_t _Var6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  int *piVar12;
  long lVar13;
  undefined1 local_171;
  __pid_t local_170 [2];
  long local_168;
  int local_160;
  int local_15c;
  int local_158;
  undefined4 local_154;
  undefined4 *local_150;
  long local_148;
  undefined4 *local_140;
  undefined4 *local_138;
  _union_1457 local_130;
  undefined1 auStack_128 [144];
  _union_1457 local_98;
  ulong auStack_90 [2];
  char *local_80;
  
  FUN_001a24cc(&local_168,param_1 + 0xe8);
  iVar5 = pipe2(&local_160,0x80000);
  if (iVar5 == 0) {
    iVar5 = pipe2(&local_158,0x80000);
    if (iVar5 == 0) {
      if (((((*(byte *)(param_1 + 0x120) & 3) == 3) &&
           (cVar4 = FUN_00284140(param_1,param_1 + 0x100), cVar4 == '\0')) ||
          (((*(byte *)(param_1 + 0x148) & 3) == 3 &&
           (cVar4 = FUN_00284140(param_1,param_1 + 0x128), cVar4 == '\0')))) ||
         (((*(byte *)(param_1 + 0x170) & 3) == 3 &&
          (cVar4 = FUN_00284140(param_1,param_1 + 0x150), cVar4 == '\0')))) {
        FUN_002840ec(param_1,param_1 + 0x118);
        FUN_002840ec(param_1,param_1 + 0x140);
        FUN_002840ec(param_1,param_1 + 0x168);
        FUN_00283d74(local_158);
        FUN_00283d74(local_154);
        goto LAB_002853c8;
      }
      __pid = fork();
      if (__pid == 0) {
        memset(auStack_128,0,0x90);
        local_130.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&local_130,(sigaction *)0x0);
        setsid();
        FUN_00283d74(local_160);
        FUN_00283d74(local_158);
        local_170[0] = fork();
        if (local_170[0] != 0) {
          if (local_170[0] == -1) {
            memset(auStack_90,0,0x90);
            local_98.sa_handler = (__sighandler_t)0x1;
            sigaction(0xd,(sigaction *)&local_98,(sigaction *)0x0);
            local_138 = (undefined4 *)CONCAT71(local_138._1_7_,2);
                    /* try { // try from 00285858 to 00285997 has its CatchHandler @ 0028560c */
            FUN_00283e68(local_15c,&local_138,1);
          }
          FUN_00283d74(local_15c);
          FUN_00283e68(local_154,local_170,4);
          iVar5 = chdir("/");
          if (iVar5 == -1) {
            local_98.sa_handler = (__sighandler_t)0x2;
            auStack_90[0] = 0;
            auStack_90[1] = 0;
            local_80 = "default";
            QMessageLogger::warning
                      ((char *)&local_98,"QProcessPrivate::startDetached: failed to chdir to /");
          }
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        FUN_00283d74(local_154);
        if ((*(byte *)(param_1 + 0x120) & 3) == 3) {
          FUN_00283f20(*(undefined4 *)(param_1 + 0x118),0);
        }
        if ((*(byte *)(param_1 + 0x148) & 3) == 3) {
          FUN_00283f20(*(undefined4 *)(param_1 + 0x144),1);
        }
        if ((*(byte *)(param_1 + 0x170) & 3) == 3) {
          FUN_00283f20(*(undefined4 *)(param_1 + 0x16c),2);
        }
        if ((*(int *)(local_168 + 4) != 0) &&
           (iVar5 = chdir((char *)(local_168 + *(long *)(local_168 + 0x10))), iVar5 == -1)) {
          local_98.sa_handler = (__sighandler_t)0x2;
          auStack_90[0] = 0;
          local_80 = "default";
          auStack_90[1] = 0;
          QMessageLogger::warning
                    ((char *)&local_98,"QProcessPrivate::startDetached: failed to chdir to %s",
                     local_168 + *(long *)(local_168 + 0x10));
        }
        uVar7 = (ulong)((*(int *)(*(long *)(param_1 + 0x180) + 0xc) -
                        *(int *)(*(long *)(param_1 + 0x180) + 8)) + 2);
        if (0xfffffffffffffff < uVar7) {
          uVar10 = __cxa_throw_bad_array_new_length();
          FUN_00198484(&local_168);
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar10);
                    /* catch() { ... } // from try @ 002853cc with catch @ 0028560c
                       catch() { ... } // from try @ 00285858 with catch @ 0028560c */
        }
        plVar8 = operator_new__(uVar7 << 3);
        lVar13 = 0;
        while( true ) {
          lVar9 = *(long *)(param_1 + 0x180);
          iVar5 = *(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8);
          if (iVar5 <= (int)lVar13) break;
          FUN_001a24cc(&local_98,lVar9 + 0x10 + (lVar13 + *(int *)(lVar9 + 8)) * 8);
          pcVar11 = strdup((char *)(local_98.sa_handler + *(long *)(local_98.sa_handler + 0x10)));
          plVar8[lVar13 + 1] = (long)pcVar11;
          FUN_00198484(&local_98);
          lVar13 = lVar13 + 1;
        }
        local_170[1] = 0;
        plVar8[(long)iVar5 + 1] = 0;
        if (*(long *)(param_1 + 0x188) == 0) {
          lVar13 = 0;
        }
        else {
          FUN_00283b18(param_1 + 0x188);
          FUN_0019d4a4(&local_98,*(long *)(param_1 + 0x188) + 0x18);
                    /* try { // try from 00285674 to 00285677 has its CatchHandler @ 002859a4 */
          lVar13 = FUN_00284e38(*(long *)(param_1 + 0x188) + 8,local_170 + 1);
          FUN_0019663c(&local_98);
        }
        pQVar1 = (QString *)(param_1 + 0x178);
        local_150 = &QArrayData::shared_null;
                    /* try { // try from 002856a8 to 002856ab has its CatchHandler @ 0028580c */
        iVar5 = QString::indexOf(pQVar1,0x2f,0,1);
        if (iVar5 == -1) {
          local_98.sa_handler = (__sighandler_t)&QListData::shared_null;
                    /* try { // try from 002856dc to 002856df has its CatchHandler @ 002859c0 */
          QStandardPaths::findExecutable(pQVar1,(QStringList *)&local_98);
          FUN_0019e79c(&local_98);
          if (*(int *)(local_148 + 4) != 0) {
                    /* try { // try from 00285700 to 00285703 has its CatchHandler @ 002859d8 */
            FUN_001a24cc(&local_140,&local_148);
            puVar2 = local_150;
            local_150 = local_140;
            local_140 = puVar2;
            FUN_00198484(&local_140);
          }
          FUN_00198570(&local_148);
        }
        if (local_150[1] == 0) {
                    /* try { // try from 0028573c to 0028580b has its CatchHandler @ 0028580c */
          FUN_001a24cc(&local_138,pQVar1);
          puVar2 = local_150;
          local_150 = local_138;
          local_138 = puVar2;
          FUN_00198484(&local_138);
        }
        cVar4 = FUN_0019a450(local_150);
        if ((cVar4 != '\0') || (*(long *)(local_150 + 4) != 0x18)) {
          QByteArray::reallocData
                    ((QByteArray *)&local_150,local_150[1] + 1,
                     (ulong)(long)*(char *)((long)local_150 + 0xb) >> 0x1f & 1);
        }
        lVar9 = (long)local_150 + *(long *)(local_150 + 4);
        *plVar8 = lVar9;
        if (lVar13 == 0) {
          FUN_00283db8(lVar9,plVar8);
        }
        else {
          FUN_00283e0c(lVar9,plVar8,lVar13);
        }
        memset(auStack_90,0,0x90);
        local_98.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&local_98,(sigaction *)0x0);
        local_171 = 1;
        FUN_00283e68(local_15c,&local_171,1);
        FUN_00283d74(local_15c);
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      FUN_002840ec(param_1,param_1 + 0x118);
      FUN_002840ec(param_1,param_1 + 0x140);
      FUN_002840ec(param_1,param_1 + 0x168);
      FUN_00283d74(local_15c);
      FUN_00283d74(local_154);
      if (__pid != -1) {
        local_150 = (undefined4 *)((ulong)local_150 & 0xffffffffffffff00);
        iVar5 = FUN_00283ec4(local_160,&local_150,1);
        FUN_00283d74(local_160);
        do {
          _Var6 = waitpid(__pid,(int *)&local_130,0);
          if (_Var6 != -1) break;
          piVar12 = __errno_location();
        } while (*piVar12 == 4);
        if (iVar5 == -1) {
          bVar3 = false;
        }
        else {
          bVar3 = local_150._0_1_ == (QByteArray)0x0;
        }
        if (param_2 != (long *)0x0 && bVar3 != false) {
          local_98.sa_handler = (__sighandler_t)((ulong)local_98.sa_handler & 0xffffffff00000000);
          lVar13 = FUN_00283ec4(local_158,&local_98,4);
          if (lVar13 == 4) {
            *param_2 = (long)(int)local_98._0_4_;
          }
          else {
            *param_2 = 0;
          }
        }
        FUN_00283d74(local_158);
        goto LAB_00285394;
      }
      FUN_00283d74();
      local_15c = local_158;
    }
    else {
LAB_002853c8:
                    /* try { // try from 002853cc to 00285657 has its CatchHandler @ 0028560c */
      FUN_00283d74(local_160);
    }
    FUN_00283d74(local_15c);
  }
  bVar3 = false;
LAB_00285394:
  FUN_00198484(&local_168);
  return bVar3;
}

