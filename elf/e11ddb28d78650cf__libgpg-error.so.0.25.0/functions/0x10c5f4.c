// 功能：功能未能确认；可见对 memchr、__errno_location 的调用。
// rea decompile_all
// name: gpgrt_getline
// address: 0x10c5f4
// body: available
// range: 0x10c5f4-0x10c5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gpgrt_getline(long *param_1,ulong *param_2,long param_3)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  long alStack_18 [3];
  
  FUN_00106c9c(*(undefined8 *)(param_3 + 0x48));
  alStack_18[0] = 0;
  puVar4 = (undefined4 *)FUN_0010549c(0x50);
  if (puVar4 == (undefined4 *)0x0) {
    iVar3 = -1;
LAB_001092d0:
    pvVar8 = (void *)0x0;
    uVar7 = 0;
    pvVar5 = (void *)0x0;
  }
  else {
    *(undefined8 *)(puVar4 + 10) = 0;
    *(undefined8 *)(puVar4 + 0xc) = 0x2000;
    *puVar4 = 2;
    *(byte *)(puVar4 + 0xe) = *(byte *)(puVar4 + 0xe) | 1;
    *(undefined1 **)(puVar4 + 0x10) = &LAB_001066bc;
    *(code **)(puVar4 + 0x12) = FUN_00105e84;
    *(undefined8 *)(puVar4 + 2) = 0;
    *(undefined8 *)(puVar4 + 4) = 0;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    pcStack_50 = FUN_00107084;
    pcStack_48 = FUN_00106eb0;
    pcStack_40 = FUN_0010642c;
    pcStack_38 = FUN_00105ee8;
    pcStack_30 = FUN_001074b4;
    alStack_18[1] = 0;
    alStack_18[2] = 0;
    iVar3 = FUN_001075b0(alStack_18,puVar4,alStack_18 + 1,0,&pcStack_50,2,1,0);
    if (iVar3 != 0) goto LAB_001092d0;
    lVar9 = 0;
    uVar7 = 0;
LAB_00109088:
    if ((*(byte *)(param_3 + 2) & 1) != 0) {
      iVar3 = FUN_00106228(param_3);
      if (iVar3 != 0) goto LAB_001092d0;
      *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xfe;
    }
    if ((*(long *)(param_3 + 0x20) == *(long *)(param_3 + 0x18)) &&
       (iVar3 = FUN_00105cf4(param_3), iVar3 != 0)) goto LAB_001092d0;
    lVar2 = alStack_18[0];
    pvVar5 = (void *)(*(long *)(param_3 + 8) + *(long *)(param_3 + 0x20));
    uVar1 = *(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x20);
    if (uVar1 == 0) {
LAB_001090d0:
      iVar3 = FUN_001070f0(alStack_18[0],0,0);
      if (iVar3 != 0) goto LAB_001092d0;
      pvVar5 = (void *)FUN_0010549c(uVar7 + 1);
      if (pvVar5 == (void *)0x0) {
        pvVar8 = (void *)0x0;
        uVar7 = 0;
        iVar3 = -1;
      }
      else {
        iVar3 = FUN_00108c7c(alStack_18[0],pvVar5,uVar7,0);
        if (iVar3 == 0) {
          *(undefined1 *)((long)pvVar5 + uVar7) = 0;
          pvVar8 = pvVar5;
        }
        else {
          uVar7 = 0;
          pvVar8 = (void *)0x0;
        }
      }
      goto LAB_0010911c;
    }
    __n = lVar9 - 1U;
    if (uVar1 < lVar9 - 1U) {
      __n = uVar1;
    }
    pvVar8 = memchr(pvVar5,10,__n);
    if (pvVar8 != (void *)0x0) {
      lVar9 = (long)pvVar8 + (1 - (long)pvVar5);
      iVar3 = FUN_00108ce4(lVar2,pvVar5,lVar9,0);
      if (iVar3 == 0) {
        uVar7 = uVar7 + lVar9;
        uVar1 = lVar9 + *(long *)(param_3 + 0x20);
        if (*(ulong *)(param_3 + 0x18) < uVar1) {
          piVar6 = __errno_location();
          *piVar6 = 0x16;
        }
        else {
          *(ulong *)(param_3 + 0x20) = uVar1;
        }
        goto LAB_001090d0;
      }
      goto LAB_001092d0;
    }
    iVar3 = FUN_00108ce4(lVar2,pvVar5,__n,0);
    if (iVar3 == 0) {
      lVar9 = lVar9 - __n;
      uVar7 = uVar7 + __n;
      uVar1 = __n + *(long *)(param_3 + 0x20);
      if (*(ulong *)(param_3 + 0x18) < uVar1) {
        piVar6 = __errno_location();
        *piVar6 = 0x16;
      }
      else {
        *(ulong *)(param_3 + 0x20) = uVar1;
      }
      goto LAB_00109088;
    }
    pvVar8 = (void *)0x0;
    uVar7 = 0;
    pvVar5 = (void *)0x0;
  }
LAB_0010911c:
  if (alStack_18[0] == 0) {
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00105ee8(puVar4);
    }
  }
  else {
    FUN_001073a4();
  }
  if (iVar3 != 0) {
    if (pvVar8 == (void *)0x0) {
      FUN_00105e84(pvVar5);
    }
    *(byte *)(*(long *)(param_3 + 0x48) + 0x20b8) =
         *(byte *)(*(long *)(param_3 + 0x48) + 0x20b8) | 1;
  }
  FUN_00106cb8(*(undefined8 *)(param_3 + 0x48));
  if (iVar3 == 0) {
    if (*param_2 == 0) {
      *param_1 = (long)pvVar8;
      *param_2 = uVar7;
      goto LAB_001091c0;
    }
    uVar1 = uVar7 + 1;
    if (*param_2 < uVar1) {
      lVar9 = FUN_00105460(*param_1,uVar1);
      if (lVar9 != 0) {
        if (*param_1 != lVar9) {
          *param_1 = lVar9;
        }
        goto LAB_0010918c;
      }
      iVar3 = -1;
    }
    else {
LAB_0010918c:
      memcpy((void *)*param_1,pvVar8,uVar1);
      iVar3 = 0;
      if (*param_2 != uVar7) {
        *param_2 = uVar7;
      }
    }
    FUN_00105e84(pvVar8);
    if (iVar3 == 0) goto LAB_001091c0;
    iVar3 = -1;
  }
  uVar7 = (ulong)iVar3;
LAB_001091c0:
  return uVar7;
}

