// 功能：功能未能确认；可见对 dcgettext、strchr 的调用。
// rea decompile_all
// name: FUN_001d0e58
// address: 0x1d0e58
// body: available
// range: 0x1d0e58-0x1d13d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d0e58(long param_1,undefined8 param_2,int param_3,int param_4,uint param_5,long param_6)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  size_t sVar9;
  void *__dest;
  undefined1 *puVar10;
  long lVar11;
  code *pcVar12;
  long *plVar13;
  uint uVar14;
  size_t local_20;
  undefined8 local_8;
  
  pcVar6 = (char *)dcgettext(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x18),5);
  plVar13 = *(long **)(param_1 + 0x20);
  if (pcVar6 == (char *)0x0) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_001d12a0;
    local_8 = FUN_001d5178(param_1,param_2);
    pcVar12 = *(code **)(param_1 + 0x28);
    local_20 = 0;
    uVar3 = 0x2000001;
    if (param_3 != 0) {
      uVar3 = 0x2000002;
    }
    bVar2 = false;
    bVar1 = false;
    goto LAB_001d0f14;
  }
  pcVar7 = strchr(pcVar6,0xb);
  lVar11 = *(long *)(param_1 + 0x28);
  if (param_3 == 0) {
    if (pcVar7 != (char *)0x0) {
      local_20 = (long)pcVar7 - (long)pcVar6;
      bVar1 = local_20 != 0;
      if (lVar11 != 0) {
        if (local_20 == 0) {
          bVar2 = false;
        }
        else {
          pcVar6 = strndup(pcVar6,local_20);
          bVar2 = pcVar6 != (char *)0x0;
        }
        bVar1 = local_20 != 0;
        local_8 = FUN_001d5178(param_1,param_2);
        pcVar12 = *(code **)(param_1 + 0x28);
        uVar3 = 0x2000001;
        goto LAB_001d0f14;
      }
      local_8 = 0;
      pcVar7 = pcVar6;
      bVar2 = bVar1;
      goto LAB_001d0f2c;
    }
    if (lVar11 != 0) {
      bVar2 = false;
      local_8 = FUN_001d5178(param_1,param_2);
      pcVar12 = *(code **)(param_1 + 0x28);
      uVar3 = 0x2000001;
      local_20 = 0;
      bVar1 = false;
      goto LAB_001d0f14;
    }
LAB_001d1198:
    bVar2 = false;
    puVar10 = *(undefined1 **)(param_6 + 0x38);
    pcVar7 = pcVar6;
    if (param_4 != 0) {
      bVar1 = false;
      local_20 = 0;
      local_8 = 0;
      goto LAB_001d0f40;
    }
    local_8 = 0;
LAB_001d11b0:
    sVar9 = strlen(pcVar7);
    if (sVar9 == 0) {
LAB_001d0f98:
      if (*(ulong *)(param_6 + 0x20) < (ulong)((long)puVar10 - *(long *)(param_6 + 0x30)))
      goto LAB_001d1220;
    }
    else {
      if (*(undefined1 **)(param_6 + 0x40) < puVar10 + sVar9) {
        iVar4 = FUN_001d07b0(param_6,sVar9);
        puVar10 = *(undefined1 **)(param_6 + 0x38);
        if (iVar4 == 0) goto LAB_001d0f98;
      }
      memcpy(puVar10,pcVar7,sVar9);
      lVar11 = *(long *)(param_6 + 0x38) + sVar9;
      *(long *)(param_6 + 0x38) = lVar11;
      if (*(ulong *)(param_6 + 0x20) < (ulong)(lVar11 - *(long *)(param_6 + 0x30))) {
LAB_001d1220:
        FUN_001d0258(param_6);
      }
    }
    uVar8 = *(ulong *)(param_6 + 0x28);
    if ((long)uVar8 < 0) {
      uVar8 = 0;
    }
    if (*(ulong *)(param_6 + 8) < uVar8) {
      puVar10 = *(undefined1 **)(param_6 + 0x38);
      if (*(undefined1 **)(param_6 + 0x40) <= puVar10) {
        iVar4 = FUN_001d07b0(param_6,1);
        if (iVar4 == 0) goto LAB_001d0fe0;
        puVar10 = *(undefined1 **)(param_6 + 0x38);
      }
      *(undefined1 **)(param_6 + 0x38) = puVar10 + 1;
      *puVar10 = 10;
    }
LAB_001d0fe0:
    uVar14 = 1;
    if (pcVar7 != pcVar6) {
      free(pcVar7);
    }
  }
  else {
    if (pcVar7 == (char *)0x0) {
      if (lVar11 == 0) goto LAB_001d12a0;
      bVar2 = false;
      local_8 = FUN_001d5178(param_1,param_2);
      pcVar6 = (char *)0x0;
      pcVar12 = *(code **)(param_1 + 0x28);
      local_20 = 0;
      uVar3 = 0x2000002;
      bVar1 = false;
    }
    else {
      pcVar6 = pcVar7 + 1;
      if (lVar11 == 0) {
        if (pcVar6 != (char *)0x0) goto LAB_001d1198;
LAB_001d12a0:
        uVar14 = 0;
        goto LAB_001d10e0;
      }
      bVar2 = false;
      local_8 = FUN_001d5178(param_1,param_2);
      pcVar12 = *(code **)(param_1 + 0x28);
      uVar3 = 0x2000002;
      local_20 = 0;
      bVar1 = false;
    }
LAB_001d0f14:
    uVar14 = 0;
    pcVar7 = (char *)(*pcVar12)(uVar3,pcVar6,local_8);
    if (pcVar7 != (char *)0x0) {
LAB_001d0f2c:
      puVar10 = *(undefined1 **)(param_6 + 0x38);
      if (pcVar6 != pcVar7) {
        bVar1 = false;
      }
      if (param_4 != 0) {
LAB_001d0f40:
        if (*(undefined1 **)(param_6 + 0x40) <= puVar10) {
          iVar4 = FUN_001d07b0(param_6,1);
          puVar10 = *(undefined1 **)(param_6 + 0x38);
          if (iVar4 == 0) goto LAB_001d0f60;
        }
        *(undefined1 **)(param_6 + 0x38) = puVar10 + 1;
        *puVar10 = 10;
        puVar10 = *(undefined1 **)(param_6 + 0x38);
      }
LAB_001d0f60:
      if (!bVar1) goto LAB_001d11b0;
      if (*(undefined1 **)(param_6 + 0x40) < puVar10 + local_20) {
        iVar4 = FUN_001d07b0(param_6,local_20);
        puVar10 = *(undefined1 **)(param_6 + 0x38);
        if (iVar4 == 0) goto LAB_001d0f98;
      }
      memcpy(puVar10,pcVar6,local_20);
      puVar10 = (undefined1 *)(*(long *)(param_6 + 0x38) + local_20);
      *(undefined1 **)(param_6 + 0x38) = puVar10;
      goto LAB_001d0f98;
    }
  }
  if (bVar2) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_001d10e0;
    free(pcVar6);
  }
  if (((param_3 == 0) || (*(code **)(param_1 + 0x28) == (code *)0x0)) ||
     (pcVar6 = (char *)(**(code **)(param_1 + 0x28))(0x2000004,0,local_8), pcVar6 == (char *)0x0))
  goto LAB_001d10e0;
  if (param_4 != 0 || uVar14 != 0) {
    puVar10 = *(undefined1 **)(param_6 + 0x38);
    if (*(undefined1 **)(param_6 + 0x40) <= puVar10) {
      iVar4 = FUN_001d07b0(param_6,1);
      if (iVar4 == 0) goto LAB_001d1058;
      puVar10 = *(undefined1 **)(param_6 + 0x38);
    }
    *(undefined1 **)(param_6 + 0x38) = puVar10 + 1;
    *puVar10 = 10;
  }
LAB_001d1058:
  sVar9 = strlen(pcVar6);
  if (sVar9 == 0) {
LAB_001d1088:
    free(pcVar6);
    if (*(ulong *)(param_6 + 0x20) < (ulong)(*(long *)(param_6 + 0x38) - *(long *)(param_6 + 0x30)))
    goto LAB_001d12e0;
  }
  else {
    __dest = *(void **)(param_6 + 0x38);
    if (*(ulong *)(param_6 + 0x40) < (long)__dest + sVar9) {
      iVar4 = FUN_001d07b0(param_6,sVar9);
      if (iVar4 == 0) goto LAB_001d1088;
      __dest = *(void **)(param_6 + 0x38);
    }
    memcpy(__dest,pcVar6,sVar9);
    *(size_t *)(param_6 + 0x38) = *(long *)(param_6 + 0x38) + sVar9;
    free(pcVar6);
    if (*(ulong *)(param_6 + 0x20) < (ulong)(*(long *)(param_6 + 0x38) - *(long *)(param_6 + 0x30)))
    {
LAB_001d12e0:
      FUN_001d0258(param_6);
    }
  }
  uVar8 = *(ulong *)(param_6 + 0x28);
  if ((long)uVar8 < 0) {
    uVar8 = 0;
  }
  if (*(ulong *)(param_6 + 8) < uVar8) {
    puVar10 = *(undefined1 **)(param_6 + 0x38);
    if (*(undefined1 **)(param_6 + 0x40) <= puVar10) {
      iVar4 = FUN_001d07b0(param_6,1);
      if (iVar4 == 0) goto LAB_001d1298;
      puVar10 = *(undefined1 **)(param_6 + 0x38);
    }
    *(undefined1 **)(param_6 + 0x38) = puVar10 + 1;
    uVar14 = 1;
    *puVar10 = 10;
  }
  else {
LAB_001d1298:
    uVar14 = 1;
  }
LAB_001d10e0:
  if ((plVar13 != (long *)0x0) && (lVar11 = *plVar13, lVar11 != 0)) {
    if (uVar14 == 1 && ((param_5 ^ 1) & 1) == 0) {
      uVar14 = 1;
    }
    else {
      do {
        uVar5 = FUN_001d0e58(lVar11,param_2,param_3,param_4 != 0 || uVar14 != 0,param_5,param_6);
        uVar14 = uVar14 | uVar5;
        plVar13 = plVar13 + 4;
        lVar11 = *plVar13;
        if (lVar11 == 0) {
          return uVar14;
        }
      } while (uVar14 == 0 || ((param_5 ^ 1) & 1) != 0);
    }
  }
  return uVar14;
}

