// 功能：功能未能确认；可见对 pipe2、fork 的调用。
// rea decompile_all
// name: _IO_proc_open
// address: 0x1615a8
// body: available
// range: 0x1615a8-0x161903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * _IO_proc_open(uint *param_1,undefined8 param_2,char *param_3)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint __fd2;
  uint uVar10;
  uint __fd;
  uint local_28;
  uint local_24;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  __fd2 = 0;
  bVar1 = false;
  uVar8 = 0;
  while (cVar5 = *param_3, cVar5 != '\0') {
    while (param_3 = param_3 + 1, cVar5 == 'r') {
      cVar5 = *param_3;
      __fd2 = 1;
      if (cVar5 == '\0') goto LAB_00161624;
    }
    if (cVar5 == 'w') {
      uVar8 = 1;
    }
    else {
      if (cVar5 != 'e') goto LAB_001615f0;
      bVar1 = true;
    }
  }
LAB_00161624:
  if (uVar8 == __fd2) {
LAB_001615f0:
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x16;
  }
  else if ((param_1[0x1c] == 0xffffffff) && (iVar6 = pipe2((int *)&local_28,0x80000), -1 < iVar6)) {
    uVar10 = 4;
    uVar8 = local_24;
    __fd = local_28;
    if (__fd2 != 0) {
      uVar10 = 8;
      uVar8 = local_28;
      __fd = local_24;
    }
    uVar7 = fork();
    param_1[0x38] = uVar7;
    if (uVar7 == 0) {
      if (__fd == __fd2) goto LAB_001618e0;
      dup2(__fd,__fd2);
      do {
        puVar3 = PTR_00246e40;
        lVar2 = tpidr_el0;
        lVar9 = (long)DAT_00249488;
        while (lVar9 != 0) {
          uVar8 = *(uint *)(lVar9 + 0x70);
          if ((__fd2 == uVar8) || (CallSupervisor(0), uVar8 < 0xfffff001)) {
            lVar9 = *(long *)(lVar9 + 0xe8);
          }
          else {
            lVar9 = *(long *)(lVar9 + 0xe8);
            *(uint *)(puVar3 + lVar2) = -uVar8;
          }
        }
        execl("/bin/sh","sh",&DAT_0021b1c8,param_2,0);
        _Exit(0x7f);
LAB_001618e0:
        fcntl(__fd2,2,0);
      } while( true );
    }
    CallSupervisor(0);
    if (0xfffff000 < __fd) {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(uint *)(puVar3 + lVar2) = -__fd;
    }
    if (-1 < (int)uVar7) {
      if (!bVar1) {
        fcntl(uVar8,2,0x39,0);
      }
      param_1[0x1c] = uVar8;
      iVar6 = DAT_0024c038;
      if (DAT_0024c038 == 0) {
        local_20 = &LAB_00161558;
        uStack_18 = 0;
      }
      else {
        (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_00161558,0);
      }
      lVar2 = tpidr_el0;
      if (DAT_00249498 != lVar2 + -0x6f0) {
        do {
          iVar4 = DAT_00249490;
          if (DAT_00249490 != 0) break;
          cVar5 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x249490,0x10);
          if (bVar1) {
            DAT_00249490 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 != 0) {
          FUN_001d5870();
        }
        DAT_00249498 = lVar2 + -0x6f0;
      }
      *(uint **)(param_1 + 0x3a) = DAT_00249488;
      if (DAT_00249494 == 0) {
        DAT_00249498 = 0;
        do {
          iVar4 = DAT_00249490;
          cVar5 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x249490,0x10);
          if (bVar1) {
            DAT_00249490 = DAT_00249494;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (1 < iVar4) {
          CallSupervisor(0);
        }
      }
      DAT_00249488 = param_1;
      if (iVar6 != 0) {
        (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
      }
      *param_1 = *param_1 & 0xfffffff3 | uVar10;
      return param_1;
    }
    CallSupervisor(0);
    if (0xfffff000 < uVar8) {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(uint *)(puVar3 + lVar2) = -uVar8;
    }
  }
  return (uint *)0x0;
}

