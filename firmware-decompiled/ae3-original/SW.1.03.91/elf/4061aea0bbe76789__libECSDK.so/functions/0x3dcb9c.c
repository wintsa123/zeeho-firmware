// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x128 处的操作。
// rea decompile_all
// name: FUN_003dcb9c
// address: 0x3dcb9c
// body: available
// range: 0x3dcb9c-0x3dcb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003dcb9c(undefined1 *param_1,undefined4 param_2,long *param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  
  if ((param_4 != (long *)0x0) && ((int)param_4[2] == 0)) {
    plVar5 = param_4;
    do {
      uVar1 = *(uint *)plVar5[1];
      if (uVar1 < 0x25) {
        if (0x21 < uVar1) {
          bVar2 = param_1[0x108];
          lVar4 = *(long *)(param_1 + 0x100);
          lVar3 = lVar4;
          if ((bVar2 & 0xfd) != 0x28) goto LAB_003dcc0c;
          goto LAB_003dcd68;
        }
        if ((0x18 < uVar1) && ((uVar1 < 0x1c || (uVar1 == 0x21)))) goto LAB_003dcc04;
      }
      else if ((uVar1 < 0x27) || (uVar1 == 0x2b)) {
LAB_003dcc04:
        bVar2 = param_1[0x108];
        lVar3 = *(long *)(param_1 + 0x100);
LAB_003dcc0c:
        lVar4 = lVar3;
        if (bVar2 == 0x20) {
LAB_003dcd68:
          if (lVar4 != 0xff) goto LAB_003dcc44;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar3 = 1;
          lVar4 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          if (lVar3 != 0xff) {
            lVar4 = lVar3 + 1;
            *(long *)(param_1 + 0x100) = lVar4;
            param_1[lVar3] = 0x20;
            param_1[0x108] = 0x20;
            goto LAB_003dcd68;
          }
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar4 = 1;
          *param_1 = 0x20;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
LAB_003dcc44:
          lVar3 = lVar4 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar3;
        param_1[lVar4] = 0x28;
        param_1[0x108] = 0x28;
        uVar6 = *(undefined8 *)(param_1 + 0x128);
        *(undefined8 *)(param_1 + 0x128) = 0;
        FUN_003dce50(param_1,param_2,param_4,0);
        lVar4 = *(long *)(param_1 + 0x100);
        if (lVar4 != 0xff) {
          lVar3 = lVar4 + 1;
          *(long *)(param_1 + 0x100) = lVar3;
          param_1[lVar4] = 0x29;
          param_1[0x108] = 0x29;
          goto LAB_003dcc90;
        }
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        *param_1 = 0x29;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        goto LAB_003dcdf4;
      }
      plVar5 = (long *)*plVar5;
    } while ((plVar5 != (long *)0x0) && (*(int *)(plVar5 + 2) == 0));
  }
  uVar6 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x128) = 0;
  FUN_003dce50(param_1,param_2,param_4,0);
  lVar3 = *(long *)(param_1 + 0x100);
LAB_003dcc90:
  if (lVar3 == 0xff) {
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    *param_1 = 0x28;
    param_1[0x108] = 0x28;
    lVar4 = 1;
    lVar3 = *param_3;
    *(undefined8 *)(param_1 + 0x100) = 1;
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    if (lVar3 != 0) {
LAB_003dccd4:
      FUN_003dc360(param_1,param_2);
      lVar4 = *(long *)(param_1 + 0x100);
      goto LAB_003dcce4;
    }
  }
  else {
LAB_003dcdf4:
    lVar4 = lVar3 + 1;
    *(long *)(param_1 + 0x100) = lVar4;
    param_1[lVar3] = 0x28;
    param_1[0x108] = 0x28;
    if (*param_3 != 0) goto LAB_003dccd4;
LAB_003dcce4:
    if (lVar4 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar3 = 1;
      lVar4 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      goto LAB_003dcd10;
    }
  }
  lVar3 = lVar4 + 1;
LAB_003dcd10:
  *(long *)(param_1 + 0x100) = lVar3;
  param_1[lVar4] = 0x29;
  param_1[0x108] = 0x29;
  FUN_003dce50(param_1,param_2,param_4,1);
  *(undefined8 *)(param_1 + 0x128) = uVar6;
  return;
}

