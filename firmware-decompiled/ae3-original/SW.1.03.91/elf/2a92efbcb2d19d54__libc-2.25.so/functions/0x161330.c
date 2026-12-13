// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _IO_proc_close
// address: 0x161330
// body: available
// range: 0x161330-0x161553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong _IO_proc_close(long param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  iVar7 = DAT_0024c038;
  if (DAT_0024c038 == 0) {
    local_20 = &LAB_00161558;
    uStack_18 = 0;
  }
  else {
    (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_20,&LAB_00161558,0);
  }
  lVar4 = tpidr_el0;
  if (DAT_00249498 != lVar4 + -0x6f0) {
    do {
      iVar11 = DAT_00249490;
      if (DAT_00249490 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x249490,0x10);
      if (bVar3) {
        DAT_00249490 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar11 != 0) {
      FUN_001d5870();
    }
    DAT_00249498 = lVar4 + -0x6f0;
  }
  puVar8 = &DAT_00249488;
  if (DAT_00249488 != 0) {
    lVar10 = DAT_00249488;
    if (param_1 == DAT_00249488) {
LAB_00161514:
      iVar11 = 0;
      *puVar8 = *(undefined8 *)(lVar10 + 0xe8);
      goto LAB_00161400;
    }
    while( true ) {
      lVar9 = *(long *)(lVar10 + 0xe8);
      if (lVar9 == 0) break;
      if (param_1 == lVar9) {
        puVar8 = (undefined8 *)(lVar10 + 0xe8);
        lVar10 = param_1;
        goto LAB_00161514;
      }
      lVar10 = lVar9;
    }
  }
  iVar11 = -1;
LAB_00161400:
  if (DAT_00249494 == 0) {
    DAT_00249498 = 0;
    do {
      iVar6 = DAT_00249490;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x249490,0x10);
      if (bVar3) {
        DAT_00249490 = DAT_00249494;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
  }
  if (iVar7 != 0) {
    (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_20,0);
  }
  if (iVar11 == 0) {
    uVar1 = *(uint *)(param_1 + 0x70);
    CallSupervisor(0);
    if (0xfffff000 < uVar1) {
      puVar5 = PTR_00246e40;
      *(uint *)(puVar5 + lVar4) = -uVar1;
      return 0xffffffff;
    }
    if (-1 < (int)uVar1) {
      puVar5 = PTR_00246e40;
      do {
        while( true ) {
          uVar1 = *(uint *)(param_1 + 0xe0);
          CallSupervisor(0);
          if (uVar1 < 0xfffff001) break;
          *(uint *)(puVar5 + lVar4) = -uVar1;
          if (-uVar1 != 4) {
            return 0xffffffff;
          }
        }
        if (uVar1 != 0xffffffff) {
          return (ulong)local_20 & 0xffffffff;
        }
      } while (*(int *)(puVar5 + lVar4) == 4);
    }
  }
  return 0xffffffff;
}

