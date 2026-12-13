// 功能：设置 exif_info。
// rea decompile_all
// name: set_exif_info
// address: 0x1132a0
// body: available
// range: 0x1132a0-0x1141bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 set_exif_info(long param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  double dVar4;
  tm local_78;
  int local_40;
  int local_3c;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  iVar1 = *(int *)(param_2 + 0xac);
  if (iVar1 == 0x5a) {
    *(undefined4 *)(param_1 + 0x84) = 6;
    goto LAB_00113388;
  }
  if (iVar1 < 0x5b) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x84) = 1;
      goto LAB_00113388;
    }
  }
  else {
    if (iVar1 == 0xb4) {
      *(undefined4 *)(param_1 + 0x84) = 3;
      goto LAB_00113388;
    }
    if (iVar1 == 0x10e) {
      *(undefined4 *)(param_1 + 0x84) = 8;
      goto LAB_00113388;
    }
  }
  *(undefined4 *)(param_1 + 0x84) = 1;
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: pExifInfo->Orientation %d ,error\n",___gmon_start__,"cedarc",
           "set_exif_info",0x43b,*(int *)(param_2 + 0xac));
  }
LAB_00113388:
  strcpy(*(char **)(param_1 + 0x90),param_2);
  strcpy(*(char **)(param_1 + 0x98),param_2 + 0x40);
  strcpy(*(char **)(param_1 + 0x88),param_2 + 0x80);
  strcpy(*(char **)(param_1 + 0x130),param_2 + 0x100);
  strcpy(*(char **)(param_1 + 0x140),param_2 + 0x110);
  strcpy(*(char **)(param_1 + 0x138),param_2 + 0x108);
  strcpy(*(char **)(param_1 + 0x100),param_2 + 0x1a4);
  *(undefined2 *)(param_1 + 0xf8) = *(undefined2 *)(param_2 + 0x224);
  strcpy(*(char **)(param_1 + 0x108),param_2 + 0x226);
  strcpy(*(char **)(param_1 + 0x110),param_2 + 0x2a6);
  *(undefined2 *)(param_1 + 0x128) = *(undefined2 *)(param_2 + 0x326);
  *(undefined2 *)(param_1 + 0x12a) = *(undefined2 *)(param_2 + 0x328);
  strcpy(*(char **)(param_1 + 0x118),param_2 + 0x80);
  strcpy(*(char **)(param_1 + 0x120),param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x9c);
  memcpy((void *)(param_1 + 0xa0),param_2 + 0xb0,8);
  memcpy((void *)(param_1 + 0xa8),param_2 + 0xb8,8);
  memcpy((void *)(param_1 + 0xd4),param_2 + 0xdc,8);
  memcpy((void *)(param_1 + 0xbc),param_2 + 0xcc,8);
  *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(param_2 + 0xc0);
  if (*(int *)(param_1 + 0xa0) == 0) {
    *(undefined4 *)(param_1 + 0xa0) = 5;
    *(undefined4 *)(param_1 + 0xa4) = 1000;
  }
  if ((*(int *)(param_1 + 0xa8) == 0) || (*(int *)(param_1 + 0xac) == 0)) {
    *(undefined4 *)(param_1 + 0xa8) = 0x16;
    *(undefined4 *)(param_1 + 0xac) = 10;
  }
  if ((*(int *)(param_1 + 0xbc) == 0) || (*(int *)(param_1 + 0xc0) == 0)) {
    *(undefined4 *)(param_1 + 0xbc) = 0x14;
    *(undefined4 *)(param_1 + 0xc0) = 10;
  }
  if ((*(int *)(param_1 + 0xd4) == 0) || (*(int *)(param_1 + 0xd8) == 0)) {
    *(undefined4 *)(param_1 + 0xd4) = 0x28;
    *(undefined4 *)(param_1 + 0xd8) = 10;
  }
  if ((*(int *)(param_1 + 0xa0) == 0) || (*(int *)(param_1 + 0xa4) == 0)) {
    *(undefined4 *)(param_1 + 0xa0) = 5;
    *(undefined4 *)(param_1 + 0xa4) = 1000;
  }
  if (*(short *)(param_1 + 0xb0) == 0) {
    *(undefined2 *)(param_1 + 0xb0) = 100;
  }
  dVar4 = log((double)*(uint *)(param_1 + 0xa8) / (double)*(uint *)(param_1 + 0xac));
  local_8 = ((dVar4 / 0.6931471805599453) * 200.0 + 0.5) / 100.0;
  if ((double)*(uint *)(param_1 + 0xa0) / (double)*(uint *)(param_1 + 0xa4) < 1.0) {
    dVar4 = log((double)*(uint *)(param_1 + 0xa0) / (double)*(uint *)(param_1 + 0xa4));
    local_10 = dVar4 / 0.6931471805599453 - 0.5;
  }
  else {
    dVar4 = log((double)*(uint *)(param_1 + 0xa0) / (double)*(uint *)(param_1 + 0xa4));
    local_10 = dVar4 / 0.6931471805599453 + 0.5;
  }
  local_10 = -local_10;
  dVar4 = log((double)(int)*(short *)(param_1 + 0xb0) / 3.125);
  local_18 = dVar4 / 0.6931471805599453 + 0.5;
  local_20 = (local_8 + local_10) - local_18;
  *(int *)(param_1 + 0xb4) = (int)(local_10 * 100.0);
  *(undefined4 *)(param_1 + 0xb8) = 100;
  *(int *)(param_1 + 0xc4) = (int)(local_20 * 100.0);
  *(undefined4 *)(param_1 + 200) = 100;
  local_8 = log((double)*(uint *)(param_1 + 0xbc) / (double)*(uint *)(param_1 + 0xc0));
  local_8 = local_8 / 0.6931471805599453;
  *(int *)(param_1 + 0xbc) = (int)(local_8 * 100.0);
  *(undefined4 *)(param_1 + 0xc0) = 100;
  local_8 = log((double)*(uint *)(param_1 + 0xd4) / (double)*(uint *)(param_1 + 0xd8));
  local_8 = local_8 / 0.6931471805599453;
  *(int *)(param_1 + 0xd4) = (int)(local_8 * 100.0);
  *(undefined4 *)(param_1 + 0xd8) = 100;
  memcpy((void *)(param_1 + 0xcc),param_2 + 0xd4,8);
  if ((*(int *)(param_1 + 0xcc) == 0) || (*(int *)(param_1 + 0xd0) == 0)) {
    *(undefined4 *)(param_1 + 0xcc) = 0xfffffffc;
    *(undefined4 *)(param_1 + 0xd0) = 1;
  }
  *(undefined2 *)(param_1 + 0xdc) = *(undefined2 *)(param_2 + 0xe4);
  *(undefined2 *)(param_1 + 0xde) = *(undefined2 *)(param_2 + 0xe6);
  if (*(short *)(param_1 + 0xde) == 0) {
    *(undefined2 *)(param_1 + 0xde) = 1;
  }
  *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(param_2 + 0xe8);
  memcpy((void *)(param_1 + 0xe4),param_2 + 0xec,8);
  memcpy((void *)(param_1 + 0xec),param_2 + 0xf4,8);
  *(undefined2 *)(param_1 + 0xf4) = *(undefined2 *)(param_2 + 0xfc);
  *(undefined2 *)(param_1 + 0xf6) = *(undefined2 *)(param_2 + 0xfe);
  if (*(int *)(param_2 + 0x118) != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x118);
    if (*(double *)(param_2 + 0x120) <= 0.0) {
      *(undefined2 *)(param_1 + 0x17a) = 0x53;
    }
    else {
      *(undefined2 *)(param_1 + 0x17a) = 0x4e;
    }
    if (*(double *)(param_2 + 0x128) <= 0.0) {
      *(undefined2 *)(param_1 + 0x194) = 0x57;
    }
    else {
      *(undefined2 *)(param_1 + 0x194) = 0x45;
    }
    if (*(double *)(param_2 + 0x130) <= 0.0) {
      *(undefined1 *)(param_1 + 0x1b0) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
    }
    if (*(double *)(param_2 + 0x120) < 0.0) {
      local_28 = -*(double *)(param_2 + 0x120);
    }
    else {
      local_28 = *(double *)(param_2 + 0x120);
    }
    if (*(double *)(param_2 + 0x128) < 0.0) {
      local_30 = -*(double *)(param_2 + 0x128);
    }
    else {
      local_30 = *(double *)(param_2 + 0x128);
    }
    if (*(double *)(param_2 + 0x130) < 0.0) {
      local_38 = -*(double *)(param_2 + 0x130);
    }
    else {
      local_38 = *(double *)(param_2 + 0x130);
    }
    *(int *)(param_1 + 0x17c) = (int)local_28;
    *(undefined4 *)(param_1 + 0x180) = 1;
    *(int *)(param_1 + 0x184) =
         (int)((local_28 - (double)*(uint *)(param_1 + 0x17c)) * 60.0 * 10000000.0);
    *(undefined4 *)(param_1 + 0x188) = 10000000;
    *(int *)(param_1 + 0x18c) =
         (int)(((local_28 - (double)*(uint *)(param_1 + 0x17c)) * 60.0 -
               (double)(uint)(*(int *)(param_1 + 0x184) * 0x3c)) * 10000000.0);
    *(undefined4 *)(param_1 + 400) = 10000000;
    *(int *)(param_1 + 0x198) = (int)local_30;
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(int *)(param_1 + 0x1a0) =
         (int)((local_30 - (double)*(uint *)(param_1 + 0x198)) * 60.0 * 10000000.0);
    *(undefined4 *)(param_1 + 0x1a4) = 10000000;
    *(int *)(param_1 + 0x1a8) =
         (int)((local_30 - (double)*(uint *)(param_1 + 0x198)) * 60.0 * 10000000.0 -
              (double)(uint)(*(int *)(param_1 + 0x1a0) * 0x3c));
    *(undefined4 *)(param_1 + 0x1ac) = 10000000;
    *(int *)(param_1 + 0x1b4) = (int)(local_38 * 100.0);
    *(undefined4 *)(param_1 + 0x1b8) = 100;
    gmtime_r((time_t *)(param_2 + 0x138),&local_78);
    *(int *)(param_1 + 0x1bc) = local_78.tm_hour;
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    *(int *)(param_1 + 0x1c4) = local_78.tm_min;
    *(undefined4 *)(param_1 + 0x1c8) = 1;
    *(int *)(param_1 + 0x1cc) = local_78.tm_sec;
    *(undefined4 *)(param_1 + 0x1d0) = 1;
    snprintf((char *)(param_1 + 0x1d4),0xb,"%04d:%02d:%02d",local_78.tm_year + 0x76c,
             local_78.tm_mon + 1,local_78.tm_mday);
    local_3c = 8;
    memcpy(*(void **)(param_1 + 0x1e0),"ASCII",8);
    sVar2 = strlen(param_2 + 0x140);
    local_40 = (int)sVar2 + 1;
    memcpy((void *)(*(long *)(param_1 + 0x1e0) + (long)local_3c),param_2 + 0x140,(long)local_40);
    *(int *)(param_1 + 0x1e8) = local_3c + local_40;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x158);
  *puVar3 = 0x30323230;
  *(undefined4 *)((long)puVar3 + 1) = 0x303232;
  *(undefined4 *)(param_1 + 0x168) = 4;
  *(undefined4 *)(param_1 + 0x16c) = 1;
  *(int *)(param_1 + 0x148) =
       (int)(((double)(((int)*(short *)(param_2 + 0x326) * (int)*(short *)(param_2 + 0x328) * 3) / 2
                      ) / (double)*(uint *)(param_1 + 0x150)) * 1000000.0);
  *(undefined4 *)(param_1 + 0x14c) = 1000000;
  *(undefined4 *)(param_1 + 0x170) = 2;
  *(undefined2 *)(param_1 + 0x174) = 0;
  *(undefined2 *)(param_1 + 0x176) = 0;
  *(undefined2 *)(param_1 + 0x176) = 0;
  return 0;
}

