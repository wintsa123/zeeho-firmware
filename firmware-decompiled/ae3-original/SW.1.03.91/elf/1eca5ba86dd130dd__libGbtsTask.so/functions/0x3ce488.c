// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtScCmGetSecurityConfIndNullS
// address: 0x3ce488
// body: available
// range: 0x3ce488-0x3ce6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtScCmGetSecurityConfIndNullS(long param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 in_stack_fffffffffffffd20;
  undefined2 uVar8;
  undefined8 in_stack_fffffffffffffd28;
  undefined4 uVar9;
  ulong param9;
  timeval tStack_288;
  tm local_278;
  char local_240 [8];
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char local_200 [116];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  
  uVar8 = (undefined2)((uint)in_stack_fffffffffffffd20 >> 0x10);
  uVar9 = (undefined4)((ulong)in_stack_fffffffffffffd28 >> 0x20);
  lVar7 = *(long *)(param_1 + 0x20);
  cVar1 = ap_is_log_enable();
  if (cVar1 != '\0') {
    iVar3 = get_log_level();
    if (1 < iVar3) {
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      param9 = tStack_288.tv_usec / 1000;
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,param9);
      uVar8 = (undefined2)((uint)local_278.tm_sec >> 0x10);
      uVar9 = (undefined4)(param9 >> 0x20);
      fprintf(_stdout,"[%s]: [I][%s] : GocBtScCmGetSecurityConfIndNullS securityMode:%d%s",local_240
              ,"goc Stack",(uint)*(byte *)(param_1 + 0x3b),"\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : GocBtScCmGetSecurityConfIndNullS securityMode:%d",
               local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x3b));
      printf_file_limit_size(local_200);
      cVar1 = *(char *)(param_1 + 0x3b);
      goto joined_r0x003ce6e4;
    }
  }
  cVar1 = *(char *)(param_1 + 0x3b);
joined_r0x003ce6e4:
  if ((cVar1 == '\x04') && (*(byte *)(lVar7 + 2) < 4)) {
    *(undefined1 *)(param_1 + 0x3b) = 2;
  }
  local_200[0] = '\0';
  local_200[1] = '\0';
  local_200[2] = '\0';
  local_200[3] = '\0';
  local_200[4] = '\0';
  local_200[5] = '\0';
  local_200[6] = '\0';
  local_200[7] = '\0';
  local_200[8] = '\0';
  local_200[9] = '\0';
  local_200[10] = '\0';
  local_200[0xb] = '\0';
  local_200[0xc] = '\0';
  local_200[0xd] = '\0';
  local_200[0xe] = '\0';
  local_200[0xf] = '\0';
  local_200[0x10] = '\0';
  local_200[0x11] = '\0';
  local_200[0x12] = '\0';
  local_200[0x13] = '\0';
  local_200[0x14] = '\0';
  local_200[0x15] = '\0';
  local_200[0x16] = '\0';
  local_200[0x17] = '\0';
  local_200[0x18] = '\0';
  local_200[0x19] = '\0';
  local_200[0x1a] = '\0';
  local_200[0x1b] = '\0';
  local_200[0x1c] = '\0';
  local_200[0x1d] = '\0';
  local_200[0x1e] = '\0';
  local_200[0x1f] = '\0';
  local_200[0x20] = '\0';
  local_200[0x21] = '\0';
  local_200[0x22] = '\0';
  local_200[0x23] = '\0';
  local_200[0x24] = '\0';
  local_200[0x25] = '\0';
  local_200[0x26] = '\0';
  local_200[0x27] = '\0';
  local_200[0x28] = '\0';
  local_200[0x29] = '\0';
  local_200[0x2a] = '\0';
  local_200[0x2b] = '\0';
  local_200[0x2c] = '\0';
  local_200[0x2d] = '\0';
  local_200[0x2e] = '\0';
  local_200[0x2f] = '\0';
  local_200[0x30] = '\0';
  local_200[0x31] = '\0';
  local_200[0x32] = '\0';
  local_200[0x33] = '\0';
  local_200[0x34] = '\0';
  local_200[0x35] = '\0';
  local_200[0x36] = '\0';
  local_200[0x37] = '\0';
  local_200[0x38] = '\0';
  local_200[0x39] = '\0';
  local_200[0x3a] = '\0';
  local_200[0x3b] = '\0';
  local_200[0x3c] = '\0';
  local_200[0x3d] = '\0';
  local_200[0x3e] = '\0';
  local_200[0x3f] = '\0';
  local_200[0x40] = '\0';
  local_200[0x41] = '\0';
  local_200[0x42] = '\0';
  local_200[0x43] = '\0';
  local_200[0x44] = '\0';
  local_200[0x45] = '\0';
  local_200[0x46] = '\0';
  local_200[0x47] = '\0';
  local_200[0x48] = '\0';
  local_200[0x49] = '\0';
  local_200[0x4a] = '\0';
  local_200[0x4b] = '\0';
  local_200[0x4c] = '\0';
  local_200[0x4d] = '\0';
  local_200[0x4e] = '\0';
  local_200[0x4f] = '\0';
  local_200[0x50] = '\0';
  local_200[0x51] = '\0';
  local_200[0x52] = '\0';
  local_200[0x53] = '\0';
  local_200[0x54] = '\0';
  local_200[0x55] = '\0';
  local_200[0x56] = '\0';
  local_200[0x57] = '\0';
  local_200[0x58] = '\0';
  local_200[0x59] = '\0';
  local_200[0x5a] = '\0';
  local_200[0x5b] = '\0';
  local_200[0x5c] = '\0';
  local_200[0x5d] = '\0';
  local_200[0x5e] = '\0';
  local_200[0x5f] = '\0';
  local_200[0x60] = '\0';
  local_200[0x61] = '\0';
  local_200[0x62] = '\0';
  local_200[99] = '\0';
  local_200[100] = '\0';
  local_200[0x65] = '\0';
  local_200[0x66] = '\0';
  local_200[0x67] = '\0';
  local_200[0x68] = '\0';
  local_200[0x69] = '\0';
  local_200[0x6a] = '\0';
  local_200[0x6b] = '\0';
  local_200[0x6c] = '\0';
  local_200[0x6d] = '\0';
  local_200[0x6e] = '\0';
  local_200[0x6f] = '\0';
  local_200[0x70] = '\0';
  local_200[0x71] = '\0';
  local_200[0x72] = '\0';
  local_200[0x73] = '\0';
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  local_180 = 0;
  uStack_17c = 0;
  uStack_178 = 0;
  uStack_174 = 0;
  local_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  local_148 = 0;
  local_240[0] = -1;
  local_240[1] = -1;
  local_240[2] = -1;
  local_240[3] = -1;
  local_240[4] = -1;
  local_240[5] = -1;
  local_240[6] = -1;
  local_240[7] = -1;
  cVar1 = CsrBtScDbRead(local_240,local_200);
  if (cVar1 == '\0') {
    puVar4 = (undefined8 *)0x0;
    puVar6 = (undefined8 *)0x0;
    uVar2 = 0;
    uVar5 = 0;
  }
  else {
    puVar6 = (undefined8 *)CsrPmemAlloc(0x10);
    *puVar6 = CONCAT44(uStack_188,uStack_18c);
    puVar6[1] = CONCAT44(local_180,uStack_184);
    puVar4 = (undefined8 *)CsrPmemAlloc(0x10);
    *puVar4 = CONCAT44(uStack_178,uStack_17c);
    puVar4[1] = CONCAT44(local_170,uStack_174);
    uVar2 = (undefined2)local_158;
    uVar5 = local_158._4_4_;
  }
  CsrBtCmGetSecurityConfRes_struct
            (0xfff,*(undefined1 *)(param_1 + 0x3b),0,*(undefined2 *)(param_1 + 0x192),
             *(undefined2 *)(param_1 + 400),*(undefined1 *)(param_1 + 0x3a),puVar6,puVar4,
             CONCAT22(uVar8,uVar2),CONCAT44(uVar9,uVar5));
  CsrBtCmPutMessageDownstream();
  return;
}

