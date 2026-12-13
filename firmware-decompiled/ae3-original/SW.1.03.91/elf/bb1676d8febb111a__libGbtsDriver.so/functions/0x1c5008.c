// 功能：功能未能确认；可见对 driver_get_log_level、gettimeofday 的调用。
// rea decompile_all
// name: FUN_001c5008
// address: 0x1c5008
// body: available
// range: 0x1c5008-0x1c66d3 inclusive
// range: 0x1c6a88-0x1c731f inclusive
// range: 0x1c7944-0x1c7993 inclusive
// range: 0x1c79a0-0x1c7b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c5008(int param_1)

{
  char *pcVar1;
  byte bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  char cVar5;
  int iVar6;
  tm *ptVar7;
  long lVar8;
  long lVar9;
  short *psVar10;
  undefined2 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint in_w4;
  char *in_x5;
  long unaff_x19;
  uint unaff_w20;
  uint uVar15;
  uint unaff_w21;
  uint unaff_w22;
  FILE *unaff_x23;
  long lVar16;
  long unaff_x29;
  
  iVar6 = fprintf(unaff_x23,"[%s-D] %04d READ_CHIP_TYPE hw_cfg_cb.hci_version = 0x%x%s","gocpwd",
                  param_1,in_w4,in_x5);
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0xb8);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x98) = 0;
    *(undefined8 *)(unaff_x29 + 0xa0) = 0;
    *(undefined4 *)(unaff_x29 + 0xa8) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
    ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
    strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
    lVar16 = *(long *)(unaff_x29 + 0x88);
    lVar8 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE hw_cfg_cb.hci_version = 0x%x",
             (char *)(unaff_x29 + 0x98),lVar16 / 1000,(int)lVar8,(int)lVar9,"goc  :",
             (uint)DAT_004cd908);
    (*func_printf_file)(pcVar1);
  }
  pFVar3 = _stdout;
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE hw_cfg_cb.hci_revision = 0x%x%s","gocpwd",
                  (int)lVar8,(uint)DAT_004cd909,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0xb8);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x98) = 0;
    *(undefined8 *)(unaff_x29 + 0xa0) = 0;
    *(undefined4 *)(unaff_x29 + 0xa8) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
    ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
    strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
    lVar16 = *(long *)(unaff_x29 + 0x88);
    lVar8 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE hw_cfg_cb.hci_revision = 0x%x",
             (char *)(unaff_x29 + 0x98),lVar16 / 1000,(int)lVar8,(int)lVar9,"goc  :",
             (uint)DAT_004cd909);
    (*func_printf_file)(pcVar1);
  }
  pFVar3 = _stdout;
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE hw_cfg_cb.chip_type = 0x%x%s","gocpwd",
                  (int)lVar8,(uint)DAT_004cd90a,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0xb8);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x98) = 0;
    *(undefined8 *)(unaff_x29 + 0xa0) = 0;
    *(undefined4 *)(unaff_x29 + 0xa8) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
    ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
    strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
    lVar16 = *(long *)(unaff_x29 + 0x88);
    lVar8 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE hw_cfg_cb.chip_type = 0x%x",
             (char *)(unaff_x29 + 0x98),lVar16 / 1000,(int)lVar8,(int)lVar9,"goc  :",
             (uint)DAT_004cd90a);
    (*func_printf_file)(pcVar1);
  }
  pFVar3 = _stdout;
  if ((DAT_004cd8f8 == 0x8852) && (DAT_004cd909 == 0xb)) {
    if ((DAT_004cd90a == 6) || (DAT_004cd90a == 10)) {
      DAT_004cd8ff = *(byte *)(unaff_x19 + 7) & 0xf;
    }
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE 8852B hw_cfg_cb.eversion = 0x%x%s","gocpwd",
                    (int)lVar8,(uint)DAT_004cd8ff,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0xb8);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x98) = 0;
      *(undefined8 *)(unaff_x29 + 0xa0) = 0;
      *(undefined4 *)(unaff_x29 + 0xa8) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
      ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
      strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
      lVar16 = *(long *)(unaff_x29 + 0x88);
      lVar8 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE 8852B hw_cfg_cb.eversion = 0x%x",
               (char *)(unaff_x29 + 0x98),lVar16 / 1000,(int)lVar8,(int)lVar9,"goc  :",
               (uint)DAT_004cd8ff);
      (*func_printf_file)(pcVar1);
    }
  }
  iVar6 = FUN_001bd1d4(&hw_cfg_cb,1);
  pFVar3 = _stdout;
  if (iVar6 < 2) {
    DAT_004cd8fe = 5;
    psVar10 = (short *)FUN_001bd418(&hw_cfg_cb);
    pFVar3 = _stderr;
    if ((psVar10 == (short *)0x0) || (*psVar10 == 0)) {
      uVar13 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d get patch entry error%s","gocpwd",uVar13 & 0xffffffff,"\n"
                     );
      iVar6 = driver_get_log_level(iVar6);
      if (iVar6 < 1) {
        cVar5 = '\0';
      }
      else if (func_printf_file == (code *)0x0) {
        cVar5 = '\0';
      }
      else {
        pcVar1 = (char *)(unaff_x29 + 0xb8);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x98) = 0;
        *(undefined8 *)(unaff_x29 + 0xa0) = 0;
        *(undefined4 *)(unaff_x29 + 0xa8) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
        ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
        strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
        lVar8 = *(long *)(unaff_x29 + 0x88);
        uVar13 = syscall(0xb2);
        uVar14 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sget patch entry error",(char *)(unaff_x29 + 0x98),
                 lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
        cVar5 = '\0';
      }
    }
    else {
      hw_cfg_cb._0_4_ = *(uint *)(psVar10 + 0x16);
      uVar13 = FUN_001be458(&DAT_004cd928,0x4cd8f4,*(undefined8 *)(psVar10 + 0x10),psVar10[0x14]);
      pFVar3 = _stderr;
      DAT_004cd910 = uVar13 & 0xffffffff;
      if (DAT_004cd910 == 0) {
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-E] %04d Get Config file fail, just use efuse settings%s",
                        "gocpwd",uVar13 & 0xffffffff,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sGet Config file fail, just use efuse settings",
                   (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
      }
      FUN_001c0c78(psVar10,DAT_004cd928,&DAT_004cd910);
      _DAT_004cd90c = rtk_get_bt_firmware(&DAT_004cd920,*(undefined8 *)(psVar10 + 0xc));
      pFVar3 = _stderr;
      if (_DAT_004cd90c < 0) {
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-E] %04d Get BT firmware fail%s","gocpwd",uVar13 & 0xffffffff,
                        "\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sGet BT firmware fail",(char *)(unaff_x29 + 0x98)
                   ,lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,"goc  :");
          (*func_printf_file)(pcVar1);
        }
        _DAT_004cd90c = 0;
      }
      else {
        DAT_004cd900 = *(undefined8 *)(psVar10 + 8);
        DAT_004cd940._5_1_ = rtk_get_fw_parsing_rule((long)DAT_004cd920 + (long)_DAT_004cd90c + -5);
        if (DAT_004cd940._5_1_ == '\x02') {
          DAT_004cd8fe = 0xf;
          puVar11 = (undefined2 *)driver_CsrPmemAlloc(8);
          *puVar11 = 0xfc61;
          *(undefined1 *)(puVar11 + 1) = 5;
          *(undefined1 *)((long)puVar11 + 3) = 0x10;
          *(undefined1 *)(puVar11 + 2) = 0xa4;
          *(undefined1 *)((long)puVar11 + 5) = 0xad;
          *(undefined1 *)(puVar11 + 3) = 0;
          *(undefined1 *)((long)puVar11 + 7) = 0xb0;
          driver_CsrHciCommandReqSend(8,puVar11);
          cVar5 = '\x01';
          goto LAB_001c79a0;
        }
      }
      pFVar4 = _stderr;
      pFVar3 = _stdout;
      if (DAT_004cd940._5_1_ == '\x02') {
        if (unaff_x19 == 0) {
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar4,"[%s-E] %04d %s, buffer is null%s","gocpwd",uVar13 & 0xffffffff,
                          "onHciEvtRtlV2","\n");
          iVar6 = driver_get_log_level(iVar6);
          if (iVar6 < 1) {
            cVar5 = '\0';
          }
          else if (func_printf_file == (code *)0x0) {
            cVar5 = '\0';
          }
          else {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s%s, buffer is null",(char *)(unaff_x29 + 0x98)
                     ,lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,"goc  :");
            (*func_printf_file)(pcVar1);
            cVar5 = '\0';
          }
          goto LAB_001c79a0;
        }
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-D] %04d READ_KEY_ID status = %d, length = %d%s","gocpwd",
                        uVar13 & 0xffffffff,(ulong)unaff_w22,(ulong)unaff_w20,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_KEY_ID status = %d, length = %d",
                   (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        for (uVar15 = 0; pFVar3 = _stdout, (int)uVar15 < (int)unaff_w20; uVar15 = uVar15 + 1) {
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,"[%s-D] %04d READ_KEY_ID event data[%d]= 0x%x%s","gocpwd",
                          uVar13 & 0xffffffff,(ulong)uVar15,
                          (ulong)*(byte *)(unaff_x19 + (int)uVar15),"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sREAD_KEY_ID event data[%d]= 0x%x",
                     (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff
                     ,"goc  :");
            (*func_printf_file)(pcVar1);
          }
        }
        if (unaff_w22 == 0) {
          DAT_004cd940._6_1_ = *(undefined1 *)(unaff_x19 + 6);
        }
      }
      if (0 < _DAT_004cd90c) {
        FUN_001c0460(&hw_cfg_cb);
      }
      pFVar3 = _stdout;
      uVar13 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-D] %04d Check total_len(0x%08x) max_patch_size(0x%08x)%s","gocpwd"
                      ,uVar13 & 0xffffffff,(ulong)DAT_004cd918,(ulong)(uint)hw_cfg_cb,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0xb8);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x98) = 0;
        *(undefined8 *)(unaff_x29 + 0xa0) = 0;
        *(undefined4 *)(unaff_x29 + 0xa8) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
        ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
        strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
        lVar8 = *(long *)(unaff_x29 + 0x88);
        uVar13 = syscall(0xb2);
        uVar14 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sCheck total_len(0x%08x) max_patch_size(0x%08x)",
                 (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                 "goc  :");
        (*func_printf_file)(pcVar1);
      }
      pFVar4 = _stderr;
      pFVar3 = _stdout;
      if ((uint)hw_cfg_cb < DAT_004cd918) {
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar4,
                        "[%s-E] %04d total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)%s"
                        ,"gocpwd",uVar13 & 0xffffffff,(ulong)DAT_004cd918,(ulong)(uint)hw_cfg_cb,
                        "\n");
        iVar6 = driver_get_log_level(iVar6);
        if (iVar6 < 1) {
          cVar5 = '\0';
        }
        else if (func_printf_file == (code *)0x0) {
          cVar5 = '\0';
        }
        else {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,
                   "%s.%ld %04d %04d %stotal length of fw&config(0x%08x) larger than max_patch_size(0x%08x)"
                   ,(char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
          cVar5 = '\0';
        }
      }
      else if (DAT_004cd918 == 0) {
        cVar5 = '\0';
      }
      else if (DAT_004cd90b == '\0') {
        cVar5 = '\0';
      }
      else {
        uVar13 = (ulong)(DAT_004cd918 >> 2) / 0x3f;
        DAT_004cd938._0_2_ = (ushort)uVar13;
        uVar15 = DAT_004cd918 + (int)uVar13 * -0xfc;
        DAT_004cd938._5_1_ = (byte)uVar15;
        if ((uVar15 & 0xff) == 0) {
          DAT_004cd938._5_1_ = 0xfc;
        }
        else {
          DAT_004cd938._0_2_ = (ushort)DAT_004cd938 + 1;
        }
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-D] %04d patch fragment count %d, tail len %d%s","gocpwd",
                        uVar13 & 0xffffffff,(ulong)(ushort)DAT_004cd938,(ulong)DAT_004cd938._5_1_,
                        "\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %spatch fragment count %d, tail len %d",
                   (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        pFVar3 = _stdout;
        if ((hw_cfg_cb._4_4_ == 0) && (-1 < (char)DAT_004cd938._6_1_)) {
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,
                          "[%s-D] %04d no baudrate to set and no need to set hw flow control%s",
                          "gocpwd",uVar13 & 0xffffffff,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,
                     "%s.%ld %04d %04d %sno baudrate to set and no need to set hw flow control",
                     (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff
                     ,"goc  :");
            (*func_printf_file)(pcVar1);
          }
        }
        else {
          if ((hw_cfg_cb._4_4_ != 0) || (-1 < (char)DAT_004cd938._6_1_)) {
            uVar13 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-D] %04d bt vendor lib: set CONTROLLER UART baud 0x%x%s",
                            "gocpwd",uVar13 & 0xffffffff,(ulong)hw_cfg_cb._4_4_,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              pcVar1 = (char *)(unaff_x29 + 0xb8);
              memset(pcVar1,0,0x200);
              *(undefined8 *)(unaff_x29 + 0x98) = 0;
              *(undefined8 *)(unaff_x29 + 0xa0) = 0;
              *(undefined4 *)(unaff_x29 + 0xa8) = 0;
              gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
              ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
              strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
              lVar8 = *(long *)(unaff_x29 + 0x88);
              uVar13 = syscall(0xb2);
              uVar14 = syscall(0xb2);
              snprintf(pcVar1,0x1ff,
                       "%s.%ld %04d %04d %sbt vendor lib: set CONTROLLER UART baud 0x%x",
                       (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,
                       uVar14 & 0xffffffff,"goc  :");
              (*func_printf_file)(pcVar1);
            }
            DAT_004cd8fe = 8;
            cVar5 = FUN_001bd76c(hw_cfg_cb._4_4_);
            goto LAB_001c79a0;
          }
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,
                          "[%s-D] %04d no baudrate to set but set hw flow control is needed%s",
                          "gocpwd",uVar13 & 0xffffffff,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,
                     "%s.%ld %04d %04d %sno baudrate to set but set hw flow control is needed",
                     (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff
                     ,"goc  :");
            (*func_printf_file)(pcVar1);
          }
          pFVar3 = _stdout;
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,"[%s-D] %04d Change HW flowcontrol setting%s","gocpwd",
                          uVar13 & 0xffffffff,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sChange HW flowcontrol setting",
                     (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff
                     ,"goc  :");
            (*func_printf_file)(pcVar1);
          }
          if ((DAT_004cd938._6_1_ & 1) == 0) {
            uart_set_hw_fctrl(0);
          }
          else {
            uart_set_hw_fctrl(1);
          }
          usleep(50000);
          pFVar3 = _stdout;
          DAT_004cd8fe = 0xd;
          uVar13 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,"[%s-D] %04d start donwload fw%s","gocpwd",uVar13 & 0xffffffff,"\n"
                         );
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar13 = syscall(0xb2);
            uVar14 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sstart donwload fw",(char *)(unaff_x29 + 0x98),
                     lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,"goc  :");
            (*func_printf_file)(pcVar1);
          }
        }
        pFVar3 = _stdout;
        uVar13 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,
                        "[%s-D] %04d bt vendor lib: HW_CFG_DL_FW_PATCH status:%i, opcode:0x%x,index:%d,total:%d%s"
                        ,"gocpwd",uVar13 & 0xffffffff,(ulong)unaff_w22,(ulong)unaff_w21,
                        (ulong)DAT_004cd938._2_2_,(ulong)(ushort)DAT_004cd938);
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0xb8);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x98) = 0;
          *(undefined8 *)(unaff_x29 + 0xa0) = 0;
          *(undefined4 *)(unaff_x29 + 0xa8) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
          ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
          strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
          lVar8 = *(long *)(unaff_x29 + 0x88);
          uVar13 = syscall(0xb2);
          uVar14 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,
                   "%s.%ld %04d %04d %sbt vendor lib: HW_CFG_DL_FW_PATCH status:%i, opcode:0x%x,index:%d,total:%d"
                   ,(char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        pFVar3 = _stdout;
        if (unaff_w21 == 0xfc20) {
          bVar2 = *(byte *)(unaff_x19 + 6);
          uVar13 = (ulong)bVar2;
          uVar14 = syscall(0xb2);
          iVar6 = fprintf(pFVar3,
                          "[%s-D] %04d bt vendor lib: HW_CFG_DL_FW_PATCH status:%i, iIndexRx:%i%s",
                          "gocpwd",uVar14 & 0xffffffff,(ulong)unaff_w22,uVar13,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0xb8);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x98) = 0;
            *(undefined8 *)(unaff_x29 + 0xa0) = 0;
            *(undefined4 *)(unaff_x29 + 0xa8) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
            ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
            strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
            lVar8 = *(long *)(unaff_x29 + 0x88);
            uVar14 = syscall(0xb2);
            uVar12 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,
                     "%s.%ld %04d %04d %sbt vendor lib: HW_CFG_DL_FW_PATCH status:%i, iIndexRx:%i",
                     (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar14 & 0xffffffff,uVar12 & 0xffffffff
                     ,"goc  :");
            (*func_printf_file)(pcVar1);
          }
          pFVar3 = _stdout;
          DAT_004cd938._2_2_ = DAT_004cd938._2_2_ + 1;
          if ((char)bVar2 < '\0') {
            uVar13 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-D] %04d vendor lib fwcfg completed%s","gocpwd",
                            uVar13 & 0xffffffff,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              pcVar1 = (char *)(unaff_x29 + 0xb8);
              memset(pcVar1,0,0x200);
              *(undefined8 *)(unaff_x29 + 0x98) = 0;
              *(undefined8 *)(unaff_x29 + 0xa0) = 0;
              *(undefined4 *)(unaff_x29 + 0xa8) = 0;
              gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
              ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
              strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
              lVar8 = *(long *)(unaff_x29 + 0x88);
              uVar13 = syscall(0xb2);
              uVar14 = syscall(0xb2);
              snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %svendor lib fwcfg completed",
                       (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,
                       uVar14 & 0xffffffff,"goc  :");
              (*func_printf_file)(pcVar1);
            }
            if ((DAT_004cd8f8 == 0x8761) && (DAT_004cd909 == 0xe)) {
              memcpy((void *)(unaff_x29 + 0x2b8),DAT_004cd930,0x80);
              check_fw_update((void *)(unaff_x29 + 0x2b8));
              DAT_004cd8fe = 0x14;
            }
            else {
              patch_done = 1;
              DAT_004cd8fe = 0;
              h5_init_datatrans_flag = 0;
            }
            free(DAT_004cd930);
            DAT_004cd918 = 0;
            cVar5 = '\x01';
            goto LAB_001c79a0;
          }
        }
        else {
          uVar13 = 0;
        }
        pFVar3 = _stdout;
        if ((uint)DAT_004cd938._2_2_ < (uint)(ushort)DAT_004cd938) {
          if (DAT_004cd938._2_2_ == 0) {
            uVar15 = 0;
          }
          else {
            iVar6 = DAT_004cd938._2_2_ - 1;
            uVar15 = (uint)(byte)((char)iVar6 + (char)(iVar6 / 0x7f) * -0x7f + 1);
          }
          if ((uint)DAT_004cd938._2_2_ == (ushort)DAT_004cd938 - 1) {
            uVar13 = syscall(0xb2);
            iVar6 = fprintf(pFVar3,"[%s-D] %04d HW_CFG_DL_FW_PATCH: send last fw fragment%s",
                            "gocpwd",uVar13 & 0xffffffff,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              pcVar1 = (char *)(unaff_x29 + 0xb8);
              memset(pcVar1,0,0x200);
              *(undefined8 *)(unaff_x29 + 0x98) = 0;
              *(undefined8 *)(unaff_x29 + 0xa0) = 0;
              *(undefined4 *)(unaff_x29 + 0xa8) = 0;
              gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
              ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
              strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
              lVar8 = *(long *)(unaff_x29 + 0x88);
              uVar13 = syscall(0xb2);
              uVar14 = syscall(0xb2);
              snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sHW_CFG_DL_FW_PATCH: send last fw fragment",
                       (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,
                       uVar14 & 0xffffffff,"goc  :");
              (*func_printf_file)(pcVar1);
            }
            uVar13 = (ulong)(uVar15 | 0x80);
            DAT_004cd938._4_1_ = DAT_004cd938._5_1_;
          }
          else {
            uVar13 = (ulong)(uVar15 & 0x7f);
            DAT_004cd938._4_1_ = 0xfc;
          }
        }
        cVar5 = FUN_001bd7cc(uVar13,(long)DAT_004cd930 +
                                    (long)(int)((uint)DAT_004cd938._2_2_ * 0xfc),DAT_004cd938._4_1_)
        ;
      }
    }
  }
  else {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,
                    "[%s-D] %04d check_match_state(lmp_subversion:0x%04x, hci_version:%d, hci_revision:%d chip_type:%d): Multi Matched Patch\n%s"
                    ,"gocpwd",(int)lVar8,(uint)DAT_004cd8f8,(uint)DAT_004cd908,(uint)DAT_004cd909,
                    (uint)DAT_004cd90a,"");
    iVar6 = driver_get_log_level(iVar6);
    if (iVar6 < 2) {
      cVar5 = '\0';
    }
    else if (func_printf_file == (code *)0x0) {
      cVar5 = '\0';
    }
    else {
      pcVar1 = (char *)(unaff_x29 + 0xb8);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x98) = 0;
      *(undefined8 *)(unaff_x29 + 0xa0) = 0;
      *(undefined4 *)(unaff_x29 + 0xa8) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
      ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
      strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
      lVar16 = *(long *)(unaff_x29 + 0x88);
      lVar8 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,
               "%s.%ld %04d %04d %scheck_match_state(lmp_subversion:0x%04x, hci_version:%d, hci_revision:%d chip_type:%d): Multi Matched Patch\n"
               ,(char *)(unaff_x29 + 0x98),lVar16 / 1000,(int)lVar8,(int)lVar9,"goc  :",
               (uint)DAT_004cd8f8,(uint)DAT_004cd908,(uint)DAT_004cd909,(uint)DAT_004cd90a);
      (*func_printf_file)(pcVar1);
      cVar5 = '\0';
    }
  }
LAB_001c79a0:
  pFVar3 = _stderr;
  if (cVar5 == '\0') {
    uVar13 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,"[%s-E] %04d vendor lib fwcfg aborted!!!%s","gocpwd",uVar13 & 0xffffffff,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0xb8);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x98) = 0;
      *(undefined8 *)(unaff_x29 + 0xa0) = 0;
      *(undefined4 *)(unaff_x29 + 0xa8) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x80),(__timezone_ptr_t)0x0);
      ptVar7 = localtime((time_t *)(unaff_x29 + 0x80));
      strftime((char *)(unaff_x29 + 0x98),0x14,"%Y-%m-%d %T",ptVar7);
      lVar8 = *(long *)(unaff_x29 + 0x88);
      uVar13 = syscall(0xb2);
      uVar14 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %svendor lib fwcfg aborted!!!",
               (char *)(unaff_x29 + 0x98),lVar8 / 1000,uVar13 & 0xffffffff,uVar14 & 0xffffffff,
               "goc  :");
      (*func_printf_file)(pcVar1);
    }
    if (DAT_004cd910 != 0) {
      free(DAT_004cd928);
      DAT_004cd910 = 0;
    }
    if (_DAT_004cd90c != 0) {
      free(DAT_004cd920);
      _DAT_004cd90c = 0;
    }
    if (DAT_004cd918 != 0) {
      free(DAT_004cd930);
      DAT_004cd918 = 0;
    }
    DAT_004cd8fe = 0;
  }
  return;
}

