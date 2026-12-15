// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtScScDbUpdate
// address: 0x3d1ae8
// body: available
// range: 0x3d1ae8-0x3d1f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtScScDbUpdate(long param_1,byte param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  timeval tStack_348;
  tm local_338;
  tm local_300;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8;
  undefined1 local_2b7;
  undefined6 uStack_2b6;
  undefined2 local_2b0;
  undefined6 uStack_2ae;
  undefined2 uStack_2a8;
  undefined6 uStack_2a6;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 local_260 [5];
  byte bStack_25b;
  byte bStack_25a;
  undefined1 uStack_259;
  ushort local_258;
  undefined6 uStack_256;
  undefined2 local_250;
  undefined6 uStack_24e;
  undefined2 uStack_248;
  undefined6 uStack_246;
  undefined2 local_240;
  undefined2 uStack_23e;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [512];
  
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_290 = 0;
    uStack_288 = 0;
    local_2c0 = 0;
    local_2b8 = 0;
    local_2b7 = 0;
    uStack_2b6 = 0;
    local_2b0 = 0;
    uStack_2ae = 0;
    uStack_2a8 = 0;
    uStack_2a6 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_300);
    snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c
             ,local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GocBtScScDbUpdate%s",(char *)&local_2c0,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtScScDbUpdate",(char *)&local_2c0,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  local_2c0 = 0;
  local_2b8 = 0;
  local_2b7 = 0;
  uStack_2b6 = 0;
  local_2b0 = 0;
  uStack_2ae = 0;
  uStack_2a8 = 0;
  uStack_2a6 = 0;
  local_2a0 = 0;
  uStack_298 = 0;
  local_290 = 0;
  uStack_288 = 0;
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  _local_260 = 0;
  local_258 = 0;
  uStack_256 = 0;
  local_250 = 0;
  uStack_24e = 0;
  uStack_248 = 0;
  uStack_246 = 0;
  local_240 = 0;
  uStack_23e = 0;
  uStack_23c = 0;
  uStack_238 = 0;
  uStack_234 = 0;
  local_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  uStack_224 = 0;
  local_220 = 0;
  uStack_21c = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  cVar5 = CsrBtScDbRead(param_1 + 0x5c,&local_2c0);
  uVar2 = _local_260;
  if (cVar5 == '\0') {
    local_2c0 = *(undefined8 *)(param_1 + 0x5c);
  }
  if (((param_2 & 1) != 0) && (*(char *)(param_1 + 0x138) != -1)) {
    local_270 = CONCAT44(local_270._4_4_,*(undefined4 *)(param_1 + 0x58));
    local_2b8 = 1;
    local_2b7 = 0x10;
    _bStack_25a = SUB82(uVar2,6);
    _local_260 = CONCAT15(*(char *)(param_1 + 0x138),
                          CONCAT14(*(undefined1 *)(param_1 + 0x99),local_260._0_4_));
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
      local_300.tm_sec = 0;
      local_300.tm_min = 0;
      local_300.tm_hour = 0;
      local_300.tm_mday = 0;
      local_300.tm_mon = 0;
      local_300.tm_year = 0;
      local_300.tm_wday = 0;
      local_300.tm_yday = 0;
      local_300.tm_isdst = 0;
      local_300._36_4_ = 0;
      local_300.tm_gmtoff = 0;
      local_300.tm_zone = (char *)0x0;
      uStack_2c8 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_348.tv_sec,&local_338);
      snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_338.tm_year + 0x76c,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,
               local_338.tm_min,local_338.tm_sec,tStack_348.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GocBtScScDbUpdate linkkeyType:%x%s",(char *)&local_300,
              "goc Stack",(uint)bStack_25b,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtScScDbUpdate linkkeyType:%x",
               (char *)&local_300,"goc Stack",(uint)bStack_25b);
      printf_file_limit_size(acStack_200);
    }
    CsrBtScCopyFriendlyName(&uStack_2a6,param_1 + 0x65);
    uStack_2b6 = (undefined6)*(undefined8 *)(param_1 + 0x128);
    local_2b0 = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x128) >> 0x30);
    uStack_2ae = (undefined6)*(undefined8 *)(param_1 + 0x130);
    uStack_2a8 = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x130) >> 0x30);
  }
  uVar3 = local_210._4_4_;
  uVar4 = (undefined2)local_208;
  if (*(char *)(param_1 + 0x160) == '\0') {
    bVar9 = param_2 & 2;
    _local_260 = (uint7)_local_260;
    if ((param_2 & 2) == 0) goto LAB_003d1c94;
    bVar9 = 0;
  }
  else {
    bVar9 = *(byte *)(param_1 + 100);
    _local_260 = CONCAT16(bVar9,_local_260);
  }
  uVar1 = *(ushort *)(param_1 + 0x166);
  if (uVar1 != 0) {
    if ((uVar1 & 1) != 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x168);
      if (puVar7 == (undefined8 *)0x0) {
        uStack_246 = 0;
        local_240 = 0;
        uStack_256 = 0;
        local_250 = 0;
        uStack_24e = 0;
        uStack_248 = 0;
        uStack_23e = 0;
      }
      else {
        uStack_256 = (undefined6)*puVar7;
        local_250 = (undefined2)((ulong)*puVar7 >> 0x30);
        uStack_24e = (undefined6)puVar7[1];
        uStack_248 = (undefined2)((ulong)puVar7[1] >> 0x30);
        uStack_246 = (undefined6)puVar7[2];
        local_240 = (undefined2)((ulong)puVar7[2] >> 0x30);
        uStack_23e = *(undefined2 *)(puVar7 + 3);
      }
    }
    if ((uVar1 >> 1 & 1) != 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x170);
      if (puVar7 == (undefined8 *)0x0) {
        uStack_23c = 0;
        uStack_238 = 0;
        uStack_234 = 0;
        local_230 = 0;
      }
      else {
        uStack_23c = (undefined4)*puVar7;
        uStack_238 = (undefined4)((ulong)*puVar7 >> 0x20);
        uStack_234 = (undefined4)puVar7[1];
        local_230 = (undefined4)((ulong)puVar7[1] >> 0x20);
      }
    }
    if ((uVar1 >> 2 & 1) != 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x178);
      if (puVar7 == (undefined8 *)0x0) {
        uStack_21c = 0;
        uStack_22c = 0;
        uStack_228 = 0;
        uStack_224 = 0;
        local_220 = 0;
      }
      else {
        uStack_22c = (undefined4)*puVar7;
        uStack_228 = (undefined4)((ulong)*puVar7 >> 0x20);
        uStack_224 = (undefined4)puVar7[1];
        local_220 = (undefined4)((ulong)puVar7[1] >> 0x20);
        uStack_21c = *(undefined4 *)(puVar7 + 2);
      }
    }
    if ((uVar1 >> 3 & 1) != 0) {
      local_218 = CONCAT62(local_218._2_6_,*(undefined2 *)(param_1 + 0x180));
    }
    if ((uVar1 >> 4 & 1) != 0) {
      local_218 = CONCAT44(*(undefined4 *)(param_1 + 0x184),(undefined4)local_218);
    }
    local_210 = CONCAT44(local_210._4_4_,*(undefined4 *)(param_1 + 0x188));
    local_258 = uVar1;
  }
LAB_003d1c94:
  uVar8 = 5;
  if (local_260[4] == '\0') {
    uVar8 = 1;
  }
  puVar7 = (undefined8 *)CsrPmemAlloc(0x24);
  *(undefined4 *)(puVar7 + 4) = 0;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(undefined2 *)puVar7 = 0x11;
  *(undefined8 *)((long)puVar7 + 4) = local_2c0;
  *(undefined4 *)((long)puVar7 + 0xc) = (undefined4)local_270;
  *(undefined4 *)(puVar7 + 2) = uVar8;
  *(byte *)((long)puVar7 + 0x14) = bVar9;
  *(undefined4 *)(puVar7 + 3) = uVar3;
  *(undefined2 *)((long)puVar7 + 0x1c) = uVar4;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
  CsrBtScDbWrite(&local_2c0,&local_2c0);
  return;
}

