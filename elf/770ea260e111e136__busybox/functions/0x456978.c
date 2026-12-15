// 功能：功能未能确认；可见对 sscanf、strcmp 的调用。
// rea decompile_all
// name: FUN_00456978
// address: 0x456978
// body: available
// range: 0x456978-0x456d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4569bc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00456978(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulonglong uVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  uint local_98;
  uint local_94;
  uint uStack_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined1 auStack_70 [5];
  char local_6b;
  char acStack_6a [106];
  
  plVar10 = *(long **)(param_1 + 0x28);
  FUN_00458658(param_1,4);
  local_80 = FUN_00409a04(*(undefined4 *)(param_1 + 4),auStack_70,0x6e);
  if (local_80 == 0) {
LAB_00456b34:
    free((void *)plVar10[1]);
    puVar5 = (undefined8 *)*plVar10;
LAB_00456b40:
    free(puVar5);
    do {
      puVar5 = *(undefined8 **)(param_1 + 0x90);
      if (puVar5 == (undefined8 *)0x0) {
        while (puVar5 = *(undefined8 **)(param_1 + 0x98), puVar5 != (undefined8 *)0x0) {
          *(undefined8 *)(param_1 + 0x98) = *puVar5;
          free(puVar5);
        }
        return 1;
      }
      *(undefined8 *)(param_1 + 0x90) = *puVar5;
      *plVar10 = 0;
      plVar10[1] = 0;
      plVar10[2] = 0;
      plVar10[3] = 0;
      plVar10[4] = 0;
      plVar10[5] = 0;
      plVar10[6] = 0;
      plVar10[5] = (long)*(int *)(puVar5 + 2);
      *plVar10 = (long)puVar5 + 0x1c;
      *(undefined4 *)(plVar10 + 4) = *(undefined4 *)((long)puVar5 + 0xc);
      *(undefined4 *)(plVar10 + 3) = *(undefined4 *)((long)puVar5 + 0x14);
      *(undefined4 *)((long)plVar10 + 0x1c) = *(undefined4 *)(puVar5 + 3);
      for (plVar8 = *(long **)(param_1 + 0x98); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        if (*(int *)(plVar8 + 1) == *(int *)(puVar5 + 1)) {
          pcVar9 = *(code **)(param_1 + 8);
          plVar10[1] = (long)plVar8 + 0x1c;
          cVar1 = (*pcVar9)(param_1);
          if (cVar1 == '\0') {
            (**(code **)(param_1 + 0x40))(param_1);
          }
          goto LAB_00456b40;
        }
      }
      cVar1 = (**(code **)(param_1 + 8))(param_1);
      if (cVar1 == '\0') {
        (**(code **)(param_1 + 0x40))(param_1);
      }
      *puVar5 = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 **)(param_1 + 0x98) = puVar5;
    } while( true );
  }
  if (local_80 == 0x6e) {
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 0x6e;
    lVar4 = FUN_00407d64(auStack_70,"07070");
    if ((lVar4 == 0) || (1 < (byte)(local_6b - 0x31U))) {
      pcVar3 = "unsupported cpio format, use newc or crc";
    }
    else {
      iVar2 = sscanf(acStack_6a,"%8x%8x%8x%8x%8x%8x%8x%*16c%8x%8x%8x",&local_84,&local_88,&local_7c,
                     &local_78,&local_8c,&local_74,&local_80,&local_94,&uStack_90,&local_98);
      if (iVar2 == 10) {
        *(uint *)(plVar10 + 4) = local_88;
        if (*(uint *)(param_1 + 0x88) != 0xffffffff) {
          local_7c = *(uint *)(param_1 + 0x88);
        }
        if (*(uint *)(param_1 + 0x8c) != 0xffffffff) {
          local_78 = *(uint *)(param_1 + 0x8c);
        }
        *(uint *)(plVar10 + 3) = local_7c;
        *(uint *)((long)plVar10 + 0x1c) = local_78;
        plVar10[5] = (ulong)local_74;
        plVar10[2] = (ulong)local_80;
        local_98 = local_98 & 0x1fff;
        lVar4 = FUN_00408b94(local_98 + 1);
        *plVar10 = lVar4;
        FUN_00484290(*(undefined4 *)(param_1 + 4),lVar4,(long)(int)local_98);
        pcVar3 = (char *)*plVar10;
        if (*pcVar3 == '/') {
          do {
            pcVar3 = pcVar3 + 1;
          } while (*pcVar3 == '/');
          FUN_00484bcc();
        }
        *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + (long)(int)local_98;
        FUN_00458658(param_1,4);
        iVar2 = strcmp((char *)*plVar10,"TRAILER!!!");
        if (iVar2 != 0) {
          plVar10[1] = 0;
          if ((*(uint *)(plVar10 + 4) & 0xf000) == 0xa000) {
            uVar6 = plVar10[2];
            plVar10[2] = uVar6 & 0x1fff;
            lVar4 = FUN_00408b94((uVar6 & 0x1fff) + 1);
            plVar10[1] = lVar4;
            FUN_00484290(*(undefined4 *)(param_1 + 4),lVar4,plVar10[2]);
            *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + plVar10[2];
            plVar10[2] = 0;
          }
          if ((1 < (int)local_8c) && ((*(uint *)(plVar10 + 4) & 0xf000) == 0x8000)) {
            puVar5 = (undefined8 *)FUN_00408b4c((long)(int)local_98 + 0x20);
            pcVar3 = (char *)*plVar10;
            *(uint *)(puVar5 + 1) = local_84;
            *(uint *)((long)puVar5 + 0xc) = local_88;
            *(uint *)(puVar5 + 2) = local_74;
            *(uint *)((long)puVar5 + 0x14) = local_7c;
            *(uint *)(puVar5 + 3) = local_78;
            strcpy((char *)((long)puVar5 + 0x1c),pcVar3);
            if (local_80 == 0) {
              *puVar5 = *(undefined8 *)(param_1 + 0x90);
              *(undefined8 **)(param_1 + 0x90) = puVar5;
              return 0;
            }
            *puVar5 = *(undefined8 *)(param_1 + 0x98);
            *(undefined8 **)(param_1 + 0x98) = puVar5;
          }
          uVar7 = gnu_dev_makedev(local_94,uStack_90);
          pcVar9 = *(code **)(param_1 + 8);
          plVar10[6] = uVar7;
          cVar1 = (*pcVar9)(param_1);
          if (cVar1 == '\0') {
            (**(code **)(param_1 + 0x40))(param_1);
            (**(code **)(param_1 + 0x38))(plVar10);
          }
          else {
            FUN_004522c8(param_1);
          }
          *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + plVar10[2];
          free((void *)plVar10[1]);
          free((void *)*plVar10);
          *plVar10 = 0;
          plVar10[1] = 0;
          return 0;
        }
        *(ulong *)(param_1 + 0x80) = *(long *)(param_1 + 0x50) + 0x1ffU >> 9;
        goto LAB_00456b34;
      }
      pcVar3 = "damaged cpio file";
    }
  }
  else {
    pcVar3 = "short read";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar3);
}

