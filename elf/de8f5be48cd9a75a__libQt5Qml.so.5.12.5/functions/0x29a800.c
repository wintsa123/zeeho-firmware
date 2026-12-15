// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0029a800
// address: 0x29a800
// body: available
// range: 0x29a800-0x29a9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0029a800(long *param_1,undefined8 *param_2,undefined8 param_3,Value *param_4,int param_5)

{
  long lVar1;
  long lVar2;
  FunctionObject *pFVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  
  bVar4 = *(byte *)(*param_1 + 0x34);
  if ((bVar4 >> 1 & 1) == 0) {
    if ((bVar4 & 1) != 0) {
      lVar2 = FUN_002427c4(*param_1 + 0x20);
      if (lVar2 == 0) goto LAB_0029a820;
      FUN_0027b0a8(param_1);
    }
    lVar2 = **(long **)(*param_1 + 0x18);
    lVar1 = (*(long **)(*param_1 + 0x18))[1];
    if ((param_5 == 1) &&
       (pFVar3 = QV4::Value::as<QV4::FunctionObject>(param_4), pFVar3 != (FunctionObject *)0x0)) {
      uVar6 = *(undefined8 *)(*(long *)*param_2 + 8);
      if (lVar1 != lVar2) {
        FUN_0029629c(lVar2,lVar1,(0x3f - LZCOUNT((lVar1 - lVar2 >> 3) * -0x5555555555555555)) * 2,
                     uVar6,param_4);
        if (lVar1 - lVar2 < 0x181) {
          FUN_0029a3e8(lVar2,lVar1,uVar6,param_4);
        }
        else {
          lVar5 = lVar2 + 0x180;
          FUN_0029a3e8(lVar2,lVar5,uVar6,param_4);
          for (; lVar5 != lVar1; lVar5 = lVar5 + 0x18) {
            FUN_0028cc08(lVar5,uVar6,param_4);
          }
        }
      }
    }
    else if (lVar1 != lVar2) {
      FUN_002966b8(lVar2,lVar1,(0x3f - LZCOUNT((lVar1 - lVar2 >> 3) * -0x5555555555555555)) * 2,0);
      if (lVar1 - lVar2 < 0x181) {
        FUN_0029a764(lVar2,lVar1,0);
      }
      else {
        lVar5 = lVar2 + 0x180;
        FUN_0029a764(lVar2,lVar5,0);
        for (; lVar5 != lVar1; lVar5 = lVar5 + 0x18) {
          FUN_0026f0e0(lVar5);
        }
      }
    }
    bVar4 = *(byte *)(*param_1 + 0x34) & 1;
    if ((*(byte *)(*param_1 + 0x34) & 1) == 0) {
      bVar4 = 1;
    }
    else {
      FUN_0027b440(param_1);
    }
  }
  else {
LAB_0029a820:
    bVar4 = 0;
  }
  return bVar4;
}

