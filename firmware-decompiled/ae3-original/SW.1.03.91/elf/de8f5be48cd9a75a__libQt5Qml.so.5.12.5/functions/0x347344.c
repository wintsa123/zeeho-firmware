// 功能：功能未能确认；可见对 QArrayData::allocate、function 的调用。
// rea decompile_all
// name: FUN_00347344
// address: 0x347344
// body: available
// range: 0x347344-0x34756b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00347344(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  function *pfVar1;
  function *pfVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  function *pfVar6;
  undefined8 *puVar7;
  long lVar8;
  function<void()> *pfVar9;
  function<void()> *pfVar10;
  
  puVar7 = (undefined8 *)*param_1;
  cVar4 = FUN_001bd1f8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    lVar5 = (long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x20;
    lVar8 = (long)puVar7 + puVar7[2] + (long)param_2 * 0x20;
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; lVar5 != lVar8; lVar5 = lVar5 + 0x20) {
        if (lVar5 != 0) {
          *(undefined8 *)(lVar5 + 0x10) = 0;
        }
      }
    }
    else {
      for (; lVar5 != lVar8; lVar8 = lVar8 + 0x20) {
        FUN_001ebc74(lVar8);
      }
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    pfVar9 = (function<void()> *)((long)puVar7 + puVar7[2]);
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    pfVar1 = (function *)(lVar5 + lVar8);
    iVar3 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar3 = *(int *)(lVar5 + 4);
    }
    pfVar2 = (function *)(lVar5 + lVar8 + (long)iVar3 * 0x20);
    if (cVar4 == '\0') {
      pfVar10 = pfVar9;
      for (pfVar6 = pfVar1; pfVar2 != pfVar6; pfVar6 = pfVar6 + 0x20) {
        if (pfVar10 != (function<void()> *)0x0) {
          std::function<void()>::function(pfVar10,pfVar6);
        }
        pfVar10 = pfVar10 + 0x20;
      }
    }
    else {
      pfVar10 = pfVar9;
      for (pfVar6 = pfVar1; pfVar2 != pfVar6; pfVar6 = pfVar6 + 0x20) {
        if (pfVar10 != (function<void()> *)0x0) {
          *(undefined8 *)(pfVar10 + 0x10) = 0;
          if (*(code **)(pfVar6 + 0x10) != (code *)0x0) {
            (**(code **)(pfVar6 + 0x10))(pfVar10,pfVar6,2);
            *(undefined8 *)(pfVar10 + 0x18) = *(undefined8 *)(pfVar6 + 0x18);
            *(undefined8 *)(pfVar10 + 0x10) = *(undefined8 *)(pfVar6 + 0x10);
          }
        }
        pfVar10 = pfVar10 + 0x20;
      }
    }
    pfVar9 = pfVar9 + ((long)pfVar2 - (long)pfVar1);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pfVar9 != (function<void()> *)
                       ((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 0x20);
          pfVar9 = pfVar9 + 0x20) {
        if (pfVar9 != (function<void()> *)0x0) {
          *(undefined8 *)(pfVar9 + 0x10) = 0;
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar7) {
    cVar4 = FUN_001b88e8();
    if (cVar4 == '\0') {
      FUN_0033edb4(*param_1);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

