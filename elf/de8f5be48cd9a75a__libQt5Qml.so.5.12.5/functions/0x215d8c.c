// 功能：ExecutionContext：设置 Property。
// rea decompile_all
// name: QV4::ExecutionContext::setProperty
// address: 0x215d8c
// body: available
// range: 0x215d8c-0x215f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::setProperty(QV4::String*, QV4::Value const&) */

byte __thiscall
QV4::ExecutionContext::setProperty(ExecutionContext *this,String *param_1,Value *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  Object *pOVar9;
  uint local_8;
  uint uStack_4;
  
  uVar4 = StringOrSymbol::toPropertyKey((StringOrSymbol *)param_1);
  plVar6 = *(long **)this;
  lVar7 = *(long *)(*plVar6 + 8);
  do {
    switch((char)plVar6[3]) {
    case '\x02':
      pOVar9 = *(Object **)(lVar7 + 8);
      lVar5 = plVar6[2];
      *(Object **)(lVar7 + 8) = pOVar9 + 8;
      *(long *)pOVar9 = lVar5;
      cVar1 = FUN_00216548(pOVar9,uVar4);
      if (cVar1 != '\0') {
        cVar1 = FUN_002158cc(lVar7,plVar6[2],uVar4);
        if (*(char *)(lVar7 + 0x10) != '\0') {
          bVar2 = 1;
          goto LAB_00215e60;
        }
        if (cVar1 == '\0') goto LAB_00215e44;
      }
      *(Object **)(lVar7 + 8) = pOVar9;
      break;
    case '\x03':
      pOVar9 = *(Object **)(lVar7 + 8);
      lVar5 = plVar6[2];
      *(Object **)(lVar7 + 8) = pOVar9 + 8;
      *(long *)pOVar9 = lVar5;
LAB_00215e44:
      bVar2 = FUN_002165d4(pOVar9,param_1,param_2,0);
      goto LAB_00215f44;
    case '\x04':
    case '\x05':
      uVar3 = FUN_0021641c(*plVar6,uVar4);
      if (uVar3 != 0xffffffff) {
        plVar6[(ulong)uVar3 + 6] = *(long *)param_2;
        return 0;
      }
    case '\x01':
      if ((long *)plVar6[2] != (long *)0x0) {
        lVar8 = *(long *)plVar6[2];
        lVar5 = FUN_002163d4(lVar8 + 0x30,uVar4);
        if (((lVar5 == 0) || (local_8 = *(uint *)(lVar5 + 8), *(uint *)(lVar8 + 0x60) <= local_8))
           || (bVar2 = *(byte *)(*(long *)(*(long *)(lVar8 + 0x40) + 0x10) + (ulong)local_8),
              bVar2 == 0)) {
          local_8 = 0xffffffff;
          FUN_001d5fb8(&uStack_4,0xff);
        }
        else {
          if (((bVar2 >> 4 & 1) != 0) && ((bVar2 & 1) != 0)) {
            local_8 = *(uint *)(lVar5 + 0xc);
          }
          uStack_4 = CONCAT31(uStack_4._1_3_,bVar2);
        }
        if (local_8 != 0xffffffff) {
          pOVar9 = *(Object **)(lVar7 + 8);
          lVar5 = plVar6[2];
          *(Object **)(lVar7 + 8) = pOVar9 + 8;
          *(long *)pOVar9 = lVar5;
          bVar2 = Object::putValue(pOVar9,local_8,uStack_4 & 0xff,param_2);
LAB_00215f44:
          bVar2 = bVar2 ^ 1;
LAB_00215e60:
          *(Object **)(lVar7 + 8) = pOVar9;
          return bVar2;
        }
      }
    }
    plVar6 = (long *)plVar6[1];
    if (plVar6 == (long *)0x0) {
      return 2;
    }
  } while( true );
}

