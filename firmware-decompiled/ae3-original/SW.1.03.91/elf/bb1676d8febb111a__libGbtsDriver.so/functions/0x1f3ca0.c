// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f3ca0
// address: 0x1f3ca0
// body: available
// range: 0x1f3ca0-0x1f413b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_001f3ca0(ushort param_1,long param_2,char param_3)

{
  bool bVar1;
  bool bVar2;
  FILE *param0;
  __suseconds_t _Var3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ushort local_232 [5];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  local_232[0] = param_1;
  uVar5 = FUN_001f29bc(param_2);
  uVar11 = uVar5 & 0xffff;
  bVar1 = false;
  uVar12 = 0x10;
  do {
    param0 = _stdout;
    if (uVar12 == local_232[0]) {
      if ((uVar12 == 0x10) && (DAT_004bc67f == '\0')) {
        if ((bVar1) && (DAT_004bc67e != '\x01')) {
          return local_232[0];
        }
        (*DAT_004bc508)(DAT_0047f444,param_2,0x10);
        if (DAT_004bc680 == '\x01') {
          bVar1 = true;
        }
        else if (DAT_004bc681 == '\x01') {
          bVar1 = true;
        }
        else {
          uVar12 = uVar5 & 0xffff;
          if (uVar12 == 0x10) {
            DAT_004bc67f = '\x01';
            bVar1 = false;
            uVar12 = uVar11;
          }
          else {
            bVar1 = false;
          }
        }
      }
      else {
        if (uVar12 == 0) {
          return 0;
        }
        (*DAT_004bc508)(DAT_0047f444,param_2 + 0x10,uVar12);
        DAT_004bc67f = '\0';
        if (param_3 != '\0') {
          DAT_004bc67f = 0;
          return 0;
        }
        bVar1 = true;
        uVar12 = 0x10;
      }
    }
    else if ((local_232[0] & 1) == 0) {
      if (local_232[0] == 0x10) {
        (*DAT_004bc508)(DAT_0047f444,param_2,local_232[0]);
        bVar1 = false;
        uVar12 = uVar11;
      }
      else {
        lVar8 = syscall(0xb2);
        iVar7 = fprintf(param0,"[%s-D] %04d Non-empty else statement\n%s","goc_nxp",(int)lVar8,"");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
          ptVar9 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = tStack_228.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sNon-empty else statement\n",local_218,
                   _Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else {
      uVar6 = (uint)local_232[0];
      if (uVar6 == 0x11) {
        (*DAT_004bc508)(DAT_0047f444,param_2,0x10);
        bVar1 = false;
        uVar12 = uVar11;
      }
      else if (uVar6 == uVar11 + 1) {
        (*DAT_004bc508)(DAT_0047f444,param_2 + 0x10,uVar6 - 1);
        bVar1 = true;
        uVar12 = 0x10;
      }
      else {
        lVar8 = syscall(0xb2);
        iVar7 = fprintf(param0,"[%s-D] %04d Non-empty terminating else statement\n%s","goc_nxp",
                        (int)lVar8,"");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
          ptVar9 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
          _Var3 = tStack_228.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sNon-empty terminating else statement\n",
                   local_218,_Var3 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
    }
    FUN_001f3a60(param_2);
    bVar2 = false;
    do {
      cVar4 = FUN_001f29cc(local_232,&DAT_004bc678);
      if (cVar4 == '\x01') {
        (*DAT_004bc500)(DAT_0047f444,0x5a);
        bVar2 = true;
      }
    } while (!bVar2);
  } while( true );
}

