// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004453d4
// address: 0x4453d4
// body: available
// range: 0x4453d4-0x4453d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004456c0) */
/* WARNING: Removing unreachable block (ram,0x0044586c) */
/* WARNING: Removing unreachable block (ram,0x004456cc) */
/* WARNING: Removing unreachable block (ram,0x004456d8) */
/* WARNING: Removing unreachable block (ram,0x004456e4) */
/* WARNING: Removing unreachable block (ram,0x004456f0) */
/* WARNING: Removing unreachable block (ram,0x004456f8) */
/* WARNING: Removing unreachable block (ram,0x00445714) */
/* WARNING: Removing unreachable block (ram,0x00445720) */
/* WARNING: Removing unreachable block (ram,0x00445730) */
/* WARNING: Removing unreachable block (ram,0x00445708) */
/* WARNING: Removing unreachable block (ram,0x00445748) */
/* WARNING: Removing unreachable block (ram,0x00445770) */
/* WARNING: Removing unreachable block (ram,0x0044577c) */
/* WARNING: Removing unreachable block (ram,0x00445784) */
/* WARNING: Removing unreachable block (ram,0x00445790) */
/* WARNING: Removing unreachable block (ram,0x004457b0) */

int FUN_004453d4(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined1 *puVar15;
  long alStack_240 [4];
  undefined1 *puStack_220;
  ulong uStack_1a8;
  long lStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  uint auStack_118 [32];
  uint uStack_98;
  undefined4 uStack_94;
  
  puStack_220 = (undefined1 *)(alStack_240 + 0xc);
  uStack_1a8 = (ulong)param_1;
  if (param_1 == 0) {
    lVar12 = tpidr_el0;
    if ((*(uint *)(lVar12 + -0x5e8) & 0xffffffb9) == 8) {
      puVar1 = (uint *)(lVar12 + -0x5e8);
      *(undefined8 *)(lVar12 + -0x2c8) = 0xffffffffffffffff;
      do {
        uStack_98 = *(uint *)(lVar12 + -0x5e8);
        do {
          uVar3 = *puVar1;
          if (uVar3 != uStack_98) break;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar7) {
            *puVar1 = uStack_98 | 0x10;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      } while (uVar3 != uStack_98);
      puVar11 = *(undefined1 **)(lVar12 + -0x5f0);
      while (DAT_00529cc0 != (long *)0x0) {
        while( true ) {
          plVar13 = DAT_00529cc0;
          DataMemoryBarrier(2,3);
          uVar3 = *(uint *)(DAT_00529cc0 + 5);
          puVar11 = (undefined1 *)(ulong)uVar3;
          if (uVar3 == 0) break;
          puVar1 = (uint *)(DAT_00529cc0 + 5);
          do {
            uVar4 = *puVar1;
            if (uVar4 != uVar3) break;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar7) {
              *puVar1 = uVar3 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (uVar4 == uVar3) {
            ppuVar8 = &puStack_220;
            puVar15 = (undefined1 *)0x0;
            puStack_220 = (undefined1 *)(alStack_240 + 0xc);
            while( true ) {
              if ((code *)plVar13[1] != (code *)0x0) {
                (*(code *)plVar13[1])();
              }
              puVar11 = (undefined1 *)((long)ppuVar8 + -0x20);
              puVar9 = (undefined1 *)((long)ppuVar8 + -0x20);
              plVar14 = (long *)((long)ppuVar8 + -0x20);
              *(long **)((long)ppuVar8 + -0x20) = plVar13;
              plVar13 = (long *)*plVar13;
              *(undefined1 **)((long)ppuVar8 + -0x18) = puVar15;
              if (plVar13 == (long *)0x0) break;
              piVar2 = (int *)(plVar13 + 5);
              do {
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar7) {
                  *piVar2 = *piVar2 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              ppuVar8 = (undefined1 **)((long)ppuVar8 + -0x20);
              puVar15 = puVar9;
            }
            goto LAB_00445678;
          }
          if (DAT_00529cc0 == (long *)0x0) goto LAB_00445864;
        }
      }
LAB_00445864:
      plVar14 = (long *)0x0;
LAB_00445678:
      FUN_00432b98(puVar11);
      lVar12 = tpidr_el0;
      iVar10 = *(int *)(lVar12 + -0x61c);
      *(int *)(lVar12 + -0x61c) = -iVar10;
      CallSupervisor(0);
      if (*(int *)(lVar12 + -0x620) != *(int *)(lVar12 + -0x620)) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0(0xdc,"((struct pthread *)__builtin_thread_pointer () - 1)->tid == ppid",
                     "../sysdeps/nptl/fork.c",0xce,"__libc_fork",lVar12 + -0x620);
      }
      *(int *)(lVar12 + -0x61c) = iVar10;
      FUN_00432c18(*(int *)(lVar12 + -0x620),0,0,0);
      if (plVar14 == (long *)0x0) {
        return 0x1200011;
      }
      do {
        lVar12 = *plVar14;
        if (*(code **)(lVar12 + 0x10) != (code *)0x0) {
          (**(code **)(lVar12 + 0x10))();
          lVar12 = *plVar14;
        }
        piVar2 = (int *)(lVar12 + 0x28);
        do {
          iVar10 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar10 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((iVar10 == 1) && (*(int *)(*plVar14 + 0x2c) != 0)) {
          CallSupervisor(0);
        }
        plVar14 = (long *)plVar14[1];
      } while (plVar14 != (long *)0x0);
      return 0x1200011;
    }
  }
  else {
    lStack_1a0 = 0;
    uStack_190 = 0;
    uStack_188 = 0;
    uStack_180 = 0;
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_158 = 0;
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_140 = 0;
    uStack_138 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_198 = 0x10000;
    iVar10 = FUN_00419aa8(0,&uStack_198,auStack_118);
    if (iVar10 != 0) {
      return -1;
    }
    if ((auStack_118[0] >> 0x10 & 1) == 0) {
      uStack_190 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      uStack_140 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      uStack_198 = 0x10000;
      iVar10 = FUN_00419a78(0x11,0,&uStack_98);
      if (iVar10 < 0) {
        lVar12 = tpidr_el0;
        uVar5 = *(undefined4 *)((undefined *)0x80 + lVar12);
        FUN_00419aa8(2,auStack_118,0);
        *(undefined4 *)((undefined *)0x80 + lVar12) = uVar5;
        return -1;
      }
      if (CONCAT44(uStack_94,uStack_98) == 1) {
        lVar12 = tpidr_el0;
        iVar10 = FUN_00402260(&uStack_1a8);
        uVar5 = *(undefined4 *)((undefined *)0x80 + lVar12);
        FUN_00419aa8(2,auStack_118,0);
        *(undefined4 *)((undefined *)0x80 + lVar12) = uVar5;
        if (iVar10 == 0) {
          return 0;
        }
        goto LAB_004454d8;
      }
      FUN_00419aa8(2,auStack_118,0);
    }
    iVar10 = FUN_00402260(&uStack_1a8);
    if (iVar10 != 0) {
LAB_004454d8:
      iVar10 = (int)uStack_1a8;
      if (499999999 < lStack_1a0) {
        iVar10 = iVar10 + 1;
      }
      return iVar10;
    }
  }
  return 0;
}

