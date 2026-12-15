// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00441244
// address: 0x441244
// body: available
// range: 0x441244-0x4414ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00441244(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,char *param_5,
            long *param_6,undefined8 *param_7,long *param_8,undefined1 *param_9)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 local_8 [4];
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  param_4 = param_4 & 0xffff;
  FUN_004384a0(param_2,"Add service info for %s (adv_id=%u)",param_5,param_3);
  sVar2 = strlen(param_5);
  if (600 < sVar2 + 7 + *param_8) {
    pcVar5 = "Unsufficient buffer, failed to add advertised service info";
LAB_004412c8:
    FUN_004384a0(param_2,pcVar5);
    return 0xffffffff;
  }
  if (0xff < sVar2) {
    FUN_004384a0(param_2,
                 "Invalid service name length (%u bytes), failed to add advertised service info",
                 sVar2 & 0xffffffff);
    return 0xffffffff;
  }
  if (*param_6 == 0) {
    uVar6 = 0xfb;
    lVar3 = FUN_004411b4(param_1);
    *param_6 = lVar3;
LAB_004413fc:
    FUN_00440f40(param_1,param_3);
    uVar7 = uVar6 - 7;
    FUN_00440f10(param_1,param_4);
    FUN_00440eb8(param_1,sVar2 & 0xffffffff);
    if (uVar7 < sVar2) {
      uVar6 = sVar2 - uVar7;
      if (uVar7 != 0) {
LAB_00441434:
        FUN_00440fc8(param_1,param_5,uVar7);
      }
      FUN_00441214(param_1,*param_6);
      lVar3 = FUN_004411b4(param_1);
      *param_6 = lVar3;
      if (0xfb < uVar6) {
        FUN_00440fc8(param_1,param_5 + uVar7,0xfb);
        uVar6 = uVar6 - 0xfb;
        uVar7 = uVar7 + 0xfb;
        FUN_00441214(param_1,*param_6);
        lVar3 = FUN_004411b4(param_1);
        *param_6 = lVar3;
      }
      lVar3 = 0xfb - uVar6;
      FUN_00440fc8(param_1,param_5 + uVar7,uVar6);
      goto LAB_004414ac;
    }
  }
  else {
    uVar1 = ((int)*param_7 - (int)*param_6) - 1;
    if (0xff < uVar1) {
      pcVar5 = "Invalid IE length, failed to add advertised service info";
      goto LAB_004412c8;
    }
    uVar6 = (ulong)(int)(0xff - uVar1);
    if (6 < uVar6) goto LAB_004413fc;
    local_8[3] = (undefined1)((uint)param_3 >> 0x18);
    local_8[2] = (undefined1)((uint)param_3 >> 0x10);
    local_8[0] = (undefined1)param_3;
    local_8[1] = (undefined1)((uint)param_3 >> 8);
    local_4 = (undefined1)(param_4 >> 8);
    local_3 = (undefined1)param_4;
    local_2 = (undefined1)sVar2;
    if (uVar6 != 0) {
      __dest = (void *)FUN_00417188(param_1,uVar6);
      memcpy(__dest,local_8,uVar6);
    }
    FUN_00441214(param_1,*param_6);
    lVar3 = FUN_004411b4(param_1);
    *param_6 = lVar3;
    uVar7 = uVar6 + 0xed;
    FUN_00440fc8(param_1,local_8 + uVar6,7 - uVar6);
    if (uVar7 < sVar2) {
      uVar6 = sVar2 - uVar7;
      goto LAB_00441434;
    }
  }
  lVar3 = uVar7 - sVar2;
  FUN_00440fc8(param_1,param_5,sVar2);
LAB_004414ac:
  FUN_00441214(param_1,*param_6);
  if (lVar3 == 0) {
    *param_6 = 0;
  }
  uVar4 = FUN_00417188(param_1,0);
  *param_7 = uVar4;
  lVar3 = sVar2 + 7 + *param_8;
  *param_8 = lVar3;
  *param_9 = (char)lVar3;
  param_9[1] = (char)((ulong)lVar3 >> 8);
  return 0;
}

