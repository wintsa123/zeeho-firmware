// 功能：功能未能确认；可见对 fjson_object_new_object、getMSG 的调用。
// rea decompile_all
// name: msgGetJSONMESG
// address: 0x41a590
// body: available
// range: 0x41a590-0x41a9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * msgGetJSONMESG(long param_1)

{
  pthread_mutex_t *__mutex;
  undefined8 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined4 local_c;
  char *local_8;
  
  local_c = 0xffffffff;
  uVar1 = fjson_object_new_object();
  getMSG(param_1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"msg",uVar2);
  getRawMsg(param_1,&local_8,&local_c);
  uVar2 = fjson_object_new_string(local_8);
  fjson_object_object_add(uVar1,"rawmsg",uVar2);
  local_8 = (char *)getTimeReported(param_1,3);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"timereported",uVar2);
  getHOSTNAME(param_1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"hostname",uVar2);
  getTAG(param_1,&local_8,&local_c);
  uVar2 = fjson_object_new_string(local_8);
  fjson_object_object_add(uVar1,"syslogtag",uVar2);
  FUN_004174b8(param_1,&local_8,&local_c);
  uVar2 = fjson_object_new_string(local_8);
  fjson_object_object_add(uVar1,"inputname",uVar2);
  getRcvFrom(param_1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"fromhost",uVar2);
  FUN_0041a408(param_1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"fromhost-ip",uVar2);
  getPRI(param_1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"pri",uVar2);
  if (param_1 == 0) {
    pcVar3 = "";
  }
  else if (*(ushort *)(param_1 + 0x50) < 0x18) {
    pcVar3 = (&PTR_s_0_0046f6f7_0x56_00483420)[(int)(uint)*(ushort *)(param_1 + 0x50)];
  }
  else {
    pcVar3 = "invld";
  }
  uVar2 = fjson_object_new_string(pcVar3);
  fjson_object_object_add(uVar1,"syslogfacility",uVar2);
  if (param_1 == 0) {
    pcVar3 = "";
  }
  else if (*(ushort *)(param_1 + 0x4e) < 8) {
    pcVar3 = (&PTR_s_0_0046f6f7_0x56_00483420)[(int)(uint)*(ushort *)(param_1 + 0x4e)];
  }
  else {
    pcVar3 = "invld";
  }
  uVar2 = fjson_object_new_string(pcVar3);
  fjson_object_object_add(uVar1,"syslogseverity",uVar2);
  if (param_1 == 0) {
LAB_0041a7ac:
    local_8 = "";
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex);
    if (*(long *)(param_1 + 0x88) == 0) {
      pvVar4 = malloc(0x21);
      *(void **)(param_1 + 0x88) = pvVar4;
      if (pvVar4 == (void *)0x0) {
        pthread_mutex_unlock(__mutex);
        goto LAB_0041a7ac;
      }
      (*DAT_00486330)(param_1 + 0x110,pvVar4);
    }
    pthread_mutex_unlock(__mutex);
    local_8 = *(char **)(param_1 + 0x88);
  }
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"timegenerated",uVar2);
  getProgramName(param_1,1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"programname",uVar2);
  pcVar3 = "1";
  if (*(short *)(param_1 + 0x56) == 0) {
    pcVar3 = "0";
  }
  uVar2 = fjson_object_new_string(pcVar3);
  fjson_object_object_add(uVar1,"protocol-version",uVar2);
  MsgGetStructuredData(param_1,&local_8,&local_c);
  uVar2 = fjson_object_new_string(local_8);
  fjson_object_object_add(uVar1,"structured-data",uVar2);
  getAPPNAME(param_1,1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"app-name",uVar2);
  getPROCID(param_1,1);
  uVar2 = fjson_object_new_string();
  fjson_object_object_add(uVar1,"procid",uVar2);
  if (*(long *)(param_1 + 0xe0) == 0) {
    puVar5 = &DAT_00459ee5;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    puVar5 = (undefined *)cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 0xe0));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  }
  uVar2 = fjson_object_new_string(puVar5);
  fjson_object_object_add(uVar1,"msgid",uVar2);
  if (*(long *)(param_1 + 0x260) == 0) {
    uVar2 = 0;
  }
  else {
    FUN_004185b8(param_1,&local_8,&local_c);
    uVar2 = fjson_object_new_string(local_8);
  }
  fjson_object_object_add(uVar1,&DAT_0045a172,uVar2);
  uVar2 = fjson_object_get(*(undefined8 *)(param_1 + 0x138));
  fjson_object_object_add(uVar1,&DAT_0045a232,uVar2);
  pcVar3 = (char *)fjson_object_get_string(uVar1);
  local_8 = strdup(pcVar3);
  fjson_object_put(uVar1);
  return local_8;
}

