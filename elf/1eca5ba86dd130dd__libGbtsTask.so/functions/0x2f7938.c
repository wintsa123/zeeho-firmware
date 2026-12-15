// 功能：初始化 InstanceData。
// rea decompile_all
// name: initInstanceData
// address: 0x2f7938
// body: available
// range: 0x2f7938-0x2f7c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initInstanceData(undefined4 *param_1)

{
  char *param0;
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  iVar5 = 0;
  param0 = local_240 + 0x40;
  puVar4 = param_1;
  while( true ) {
    memset(puVar4 + 2,0,0x3b8);
    cVar2 = DAT_0070bcc8;
    *(undefined1 *)((long)puVar4 + 0x16) = 1;
    *(undefined1 *)((long)puVar4 + 0x17) = 1;
    *(undefined1 *)(puVar4 + 6) = 0xc;
    *(undefined1 *)((long)puVar4 + 0x19) = 0xc;
    *(undefined2 *)(puVar4 + 9) = 0xffff;
    *(undefined1 *)((long)puVar4 + 0x27) = 1;
    puVar4[7] = 0x17f;
    puVar4[8] = 0x17f;
    if (cVar2 != '\0') {
      puVar4[7] = 0x1ff;
      puVar4[8] = 0x1ff;
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(param0,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : :: enable hfp codec negotiation cvsd/msbc%s",local_240,
                "goc Stack","\n");
        snprintf(param0,0x200,"[%s]: [I][%s] : :: enable hfp codec negotiation cvsd/msbc",local_240,
                 "goc Stack");
        printf_file_limit_size(param0);
      }
    }
    puVar4[0xc] = 0xff;
    *(undefined8 *)(puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + 10) = 0;
    *(undefined8 *)(puVar4 + 0x14) = 0;
    *(undefined2 *)(puVar4 + 0x16) = 0;
    *(undefined1 *)((long)puVar4 + 0x269) = 0;
    *(undefined2 *)((long)puVar4 + 0x4a) = 0xffff;
    *(undefined1 *)(puVar4 + 0x13) = 1;
    *(undefined2 *)(puVar4 + 0x12) = 0xffff;
    param_1[(long)iVar5 * 0xee + 0x97] = 0;
    *(undefined1 *)((long)puVar4 + 0x272) = 0;
    *(undefined8 *)((long)puVar4 + 0x5a) = 0;
    *(undefined8 *)((long)puVar4 + 0x62) = 0;
    *(undefined8 *)((long)puVar4 + 0x6a) = 0;
    *(undefined8 *)((long)puVar4 + 0x72) = 0;
    *(undefined8 *)((long)puVar4 + 0x7a) = 0;
    *(undefined8 *)((long)puVar4 + 0x82) = 0;
    *(undefined8 *)((long)puVar4 + 0x8a) = 0;
    *(undefined8 *)((long)puVar4 + 0x92) = 0;
    *(undefined8 *)((long)puVar4 + 0x9a) = 0;
    *(undefined8 *)((long)puVar4 + 0xa2) = 0;
    *(undefined8 *)((long)puVar4 + 0xaa) = 0;
    *(undefined8 *)((long)puVar4 + 0xb2) = 0;
    *(undefined8 *)((long)puVar4 + 0xba) = 0;
    *(undefined8 *)((long)puVar4 + 0xc2) = 0;
    *(undefined8 *)((long)puVar4 + 0xca) = 0;
    *(undefined8 *)((long)puVar4 + 0xd2) = 0;
    *(undefined8 *)((long)puVar4 + 0x177) = 0;
    *(undefined8 *)((long)puVar4 + 0x17f) = 0;
    *(undefined8 *)((long)puVar4 + 0x187) = 0;
    *(undefined8 *)((long)puVar4 + 399) = 0;
    *(undefined8 *)((long)puVar4 + 0x197) = 0;
    *(undefined8 *)((long)puVar4 + 0x19f) = 0;
    *(undefined8 *)((long)puVar4 + 0x1a7) = 0;
    *(undefined8 *)((long)puVar4 + 0x1af) = 0;
    *(undefined8 *)((long)puVar4 + 0x1bb) = 0;
    *(undefined8 *)((long)puVar4 + 0x1c3) = 0;
    *(undefined8 *)((long)puVar4 + 0x1cb) = 0;
    *(undefined8 *)((long)puVar4 + 0x1d3) = 0;
    *(undefined8 *)((long)puVar4 + 0x1db) = 0;
    *(undefined8 *)((long)puVar4 + 0x1e3) = 0;
    *(undefined8 *)((long)puVar4 + 0x1eb) = 0;
    *(undefined8 *)((long)puVar4 + 499) = 0;
    *(undefined8 *)((long)puVar4 + 0x1ff) = 0;
    *(undefined8 *)((long)puVar4 + 0x207) = 0;
    *(undefined8 *)((long)puVar4 + 0x20f) = 0;
    *(undefined8 *)((long)puVar4 + 0x217) = 0;
    *(undefined8 *)((long)puVar4 + 0x21f) = 0;
    *(undefined8 *)((long)puVar4 + 0x227) = 0;
    *(undefined8 *)((long)puVar4 + 0x22f) = 0;
    *(undefined8 *)((long)puVar4 + 0x237) = 0;
    *(undefined1 *)((long)puVar4 + 0x3bd) = 0;
    puVar4[0xae] = 0xffffffff;
    puVar4[0xee] = 0xffffffff;
    if (iVar5 != 0) break;
    iVar5 = 1;
    puVar4 = puVar4 + 0xee;
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 0x222) = 0xff;
  *(char *)((long)param_1 + 0x895) = (char)iVar5;
  *(undefined1 *)(param_1 + 0x223) = 5;
  *(undefined1 *)((long)param_1 + 0x77a) = 0;
  *(undefined1 *)((long)param_1 + 0x77b) = 0;
  *(undefined1 *)(param_1 + 0x1df) = 0;
  *(undefined1 *)((long)param_1 + 0x7ae) = 0;
  *(undefined1 *)((long)param_1 + 0x7af) = 0;
  *(undefined1 *)((long)param_1 + 0x7f2) = 0;
  *(undefined1 *)((long)param_1 + 0x7f3) = 0;
  *(undefined1 *)((long)param_1 + 0x88d) = 0;
  *(undefined1 *)((long)param_1 + 0x7f1) = 0;
  *(undefined1 *)(param_1 + 0x225) = 0;
  *(undefined1 *)((long)param_1 + 0xc52) = 0;
  param_1[0x224] = 0;
  *(undefined2 *)((long)param_1 + 0x896) = 0;
  *(undefined1 *)((long)param_1 + 0xc53) = 2;
  *(undefined1 *)(param_1 + 0x315) = 2;
  *(undefined1 *)((long)param_1 + 0xc55) = 2;
  *(undefined1 *)(param_1 + 0x314) = 0;
  *(undefined1 *)((long)param_1 + 0xc51) = 0;
  uVar1 = CSR_BT_HF_APP_IFACEQUEUE;
  *(short *)(param_1 + 0x316) = (short)iVar5;
  *(undefined2 *)((long)param_1 + 0x88a) = uVar1;
  *(undefined2 *)((long)param_1 + 0xc5a) = 2;
  param_1[0x317] = 0;
  return;
}

