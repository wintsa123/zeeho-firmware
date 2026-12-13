// 功能：功能未能确认；可见将 1 写入 plVar8 偏移 0x11 处的操作。
// rea decompile_all
// name: OPUSframeDec
// address: 0x106858
// body: available
// range: 0x106858-0x1069b3 inclusive
// range: 0x1069b8-0x106a53 inclusive
// range: 0x106a58-0x106af7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 OPUSframeDec(long *param_1,long param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *__s;
  long lVar4;
  size_t __size;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long *plVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined4 local_4;
  
  puVar6 = (undefined8 *)param_1[2];
  plVar8 = (long *)*puVar6;
  local_4 = 0;
  plVar10 = *(long **)(*param_1 + 0x48);
  if (plVar8 == (long *)0x0) {
    uVar9 = 0xffffffff;
  }
  else if ((void *)plVar8[0xf] == (void *)0x0) {
    if ((int)plVar8[0x11] == 0) {
      lVar4 = *(long *)(*plVar8 + 0x40);
      *(undefined4 *)(*plVar8 + 0x18) = 1;
      if (lVar4 != 0) {
        (**(code **)(lVar4 + 0x40))();
        puVar6 = (undefined8 *)param_1[2];
      }
      *(undefined4 *)(plVar8 + 0x11) = 1;
    }
    if ((int)param_1[3] == 0) {
      *(undefined4 *)(param_1 + 3) = 1;
      cVar1 = *(char *)(puVar6 + 0xf);
    }
    else {
      cVar1 = *(char *)(puVar6 + 0xf);
    }
    if (cVar1 == -0x78) {
      if (*(long *)(*plVar8 + 0x40) != 0) {
        (**(code **)(*(long *)(*plVar8 + 0x40) + 0x58))();
        puVar6 = (undefined8 *)param_1[2];
      }
      *(undefined4 *)(plVar8 + 0x11) = 0;
      uVar9 = 1;
      *(undefined1 *)(puVar6 + 0xf) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
    }
    else {
      iVar3 = *(int *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x20 + 0x18);
      if (iVar3 < 1) {
        cVar1 = *(char *)((long)puVar6 + 0x5c);
      }
      else {
        lVar4 = plVar8[0xf];
        __size = (size_t)iVar3;
        plVar8[0x10] = __size;
        if (lVar4 == 0) {
          __s = malloc(__size);
          plVar8[0xf] = (long)__s;
          memset(__s,0,__size);
          lVar4 = plVar8[0xf];
          __size = plVar8[0x10];
        }
        iVar3 = (**(code **)(*param_1 + 0x60))(lVar4,__size,*param_1);
        if (0 < iVar3) {
          pcVar7 = *(code **)(*(long *)(*plVar8 + 0x40) + 0x50);
          plVar8[7] = param_2;
          iVar3 = (*pcVar7)(*plVar8,plVar8 + 1,&local_4,plVar8 + 0xf);
          lVar4 = *plVar8;
          *param_3 = *(int *)(lVar4 + 0xc) * 2 * (int)plVar8[1];
          if (iVar3 < 1) {
            uVar9 = 0;
            if (iVar3 != 0) {
              uVar9 = 0xffffffff;
              lVar4 = *plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x20;
              iVar2 = *(int *)(lVar4 + 0x18) - *(int *)(lVar4 + 0x1c);
              printf("(%s),line(%d) : Error when decoding, ret : %d\n","AllwinnerAlibs",0xc4,iVar3);
              if (0 < iVar2) {
                (**(code **)(*param_1 + 0x58))(iVar2,*param_1);
              }
            }
          }
          else {
            iVar3 = *(int *)(lVar4 + 8);
            uVar9 = 0;
            lVar5 = param_1[1];
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = ((int)plVar8[1] * 1000) / iVar3;
            }
            *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(lVar4 + 0xc);
            *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + iVar2;
            *(int *)(lVar5 + 8) = iVar3;
          }
          if ((void *)plVar8[0xf] == (void *)0x0) {
            return uVar9;
          }
          free((void *)plVar8[0xf]);
          plVar8[0xf] = 0;
          return uVar9;
        }
        if ((void *)plVar8[0xf] != (void *)0x0) {
          free((void *)plVar8[0xf]);
          plVar8[0xf] = 0;
        }
        cVar1 = *(char *)(param_1[2] + 0x5c);
      }
      if (cVar1 == '\x01') {
        return 5;
      }
      uVar9 = 0xfffffffe;
    }
  }
  else {
    free((void *)plVar8[0xf]);
    plVar8[0xf] = 0;
    uVar9 = 0xffffffff;
  }
  return uVar9;
}

