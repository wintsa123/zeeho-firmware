// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0041159c
// address: 0x41159c
// body: available
// range: 0x41159c-0x411883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041159c(long param_1,long param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint *__ptr;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint *local_d0;
  ulong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined1 *local_28;
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  lVar9 = *(long *)(param_1 + 0x428);
  if ((*(byte *)(lVar9 + 0x28) & 1) != 0) {
    while( true ) {
      plVar1 = (long *)(lVar9 + 0x20);
      __ptr = (uint *)*plVar1;
      if (__ptr != (uint *)0x0) break;
      __ptr = calloc(1,0xc0);
      if (__ptr == (uint *)0x0) {
LAB_004116fc:
        __ptr = (uint *)&DAT_004674a0;
      }
      else {
        *(undefined1 *)(__ptr + 1) = 0;
        uVar8 = 0;
        *__ptr = 0;
        uVar6 = 0;
        do {
          uVar4 = FUN_004101dc(param_1 + 0x28,
                               *(undefined4 *)
                                (
                                "tiniidemaniflosigilrthis->start <= (char *) &obj && (char *) &obj <= this->head && (char *) &obj + size >= this->head"
                                + uVar8 * 4));
          __ptr[uVar6 + 2] = uVar4;
          uVar7 = uVar6;
          if (uVar4 != 0) {
            if (uVar8 == 4) {
              lVar5 = FUN_00411024(param_2);
            }
            else {
              lVar5 = FUN_0041133c(param_2,uVar8 & 0xffffffff);
            }
            *(long *)(__ptr + (uVar6 + 4) * 2) = lVar5;
            if (lVar5 != 0) {
              local_c8 = local_c8 & 0xffffffff00000000;
              uVar7 = (ulong)((int)uVar6 + 1);
              local_d0 = __ptr + uVar6 * 6 + 0x12;
              (__ptr + uVar6 * 6 + 0x12)[0] = 0;
              (__ptr + uVar6 * 6 + 0x12)[1] = 0;
              local_d0[2] = 0;
              local_d0[3] = 0;
              local_d0[4] = 0;
              local_d0[5] = 0;
              FUN_00412df8(lVar5,&local_d0);
            }
          }
          uVar8 = uVar8 + 1;
          uVar6 = uVar7;
        } while (uVar8 != 5);
        *__ptr = (uint)uVar7;
        if ((uint)uVar7 == 0) {
          free(__ptr);
          goto LAB_004116fc;
        }
        *(undefined1 *)(__ptr + 1) = 1;
      }
      do {
        lVar5 = *plVar1;
        if (lVar5 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = (long)__ptr;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar5 == 0) break;
      if (__ptr != (uint *)&DAT_004674a0) {
        FUN_00410504(__ptr);
      }
    }
    local_c0 = 0;
    local_80 = 0;
    local_b8 = 0xffffffff;
    local_78 = 0xffffffff;
    local_48 = *(long *)(param_2 + 0x70);
    local_d0 = (uint *)0x0;
    local_c8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    uStack_38 = 0;
    local_30 = *(undefined1 **)(*(long *)(local_48 + 0x90) + 0x18);
    if (CONCAT22(CONCAT11(*local_30,local_30[1]),CONCAT11(local_30[2],local_30[3])) < 0x10003) {
      local_28 = &DAT_00466bd0;
    }
    else {
      uVar4 = (uint)(byte)local_30[0xf] * 0x10000 + (uint)(byte)local_30[0xe] * 0x1000000 +
              (uint)(byte)local_30[0x10] * 0x100 + (uint)(byte)local_30[0x11];
      local_28 = &DAT_00466bd0;
      if (uVar4 != 0) {
        local_28 = local_30 + uVar4;
      }
    }
    local_20 = *(undefined4 *)(param_3 + 0x88);
    local_1c = 0;
    local_14 = 0xffffffff;
    local_c = 6;
    local_4 = 1;
    local_3 = 1;
    local_2 = CONCAT11(local_30[4],local_30[5]) != 0;
    local_50 = param_2;
    local_40 = param_3;
    for (lVar9 = 0; (uint)lVar9 < *__ptr; lVar9 = lVar9 + 1) {
      if (*(long *)(__ptr + lVar9 * 2 + 8) != 0) {
        local_1c = CONCAT44(local_1c._4_4_,__ptr[lVar9 + 2]);
        thunk_FUN_003ff94c(&local_d0,*(long *)(__ptr + lVar9 * 2 + 8),__ptr + lVar9 * 6 + 0x12);
      }
    }
  }
  return;
}

