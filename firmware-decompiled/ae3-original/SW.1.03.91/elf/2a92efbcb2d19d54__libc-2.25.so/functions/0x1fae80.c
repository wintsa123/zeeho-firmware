// 功能：功能未能确认；可见对 strlen、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001fae80
// address: 0x1fae80
// body: available
// range: 0x1fae80-0x1fb123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fae80(char *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  size_t sVar8;
  long *plVar9;
  long lVar10;
  void *__ptr;
  size_t sVar11;
  long lVar12;
  size_t __size;
  int iVar13;
  int iVar14;
  uint local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar14 = 0;
  sVar8 = strlen(param_1);
  plVar9 = (long *)FUN_001fbd40(0x15,"netgroup",&DAT_0024ba48,&local_14);
  puVar4 = PTR_00246e40;
  lVar5 = tpidr_el0;
  do {
    if (plVar9 == (long *)0xffffffffffffffff) goto LAB_001faffc;
    lVar10 = FUN_001fbe90(0x13,param_1,sVar8 + 1,plVar9,0x10);
    if (lVar10 == 0) goto LAB_001faffc;
    lVar12 = *plVar9;
    iVar13 = -2;
    local_10 = *(undefined8 *)(lVar10 + 0x18);
    uStack_8 = *(undefined8 *)(lVar10 + 0x20);
    if (*(uint *)(lVar12 + 8) == local_14) {
      local_10._4_4_ = (int)((ulong)local_10 >> 0x20);
      iVar7 = -1;
      bVar6 = local_10._4_4_ != 1;
      iVar13 = local_10._4_4_;
      if (bVar6) goto LAB_001fb02c;
      uStack_8._4_4_ = (int)((ulong)uStack_8 >> 0x20);
      __size = (size_t)uStack_8._4_4_;
      __ptr = (void *)(lVar10 + 0x28);
      goto LAB_001fb08c;
    }
    while( true ) {
      uVar2 = *(uint *)(lVar12 + 8);
      if (uVar2 == local_14) {
        plVar1 = plVar9 + 3;
        do {
          lVar5 = *plVar1;
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 != 1) {
          return iVar13;
        }
        goto LAB_001fafac;
      }
      local_14 = uVar2;
      if (((uVar2 & 1) == 0) && (iVar14 = iVar14 + 1, iVar14 != 5)) break;
      plVar1 = plVar9 + 3;
      do {
        lVar10 = *plVar1;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar10 == 1) {
        FUN_001fba10(plVar9);
      }
      if (iVar13 == -1) {
        return -1;
      }
      plVar9 = (long *)0xffffffffffffffff;
LAB_001faffc:
      iVar7 = FUN_001fc030(param_1,sVar8 + 1,0x13,&local_10,0x10);
      if (iVar7 == -1) {
        DAT_0024c25c = 1;
        iVar13 = -1;
      }
      else {
        bVar6 = local_10._4_4_ == 1;
        iVar13 = local_10._4_4_;
        if (bVar6) {
          __size = (size_t)uStack_8._4_4_;
          __ptr = malloc(__size);
          if (__ptr == (void *)0x0) {
            iVar13 = -1;
          }
          else {
            sVar11 = FUN_001fb758(iVar7,__ptr,__size);
            if (sVar11 == __size) {
LAB_001fb08c:
              iVar13 = 1;
              *(void **)(param_2 + 0x20) = __ptr;
              *(size_t *)(param_2 + 0x28) = __size;
              *(void **)(param_2 + 0x30) = __ptr;
              *(undefined4 *)(param_2 + 0x38) = 1;
              *(undefined8 *)(param_2 + 0x40) = 0;
              *(undefined8 *)(param_2 + 0x48) = 0;
              *(undefined8 *)(param_2 + 0x50) = 0xffffffffffffffff;
              goto LAB_001fb03c;
            }
            iVar13 = -1;
            free(__ptr);
          }
        }
        else {
LAB_001fb02c:
          if (iVar13 == -1) {
            DAT_0024c25c = 1;
            iVar13 = -1;
          }
          else {
            iVar13 = 0;
            *(undefined4 *)(puVar4 + lVar5) = 0;
          }
LAB_001fb03c:
          if (iVar7 == -1) goto LAB_001fb050;
        }
        CallSupervisor(0);
      }
LAB_001fb050:
      if (plVar9 == (long *)0xffffffffffffffff) {
        return iVar13;
      }
      lVar12 = *plVar9;
    }
    if (iVar13 == -1) {
      plVar1 = plVar9 + 3;
      do {
        lVar5 = *plVar1;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 != 1) {
        return -1;
      }
LAB_001fafac:
      FUN_001fba10(plVar9);
      return iVar13;
    }
  } while( true );
}

