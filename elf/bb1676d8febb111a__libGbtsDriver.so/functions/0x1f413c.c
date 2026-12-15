// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f413c
// address: 0x1f413c
// body: available
// range: 0x1f413c-0x1f4b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001f413c(char *param_1,undefined4 param_2,int param_3,char param_4)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  int local_2c8;
  timeval tStack_2b8;
  char local_2a8 [24];
  char acStack_290 [512];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  pFVar4 = _stdout;
  lVar9 = syscall(0xb2);
  iVar7 = fprintf(pFVar4,"[%s-D] %04d %s start\n%s","goc_nxp",(int)lVar9,"fw_Change_Baudrate","");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_290,0,0x200);
    local_2a8[0] = '\0';
    local_2a8[1] = '\0';
    local_2a8[2] = '\0';
    local_2a8[3] = '\0';
    local_2a8[4] = '\0';
    local_2a8[5] = '\0';
    local_2a8[6] = '\0';
    local_2a8[7] = '\0';
    local_2a8[8] = '\0';
    local_2a8[9] = '\0';
    local_2a8[10] = '\0';
    local_2a8[0xb] = '\0';
    local_2a8[0xc] = '\0';
    local_2a8[0xd] = '\0';
    local_2a8[0xe] = '\0';
    local_2a8[0xf] = '\0';
    local_2a8[0x10] = '\0';
    local_2a8[0x11] = '\0';
    local_2a8[0x12] = '\0';
    local_2a8[0x13] = '\0';
    gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&tStack_2b8.tv_sec);
    strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar10);
    _Var5 = tStack_2b8.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_290,0x1ff,"%s.%ld %04d %04d %s%s start\n",local_2a8,_Var5 / 1000,(int)lVar9,
             (int)lVar11,"goc  :","fw_Change_Baudrate");
    (*func_printf_file)(acStack_290);
  }
  for (uVar13 = 0; (uint)uVar13 < 2; uVar13 = (ulong)((uint)uVar13 + 1)) {
    if ((&DAT_00462318)[uVar13 * 3] == param_3) {
      local_34 = (&DAT_0046231c)[uVar13 * 3];
      uStack_3c = (&DAT_00462320)[uVar13 * 3];
      iVar7 = 0;
      goto LAB_001f431c;
    }
  }
  local_34 = 1;
  uStack_3c = 0xc00000;
  iVar7 = -1;
LAB_001f431c:
  if (iVar7 == 0) {
    if (DAT_0047f444 < 0xf4241) {
      local_40 = 0x7f00008f;
      local_38 = 0x7f000090;
      local_30 = 0x7f000091;
      uStack_2c = 0x22;
      local_28 = 0x7f000092;
      local_24 = 1;
      local_20 = 0x7f000093;
      uStack_1c = 199;
      local_18 = 0x7f000094;
      local_14 = 199;
      FUN_001f256c();
      DAT_0047f468._0_4_ = 0x34;
      uVar12 = FUN_001f25c0(0,&DAT_0047f460,0xc);
      uVar8 = (uint)uVar12;
      DAT_0047f468._4_4_ =
           (uVar8 & 0xff00) << 8 | (uint)((ulong)uVar12 >> 8) & 0xff00 | uVar8 >> 0x18 |
           uVar8 << 0x18;
      uVar12 = FUN_001f25c0(0,&local_40,0x30);
      uVar8 = (uint)uVar12;
      local_10 = (uVar8 & 0xff00) << 8 | (uint)((ulong)uVar12 >> 8) & 0xff00 | uVar8 >> 0x18 |
                 uVar8 << 0x18;
      bVar3 = false;
      bVar2 = false;
      do {
        while( true ) {
          if (bVar2 || bVar3) {
            uVar12 = 2000;
          }
          else {
            uVar12 = 0;
          }
          cVar6 = FUN_001f273c(uVar12);
          pFVar4 = _stdout;
          if (param_4 == '\0' || cVar6 == '\0') break;
          if (bVar2) {
            if (DAT_004bc659 == '\x02') {
              DAT_004bc684 = DAT_004bc670 + 0x10;
            }
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar4,"[%s-D] %04d %s suc\n%s","goc_nxp",(int)lVar9,
                            "fw_Change_Baudrate","");
            iVar7 = driver_get_log_level(iVar7);
            if (iVar7 < 2) {
              return 0;
            }
            if (func_printf_file == (code *)0x0) {
              return 0;
            }
            memset(acStack_290,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_2a8[0x10] = '\0';
            local_2a8[0x11] = '\0';
            local_2a8[0x12] = '\0';
            local_2a8[0x13] = '\0';
            gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_2b8.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_290,0x1ff,"%s.%ld %04d %04d %s%s suc\n",local_2a8,
                     tStack_2b8.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :","fw_Change_Baudrate")
            ;
            (*func_printf_file)(acStack_290);
            return 0;
          }
LAB_001f44f0:
          if (DAT_004bc659 == '\0') {
            uVar12 = FUN_001f286c(0);
            sVar1 = (short)uVar12;
            if (sVar1 == 0xaa) {
              return 0xaa;
            }
            if (sVar1 != 0) {
              if (sVar1 == 0x10) {
                uStack_88 = CONCAT44(DAT_0047f468._4_4_,(undefined4)DAT_0047f468);
                local_90 = DAT_0047f460;
                local_80 = CONCAT44(uStack_3c,local_40);
                uStack_78 = CONCAT44(local_34,local_38);
                local_70 = CONCAT44(uStack_2c,local_30);
                uStack_68 = CONCAT44(local_24,local_28);
                local_60 = CONCAT44(uStack_1c,local_20);
                uStack_58 = CONCAT44(local_14,local_18);
                local_50 = local_10;
                FUN_001f3ca0(uVar12,&local_90,1);
                (*DAT_004bc548)(DAT_0047f444);
                DAT_0047f444 = (*DAT_004bc518)(param_1,param_3,0,1,8);
                if (1000000 < DAT_0047f444) {
                  return 0;
                }
                bVar2 = true;
              }
              else {
                (*DAT_004bc508)(DAT_0047f444,&local_40,0x34);
                (*DAT_004bc548)(DAT_0047f444);
                DAT_0047f444 = (*DAT_004bc518)(param_1,param_3,0,1,8);
                bVar2 = true;
              }
            }
          }
          else if (DAT_004bc659 == '\x02') {
            cVar6 = FUN_001f2ec4(param_3);
            if (((param_4 == '\0' || cVar6 != '\0') && (DAT_004bc670 != 0)) &&
               (DAT_0047f440 == -0x59)) {
              if (DAT_004bc672 == 0) {
                FUN_001f2cb0(0x7a);
                if (DAT_004bc670 == 0x10) {
                  (*DAT_004bc508)(DAT_0047f444,&DAT_0047f460);
                  param_4 = '\x01';
                }
                else {
                  (*DAT_004bc508)(DAT_0047f444,&local_40);
                  (*DAT_004bc548)(DAT_0047f444);
                  pFVar4 = _stdout;
                  lVar9 = syscall(0xb2);
                  iVar7 = fprintf(pFVar4,"[%s-D] %04d reset fw port:%s,bandrate:%d\n%s","goc_nxp",
                                  (int)lVar9,param_1,param_3,"");
                  iVar7 = driver_get_log_level(iVar7);
                  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
                    memset(acStack_290,0,0x200);
                    local_2a8[0] = '\0';
                    local_2a8[1] = '\0';
                    local_2a8[2] = '\0';
                    local_2a8[3] = '\0';
                    local_2a8[4] = '\0';
                    local_2a8[5] = '\0';
                    local_2a8[6] = '\0';
                    local_2a8[7] = '\0';
                    local_2a8[8] = '\0';
                    local_2a8[9] = '\0';
                    local_2a8[10] = '\0';
                    local_2a8[0xb] = '\0';
                    local_2a8[0xc] = '\0';
                    local_2a8[0xd] = '\0';
                    local_2a8[0xe] = '\0';
                    local_2a8[0xf] = '\0';
                    local_2a8[0x10] = '\0';
                    local_2a8[0x11] = '\0';
                    local_2a8[0x12] = '\0';
                    local_2a8[0x13] = '\0';
                    gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
                    ptVar10 = localtime(&tStack_2b8.tv_sec);
                    strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar10);
                    _Var5 = tStack_2b8.tv_usec;
                    lVar9 = syscall(0xb2);
                    lVar11 = syscall(0xb2);
                    snprintf(acStack_290,0x1ff,"%s.%ld %04d %04d %sreset fw port:%s,bandrate:%d\n",
                             local_2a8,_Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :",param_1,param_3)
                    ;
                    (*func_printf_file)(acStack_290);
                  }
                  DAT_0047f444 = (*DAT_004bc518)(param_1,param_3,0,1,8);
                  bVar2 = true;
                  param_4 = '\x01';
                }
              }
              else {
                (*DAT_004bc540)(DAT_0047f444);
                FUN_001f2cb0(0x7b);
              }
            }
          }
          else {
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar4,"[%s-D] %04d Non-empty terminating else statement\n%s","goc_nxp",
                            (int)lVar9,"");
            iVar7 = driver_get_log_level(iVar7);
            if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_290,0,0x200);
              local_2a8[0] = '\0';
              local_2a8[1] = '\0';
              local_2a8[2] = '\0';
              local_2a8[3] = '\0';
              local_2a8[4] = '\0';
              local_2a8[5] = '\0';
              local_2a8[6] = '\0';
              local_2a8[7] = '\0';
              local_2a8[8] = '\0';
              local_2a8[9] = '\0';
              local_2a8[10] = '\0';
              local_2a8[0xb] = '\0';
              local_2a8[0xc] = '\0';
              local_2a8[0xd] = '\0';
              local_2a8[0xe] = '\0';
              local_2a8[0xf] = '\0';
              local_2a8[0x10] = '\0';
              local_2a8[0x11] = '\0';
              local_2a8[0x12] = '\0';
              local_2a8[0x13] = '\0';
              gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_2b8.tv_sec);
              strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar10);
              _Var5 = tStack_2b8.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              local_2c8 = (int)lVar9;
              snprintf(acStack_290,0x1ff,"%s.%ld %04d %04d %sNon-empty terminating else statement\n"
                       ,local_2a8,_Var5 / 1000,local_2c8,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_290);
            }
          }
        }
        if (bVar3) {
          return -2;
        }
        if (!bVar2) goto LAB_001f44f0;
        if (1000000 < DAT_0047f444) {
          return 0;
        }
        (*DAT_004bc548)();
        DAT_0047f444 = (*DAT_004bc518)(param_1,param_2,0,1,8,0);
        if (1000000 < DAT_0047f444) {
          return 0;
        }
        bVar3 = true;
        bVar2 = false;
      } while( true );
    }
    iVar7 = 0;
  }
  return iVar7;
}

