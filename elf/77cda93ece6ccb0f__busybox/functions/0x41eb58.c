// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041eb58
// address: 0x41eb58
// body: available
// range: 0x41eb58-0x41edab inclusive
// range: 0x41edb0-0x41ee03 inclusive
// range: 0x41ee08-0x41ee5b inclusive
// range: 0x41ee60-0x41eebb inclusive
// range: 0x41eec0-0x41ef93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0041eed8) */
/* WARNING: Removing unreachable block (ram,0x0041ecd8) */
/* WARNING: Removing unreachable block (ram,0x0041ec40) */
/* WARNING: Removing unreachable block (ram,0x0041ef1c) */

undefined4 FUN_0041eb58(void)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 local_160;
  int local_15c;
  code *local_158;
  int *piStack_150;
  undefined8 local_138;
  int local_118 [32];
  undefined8 local_98;
  ulong local_90 [16];
  undefined4 local_10;
  
  local_10 = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_118[0] = 0;
  local_98 = 1;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0xb] = 0;
  local_90[0xc] = 0;
  local_90[0xd] = 0;
  local_90[0xe] = 0;
  local_90[0xf] = 0;
  do {
    iVar6 = DAT_00527880;
    bVar5 = DAT_00527880 != 0;
    if (bVar5) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x527880,0x10);
    if (bVar2) {
      DAT_00527880 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar5) {
    local_118[0] = iVar6;
    FUN_00463408();
  }
  iVar6 = DAT_00527884 + 1;
  bVar5 = DAT_00527884 == 0;
  DAT_00527884 = iVar6;
  if (bVar5) {
    iVar6 = FUN_00419a78(2,&local_98,&DAT_00527920);
    if (iVar6 < 0) {
      DAT_00527884 = DAT_00527884 + -1;
      goto LAB_0041edc4;
    }
    iVar6 = FUN_00419a78(3,&local_98,&DAT_00527888);
    if (-1 < iVar6) goto LAB_0041ec04;
    lVar9 = tpidr_el0;
    DAT_00527884 = DAT_00527884 + -1;
    uVar8 = *(undefined4 *)((undefined *)0x80 + lVar9);
  }
  else {
LAB_0041ec04:
    do {
      iVar6 = DAT_00527880;
      cVar1 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x527880,0x10);
      if (bVar5) {
        DAT_00527880 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    local_90[0] = local_90[0] | 0x10000;
    iVar6 = FUN_00419aa8(0,local_90,local_118);
    if (-1 < iVar6) {
      piStack_150 = &local_15c;
      local_158 = FUN_0041ea38;
      CallSupervisor(0);
      local_15c = 0x100011;
      lVar9 = tpidr_el0;
      do {
        iVar6 = FUN_004452f0(local_15c,&local_160,0);
        uVar4 = local_138._4_4_;
        if (iVar6 != -1) break;
      } while (*(int *)((undefined *)0x80 + lVar9) == 4);
      if (local_15c != iVar6) {
        local_160 = 0xffffffff;
      }
      local_138 = (ulong)local_138._4_4_ << 0x20;
      do {
        iVar6 = DAT_00527880;
        bVar5 = DAT_00527880 != 0;
        if (bVar5) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x527880,0x10);
        if (bVar2) {
          DAT_00527880 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (bVar5) {
        local_138 = CONCAT44(uVar4,iVar6);
        FUN_00463408();
      }
      DAT_00527884 = DAT_00527884 + -1;
      if (DAT_00527884 == 0) {
        iVar6 = FUN_00419a78(2,&DAT_00527920,0);
        iVar7 = FUN_00419a78(3,&DAT_00527888,0);
        if (iVar6 == 0 && iVar7 == 0) goto LAB_0041ed50;
      }
      else {
LAB_0041ed50:
        iVar6 = FUN_00419aa8(2,local_118,0);
        if (iVar6 == 0) goto LAB_0041ed74;
      }
      local_160 = 0xffffffff;
LAB_0041ed74:
      do {
        iVar6 = DAT_00527880;
        cVar1 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x527880,0x10);
        if (bVar5) {
          DAT_00527880 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < iVar6) {
        CallSupervisor(0);
      }
      return local_160;
    }
    uVar3 = local_138 >> 0x20;
    local_138 = local_138 & 0xffffffff00000000;
    do {
      iVar6 = DAT_00527880;
      bVar5 = DAT_00527880 != 0;
      if (bVar5) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x527880,0x10);
      if (bVar2) {
        DAT_00527880 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (bVar5) {
      local_138 = CONCAT44((int)uVar3,iVar6);
      FUN_00463408();
    }
    DAT_00527884 = DAT_00527884 + -1;
    if (DAT_00527884 != 0) goto LAB_0041edc4;
    lVar9 = tpidr_el0;
    uVar8 = *(undefined4 *)((undefined *)0x80 + lVar9);
    FUN_00419a78(3,&DAT_00527888,0);
  }
  FUN_00419a78(2,&DAT_00527920,0);
  *(undefined4 *)((undefined *)0x80 + lVar9) = uVar8;
LAB_0041edc4:
  do {
    iVar6 = DAT_00527880;
    cVar1 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x527880,0x10);
    if (bVar5) {
      DAT_00527880 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar6) {
    CallSupervisor(0);
  }
  return 0xffffffff;
}

