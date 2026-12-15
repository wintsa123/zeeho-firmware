// 功能：功能未能确认；可见对 SUB41、memcpy 的调用。
// rea decompile_all
// name: FUN_0032c124
// address: 0x32c124
// body: available
// range: 0x32c124-0x32c127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0032c124(void *param_1,ulong param_2,char param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  char cStack_9;
  undefined4 uStack_8;
  
  plVar1 = (long *)(param_4 + 0xa8);
  uVar5 = *(ulong *)(param_4 + 0xb0);
  uVar6 = *(ulong *)(param_4 + 0xb8);
  if (uVar6 <= uVar5) {
    return 0;
  }
  lVar7 = 0;
  do {
    uVar3 = uStack_8;
    bVar4 = *(byte *)((long)plVar1 + uVar5 + 0x18);
    cVar2 = (&DAT_00429548)[(int)(uint)bVar4];
    uStack_8._0_2_ = CONCAT11("0123456789ABCDEF"[(int)(uint)bVar4 >> 4],bVar4);
    uStack_8._3_1_ = SUB41(uVar3,3);
    uStack_8._0_3_ = CONCAT12("0123456789ABCDEF"[(int)(bVar4 & 0xf)],(undefined2)uStack_8);
    if (cVar2 == '\x02') {
      if (uVar5 + 1 < uVar6) {
        if (uVar6 < uVar5 + 3) {
          if (param_3 == '\0') {
            return lVar7;
          }
          __n = 1;
          goto LAB_0032c244;
        }
      }
      else {
        if (param_3 != '\0') goto LAB_0032c234;
        if (uVar6 < uVar5 + 3) {
          return lVar7;
        }
      }
      __n = 1;
      if (((&DAT_00429548)[(int)(uint)*(byte *)((long)plVar1 + uVar5 + 0x19)] == '\x03') &&
         ((&DAT_00429548)[(int)(uint)*(byte *)((long)plVar1 + uVar5 + 0x1a)] == '\x04'))
      goto LAB_0032c234;
LAB_0032c244:
      if (bVar4 == 10) {
        lVar8 = 1;
        goto LAB_0032c190;
      }
      if (__n + *plVar1 < 0x4d) {
        lVar8 = 1;
        if (__n + *plVar1 == 0x4c) {
          if (uVar5 + 1 < uVar6) {
            if (uVar6 < uVar5 + 3) {
              if (param_3 == '\0') {
                return lVar7;
              }
              goto LAB_0032c26c;
            }
          }
          else {
            if (param_3 != '\0') goto LAB_0032c190;
            if (uVar6 < uVar5 + 3) {
              return lVar7;
            }
          }
          if (((&DAT_00429548)[(int)(uint)*(byte *)((long)plVar1 + uVar5 + 0x19)] != '\x03') ||
             (lVar8 = 1,
             (&DAT_00429548)[(int)(uint)*(byte *)((long)plVar1 + uVar5 + 0x1a)] != '\x04'))
          goto LAB_0032c26c;
        }
        goto LAB_0032c190;
      }
LAB_0032c26c:
      uStack_8 = 0xa0d3d;
      lVar8 = 0;
      __n = 3;
      if (param_2 < 3) {
        return lVar7;
      }
    }
    else {
      if (cVar2 != '\x03') {
        __n = 1;
        if (cVar2 == '\x01') goto LAB_0032c244;
LAB_0032c234:
        __n = 3;
        uStack_8 = CONCAT31(uStack_8._1_3_,0x3d);
        bVar4 = "0123456789ABCDEF"[(int)(bVar4 & 0xf)];
        goto LAB_0032c244;
      }
      if (uVar6 < uVar5 + 2) {
        if (param_3 == '\0') {
          return lVar7;
        }
        goto LAB_0032c234;
      }
      if ((&DAT_00429548)[(int)(uint)*(byte *)((long)plVar1 + uVar5 + 0x19)] != '\x04')
      goto LAB_0032c234;
      lVar8 = 2;
      uStack_8._0_2_ = CONCAT11(10,bVar4);
      __n = 2;
LAB_0032c190:
      if (param_2 < __n) {
        return lVar7;
      }
    }
    param_1 = memcpy(param_1,&uStack_8,__n);
    lVar7 = lVar7 + __n;
    param_1 = (void *)((long)param_1 + __n);
    param_2 = param_2 - __n;
    cVar2 = (&cStack_9)[__n];
    *plVar1 = *plVar1 + __n;
    if (cVar2 == '\n') {
      *plVar1 = 0;
    }
    uVar6 = *(ulong *)(param_4 + 0xb8);
    uVar5 = lVar8 + *(long *)(param_4 + 0xb0);
    *(ulong *)(param_4 + 0xb0) = uVar5;
    if (uVar6 <= uVar5) {
      return lVar7;
    }
  } while( true );
}

