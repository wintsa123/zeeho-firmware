// 功能：功能未能确认；通过 param_1 + 0x110 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0019be64
// address: 0x19be64
// body: available
// range: 0x19be64-0x19be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019be64(char *param_1,undefined4 param_2,long *param_3,long *param_4)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  
  if (param_4 != (long *)0x0) {
    plVar2 = param_4;
LAB_0019be98:
    if ((int)plVar2[2] != 0) goto code_r0x0019bea0;
    if (*(int *)plVar2[1] != 0x2a) {
      lVar4 = *(long *)(param_1 + 0x100);
      pcVar5 = " (";
      do {
        cVar1 = *pcVar5;
        if (lVar4 == 0xff) {
          param_1[0xff] = '\0';
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          param_1[0x100] = '\x01';
          param_1[0x101] = '\0';
          param_1[0x102] = '\0';
          param_1[0x103] = '\0';
          param_1[0x104] = '\0';
          param_1[0x105] = '\0';
          param_1[0x106] = '\0';
          param_1[0x107] = '\0';
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          *param_1 = cVar1;
          param_1[0x108] = cVar1;
          lVar4 = 1;
        }
        else {
          *(long *)(param_1 + 0x100) = lVar4 + 1;
          param_1[lVar4] = cVar1;
          param_1[0x108] = cVar1;
          lVar4 = lVar4 + 1;
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 != "");
      FUN_0019baa8(param_1,param_2,param_4,0);
      lVar3 = *(long *)(param_1 + 0x100);
      if (lVar3 != 0xff) {
        lVar4 = lVar3 + 1;
        *(long *)(param_1 + 0x100) = lVar4;
        param_1[lVar3] = ')';
        param_1[0x108] = ')';
        goto LAB_0019bec4;
      }
      param_1[0xff] = '\0';
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *param_1 = ')';
      lVar4 = 1;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      goto LAB_0019c0e8;
    }
    FUN_0019baa8(param_1,param_2,param_4,0);
    lVar3 = *(long *)(param_1 + 0x100);
    goto LAB_0019bf88;
  }
  lVar4 = *(long *)(param_1 + 0x100);
LAB_0019bec4:
  if (lVar4 == 0xff) {
    param_1[0xff] = '\0';
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar3 = 1;
    *param_1 = ' ';
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
LAB_0019bef4:
    lVar4 = lVar3 + 1;
    *(long *)(param_1 + 0x100) = lVar4;
    param_1[lVar3] = '[';
    param_1[0x108] = '[';
    if (*param_3 != 0) goto LAB_0019bfcc;
  }
  else {
LAB_0019c0e8:
    lVar3 = lVar4 + 1;
    *(long *)(param_1 + 0x100) = lVar3;
    param_1[lVar4] = ' ';
    param_1[0x108] = ' ';
LAB_0019bf88:
    if (lVar3 != 0xff) goto LAB_0019bef4;
    param_1[0xff] = '\0';
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    *param_1 = '[';
    param_1[0x108] = '[';
    lVar4 = 1;
    lVar3 = *param_3;
    param_1[0x100] = '\x01';
    param_1[0x101] = '\0';
    param_1[0x102] = '\0';
    param_1[0x103] = '\0';
    param_1[0x104] = '\0';
    param_1[0x105] = '\0';
    param_1[0x106] = '\0';
    param_1[0x107] = '\0';
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    if (lVar3 == 0) goto LAB_0019bfe8;
LAB_0019bfcc:
    FUN_0019afb8(param_1,param_2);
    lVar4 = *(long *)(param_1 + 0x100);
  }
  if (lVar4 == 0xff) {
    param_1[0xff] = '\0';
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    param_1[0x100] = '\x01';
    param_1[0x101] = '\0';
    param_1[0x102] = '\0';
    param_1[0x103] = '\0';
    param_1[0x104] = '\0';
    param_1[0x105] = '\0';
    param_1[0x106] = '\0';
    param_1[0x107] = '\0';
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    *param_1 = ']';
    param_1[0x108] = ']';
    return;
  }
LAB_0019bfe8:
  *(long *)(param_1 + 0x100) = lVar4 + 1;
  param_1[lVar4] = ']';
  param_1[0x108] = ']';
  return;
code_r0x0019bea0:
  plVar2 = (long *)*plVar2;
  if (plVar2 == (long *)0x0) goto code_r0x0019bea8;
  goto LAB_0019be98;
code_r0x0019bea8:
  FUN_0019baa8(param_1,param_2,param_4,0);
  lVar4 = *(long *)(param_1 + 0x100);
  goto LAB_0019bec4;
}

