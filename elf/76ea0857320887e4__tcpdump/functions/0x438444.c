// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00438444
// address: 0x438444
// body: available
// range: 0x438444-0x438673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00438444(long param_1,undefined8 param_2,void *param_3,uint param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7,int param_8)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 auStack_8 [4];
  undefined1 local_4;
  byte local_3;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:","t");
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3))
  goto LAB_00438640;
  memcpy(auStack_8,param_3,8);
  if (param_8 - 1U < 4) {
    uVar2 = (uint)local_3;
    switch(param_8) {
    case 1:
      if ((1 < uVar2) || (*(long *)(&DAT_004855d8 + (long)(int)(uint)local_3 * 8) == 0)) {
        lVar3 = FUN_00436b24();
        puVar5 = &DAT_00486908;
        lVar6 = 0x11;
        goto LAB_00438508;
      }
      lVar6 = 0x11;
      puVar5 = &DAT_00486908;
      goto LAB_0043850c;
    case 2:
      if (local_3 < 8) {
        puVar5 = &DAT_004855e8;
LAB_00438584:
        if (*(long *)(puVar5 + (long)(int)uVar2 * 8) != 0) {
          lVar6 = 10;
          puVar5 = &DAT_00484bd8;
          goto LAB_0043850c;
        }
      }
      break;
    case 3:
      if (uVar2 < 0xd) {
        puVar5 = &DAT_00485628;
        goto LAB_00438584;
      }
      break;
    case 4:
      if (uVar2 < 4) {
        puVar5 = &DAT_00485690;
        goto LAB_00438584;
      }
    }
    lVar3 = FUN_00436b24();
    lVar6 = 10;
    puVar5 = &DAT_00484bd8;
LAB_00438508:
    if (lVar3 == 0) goto LAB_004385dc;
LAB_0043850c:
    (**(code **)(param_1 + 0x98))(param_1," #%d id=%s ",local_4);
  }
  else {
    lVar6 = 0;
    puVar5 = (undefined *)0x0;
LAB_004385dc:
    (**(code **)(param_1 + 0x98))(param_1," #%d id=%d ",local_4,local_3);
  }
  uVar4 = (long)param_3 + 8;
  uVar1 = (long)param_3 + (ulong)param_4;
  do {
    if (param_5 <= uVar4 || uVar1 <= uVar4) {
      if (param_5 < uVar1) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bd);
        return uVar4;
      }
      return uVar4;
    }
    if (puVar5 == (undefined *)0x0 || lVar6 == 0) {
      uVar4 = FUN_00436928(param_1,uVar4,uVar1);
    }
    else {
      uVar4 = FUN_00436708(param_1,uVar4,uVar1,puVar5,lVar6);
    }
  } while (uVar4 != 0);
LAB_00438640:
  (**(code **)(param_1 + 0x98))(param_1," [|%s]","t");
  return 0;
}

