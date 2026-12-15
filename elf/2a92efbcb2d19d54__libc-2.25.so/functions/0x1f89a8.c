// 功能：功能未能确认；可见对 memcpy、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001f89a8
// address: 0x1f89a8
// body: available
// range: 0x1f89a8-0x1f8d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f89a8(undefined8 param_1,undefined8 param_2,undefined4 param_3,long *param_4,
                void *param_5,ulong param_6,undefined8 *param_7)

{
  long *plVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  undefined *puVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  size_t sVar15;
  void *__src;
  ulong uVar16;
  long lVar17;
  size_t __n;
  int iVar18;
  long lVar19;
  uint local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  plVar13 = (long *)FUN_001fbd40(0xb,"passwd",&DAT_0024ba38,&local_2c);
  puVar8 = PTR_00246e40;
  lVar14 = tpidr_el0;
  iVar18 = 0;
  puVar2 = (undefined4 *)(puVar8 + lVar14);
  do {
    if (plVar13 == (long *)0xffffffffffffffff) goto LAB_001f8b3c;
    lVar14 = FUN_001fbe90(param_3,param_1,param_2,plVar13,0x24);
    if (lVar14 == 0) goto LAB_001f8b3c;
    lVar17 = *plVar13;
    local_28 = *(undefined8 *)(lVar14 + 0x18);
    local_20 = *(undefined8 *)(lVar14 + 0x20);
    iVar12 = -2;
    local_18 = *(undefined8 *)(lVar14 + 0x28);
    local_10 = *(undefined8 *)(lVar14 + 0x30);
    local_8 = *(int *)(lVar14 + 0x38);
    if (*(uint *)(lVar17 + 8) == local_2c) {
      __src = (void *)(lVar14 + 0x3c);
      iVar12 = *(int *)(lVar14 + 4);
      iVar11 = -1;
      local_28._4_4_ = (int)((ulong)local_28 >> 0x20);
      *param_7 = 0;
      uVar16 = lVar14 + 0x18 + (long)iVar12;
      bVar10 = local_28._4_4_ != -1;
      iVar12 = local_28._4_4_;
      iVar9 = -1;
      if (bVar10) goto LAB_001f8b7c;
      goto LAB_001f8bec;
    }
    while( true ) {
      uVar6 = *(uint *)(lVar17 + 8);
      if (uVar6 == local_2c) {
        plVar1 = plVar13 + 3;
        do {
          lVar14 = *plVar1;
          cVar7 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar10) {
            *(int *)plVar1 = (int)lVar14 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar14 != 1) {
          return iVar12;
        }
        goto LAB_001f8aec;
      }
      local_2c = uVar6;
      if (((uVar6 & 1) == 0) && (iVar18 = iVar18 + 1, iVar18 != 5)) break;
      plVar1 = plVar13 + 3;
      do {
        lVar14 = *plVar1;
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *(int *)plVar1 = (int)lVar14 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar14 == 1) {
        FUN_001fba10(plVar13);
      }
      if (iVar12 == -1) {
        return -1;
      }
      plVar13 = (long *)0xffffffffffffffff;
LAB_001f8b3c:
      iVar11 = FUN_001fc030(param_1,param_2,param_3,&local_28,0x24);
      uVar16 = 0xffffffffffffffff;
      __src = (void *)0x0;
      if (iVar11 == -1) {
        iVar12 = -1;
        DAT_0024c210 = 1;
      }
      else {
        *param_7 = 0;
        bVar10 = local_28._4_4_ == -1;
        iVar12 = local_28._4_4_;
        iVar9 = iVar11;
        if (bVar10) {
LAB_001f8bec:
          DAT_0024c210 = 1;
        }
        else {
LAB_001f8b7c:
          iVar11 = iVar9;
          if (iVar12 == 1) {
            lVar17 = (long)(int)local_20;
            lVar4 = (long)local_20._4_4_;
            lVar3 = (long)(int)local_10;
            lVar5 = (long)local_10._4_4_;
            lVar14 = (long)param_5 + lVar17;
            *param_4 = (long)param_5;
            param_4[1] = lVar14;
            lVar14 = lVar14 + lVar4;
            lVar19 = (long)local_8;
            param_4[3] = lVar14;
            lVar14 = lVar14 + lVar3;
            param_4[4] = lVar14;
            lVar14 = lVar14 + lVar5;
            *(undefined4 *)(param_4 + 2) = (undefined4)local_18;
            param_4[5] = lVar14;
            __n = (lVar14 + lVar19) - (long)param_5;
            *(undefined4 *)((long)param_4 + 0x14) = local_18._4_4_;
            if (uVar16 < (long)__src + __n) {
LAB_001f8cac:
              iVar12 = -1;
            }
            else if (param_6 < __n) {
              iVar12 = 0x22;
              *puVar2 = 0x22;
            }
            else if (__src == (void *)0x0) {
              sVar15 = FUN_001fb758(iVar11,param_5,__n);
              if (__n == sVar15) goto LAB_001f8d34;
              iVar12 = 2;
              *puVar2 = 2;
            }
            else {
              memcpy(param_5,__src,__n);
              if ((((*(char *)(*param_4 + lVar17 + -1) == '\0') &&
                   (*(char *)(param_4[1] + lVar4 + -1) == '\0')) &&
                  (*(char *)(param_4[3] + lVar3 + -1) == '\0')) &&
                 ((*(char *)(param_4[4] + lVar5 + -1) == '\0' &&
                  (*(char *)(param_4[5] + lVar19 + -1) == '\0')))) {
LAB_001f8d34:
                iVar12 = 0;
                *param_7 = param_4;
              }
              else {
                iVar12 = -2;
                if (*(uint *)(*plVar13 + 8) == local_2c) goto LAB_001f8cac;
              }
            }
          }
          else {
            iVar12 = 0;
            *puVar2 = 0;
          }
        }
        if (iVar11 != -1) {
          CallSupervisor(0);
        }
      }
      if (plVar13 == (long *)0xffffffffffffffff) {
        return iVar12;
      }
      lVar17 = *plVar13;
    }
    if (iVar12 == -1) {
      plVar1 = plVar13 + 3;
      do {
        lVar14 = *plVar1;
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar10) {
          *(int *)plVar1 = (int)lVar14 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar14 != 1) {
        return -1;
      }
LAB_001f8aec:
      FUN_001fba10(plVar13);
      return iVar12;
    }
  } while( true );
}

