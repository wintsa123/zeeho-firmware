// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f3568
// address: 0x1f3568
// body: available
// range: 0x1f3568-0x1f3a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001f3568(void)

{
  bool bVar1;
  bool bVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  char cVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined8 uVar10;
  byte bVar11;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  FUN_001f256c();
  pFVar3 = _stdout;
  lVar7 = syscall(0xb2);
  iVar6 = fprintf(pFVar3,"[%s-D] %04d +++fw_Change_Timeout sync%s","goc_nxp",(int)lVar7,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_228.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s+++fw_Change_Timeout sync",local_218,_Var4 / 1000
             ,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  bVar11 = 0;
  bVar2 = false;
  bVar1 = true;
  uVar10 = 0xffffffff;
  do {
    if (bVar2) {
      return uVar10;
    }
    cVar5 = FUN_001f273c(2000);
    if (cVar5 == '\0') {
      return uVar10;
    }
    if (((DAT_004bc659 == '\x02') && (cVar5 = FUN_001f2ec4(1), pFVar3 = _stdout, cVar5 != '\0')) &&
       (DAT_004bc670 != 0)) {
      if (DAT_004bc672 == 0) {
        if ((bVar1) || (DAT_0047f448 == DAT_004bc66c)) {
          if (DAT_004bc675 == '\x01') {
            lVar7 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-D] %04d is_nxp_patch_stop has stop 2\n%s","goc_nxp",
                            (int)lVar7,"");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_218[0] = '\0';
              local_218[1] = '\0';
              local_218[2] = '\0';
              local_218[3] = '\0';
              local_218[4] = '\0';
              local_218[5] = '\0';
              local_218[6] = '\0';
              local_218[7] = '\0';
              local_218[8] = '\0';
              local_218[9] = '\0';
              local_218[10] = '\0';
              local_218[0xb] = '\0';
              local_218[0xc] = '\0';
              local_218[0xd] = '\0';
              local_218[0xe] = '\0';
              local_218[0xf] = '\0';
              local_218[0x10] = '\0';
              local_218[0x11] = '\0';
              local_218[0x12] = '\0';
              local_218[0x13] = '\0';
              gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis_nxp_patch_stop has stop 2\n",
                       local_218,tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            (*DAT_004bc548)(DAT_0047f444);
            DAT_0047f444 = 0xf4241;
            return uVar10;
          }
          lVar7 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,"[%s-D] %04d SndSyncACK 7A 92%s","goc_nxp",(int)lVar7,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar8);
            _Var4 = tStack_228.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sSndSyncACK 7A 92",local_218,_Var4 / 1000,
                     (int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          FUN_001f2cb0(0x7a);
          (*DAT_004bc508)(DAT_0047f444,&DAT_0047f450,DAT_004bc670);
          DAT_0047f448 = DAT_004bc66c;
          bVar1 = false;
        }
        else {
          bVar2 = true;
          uVar10 = 0;
        }
      }
      else if (bVar11 < 6) {
        (*DAT_004bc540)(DAT_0047f444);
        FUN_001f2cb0(0x7b);
        bVar11 = bVar11 + 1;
      }
      else {
        bVar2 = true;
      }
    }
  } while (DAT_004bc659 != '\0');
  return 1;
}

