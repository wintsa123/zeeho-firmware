// 功能：功能未能确认；可见对 fread、ferror 的调用。
// rea decompile_all
// name: FUN_0011cc74
// address: 0x11cc74
// body: available
// range: 0x11cc74-0x11d027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0011cc74(int param_1,FILE *param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  int *piVar7;
  void *__ptr;
  undefined4 *puVar8;
  undefined8 uVar9;
  ushort *puVar10;
  ulong uVar11;
  char *__src;
  undefined8 *puVar12;
  uint local_20;
  uint local_1c;
  undefined1 auStack_18 [16];
  undefined4 local_8;
  
  *param_5 = 0;
  if (param_1 != 0xa0d0d0a) {
    return (void *)0x0;
  }
  sVar6 = fread(&local_20,1,4,param_2);
  if ((sVar6 < 4) || (sVar6 = fread(&local_1c,1,4,param_2), sVar6 < 4)) {
    iVar4 = ferror(param_2);
    if (iVar4 == 0) {
      return (void *)0x0;
    }
    piVar7 = __errno_location();
    FUN_0011b094(param_4,0x100,*piVar7,"error reading dump file");
    goto LAB_0011ccfc;
  }
  uVar3 = (local_1c & 0xff00ff00) >> 8 | (local_1c & 0xff00ff) << 8;
  if (local_1c == 0x1a2b3c4d) {
    uVar5 = 0;
  }
  else {
    if ((uVar3 >> 0x10 | uVar3 << 0x10) != 0x1a2b3c4d) {
      return (void *)0x0;
    }
    uVar5 = 1;
    uVar3 = (local_20 & 0xff00ff00) >> 8 | (local_20 & 0xff00ff) << 8;
    local_20 = uVar3 >> 0x10 | uVar3 << 0x10;
    local_1c = 0x1a2b3c4d;
  }
  if (local_20 < 0x1c) {
    snprintf(param_4,0x100,"Section Header Block in pcapng dump file has a length of %u < %lu",
             local_20,0x1c);
    goto LAB_0011ccfc;
  }
  __ptr = (void *)FUN_0010e6ac(param_4,0x20);
  uVar3 = local_20;
  if (__ptr == (void *)0x0) {
    *param_5 = 1;
    return (void *)0x0;
  }
  *(undefined4 *)((long)__ptr + 0x38) = uVar5;
  puVar12 = *(undefined8 **)((long)__ptr + 0x30);
  if (param_3 == 0) {
    uVar9 = 1000000;
LAB_0011ce00:
    *puVar12 = uVar9;
    *(undefined4 *)((long)__ptr + 0x14) = 0x800;
    *(uint *)((long)__ptr + 0xa4) = param_3;
    if (0x800 < local_20) {
      *(uint *)((long)__ptr + 0x14) = local_20;
    }
    puVar8 = malloc((ulong)*(uint *)((long)__ptr + 0x14));
    *(undefined4 **)((long)__ptr + 0x18) = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 *)(puVar12 + 1) = 0x60020;
      *puVar8 = 0xa0d0d0a;
      puVar8[1] = uVar3;
      puVar8[2] = local_1c;
      iVar4 = FUN_0011c378(param_2,puVar8 + 3,(ulong)uVar3 - 0xc,1,param_4);
      if (iVar4 != -1) {
        if (*(int *)((long)__ptr + 0x38) != 0) {
          *(ushort *)((long)puVar8 + 0xe) =
               *(ushort *)((long)puVar8 + 0xe) >> 8 | *(ushort *)((long)puVar8 + 0xe) << 8;
          *(ushort *)(puVar8 + 3) = *(ushort *)(puVar8 + 3) >> 8 | *(ushort *)(puVar8 + 3) << 8;
        }
        uVar1 = *(ushort *)(puVar8 + 3);
        uVar2 = *(ushort *)((long)puVar8 + 0xe);
        if (puVar8[3] == 1) {
          *(uint *)((long)__ptr + 0xa4) = param_3;
          *(uint *)((long)__ptr + 0x58) = (uint)uVar1;
          *(uint *)((long)__ptr + 0x5c) = (uint)uVar2;
switchD_0011cf58_caseD_4:
          iVar4 = FUN_0011c434(param_2,__ptr,auStack_18,param_4);
          if (iVar4 == 0) {
            __src = "the capture file has no Interface Description Blocks";
            goto LAB_0011cf28;
          }
          if (iVar4 != -1) goto code_r0x0011cf4c;
          goto LAB_0011cee0;
        }
        snprintf(param_4,0x100,"unsupported pcapng savefile version %u.%u",(uint)uVar1,(uint)uVar2);
      }
      goto LAB_0011cee0;
    }
    strcpy(param_4,"out of memory");
  }
  else {
    if (param_3 == 1) {
      uVar9 = 1000000000;
      goto LAB_0011ce00;
    }
    snprintf(param_4,0x100,"unknown time stamp resolution %u",param_3);
  }
  goto LAB_0011cdec;
code_r0x0011cf4c:
  switch(local_8) {
  case 1:
    goto switchD_0011cf58_caseD_1;
  case 2:
  case 3:
  case 6:
    __src = "the capture file has a packet block before any Interface Description Blocks";
LAB_0011cf28:
    strcpy(param_4,__src);
    goto LAB_0011cee0;
  }
  goto switchD_0011cf58_caseD_4;
switchD_0011cf58_caseD_1:
  puVar10 = (ushort *)FUN_0011c5a4(auStack_18,8,param_4);
  if (puVar10 != (ushort *)0x0) {
    if (*(int *)((long)__ptr + 0x38) != 0) {
      *puVar10 = *puVar10 >> 8 | *puVar10 << 8;
      uVar3 = (*(uint *)(puVar10 + 2) & 0xff00ff00) >> 8 | (*(uint *)(puVar10 + 2) & 0xff00ff) << 8;
      *(uint *)(puVar10 + 2) = uVar3 >> 0x10 | uVar3 << 0x10;
    }
    iVar4 = FUN_0011c5f4(__ptr,auStack_18,param_4);
    if (iVar4 != 0) {
      iVar4 = *(int *)(puVar10 + 2);
      *(int *)((long)__ptr + 0x60) = iVar4;
      *(undefined4 *)((long)__ptr + 0x6c) = 0;
      if (iVar4 < 1) {
        uVar5 = FUN_0011d258(*puVar10);
        *(undefined4 *)((long)__ptr + 0x60) = uVar5;
      }
      uVar5 = FUN_0011d204(*puVar10);
      *(undefined4 *)((long)__ptr + 100) = uVar5;
      *(undefined4 *)((long)__ptr + 0x68) = 0;
      uVar11 = FUN_0011d258();
      if ((ulong)*(uint *)(puVar12 + 1) < (uVar11 & 0xffffffff) + 0x20020) {
        iVar4 = FUN_0011d258(*(undefined4 *)((long)__ptr + 100));
        *(int *)(puVar12 + 1) = iVar4 + 0x20020;
      }
      *(code **)((long)__ptr + 8) = FUN_0011c8c8;
      *(code **)((long)__ptr + 0x280) = FUN_0011c34c;
      return __ptr;
    }
  }
LAB_0011cee0:
  free((void *)puVar12[3]);
  free(*(void **)((long)__ptr + 0x18));
LAB_0011cdec:
  free(__ptr);
LAB_0011ccfc:
  *param_5 = 1;
  return (void *)0x0;
}

