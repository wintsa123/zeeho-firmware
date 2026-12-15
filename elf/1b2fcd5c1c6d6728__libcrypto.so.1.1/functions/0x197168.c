// 功能：功能未能确认；可见对 __errno_location、getsockopt 的调用。
// rea decompile_all
// name: FUN_00197168
// address: 0x197168
// body: available
// range: 0x197168-0x1973fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00197168(BIO *param_1,void *param_2,int param_3)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  long lVar4;
  sockaddr *__addr;
  ulong uVar5;
  long lVar6;
  bio_st *pbVar7;
  socklen_t local_9c;
  ulong local_98;
  timeval local_90;
  char *local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_9c = 0x70;
  pbVar7 = param_1->next_bio;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  piVar2 = __errno_location();
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_98 = 0;
  pcVar3 = pbVar7[1].cb_arg;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  *piVar2 = 0;
  if (((long)pcVar3 < 1) &&
     (lVar4._0_4_ = pbVar7[1].init, lVar4._4_4_ = pbVar7[1].shutdown, lVar4 < 1)) goto LAB_001972b4;
  local_98 = 0x10;
  iVar1 = getsockopt(*(int *)&param_1->ptr,1,0x14,&pbVar7[1].flags,(socklen_t *)&local_98);
  if (iVar1 < 0) {
    perror("getsockopt");
LAB_00197210:
    gettimeofday(&local_90,(__timezone_ptr_t)0x0);
    local_80 = pbVar7[1].cb_arg;
    local_78 = *(long *)&pbVar7[1].init - local_90.tv_usec;
    if (*(long *)&pbVar7[1].init < local_90.tv_usec) {
      local_80 = local_80 + -1;
      local_78 = local_78 + 1000000;
    }
  }
  else {
    if (((int)local_98 != 0) || (local_98 < 0x11)) goto LAB_00197210;
    local_78 = OPENSSL_die("assertion failed: sz.s <= sizeof(data->socket_timeout)",
                           "crypto/bio/bss_dgram.c",0xe1);
  }
  if ((long)local_80 < local_90.tv_sec) {
    local_80 = (char *)0x0;
    local_78 = 1;
  }
  else {
    local_80 = local_80 + -local_90.tv_sec;
  }
  pcVar3 = *(char **)&pbVar7[1].flags;
  if (((((pcVar3 == (char *)0x0) && (*(long *)&pbVar7[1].num == 0)) ||
       ((long)local_80 < (long)pcVar3)) ||
      ((pcVar3 == local_80 && (local_78 <= *(long *)&pbVar7[1].num)))) &&
     (iVar1 = setsockopt(*(int *)&param_1->ptr,1,0x14,&local_80,0x10), iVar1 < 0)) {
    perror("setsockopt");
  }
LAB_001972b4:
  iVar1 = *(int *)&pbVar7[1].ptr;
  __fd = *(int *)&param_1->ptr;
  __addr = (sockaddr *)FUN_0018f1c4(&local_70);
  uVar5 = recvfrom(__fd,param_2,(long)param_3,(uint)(iVar1 != 0) << 1,__addr,&local_9c);
  iVar1 = (int)uVar5;
  if ((*(int *)&pbVar7[1].method == 0) && (-1 < iVar1)) {
    BIO_ctrl(param_1,0x2c,0,&local_70);
  }
  BIO_clear_flags(param_1,0xf);
  if (((iVar1 < 0) && (iVar1 + 1U < 2)) && (iVar1 = BIO_dgram_non_fatal_error(*piVar2), iVar1 != 0))
  {
    BIO_set_flags(param_1,9);
    *(int *)((long)&pbVar7[1].method + 4) = *piVar2;
  }
  pbVar7 = param_1->next_bio;
  if (((0 < (long)pbVar7[1].cb_arg) ||
      (lVar6._0_4_ = pbVar7[1].init, lVar6._4_4_ = pbVar7[1].shutdown, 0 < lVar6)) &&
     (iVar1 = setsockopt(*(int *)&param_1->ptr,1,0x14,&pbVar7[1].flags,0x10), iVar1 < 0)) {
    perror("setsockopt");
  }
  return uVar5 & 0xffffffff;
}

