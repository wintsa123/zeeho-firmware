// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_001f9e78
// address: 0x1f9e78
// body: available
// range: 0x1f9e78-0x1fa30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f9e78(char *param_1,undefined8 *param_2,undefined4 *param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  long *plVar9;
  long lVar10;
  int *__dest;
  size_t sVar11;
  char *pcVar12;
  long lVar13;
  void *__src;
  size_t __n;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *__ptr;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (DAT_0024c234 < 0) {
LAB_001f9ebc:
    sVar8 = strlen(param_1);
    plVar9 = (long *)FUN_001fbd40(0xd,"hosts",&DAT_0024c238,&local_1c);
    puVar5 = PTR_00246e40;
    lVar6 = tpidr_el0;
    iVar17 = 0;
LAB_001f9f00:
    if (plVar9 == (long *)0xffffffffffffffff) goto LAB_001fa008;
    lVar10 = FUN_001fbe90(0xe,param_1,sVar8 + 1,plVar9,0x18);
    if (lVar10 == 0) goto LAB_001fa008;
    lVar13 = *plVar9;
    local_18 = *(undefined8 *)(lVar10 + 0x18);
    local_10 = *(undefined8 *)(lVar10 + 0x20);
    iVar16 = -2;
    local_8 = *(undefined8 *)(lVar10 + 0x28);
    __ptr = (int *)0x0;
    if (*(uint *)(lVar13 + 8) == local_1c) {
      local_18._4_4_ = (int)((ulong)local_18 >> 0x20);
      if (local_18._4_4_ == 1) {
        local_10._4_4_ = (int)((ulong)local_10 >> 0x20);
        __src = (void *)(lVar10 + 0x30);
        iVar16 = -1;
        __n = (size_t)((int)local_10 + local_10._4_4_ + (int)local_8);
        if ((long)__src + __n <= (ulong)(lVar10 + 0x18 + (long)*(int *)(lVar10 + 4))) {
          iVar7 = -1;
          iVar16 = (int)local_10;
          iVar14 = local_10._4_4_;
          iVar15 = (int)local_8;
          goto LAB_001fa148;
        }
      }
      else if (local_18._4_4_ == -1) {
        DAT_0024c230 = 1;
        iVar16 = -1;
      }
      else {
        local_8._4_4_ = (undefined4)((ulong)local_8 >> 0x20);
        iVar16 = 0;
        *param_3 = local_8._4_4_;
        *(undefined4 *)(puVar5 + lVar6) = 0;
      }
      __ptr = (int *)0x0;
      lVar13 = *plVar9;
    }
    do {
      uVar2 = *(uint *)(lVar13 + 8);
      if (uVar2 == local_1c) {
        plVar1 = plVar9 + 3;
        do {
          lVar6 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar6 == 1) {
          FUN_001fba10(plVar9);
          return iVar16;
        }
        return iVar16;
      }
      local_1c = uVar2;
      if (((uVar2 & 1) == 0) && (iVar17 = iVar17 + 1, iVar17 != 5)) {
        if (iVar16 != -1) goto code_r0x001f9fc4;
        plVar1 = plVar9 + 3;
        do {
          lVar10 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar10 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar10 != 1) {
          return -1;
        }
LAB_001fa124:
        FUN_001fba10(plVar9);
      }
      else {
        plVar1 = plVar9 + 3;
        do {
          lVar10 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *(int *)plVar1 = (int)lVar10 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar10 == 1) goto LAB_001fa124;
      }
      if (iVar16 == -1) {
        return -1;
      }
      *param_2 = 0;
      plVar9 = (long *)0xffffffffffffffff;
      free(__ptr);
LAB_001fa008:
      iVar7 = FUN_001fc030(param_1,sVar8 + 1,0xe,&local_18,0x18);
      if (iVar7 == -1) {
        __ptr = (int *)0x0;
        DAT_0024c230 = 1;
        iVar16 = -1;
      }
      else {
        if (local_18._4_4_ == 1) {
          __src = (void *)0x0;
          __n = (size_t)((int)local_10 + local_10._4_4_ + (int)local_8);
          iVar16 = (int)local_10;
          iVar14 = local_10._4_4_;
          iVar15 = (int)local_8;
LAB_001fa148:
          __ptr = malloc(__n + 0x20);
          if (__ptr == (int *)0x0) {
            iVar16 = -1;
            *param_3 = 0xffffffff;
          }
          else {
            __dest = __ptr + 8;
            *__ptr = iVar16;
            *(long *)(__ptr + 4) = (long)__dest + (long)iVar14;
            *(int **)(__ptr + 6) = __dest;
            lVar10 = (long)__dest + (long)iVar14 + (long)iVar16;
            if (iVar15 == 0) {
              lVar10 = 0;
            }
            *(long *)(__ptr + 2) = lVar10;
            if (__src == (void *)0x0) {
              sVar11 = FUN_001fb758(iVar7,__dest,__n);
              if (sVar11 == __n) goto LAB_001fa20c;
              free(__ptr);
              iVar16 = -1;
              *param_3 = 0xffffffff;
            }
            else {
              memcpy(__dest,__src,__n);
              if ((*(long *)(__ptr + 2) == 0) ||
                 (*(char *)(*(long *)(__ptr + 2) + (long)iVar15 + -1) == '\0')) {
LAB_001fa20c:
                iVar16 = 0;
                *param_2 = __ptr;
              }
              else {
                iVar16 = -2;
                if (*(uint *)(*plVar9 + 8) == local_1c) {
                  free(__ptr);
                  iVar16 = -1;
                }
              }
            }
          }
          if (iVar7 == -1) goto LAB_001fa060;
        }
        else if (local_18._4_4_ == -1) {
          __ptr = (int *)0x0;
          DAT_0024c230 = 1;
          iVar16 = -1;
        }
        else {
          iVar16 = 0;
          *param_3 = local_8._4_4_;
          __ptr = (int *)0x0;
          *(undefined4 *)(puVar5 + lVar6) = 0;
        }
        CallSupervisor(0);
      }
LAB_001fa060:
      if (plVar9 == (long *)0xffffffffffffffff) {
        return iVar16;
      }
      lVar13 = *plVar9;
    } while( true );
  }
  if (DAT_0024c234 == 0) {
    pcVar12 = getenv("LOCALDOMAIN");
    if (pcVar12 == (char *)0x0) {
      DAT_0024c234 = -1;
      goto LAB_001f9ebc;
    }
    DAT_0024c234 = 1;
  }
  DAT_0024c230 = 1;
  return -1;
code_r0x001f9fc4:
  *param_2 = 0;
  free(__ptr);
  goto LAB_001f9f00;
}

