// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001be2c4
// address: 0x1be2c4
// body: available
// range: 0x1be2c4-0x1be417 inclusive
// range: 0x1be434-0x1be457 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001be2c4(void)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  FILE *pFVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  ushort *unaff_x19;
  uint unaff_w20;
  uint unaff_w21;
  int unaff_w22;
  uint unaff_w23;
  long lVar12;
  long unaff_x29;
  
  pFVar5 = _stdout;
  lVar9 = syscall(0xb2);
  iVar6 = fprintf(pFVar5,"[%s-D] %04d config offset(0x%x),length(0x%x)%s","gocpwd",(int)lVar9,
                  (uint)*unaff_x19,(uint)(byte)unaff_x19[1],"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0x90);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x78) = 0;
    *(undefined8 *)(unaff_x29 + 0x80) = 0;
    *(undefined4 *)(unaff_x29 + 0x88) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
    ptVar10 = localtime((time_t *)(unaff_x29 + 0x68));
    strftime((char *)(unaff_x29 + 0x78),0x14,"%Y-%m-%d %T",ptVar10);
    lVar12 = *(long *)(unaff_x29 + 0x70);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sconfig offset(0x%x),length(0x%x)",
             (char *)(unaff_x29 + 0x78),lVar12 / 1000,(int)lVar9,(int)lVar11,"goc  :",
             (uint)*unaff_x19,(uint)(byte)unaff_x19[1]);
    (*func_printf_file)(pcVar1);
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          pFVar5 = _stdout;
          iVar6 = (byte)unaff_x19[1] + 3;
          unaff_w20 = unaff_w20 + iVar6;
          unaff_x19 = (ushort *)((long)unaff_x19 + (ulong)(ushort)iVar6);
          if (unaff_w21 <= unaff_w20) {
            return (ulong)unaff_w23;
          }
          uVar4 = *unaff_x19;
          if (uVar4 != 0x17a) break;
          if (unaff_w22 == 0x3c) {
            DAT_004cd940._4_1_ = (*(byte *)((long)unaff_x19 + 3) & 0x12) == 0x12;
            lVar9 = syscall(0xb2);
            uVar7 = FUN_001c81dc(lVar9,&hw_cfg_cb);
            return uVar7;
          }
        }
        if (0x17a < uVar4) break;
        if (uVar4 != 0xc) {
          uVar7 = FUN_001be2c4();
          return uVar7;
        }
        uVar7 = driver_get_baudrate();
        *(undefined4 *)(unaff_x29 + 100) = 0;
        FUN_001bd184(uVar7,unaff_x29 + 100);
        pFVar5 = _stdout;
        uVar8 = syscall(0xb2);
        iVar6 = fprintf(pFVar5,"[%s-D] %04d host_baudrate:%d,rkspeed:0x%x%s","gocpwd",
                        uVar8 & 0xffffffff,uVar7 & 0xffffffff,(ulong)*(uint *)(unaff_x29 + 100),"\n"
                       );
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x90);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x78) = 0;
          *(undefined8 *)(unaff_x29 + 0x80) = 0;
          *(undefined4 *)(unaff_x29 + 0x88) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
          ptVar10 = localtime((time_t *)(unaff_x29 + 0x68));
          strftime((char *)(unaff_x29 + 0x78),0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = *(long *)(unaff_x29 + 0x70);
          uVar7 = syscall(0xb2);
          uVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %shost_baudrate:%d,rkspeed:0x%x",
                   (char *)(unaff_x29 + 0x78),lVar9 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        bVar3 = *(byte *)(unaff_x29 + 100);
        *(byte *)((long)unaff_x19 + 3) = bVar3;
        uVar2 = *(uint *)(unaff_x29 + 100);
        *(char *)(unaff_x19 + 2) = (char)(uVar2 >> 8);
        *(char *)((long)unaff_x19 + 5) = (char)(uVar2 >> 0x10);
        *(char *)(unaff_x19 + 3) = (char)(uVar2 >> 0x18);
        pFVar5 = _stdout;
        unaff_w23 = (uint)bVar3 + (uVar2 >> 8 & 0xff) * 0x100 + (uVar2 >> 0x10 & 0xff) * 0x10000 +
                    (uVar2 & 0xff000000);
        bVar3 = DAT_004cd938._6_1_;
        if ((0xb < (byte)unaff_x19[1]) &&
           (bVar3 = DAT_004cd938._6_1_ | 0x80, (*(byte *)((long)unaff_x19 + 0xf) >> 2 & 1) != 0)) {
          bVar3 = DAT_004cd938._6_1_ | 0x81;
        }
        DAT_004cd938._6_1_ = bVar3;
        uVar7 = syscall(0xb2);
        iVar6 = fprintf(pFVar5,"[%s-D] %04d config baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x%s"
                        ,"gocpwd",uVar7 & 0xffffffff,(ulong)unaff_w23,
                        (ulong)*(byte *)((long)unaff_x19 + 0xf),(ulong)DAT_004cd938._6_1_,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x90);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x78) = 0;
          *(undefined8 *)(unaff_x29 + 0x80) = 0;
          *(undefined4 *)(unaff_x29 + 0x88) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
          ptVar10 = localtime((time_t *)(unaff_x29 + 0x68));
          strftime((char *)(unaff_x29 + 0x78),0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = *(long *)(unaff_x29 + 0x70);
          uVar7 = syscall(0xb2);
          uVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,
                   "%s.%ld %04d %04d %sconfig baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x",
                   (char *)(unaff_x29 + 0x78),lVar9 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
      }
      if (uVar4 != 0x1be) break;
      if (unaff_w22 == 0x44 || unaff_w22 == 0x30) {
        DAT_004cd940._4_1_ = (*(byte *)((long)unaff_x19 + 3) & 0x12) == 0x12;
        uVar7 = syscall(0xb2);
        iVar6 = fprintf(pFVar5,"[%s-D] %04d config 0x01be heartbeat = %d%s","gocpwd",
                        uVar7 & 0xffffffff,(ulong)DAT_004cd940._4_1_,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x90);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x78) = 0;
          *(undefined8 *)(unaff_x29 + 0x80) = 0;
          *(undefined4 *)(unaff_x29 + 0x88) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
          ptVar10 = localtime((time_t *)(unaff_x29 + 0x68));
          strftime((char *)(unaff_x29 + 0x78),0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = *(long *)(unaff_x29 + 0x70);
          uVar7 = syscall(0xb2);
          uVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sconfig 0x01be heartbeat = %d",
                   (char *)(unaff_x29 + 0x78),lVar9 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
      }
    }
    if (uVar4 != 0x1080) break;
    if ((*(byte *)((long)unaff_x19 + 3) & 1) == 0) {
      DAT_004cd940._7_1_ = 0;
    }
    else {
      DAT_004cd940._7_1_ = 1;
    }
  }
  uVar7 = FUN_001be2c4();
  return uVar7;
}

