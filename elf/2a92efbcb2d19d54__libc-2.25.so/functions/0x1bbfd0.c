// 功能：功能未能确认；可见对 sigprocmask、sigismember 的调用。
// rea decompile_all
// name: FUN_001bbfd0
// address: 0x1bbfd0
// body: available
// range: 0x1bbfd0-0x1bc36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bc23c) */
/* WARNING: Removing unreachable block (ram,0x001bc240) */
/* WARNING: Removing unreachable block (ram,0x001bc260) */
/* WARNING: Removing unreachable block (ram,0x001bc264) */
/* WARNING: Removing unreachable block (ram,0x001bc268) */
/* WARNING: Removing unreachable block (ram,0x001bc128) */
/* WARNING: Removing unreachable block (ram,0x001bc130) */
/* WARNING: Removing unreachable block (ram,0x001bc13c) */
/* WARNING: Removing unreachable block (ram,0x001bc14c) */
/* WARNING: Removing unreachable block (ram,0x001bc344) */
/* WARNING: Removing unreachable block (ram,0x001bc160) */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

void FUN_001bbfd0(ulong *param_1)

{
  uint uVar1;
  ulong *__set;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  sigset_t *__oset;
  ulong *__set_00;
  long lVar8;
  int iVar9;
  rlimit local_128;
  sigset_t sStack_118;
  long local_98 [19];
  
  uVar5 = 1;
  __oset = &sStack_118;
  plVar6 = local_98;
  lVar8 = 1;
  local_98[0] = 0;
  local_98[1] = 0;
  lVar2 = param_1[0x12];
  puVar7 = (ulong *)param_1[0x13];
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[4] = 0;
  local_98[5] = 0;
  __set_00 = puVar7 + 1;
  local_98[6] = 0;
  local_98[7] = 0;
  local_98[8] = 0;
  local_98[9] = 0;
  local_98[10] = 0;
  local_98[0xb] = 0;
  local_98[0xc] = 0;
  local_98[0xd] = 0;
  local_98[0xe] = 0;
  local_98[0xf] = 0;
  local_98[0x10] = 0;
  local_98[0x11] = 0;
  local_98[0x12] = 0;
  sigprocmask(0,(sigset_t *)0x0,__oset);
LAB_001bc048:
  if (((ushort)*puVar7 >> 2 & 1) == 0) goto LAB_001bc1c0;
  iVar4 = sigismember((sigset_t *)__set_00,(int)uVar5);
  if (iVar4 == 0) goto LAB_001bc1c0;
LAB_001bc060:
  local_98[0] = 0;
  do {
    FUN_00131228(uVar5 & 0xffffffff,plVar6,0);
LAB_001bc074:
    do {
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      if (uVar1 != 0x41) goto LAB_001bc048;
      if (((ushort)*puVar7 & 0x30) == 0x10) {
        iVar4 = sched_setparam(0,(sched_param *)(puVar7 + 0x21));
        if (iVar4 != -1) goto LAB_001bc094;
LAB_001bc20c:
        __set_00 = (ulong *)tpidr_el0;
        __oset = (sigset_t *)PTR_00246e40;
      }
      else {
        if ((((ushort)*puVar7 >> 5 & 1) != 0) &&
           (iVar4 = sched_setscheduler(0,*(int *)((long)puVar7 + 0x10c),
                                       (sched_param *)(puVar7 + 0x21)), iVar4 == -1))
        goto LAB_001bc20c;
LAB_001bc094:
        if (((ushort)*puVar7 >> 1 & 1) == 0) {
          if (((ushort)*puVar7 & 1) == 0) goto LAB_001bc0a0;
LAB_001bc21c:
          getuid();
          CallSupervisor(0);
          __oset = (sigset_t *)PTR_00246e40;
          __set_00 = (ulong *)tpidr_el0;
          *(undefined4 *)((long)__set_00 + (long)__oset) = 1;
        }
        else {
          iVar4 = setpgid(0,*(__pid_t *)((long)puVar7 + 4));
          if (iVar4 != 0) goto LAB_001bc20c;
          if ((*puVar7 & 1) != 0) goto LAB_001bc21c;
LAB_001bc0a0:
          if ((lVar2 == 0) || (iVar4 = *(int *)(lVar2 + 4), iVar4 < 1)) {
            __set_00 = (ulong *)tpidr_el0;
            __oset = (sigset_t *)PTR_00246e40;
          }
          else {
            __oset = (sigset_t *)PTR_00246e40;
            __set_00 = (ulong *)tpidr_el0;
            uVar5 = 0;
            lVar8 = 0;
            iVar9 = 0;
            do {
              plVar6 = (long *)(*(long *)(lVar2 + 8) + uVar5);
              iVar3 = *(int *)(*(long *)(lVar2 + 8) + uVar5);
              if (iVar3 == 1) {
                iVar4 = dup2((int)plVar6[1],*(int *)((long)plVar6 + 0xc));
                if (*(int *)((long)plVar6 + 0xc) != iVar4) goto LAB_001bc1a4;
LAB_001bc168:
                iVar4 = *(int *)(lVar2 + 4);
              }
              else if (iVar3 == 0) {
                uVar1 = *(uint *)(plVar6 + 1);
                CallSupervisor(0);
                if (uVar1 < 0xfffff001) {
                  if (uVar1 == 0) goto LAB_001bc168;
                }
                else {
                  *(uint *)((long)__set_00 + (long)__oset) = -uVar1;
                }
                if ((int)lVar8 == 0) {
                  getrlimit(RLIMIT_NOFILE,&local_128);
                }
                if (((int)plVar6[1] < 0) || (local_128.rlim_cur <= (ulong)(long)(int)plVar6[1]))
                goto LAB_001bc1a4;
                lVar8 = 1;
                iVar4 = *(int *)(lVar2 + 4);
              }
              else if (iVar3 == 2) {
                CallSupervisor(0);
                if (0xfffff000 < *(uint *)(plVar6 + 1)) {
                  *(uint *)((long)__set_00 + (long)__oset) = -*(uint *)(plVar6 + 1);
                }
                CallSupervisor(0);
                *(undefined4 *)((long)__set_00 + (long)__oset) = 100;
                goto LAB_001bc1a4;
              }
              iVar9 = iVar9 + 1;
              uVar5 = uVar5 + 0x20;
            } while (iVar9 < iVar4);
          }
          __set = puVar7 + 0x11;
          if ((*puVar7 & 8) == 0) {
            __set = param_1;
          }
          sigprocmask(2,(sigset_t *)__set,(sigset_t *)0x0);
          (*(code *)param_1[0x11])(param_1[0x10],param_1[0x14],param_1[0x16]);
          puVar7 = puVar7 + 0x11;
        }
      }
LAB_001bc1a4:
      iVar4 = *(int *)((long)__set_00 + (long)__oset);
      if (iVar4 == 0) {
        iVar4 = 10;
      }
      *(int *)((long)param_1 + 0xbc) = iVar4;
      _Exit(0x7f);
LAB_001bc1c0:
      iVar4 = sigismember(__oset,(int)uVar5);
    } while (iVar4 == 0);
    if (1 < (int)uVar5 - 0x20U) {
      FUN_00131228(uVar5 & 0xffffffff,0,plVar6);
      if (local_98[0] != 1) goto LAB_001bc060;
      goto LAB_001bc074;
    }
    local_98[0] = lVar8;
  } while( true );
}

