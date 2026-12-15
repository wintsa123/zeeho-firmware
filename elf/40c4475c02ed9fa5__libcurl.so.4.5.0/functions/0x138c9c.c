// 功能：功能未能确认；可见计算字符串长度、关闭文件流的操作。
// rea decompile_all
// name: FUN_00138c9c
// address: 0x138c9c
// body: available
// range: 0x138c9c-0x138ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00138c9c(long param_1,long param_2,long param_3)

{
  void *__dest;
  long lVar1;
  size_t sVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  char *__s;
  ulong uVar11;
  
  uVar8 = 0;
  for (; param_3 != 0; param_3 = param_3 - uVar11) {
    puVar9 = *(undefined8 **)(param_1 + 0x90);
    switch(*(undefined4 *)(param_1 + 0x88)) {
    case 0:
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
      uVar4 = 4;
      if ((*(uint *)(param_1 + 0x80) & 2) == 0) {
        uVar4 = 1;
      }
      *(undefined4 *)(param_1 + 0x88) = uVar4;
      goto LAB_00138d24;
    case 1:
      if (puVar9 == (undefined8 *)0x0) {
        uVar5 = *(undefined8 *)(param_1 + 0x58);
LAB_00138d60:
        *(undefined4 *)(param_1 + 0x88) = 2;
        *(undefined8 *)(param_1 + 0x90) = uVar5;
        goto LAB_00138d24;
      }
LAB_00138d7c:
      __s = (char *)*puVar9;
      sVar2 = strlen(__s);
      uVar11 = FUN_00138a4c(param_1 + 0x98,param_2,param_3,__s,sVar2,"\r\n");
      if (uVar11 == 0) {
        *(undefined8 *)(param_1 + 0x90) = puVar9[1];
        goto LAB_00138db8;
      }
      break;
    case 2:
      if (puVar9 != (undefined8 *)0x0) {
        lVar1 = FUN_00138b6c(puVar9,"Content-Type",0xc);
        if (lVar1 != 0) {
          uVar5 = puVar9[1];
          goto LAB_00138d60;
        }
        goto LAB_00138d7c;
      }
      uVar4 = 3;
      goto LAB_00138d38;
    case 3:
      uVar11 = FUN_00138a4c(param_1 + 0x98,param_2,param_3,"\r\n",2,&DAT_0014e745);
      if (uVar11 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 4;
        *(undefined8 *)(param_1 + 0x90) = 0;
LAB_00138db8:
        *(undefined8 *)(param_1 + 0x98) = 0;
      }
      break;
    case 4:
      uVar4 = 7;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
LAB_00138d38:
      *(undefined4 *)(param_1 + 0x88) = uVar4;
      *(undefined8 *)(param_1 + 0x90) = 0;
LAB_00138d24:
      *(undefined8 *)(param_1 + 0x98) = 0;
switchD_00138d04_caseD_5:
      uVar11 = 0;
      break;
    default:
      goto switchD_00138d04_caseD_5;
    case 7:
      if (*(long *)(param_1 + 0xa0) == 0) {
        if (*(code **)(param_1 + 0x28) != (code *)0x0) {
          uVar11 = (**(code **)(param_1 + 0x28))(param_2,1,param_3,*(undefined8 *)(param_1 + 0x40));
          goto LAB_00138eb0;
        }
LAB_00138ec4:
        *(undefined4 *)(param_1 + 0x88) = 8;
        *(undefined8 *)(param_1 + 0x90) = 0;
        *(undefined8 *)(param_1 + 0x98) = 0;
        if ((*(int *)(param_1 + 0x18) == 2) && (*(FILE **)(param_1 + 0x48) != (FILE *)0x0)) {
          fclose(*(FILE **)(param_1 + 0x48));
          *(undefined8 *)(param_1 + 0x48) = 0;
        }
        uVar11 = 0;
LAB_00138f38:
        if (uVar8 == 0) {
          uVar8 = uVar11;
        }
        return uVar8;
      }
      __dest = (void *)(param_1 + 0xc0);
      uVar11 = 0;
      iVar7 = 0;
      lVar10 = param_3;
      lVar1 = param_2;
LAB_00138e3c:
      do {
        if ((*(ulong *)(param_1 + 0xb8) <= *(ulong *)(param_1 + 0xb0)) && (iVar7 == 0)) {
LAB_00138ef4:
          lVar6 = *(long *)(param_1 + 0xb0);
          if (lVar6 != 0) {
            sVar2 = *(long *)(param_1 + 0xb8) - lVar6;
            if (sVar2 != 0) {
              memmove(__dest,(void *)((long)__dest + lVar6),sVar2);
            }
            *(undefined8 *)(param_1 + 0xb0) = 0;
            *(size_t *)(param_1 + 0xb8) = sVar2;
          }
          uVar3 = *(ulong *)(param_1 + 0xb8);
          if (0xff < uVar3) {
            if (uVar11 == 0) {
              uVar11 = 0xffffffffffffffff;
              goto LAB_00138f38;
            }
            break;
          }
          if (*(code **)(param_1 + 0x28) == (code *)0x0) {
            iVar7 = 1;
            goto LAB_00138e3c;
          }
          uVar3 = (**(code **)(param_1 + 0x28))
                            ((long)__dest + uVar3,1,0x100 - uVar3,*(undefined8 *)(param_1 + 0x40));
          if (uVar3 < 0x10000002) {
            if (uVar3 < 0x10000000) {
              if (uVar3 != 0) goto LAB_00138f98;
              iVar7 = 1;
              goto LAB_00138e90;
            }
          }
          else if (uVar3 != 0xffffffffffffffff) {
LAB_00138f98:
            iVar7 = 0;
            *(ulong *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + uVar3;
            goto LAB_00138e3c;
          }
LAB_00138ea0:
          if (uVar11 == 0) {
            uVar11 = uVar3;
          }
          break;
        }
        uVar3 = (**(code **)(*(long *)(param_1 + 0xa0) + 8))(lVar1,lVar10,iVar7,param_1);
        if (uVar3 < 0x10000002) {
          if (0xfffffff < uVar3) goto LAB_00138ea0;
          if (uVar3 == 0) {
            if (iVar7 == 0) goto LAB_00138ef4;
            break;
          }
        }
        else if (uVar3 == 0xffffffffffffffff) goto LAB_00138ea0;
        uVar11 = uVar11 + uVar3;
        lVar1 = lVar1 + uVar3;
        lVar10 = lVar10 - uVar3;
LAB_00138e90:
      } while (lVar10 != 0);
LAB_00138eb0:
      if (uVar11 < 0x10000002) {
        if (0xfffffff < uVar11) goto LAB_00138f38;
        if (uVar11 == 0) goto LAB_00138ec4;
      }
      else if (uVar11 == 0xffffffffffffffff) goto LAB_00138f38;
      break;
    case 8:
      goto switchD_00138d04_caseD_8;
    }
    uVar8 = uVar8 + uVar11;
    param_2 = param_2 + uVar11;
  }
switchD_00138d04_caseD_8:
  return uVar8;
}

