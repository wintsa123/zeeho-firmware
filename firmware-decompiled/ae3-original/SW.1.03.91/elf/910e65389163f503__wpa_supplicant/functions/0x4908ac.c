// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004908ac
// address: 0x4908ac
// body: available
// range: 0x4908ac-0x490d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004908ac(long param_1,undefined4 param_2,undefined1 *param_3,short param_4)

{
  void *__src;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  void *__src_00;
  ulong uVar11;
  code *pcVar12;
  size_t __n;
  char *__src_01;
  char *__src_02;
  void *__dest;
  undefined1 *local_3d8 [2];
  long local_3c8;
  undefined8 local_3c0;
  undefined4 local_3b4;
  undefined4 local_390;
  void *local_388;
  long local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_360;
  undefined4 local_314;
  long local_2f8;
  undefined4 local_2ec;
  undefined4 local_2e8;
  uint local_2c4;
  undefined1 auStack_260 [48];
  long local_230;
  long local_228;
  long local_150;
  byte local_84;
  byte local_83;
  byte local_70;
  
  memset(local_3d8,0,0x178);
  local_3c8 = param_1 + 0x4a0;
  local_3c0 = *(undefined8 *)(param_1 + 0x4c0);
  local_3b4 = *(undefined4 *)(param_1 + 0x4c8);
  if (*(long *)(param_1 + 0x118) == 0) {
    local_390 = 0xffffffff;
  }
  else {
    local_390 = *(undefined4 *)(*(long *)(param_1 + 0x118) + 0xc4);
  }
  local_380 = *(long *)(param_1 + 0xaa8);
  local_388 = (void *)(param_1 + 0x4cc);
  if (local_380 == 0) {
    local_388 = (void *)0x0;
  }
  local_3d8[0] = param_3;
  FUN_004162a8(2,"SME: Association Request IEs");
  local_374 = *(undefined4 *)(param_1 + 0x148);
  local_370 = *(undefined4 *)(param_1 + 0x14c);
  local_36c = *(undefined4 *)(param_1 + 0x158);
  local_368 = *(undefined4 *)(param_1 + 0x150);
  local_378 = *(undefined4 *)(param_1 + 0x154);
  if (param_4 == 2) {
    if ((*(long *)(param_1 + 0xac0) == 0) ||
       (lVar8 = FUN_00493b14(*(long *)(param_1 + 0xac0),*(undefined8 *)(param_1 + 0xac8),0x39),
       lVar8 == 0)) {
      if (*(long *)(param_1 + 0xac0) != 0) {
        __src = (void *)(param_1 + 0x4cc);
        lVar8 = param_1 + 0xaa8;
        FUN_0049039c(__src,lVar8,0x30);
        FUN_0049039c(__src,lVar8,0x36);
        FUN_0049039c(__src,lVar8,0x37);
        lVar10 = FUN_00493b14(__src,*(undefined8 *)(param_1 + 0xaa8),0x46);
        if (lVar10 == 0) {
          __src_00 = (void *)0x0;
          __n = 0;
        }
        else {
          __n = (ulong)*(byte *)(lVar10 + 1) + 2;
          __src_00 = (void *)FUN_0041b4cc(lVar10,__n);
          FUN_0049039c(__src,lVar8,0x46);
        }
        FUN_004162a8(2,"SME: Association Request IEs after FT IE removal",__src,
                     *(undefined8 *)(param_1 + 0xaa8));
        if (0x5dc < *(size_t *)(param_1 + 0xaa8) + *(long *)(param_1 + 0xac8) + __n) {
          FUN_004161dc(5,"SME: Not enough buffer room for FT IEs in Association Request frame");
          free(__src_00);
          return;
        }
        memmove((void *)((long)__src + *(long *)(param_1 + 0xac8) + __n),__src,
                *(size_t *)(param_1 + 0xaa8));
        __src_01 = *(char **)(param_1 + 0xac0);
        lVar8 = *(long *)(param_1 + 0xac8);
        if (*__src_01 == '0') {
          memcpy(__src,__src_01,(ulong)(byte)__src_01[1] + 2);
          __src_02 = __src_01 + (ulong)(byte)__src_01[1] + 2;
          __dest = (void *)((long)__src + (ulong)(byte)__src_01[1] + 2);
        }
        else {
          __src_02 = __src_01;
          __dest = __src;
        }
        if (__src_00 != (void *)0x0) {
          memcpy(__dest,__src_00,__n);
          __dest = (void *)((long)__dest + __n);
          free(__src_00);
        }
        memcpy(__dest,__src_02,(size_t)(__src_01 + (lVar8 - (long)__src_02)));
        local_380 = *(long *)(param_1 + 0xaa8) + *(long *)(param_1 + 0xac8) + __n;
        *(long *)(param_1 + 0xaa8) = local_380;
        local_388 = __src;
        FUN_004162a8(2,"SME: Association Request IEs after FT override",__src);
      }
    }
    else {
      FUN_004161dc(3,"SME: Linux kernel workaround - do not try to include additional IEs with RIC")
      ;
      local_388 = *(void **)(param_1 + 0xac0);
      local_380 = *(long *)(param_1 + 0xac8);
    }
  }
  local_314 = *(undefined4 *)(param_1 + 0xab0);
  local_2c4 = *(byte *)(param_1 + 0xfe8) & 1;
  if (*(int *)(param_1 + 0xad8) != 0) {
    local_2f8 = param_1 + 0xad0;
  }
  uVar1 = *local_3d8[0];
  uVar2 = local_3d8[0][1];
  uVar3 = local_3d8[0][2];
  uVar4 = local_3d8[0][3];
  uVar5 = local_3d8[0][4];
  uVar6 = local_3d8[0][5];
  local_360 = param_2;
  if (local_3c8 == 0) {
    puVar9 = &DAT_005034e4;
  }
  else {
    puVar9 = (undefined *)FUN_004151ec(local_3c8,local_3c0);
  }
  FUN_0041654c(param_1,3,
               "Trying to associate with %02x:%02x:%02x:%02x:%02x:%02x (SSID=\'%s\' freq=%d MHz)",
               uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,puVar9,local_3b4);
  FUN_0049ca30(param_1,5);
  if ((local_388 == (void *)0x0) ||
     (iVar7 = FUN_00492290(local_388,local_380,auStack_260,0), iVar7 < 0)) {
    FUN_0041654c(param_1,2,"SME: Could not parse own IEs?!");
    memset(auStack_260,0,0x260);
  }
  if (local_228 == 0) {
    if (local_230 == 0) {
      if (local_150 == 0) {
        lVar8 = 0;
        local_228 = 0;
        goto LAB_00490a84;
      }
      local_378 = 8;
      uVar11 = (ulong)local_70;
      local_228 = local_150;
    }
    else {
      local_378 = 1;
      uVar11 = (ulong)local_84;
      local_228 = local_230;
    }
  }
  else {
    local_378 = 2;
    uVar11 = (ulong)local_83;
  }
  lVar8 = uVar11 + 2;
  local_228 = local_228 + -2;
LAB_00490a84:
  FUN_00422464(*(undefined8 *)(param_1 + 0x250),local_228,lVar8);
  if ((*(long *)(param_1 + 0x118) != 0) && (*(int *)(*(long *)(param_1 + 0x118) + 0x3d0) != 0)) {
    local_2ec = 1;
  }
  if (*(int *)(*(long *)(param_1 + 0x28) + 0x488) == 0) {
    local_2e8 = 0xffffffff;
  }
  else {
    local_2e8 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x48c);
  }
  pcVar12 = *(code **)(*(long *)(param_1 + 0x240) + 0x50);
  if ((pcVar12 == (code *)0x0) ||
     (iVar7 = (*pcVar12)(*(undefined8 *)(param_1 + 0x160),local_3d8), iVar7 < 0)) {
    FUN_0041654c(param_1,3,"SME: Association request to the driver failed");
    FUN_0049c7bc(param_1,(undefined4 *)(param_1 + 0x106));
    FUN_0049ca30(param_1,0);
    *(undefined4 *)(param_1 + 0x106) = 0;
    *(undefined2 *)(param_1 + 0x10a) = 0;
  }
  else {
    FUN_0041bba8(5,0,&LAB_00490764,param_1,0);
  }
  return;
}

