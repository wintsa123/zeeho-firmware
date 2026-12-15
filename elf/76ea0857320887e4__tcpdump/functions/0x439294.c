// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00439294
// address: 0x439294
// body: available
// range: 0x439294-0x4394cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00439294(long param_1,undefined8 param_2,void *param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char cVar6;
  uint local_14;
  undefined1 auStack_10 [4];
  uint local_c;
  uint local_8;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:",&DAT_004886af);
  if ((*(ulong *)(param_1 + 0x80) < 0xc) || ((void *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_3))
  goto LAB_004394b0;
  memcpy(auStack_10,param_3,0xc);
  uVar5 = (long)param_3 + 0xc;
  uVar2 = (local_c & 0xff00ff00) >> 8 | (local_c & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar4 = (local_8 & 0xff00ff00) >> 8;
  uVar3 = uVar4 | (local_8 & 0xff00ff) << 8;
  if (uVar2 != 1) {
    (**(code **)(param_1 + 0x98))(param_1," doi=%d",uVar2);
    uVar2 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," situation=%u",uVar2 >> 0x10 | uVar2 << 0x10);
    return uVar5;
  }
  (**(code **)(param_1 + 0x98))(param_1," doi=ipsec");
  (**(code **)(param_1 + 0x98))(param_1," situation=");
  cVar6 = (uVar4 & 0x10000) != 0;
  if ((bool)cVar6) {
    (**(code **)(param_1 + 0x98))(param_1,"identity");
  }
  if ((uVar4 & 0x20000) != 0) {
    puVar1 = &DAT_004a83e6;
    if ((bool)cVar6) {
      puVar1 = &DAT_00471b8a;
    }
    cVar6 = cVar6 + '\x01';
    (**(code **)(param_1 + 0x98))(param_1,"%ssecrecy",puVar1);
  }
  if ((uVar4 & 0x40000) == 0) {
    if ((uVar3 >> 0x10 | uVar3 << 0x10) != 1) goto LAB_00439410;
  }
  else {
    puVar1 = &DAT_004a83e6;
    if (cVar6 != '\0') {
      puVar1 = &DAT_00471b8a;
    }
    (**(code **)(param_1 + 0x98))(param_1,"%sintegrity",puVar1);
LAB_00439410:
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((void *)(*(ulong *)(param_1 + 0x80) - 4) < (void *)((long)param_3 + 4))) goto LAB_004394b0;
    memcpy(&local_14,(void *)((long)param_3 + 4),4);
    uVar5 = (long)param_3 + 0x10;
    uVar2 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," ident=%u",uVar2 >> 0x10 | uVar2 << 0x10);
  }
  if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar5 <= *(ulong *)(param_1 + 0x80) - 4)) {
    uVar5 = FUN_00436b64(param_1,2,uVar5,param_5,param_6,1,param_8,param_9);
    return uVar5;
  }
LAB_004394b0:
  (**(code **)(param_1 + 0x98))(param_1," [|%s]",&DAT_004886af);
  return 0;
}

