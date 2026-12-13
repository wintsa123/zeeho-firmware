// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: get_call_list
// address: 0x3175cc
// body: available
// range: 0x3175cc-0x317c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_call_list(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,char *param_6
                  )

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  char *__format;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  FILE *param0;
  long extraout_x10;
  FILE *param0_00;
  long extraout_x12;
  undefined1 auVar13 [16];
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar1 = hfAppInstData;
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (param_1 == (uint *)0x0) {
      uVar4 = tpidr_el0;
      pcVar5 = (code *)PTR_006efa00;
      auVar13 = (*pcVar5)(&PTR_006efa00,"null");
      pcVar12 = (char *)(extraout_x9_01 + auVar13._0_8_);
      uVar2 = *auVar13._8_8_;
      *(undefined4 *)(extraout_x9_01 + auVar13._0_8_) = uVar2;
      uVar3 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(pcVar12 + 1) = uVar3;
      fprintf(param0_00,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","get_call_list",
              pcVar12,"\n");
      *(undefined4 *)pcVar12 = uVar2;
      *(undefined4 *)(pcVar12 + 1) = uVar3;
    }
    else {
      uVar4 = tpidr_el0;
      __format = "%04X%02X%06X";
      pcVar5 = (code *)PTR_006efa00;
      lVar11 = (*pcVar5)(&PTR_006efa00);
      pcVar12 = (char *)(extraout_x9 + lVar11);
      snprintf(pcVar12,0x14,__format,(ulong)*(ushort *)((long)param_1 + 6),(ulong)(byte)param_1[1],
               (ulong)*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","get_call_list",
              pcVar12,"\n");
      snprintf(pcVar12,0x14,__format,(ulong)*(ushort *)((long)param_1 + 6),(ulong)(byte)param_1[1],
               (ulong)*param_1);
    }
    pcVar5 = (code *)PTR_006efa00;
    lVar11 = (*pcVar5)(&PTR_006efa00);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,
             (char *)(extraout_x10 + 0xee8),(char *)(extraout_x12 + 0x470),
             (char *)(extraout_x9_00 + lVar11));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    uVar9 = (ulong)*(byte *)(lVar1 + 0x77a);
    if (*(char *)(lVar1 + uVar9 * 0x3b8 + 0x28) == '\0') {
      cVar6 = ap_is_log_enable();
      if (cVar6 == '\0') {
        return;
      }
      iVar8 = get_log_level();
      if (iVar8 < 1) {
        return;
      }
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
              "get_call_list","\n");
      pcVar12 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_00317b5c;
    }
  }
  else {
    bVar7 = hfp_get_connection(param_1);
    uVar9 = (ulong)bVar7;
    if (bVar7 == 0xff) {
      cVar6 = ap_is_log_enable();
      if (cVar6 == '\0') {
        return;
      }
      iVar8 = get_log_level();
      if (iVar8 < 1) {
        return;
      }
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s not connected%s",(char *)&local_240,"goc Stack",
              "get_call_list","\n");
      pcVar12 = "[%s]: [E][%s] : %s not connected";
LAB_00317b5c:
      snprintf(acStack_200,0x200,pcVar12,&local_240,"goc Stack","get_call_list");
      printf_file_limit_size(acStack_200);
      return;
    }
  }
  lVar10 = uVar9 * 0x3b8;
  lVar11 = lVar1 + lVar10;
  if (lVar11 != -8) {
    if (param_2 == 1) {
      lVar1 = lVar1 + lVar10 + 0x160;
      if (*(char *)(lVar1 + 0x17) != '\0') {
        *param_3 = (uint)*(byte *)(lVar11 + 0x1b9);
        *param_4 = (uint)*(byte *)(lVar11 + 0x1b8);
        *param_5 = (uint)*(byte *)(lVar11 + 0x1ba);
        strncpy(param_6,(char *)(lVar1 + 0x17),0x3f);
      }
    }
    else if (param_2 == 2) {
      lVar1 = lVar1 + lVar10 + 0x1b0;
      if (*(char *)(lVar1 + 0xb) != '\0') {
        *param_3 = (uint)*(byte *)(lVar11 + 0x1fd);
        *param_4 = (uint)*(byte *)(lVar11 + 0x1fc);
        *param_5 = (uint)*(byte *)(lVar11 + 0x1fe);
        strncpy(param_6,(char *)(lVar1 + 0xb),0x3f);
      }
    }
    else if ((param_2 == 3) && (lVar1 = lVar1 + lVar10 + 0x1f0, *(char *)(lVar1 + 0xf) != '\0')) {
      *param_3 = (uint)*(byte *)(lVar11 + 0x241);
      *param_4 = (uint)*(byte *)(lVar11 + 0x240);
      *param_5 = (uint)*(byte *)(lVar11 + 0x242);
      strncpy(param_6,(char *)(lVar1 + 0xf),0x3f);
    }
  }
  return;
}

