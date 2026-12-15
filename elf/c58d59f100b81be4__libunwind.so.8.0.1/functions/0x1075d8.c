// 功能：功能未能确认；根据 param_4 & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_001075d8
// address: 0x1075d8
// body: available
// range: 0x1075d8-0x10773b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001075d8(undefined8 param_1,undefined8 param_2,long *param_3,uint param_4,undefined8 *param_5,
            long *param_6)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long *plVar5;
  uint *puVar6;
  long *plVar7;
  ulong uVar8;
  
  uVar1 = param_4 & 0xff;
  if (uVar1 == 0xff) {
LAB_001075e4:
    *param_6 = 0;
    return 0;
  }
  puVar6 = (uint *)*param_3;
  if (uVar1 == 0x50) {
    plVar7 = (long *)((long)puVar6 + 7U & 0xfffffffffffffff8);
    *param_3 = (long)plVar7;
    plVar5 = (long *)*plVar7;
    *param_3 = (long)(plVar7 + 1);
    goto LAB_00107610;
  }
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    plVar5 = *(long **)puVar6;
    *param_3 = (long)(puVar6 + 2);
    break;
  case 1:
    uVar8 = 0;
    plVar5 = (long *)0x0;
    do {
      bVar3 = *(byte *)*param_3;
      *param_3 = (long)((byte *)*param_3 + 1);
      uVar4 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      plVar5 = (long *)((ulong)plVar5 | ((ulong)bVar3 & 0x7f) << uVar4);
    } while ((char)bVar3 < '\0');
    break;
  case 2:
    plVar5 = (long *)(ulong)(ushort)*puVar6;
    *param_3 = (long)puVar6 + 2;
    break;
  case 3:
    uVar2 = *puVar6;
    *param_3 = (long)(puVar6 + 1);
    plVar5 = (long *)(ulong)uVar2;
    break;
  default:
    goto LAB_00107680;
  case 9:
    uVar8 = 0;
    plVar5 = (long *)0x0;
    do {
      bVar3 = *(byte *)*param_3;
      *param_3 = (long)((byte *)*param_3 + 1);
      uVar4 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      plVar5 = (long *)((ulong)plVar5 | ((ulong)bVar3 & 0x7f) << uVar4);
    } while ((char)bVar3 < '\0');
    break;
  case 10:
    uVar2 = *puVar6;
    *param_3 = (long)puVar6 + 2;
    plVar5 = (long *)(long)(short)uVar2;
    break;
  case 0xb:
    uVar2 = *puVar6;
    *param_3 = (long)(puVar6 + 1);
    plVar5 = (long *)(long)(int)uVar2;
  }
  if (plVar5 == (long *)0x0) goto LAB_001075e4;
  param_4 = param_4 & 0x70;
  if (param_4 == 0x10) {
LAB_0010772c:
    plVar5 = (long *)((long)plVar5 + (long)puVar6);
  }
  else {
    if (0x10 < param_4) {
      if (param_4 == 0x30) {
        puVar6 = (uint *)param_5[4];
      }
      else {
        if (param_4 != 0x40) {
          return 0xfffffff8;
        }
        puVar6 = (uint *)*param_5;
      }
      goto LAB_0010772c;
    }
    if (param_4 != 0) {
LAB_00107680:
      return 0xfffffff8;
    }
  }
  if (uVar1 >> 7 != 0) {
    plVar5 = (long *)*plVar5;
  }
LAB_00107610:
  *param_6 = (long)plVar5;
  return 0;
}

