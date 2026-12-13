// 功能：功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0032c710
// address: 0x32c710
// body: available
// range: 0x32c710-0x32cb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032c710(long param_1,long param_2,long param_3)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong __n;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  char *__s;
  ulong local_10;
  ulong local_8;
  
  uVar8 = 0;
  if (param_3 == 0) {
    return 0;
  }
LAB_0032c754:
  do {
    puVar9 = *(undefined8 **)(param_1 + 0x90);
    uVar1 = *(uint *)(param_1 + 0x88);
    while (uVar1 != 3) {
      if (3 < uVar1) {
        if (uVar1 == 7) {
          if (*(long *)(param_1 + 0xa0) != 0) {
            __dest = (void *)(param_1 + 0xc0);
            iVar7 = 0;
            local_10 = 0;
            lVar10 = param_3;
            lVar2 = param_2;
            goto LAB_0032c87c;
          }
          if (*(code **)(param_1 + 0x28) == (code *)0x0) goto LAB_0032c9a0;
          local_8 = (**(code **)(param_1 + 0x28))(param_2,1,param_3,*(undefined8 *)(param_1 + 0x40))
          ;
          goto joined_r0x0032ca6c;
        }
        if (uVar1 == 8) {
          return uVar8;
        }
        if (uVar1 != 4) goto joined_r0x0032ca84;
        *(undefined4 *)(param_1 + 0x88) = 7;
        *(undefined8 *)(param_1 + 0x90) = 0;
        *(undefined8 *)(param_1 + 0x98) = 0;
        *(undefined8 *)(param_1 + 0xa8) = 0;
        *(undefined8 *)(param_1 + 0xb0) = 0;
        *(undefined8 *)(param_1 + 0xb8) = 0;
        goto LAB_0032c754;
      }
      if (uVar1 == 1) {
        if (puVar9 == (undefined8 *)0x0) {
          *(undefined4 *)(param_1 + 0x88) = 2;
          *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x58);
          *(undefined8 *)(param_1 + 0x98) = 0;
          goto LAB_0032c754;
        }
LAB_0032ca0c:
        __s = (char *)*puVar9;
        sVar4 = strlen(__s);
        lVar2 = FUN_0032c508(param_1 + 0x98,param_2,param_3,__s,sVar4,"\r\n");
        if (lVar2 != 0) goto joined_r0x0032ca9c;
        *(undefined8 *)(param_1 + 0x90) = puVar9[1];
        *(undefined8 *)(param_1 + 0x98) = 0;
        goto LAB_0032c754;
      }
      if (1 < uVar1) {
        if (puVar9 == (undefined8 *)0x0) {
          *(undefined4 *)(param_1 + 0x88) = 3;
          *(undefined8 *)(param_1 + 0x90) = 0;
          *(undefined8 *)(param_1 + 0x98) = 0;
        }
        else {
          lVar2 = FUN_0032c638(puVar9,"Content-Type",0xc);
          if (lVar2 == 0) goto LAB_0032ca0c;
          uVar6 = puVar9[1];
          *(undefined4 *)(param_1 + 0x88) = 2;
          *(undefined8 *)(param_1 + 0x90) = uVar6;
          *(undefined8 *)(param_1 + 0x98) = 0;
        }
        goto LAB_0032c754;
      }
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x98) = 0;
      uVar5 = 4;
      if ((*(uint *)(param_1 + 0x80) & 2) == 0) {
        uVar5 = 1;
      }
      *(undefined4 *)(param_1 + 0x88) = uVar5;
      puVar9 = *(undefined8 **)(param_1 + 0x90);
      uVar1 = *(uint *)(param_1 + 0x88);
    }
    lVar2 = FUN_0032c508(param_1 + 0x98,param_2,param_3,"\r\n",2,"");
    if (lVar2 != 0) {
joined_r0x0032ca9c:
      param_3 = param_3 - lVar2;
      param_2 = param_2 + lVar2;
      uVar8 = uVar8 + lVar2;
      goto joined_r0x0032ca84;
    }
    *(undefined4 *)(param_1 + 0x88) = 4;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
  } while( true );
LAB_0032c87c:
  do {
    uVar3 = *(ulong *)(param_1 + 0xb0);
    __n = *(ulong *)(param_1 + 0xb8);
    local_8 = local_10;
    if (__n <= uVar3) {
      if (iVar7 != 0) {
        uVar3 = (**(code **)(*(long *)(param_1 + 0xa0) + 8))(lVar2,lVar10,1,param_1);
        if (0x10000001 < uVar3) goto LAB_0032caa4;
        if (0xfffffff < uVar3) goto LAB_0032ca58;
        if (uVar3 != 0) goto LAB_0032caac;
        break;
      }
LAB_0032c8d0:
      if (uVar3 != 0) {
        __n = __n - uVar3;
        if (__n != 0) {
          memmove(__dest,(void *)((long)__dest + uVar3),__n);
        }
        *(undefined8 *)(param_1 + 0xb0) = 0;
        *(ulong *)(param_1 + 0xb8) = __n;
      }
      if (0xff < __n) {
        if (local_10 == 0) {
          local_8 = 0xffffffffffffffff;
          goto LAB_0032c9d4;
        }
        break;
      }
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        iVar7 = 1;
        goto LAB_0032c87c;
      }
      uVar3 = (**(code **)(param_1 + 0x28))
                        ((long)__dest + __n,1,0x100 - __n,*(undefined8 *)(param_1 + 0x40));
      if (uVar3 < 0x10000002) {
        if (uVar3 < 0x10000000) {
          iVar7 = 1;
          if (uVar3 != 0) goto LAB_0032cac8;
          goto joined_r0x0032cac0;
        }
      }
      else if (uVar3 != 0xffffffffffffffff) {
LAB_0032cac8:
        iVar7 = 0;
        *(ulong *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + uVar3;
        goto LAB_0032c87c;
      }
LAB_0032ca58:
      local_8 = uVar3;
      if (local_10 != 0) {
        local_8 = local_10;
      }
      break;
    }
    uVar3 = (**(code **)(*(long *)(param_1 + 0xa0) + 8))(lVar2,lVar10,iVar7,param_1);
    if (uVar3 < 0x10000002) {
      if (0xfffffff < uVar3) goto LAB_0032ca58;
      if (uVar3 == 0) {
        if (iVar7 == 0) {
          uVar3 = *(ulong *)(param_1 + 0xb0);
          __n = *(ulong *)(param_1 + 0xb8);
          goto LAB_0032c8d0;
        }
        break;
      }
    }
    else {
LAB_0032caa4:
      if (uVar3 == 0xffffffffffffffff) goto LAB_0032ca58;
    }
LAB_0032caac:
    lVar2 = lVar2 + uVar3;
    lVar10 = lVar10 - uVar3;
    local_10 = local_10 + uVar3;
joined_r0x0032cac0:
    local_8 = local_10;
  } while (lVar10 != 0);
joined_r0x0032ca6c:
  if (local_8 < 0x10000002) {
    if (local_8 < 0x10000000) {
      if (local_8 != 0) goto LAB_0032ca78;
LAB_0032c9a0:
      *(undefined4 *)(param_1 + 0x88) = 8;
      local_8 = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      if ((*(int *)(param_1 + 0x18) == 2) && (*(FILE **)(param_1 + 0x48) != (FILE *)0x0)) {
        local_8 = 0;
        fclose(*(FILE **)(param_1 + 0x48));
        *(undefined8 *)(param_1 + 0x48) = 0;
      }
    }
  }
  else if (local_8 != 0xffffffffffffffff) {
LAB_0032ca78:
    uVar8 = uVar8 + local_8;
    param_2 = param_2 + local_8;
    param_3 = param_3 - local_8;
joined_r0x0032ca84:
    if (param_3 == 0) {
      return uVar8;
    }
    goto LAB_0032c754;
  }
LAB_0032c9d4:
  if (uVar8 == 0) {
    uVar8 = local_8;
  }
  return uVar8;
}

