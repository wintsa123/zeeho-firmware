// 功能：功能未能确认；可见对 socket、ioctl 的调用。
// rea decompile_all
// name: FUN_001e77a0
// address: 0x1e77a0
// body: available
// range: 0x1e77a0-0x1e7abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1e7abc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001e77a0(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  void *__ptr;
  int iVar10;
  int iVar11;
  size_t __size;
  uint *puVar12;
  uint *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  void *pvVar17;
  int local_c;
  void *local_8;
  
  if (((DAT_0024c0b0 >> 3 & 1) == 0) || (param_1[4] != 2)) {
    return param_1;
  }
  puVar9 = (uint *)&DAT_00247218;
  iVar16 = DAT_00247218;
  if (0 < DAT_00247218) goto LAB_001e77e8;
  puVar6 = PTR_00246e40;
  lVar5 = tpidr_el0;
  uVar2 = *(undefined4 *)(puVar6 + lVar5);
  uVar7 = socket(2,2,0);
  if ((int)uVar7 < 0) {
    return (uint *)(ulong)uVar7;
  }
  do {
    iVar16 = DAT_0024b4bc;
    if (DAT_0024b4bc != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x24b4bc,0x10);
    if (bVar4) {
      DAT_0024b4bc = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar16 != 0) {
    FUN_001d5870();
  }
  iVar16 = DAT_00247218;
  if (DAT_00247218 < 1) {
    FUN_001e5728(&local_8,&local_c,uVar7);
    pvVar17 = local_8;
    if (local_8 == (void *)0x0) {
      iVar16 = 0;
    }
    else {
      __ptr = malloc((long)local_c * 0xc);
      if (__ptr == (void *)0x0) {
        iVar16 = 0;
        DAT_002486e8 = (void *)0x0;
      }
      else {
        DAT_002486e8 = __ptr;
        if (local_c < 1) {
          __size = 0;
          iVar16 = 0;
        }
        else {
          iVar16 = 0;
          iVar10 = 0;
          iVar11 = local_c;
          do {
            __size = (long)iVar16 * 0xc;
            if (*(short *)((long)pvVar17 + 0x10) == 2) {
              uVar1 = *(undefined4 *)((long)pvVar17 + 0x14);
              *(undefined4 *)((long)__ptr + __size) = 2;
              *(undefined4 *)((long)__ptr + __size + 4) = uVar1;
              iVar8 = ioctl(uVar7,0x891b,pvVar17);
              __ptr = DAT_002486e8;
              iVar11 = local_c;
              if (-1 < iVar8) {
                iVar16 = iVar16 + 1;
                *(undefined4 *)((long)DAT_002486e8 + __size + 8) =
                     *(undefined4 *)((long)pvVar17 + 0x14);
                __size = __size + 0xc;
              }
            }
            iVar10 = iVar10 + 1;
            pvVar17 = (void *)((long)pvVar17 + 0x28);
          } while (iVar10 < iVar11);
        }
        DAT_002486e8 = realloc(__ptr,__size);
        if (DAT_002486e8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ifaddrs != NULL","res_hconf.c",0x1c2,"_res_hconf_reorder_addrs");
        }
      }
      free(local_8);
    }
    *(undefined4 *)(puVar6 + lVar5) = uVar2;
    do {
      iVar10 = DAT_0024b4bc;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x24b4bc,0x10);
      if (bVar4) {
        DAT_0024b4bc = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DAT_00247218 = iVar16;
    if (1 < iVar10) goto LAB_001e78e4;
  }
  else {
    do {
      iVar10 = DAT_0024b4bc;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x24b4bc,0x10);
      if (bVar4) {
        DAT_0024b4bc = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar10 < 2) {
      uVar7 = close(uVar7);
      puVar9 = (uint *)(ulong)uVar7;
      goto LAB_001e77e8;
    }
LAB_001e78e4:
    CallSupervisor(0);
  }
  iVar16 = DAT_00247218;
  uVar7 = close(uVar7);
  puVar9 = (uint *)(ulong)uVar7;
  if (iVar16 == 0) {
    return puVar9;
  }
LAB_001e77e8:
  puVar14 = *(undefined8 **)(param_1 + 6);
  puVar13 = (uint *)*puVar14;
  if (puVar13 != (uint *)0x0) {
    puVar12 = puVar13;
    puVar15 = puVar14;
    do {
      iVar10 = 0;
      puVar9 = (uint *)((long)DAT_002486e8 + 4);
      do {
        if (((*puVar12 ^ *puVar9) & puVar9[1]) == 0) {
          *puVar15 = puVar13;
          *puVar14 = puVar12;
          return puVar9;
        }
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 3;
      } while (iVar10 < iVar16);
      puVar15 = puVar15 + 1;
      puVar12 = (uint *)*puVar15;
    } while (puVar12 != (uint *)0x0);
  }
  return puVar9;
}

