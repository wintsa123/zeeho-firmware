// 功能：功能未能确认；可见对 QString::append、QString::left 的调用。
// rea decompile_all
// name: FUN_0024d2c0
// address: 0x24d2c0
// body: available
// range: 0x24d2c0-0x24d513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_0024d2c0(QString *param_1,long *param_2,int param_3,int param_4,long param_5,
                      int param_6,long *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  String *this;
  undefined8 uVar8;
  undefined8 local_8;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  iVar6 = 0;
  iVar7 = -1;
  iVar2 = *(int *)(*param_2 + 4);
  do {
    if (*(int *)(*param_7 + 4) <= iVar6) {
      if (-1 < iVar7) {
        FUN_001d14ec(param_1,0x24);
      }
      return param_1;
    }
    uVar3 = FUN_001f59b4(param_7,iVar6);
    uVar3 = uVar3 & 0xffff;
    if (iVar7 < 0) {
      if (uVar3 == 0x24) {
        iVar7 = iVar6;
      }
      else {
        FUN_001d14ec(param_1);
      }
    }
    else {
      if (uVar3 == 0x24) {
LAB_0024d354:
        FUN_001d14ec(param_1,uVar3);
      }
      else if (uVar3 == 0x26) {
        QString::append(param_1);
      }
      else {
        if (uVar3 == 0x60) {
          QString::left(param_3);
        }
        else {
          if (uVar3 != 0x27) {
            uVar5 = uVar3 - 0x30;
            if (9 < (uVar5 & 0xffff)) {
              FUN_001d14ec(param_1,0x24);
              goto LAB_0024d354;
            }
            iVar1 = iVar6 + 1;
            if (iVar1 < *(int *)(*param_7 + 4)) {
              uVar3 = FUN_001f59b4(param_7,iVar1);
              uVar3 = (uVar3 & 0xffff) - 0x30;
              if ((uVar3 & 0xffff) < 10) {
                uVar5 = uVar3 + uVar5 * 10;
                iVar6 = iVar1;
              }
            }
            if ((int)uVar5 < 1 || param_6 < (int)uVar5) {
              for (; iVar7 <= iVar6; iVar7 = iVar7 + 1) {
                uVar4 = FUN_001f59b4(param_7,iVar7);
                FUN_001d14ec(param_1,uVar4);
              }
            }
            else {
              this = *(String **)(param_5 + (long)(int)uVar5 * 8);
              if ((((ulong)this >> 0x31 == 0) && (this != (String *)0x0)) &&
                 (*(char *)(*(long *)(*(long *)this + 0x10) + 0xd) != '\0')) {
                if (3 < *(uint *)(this + 0x18)) {
                  QV4::Heap::String::simplifyString(this);
                }
                uVar8 = *(undefined8 *)(this + 8);
                FUN_001b9930(uVar8);
                local_8 = uVar8;
                goto LAB_0024d394;
              }
            }
            goto LAB_0024d374;
          }
          QString::mid(param_3,param_4 + iVar2);
        }
LAB_0024d394:
        QString::append(param_1);
        FUN_001be5ec(&local_8);
      }
LAB_0024d374:
      iVar7 = -1;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

