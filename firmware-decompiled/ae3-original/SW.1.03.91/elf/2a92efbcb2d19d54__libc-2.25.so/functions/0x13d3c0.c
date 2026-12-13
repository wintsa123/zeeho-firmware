// 功能：功能未能确认；可见对 sigaction、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_0013d3c0
// address: 0x13d3c0
// body: available
// range: 0x13d3c0-0x13d93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013d798) */
/* WARNING: Removing unreachable block (ram,0x0013d7c0) */
/* WARNING: Removing unreachable block (ram,0x0013d87c) */
/* WARNING: Removing unreachable block (ram,0x0013d870) */
/* WARNING: Removing unreachable block (ram,0x0013d894) */
/* WARNING: Removing unreachable block (ram,0x0013d8a0) */
/* WARNING: Removing unreachable block (ram,0x0013d8a8) */
/* WARNING: Removing unreachable block (ram,0x0013d8b0) */
/* WARNING: Removing unreachable block (ram,0x0013d918) */
/* WARNING: Removing unreachable block (ram,0x0013d8b8) */
/* WARNING: Removing unreachable block (ram,0x0013d8f4) */
/* WARNING: Removing unreachable block (ram,0x0013d8cc) */
/* WARNING: Removing unreachable block (ram,0x0013d8d4) */
/* WARNING: Removing unreachable block (ram,0x0013d8d8) */
/* WARNING: Removing unreachable block (ram,0x0013d8e0) */
/* WARNING: Removing unreachable block (ram,0x0013d920) */
/* WARNING: Removing unreachable block (ram,0x0013d8e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0013d3c0(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  ulong uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  __pid_t local_15c;
  undefined8 local_158;
  __pid_t *p_Stack_150;
  ulong local_138 [4];
  sigset_t sStack_118;
  _union_1457 local_98;
  sigset_t local_90;
  undefined4 local_10;
  
  local_90.__val[0] = 0;
  local_90.__val[1] = 0;
  local_10 = 0;
  local_98.sa_handler = (__sighandler_t)0x1;
  local_90.__val[2] = 0;
  local_90.__val[3] = 0;
  local_90.__val[4] = 0;
  local_90.__val[5] = 0;
  local_90.__val[6] = 0;
  local_90.__val[7] = 0;
  local_90.__val[8] = 0;
  local_90.__val[9] = 0;
  local_90.__val[10] = 0;
  local_90.__val[0xb] = 0;
  local_90.__val[0xc] = 0;
  local_90.__val[0xd] = 0;
  local_90.__val[0xe] = 0;
  local_90.__val[0xf] = 0;
  do {
    uVar3 = DAT_00249260;
    if (DAT_00249260 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
    if (bVar2) {
      DAT_00249260 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar3 != 0) {
    FUN_001d5870();
  }
  iVar4 = DAT_00249264 + 1;
  bVar2 = DAT_00249264 == 0;
  DAT_00249264 = iVar4;
  if (bVar2) {
    iVar4 = sigaction(2,(sigaction *)&local_98,(sigaction *)&DAT_00249268);
    if (iVar4 < 0) {
      DAT_00249264 = DAT_00249264 + -1;
      goto LAB_0013d45c;
    }
    iVar4 = sigaction(3,(sigaction *)&local_98,(sigaction *)&DAT_00249300);
    if (-1 < iVar4) goto LAB_0013d4a8;
    puVar9 = PTR_00246e40;
    lVar10 = tpidr_el0;
    DAT_00249264 = DAT_00249264 + -1;
    uVar8 = *(undefined4 *)(puVar9 + lVar10);
  }
  else {
LAB_0013d4a8:
    do {
      uVar3 = DAT_00249260;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
      if (bVar2) {
        DAT_00249260 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (1 < (int)uVar3) {
      CallSupervisor(0);
    }
    local_90.__val[0] = local_90.__val[0] | 0x10000;
    iVar5 = sigprocmask(0,&local_90,&sStack_118);
    iVar4 = DAT_0024c038;
    if (-1 < iVar5) {
      if (DAT_0024c038 == 0) {
        p_Stack_150 = &local_15c;
        local_158 = 0x13d840;
      }
      else {
        (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_158,0x13d840,&local_15c);
      }
      CallSupervisor(0);
      local_15c = 0x100011;
      puVar9 = PTR_00246e40;
      lVar10 = tpidr_el0;
      do {
        _Var6 = waitpid(local_15c,(int *)local_138,0);
        if (_Var6 != -1) break;
      } while (*(int *)(puVar9 + lVar10) == 4);
      if (_Var6 != local_15c) {
        local_138[0] = CONCAT44(local_138[0]._4_4_,0xffffffff);
      }
      if (iVar4 != 0) {
        (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_158,0);
      }
      do {
        uVar3 = DAT_00249260;
        if (DAT_00249260 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
        if (bVar2) {
          DAT_00249260 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (uVar3 != 0) {
        FUN_001d5870();
      }
      DAT_00249264 = DAT_00249264 + -1;
      if (DAT_00249264 == 0) {
        iVar4 = sigaction(2,(sigaction *)&DAT_00249268,(sigaction *)0x0);
        iVar5 = sigaction(3,(sigaction *)&DAT_00249300,(sigaction *)0x0);
        if (iVar4 != 0 || iVar5 != 0) {
          local_138[0] = 0xffffffff;
          goto LAB_0013d640;
        }
      }
      iVar4 = sigprocmask(2,&sStack_118,(sigset_t *)0x0);
      if (iVar4 != 0) {
        local_138[0] = 0xffffffff;
      }
LAB_0013d640:
      do {
        uVar3 = DAT_00249260;
        uVar7 = (ulong)DAT_00249260;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
        if (bVar2) {
          DAT_00249260 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < (int)uVar3) {
        uVar7 = 0x81;
        CallSupervisor(0);
      }
      auVar12._0_8_ = local_138[0] & 0xffffffff;
      auVar12._8_8_ = uVar7;
      return auVar12;
    }
    do {
      uVar3 = DAT_00249260;
      if (DAT_00249260 != 0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
      if (bVar2) {
        DAT_00249260 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (uVar3 != 0) {
      FUN_001d5870();
    }
    DAT_00249264 = DAT_00249264 + -1;
    if (DAT_00249264 != 0) goto LAB_0013d45c;
    puVar9 = PTR_00246e40;
    lVar10 = tpidr_el0;
    uVar8 = *(undefined4 *)(puVar9 + lVar10);
    sigaction(3,(sigaction *)&DAT_00249300,(sigaction *)0x0);
  }
  sigaction(2,(sigaction *)&DAT_00249268,(sigaction *)0x0);
  *(undefined4 *)(puVar9 + lVar10) = uVar8;
LAB_0013d45c:
  do {
    uVar3 = DAT_00249260;
    uVar7 = (ulong)DAT_00249260;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x249260,0x10);
    if (bVar2) {
      DAT_00249260 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < (int)uVar3) {
    uVar7 = 0x81;
    CallSupervisor(0);
  }
  auVar11._8_8_ = uVar7;
  auVar11._0_8_ = 0xffffffff;
  return auVar11;
}

