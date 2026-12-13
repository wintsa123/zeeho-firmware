// 功能：功能未能确认；可见复制字符串、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00455f30
// address: 0x455f30
// body: available
// range: 0x455f30-0x4567fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00455f30(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__dest;
  undefined4 *__ptr;
  void *pvVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  bool bVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  char *local_30;
  ulong local_28;
  ulong local_20;
  char *local_18;
  long local_10;
  undefined8 local_8;
  
  if (DAT_004be468 == 0) {
    FUN_0047a574();
  }
  local_30 = (char *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (char *)0x0;
  local_10 = 0;
  local_8 = 0;
  __dest = (char *)FUN_00408b4c(0x4000);
  local_18 = __dest + 0x2000;
  local_8 = 0x2000;
  local_30 = __dest;
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    strcpy(__dest,&DAT_004a81b8);
    local_20 = 6;
  }
  __ptr = malloc(0x4c0);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[10] = 2;
    pvVar9 = malloc(0x6f50);
    if (pvVar9 == (void *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)((long)pvVar9 + 100) = 2;
      *(undefined8 *)((long)pvVar9 + 0x28) = 0;
      *(undefined8 *)((long)pvVar9 + 0x5c) = 0x4000000;
      *(void **)(__ptr + 0x12e) = pvVar9;
      FUN_00455768(__ptr);
    }
  }
  lVar16 = 0;
  uVar8 = 1;
LAB_00455ff0:
  if (local_28 != local_20) {
LAB_00456080:
    if (uVar8 == 1) {
      bVar13 = false;
      uVar10 = local_28;
      do {
        if (__dest[uVar10] != '\0') {
          if (bVar13) {
            local_28 = uVar10;
          }
          FUN_00455768(__ptr);
          goto LAB_004560ac;
        }
        uVar10 = uVar10 + 1;
        bVar13 = true;
      } while (uVar10 < local_20);
      local_28 = uVar10;
    }
LAB_004560ac:
    lVar4 = local_10;
    uVar10 = local_28;
    *(ulong *)(__ptr + 4) = local_28;
LAB_004560c8:
code_r0x004560d4:
    switch(*__ptr) {
    case 0:
      cVar5 = FUN_00455800(__ptr,&local_30);
      if (cVar5 == '\0') goto LAB_0045658c;
      *__ptr = 1;
      iVar6 = memcmp(__ptr + 0x2e,&DAT_004a81b8,6);
      if (iVar6 != 0) {
        uVar8 = 5;
        goto LAB_00456188;
      }
      iVar6 = FUN_00455798((long)__ptr + 0xbe,2,0);
      if (iVar6 != __ptr[0x30]) goto LAB_00456184;
      if (*(char *)((long)__ptr + 0xbe) == '\0') {
        bVar3 = *(byte *)((long)__ptr + 0xbf);
        __ptr[9] = (uint)bVar3;
        if (bVar3 < 0x10) {
          if (bVar3 < 2) goto switchD_004560e0_caseD_1;
          uVar8 = 2;
          goto LAB_00456188;
        }
      }
      break;
    case 1:
switchD_004560e0_caseD_1:
      if (local_28 == local_20) goto LAB_0045658c;
      if ((byte)local_30[local_28] != 0) {
        uVar8 = ((byte)local_30[local_28] + 1) * 4;
        __ptr[0x10] = uVar8;
        *(undefined8 *)(__ptr + 0x2a) = 0;
        *(ulong *)(__ptr + 0x2c) = (ulong)uVar8;
        *__ptr = 2;
        goto switchD_004560e0_caseD_2;
      }
      *(ulong *)(__ptr + 4) = local_28;
      *__ptr = 6;
      local_28 = local_28 + 1;
      goto LAB_004560c8;
    case 2:
switchD_004560e0_caseD_2:
      cVar5 = FUN_00455800(__ptr,&local_30);
      if (cVar5 == '\0') goto LAB_0045658c;
      lVar14 = *(long *)(__ptr + 0x2c);
      puVar2 = __ptr + 0x2e;
      *(long *)(__ptr + 0x2c) = lVar14 + -4;
      iVar6 = FUN_00455798(puVar2,lVar14 + -4,0);
      if (iVar6 != *(int *)((long)puVar2 + *(long *)(__ptr + 0x2c))) goto LAB_00456184;
      *(undefined8 *)(__ptr + 0x2a) = 2;
      if ((*(byte *)((long)__ptr + 0xb9) & 0x3f) == 0) {
        if ((*(byte *)((long)__ptr + 0xb9) >> 6 & 1) == 0) {
          uVar11 = 0xffffffffffffffff;
        }
        else {
          iVar6 = FUN_0045568c(__ptr,puVar2,__ptr + 0x2a);
          if (iVar6 != 1) goto LAB_00456184;
          uVar11 = *(undefined8 *)(__ptr + 2);
        }
        *(undefined8 *)(__ptr + 0xc) = uVar11;
        if (*(char *)((long)__ptr + 0xb9) < '\0') {
          iVar6 = FUN_0045568c(__ptr,puVar2,__ptr + 0x2a,*(undefined8 *)(__ptr + 0x2c));
          if (iVar6 != 1) goto LAB_00456184;
          uVar11 = *(undefined8 *)(__ptr + 2);
        }
        else {
          uVar11 = 0xffffffffffffffff;
        }
        *(undefined8 *)(__ptr + 0xe) = uVar11;
        lVar14 = *(long *)(__ptr + 0x2a);
        if ((ulong)(*(long *)(__ptr + 0x2c) - lVar14) < 2) goto LAB_00456184;
        *(long *)(__ptr + 0x2a) = lVar14 + 1;
        if (*(char *)((long)__ptr + lVar14 + 0xb8) == '!') {
          *(long *)(__ptr + 0x2a) = lVar14 + 2;
          if (*(char *)((long)__ptr + lVar14 + 0xb9) == '\x01') {
            if (*(long *)(__ptr + 0x2c) == lVar14 + 2) goto LAB_00456184;
            *(long *)(__ptr + 0x2a) = lVar14 + 3;
            lVar17 = *(long *)(__ptr + 0x12e);
            bVar3 = *(byte *)((long)__ptr + lVar14 + 0xba);
            if (bVar3 < 0x28) {
              uVar8 = (bVar3 & 1) + 2 << (ulong)((bVar3 >> 1) + 0xb & 0x1f);
              *(uint *)(lVar17 + 0x58) = uVar8;
              if (uVar8 <= *(uint *)(lVar17 + 0x5c)) {
                *(ulong *)(lVar17 + 0x50) = (ulong)uVar8;
                if ((*(int *)(lVar17 + 100) == 2) && (*(uint *)(lVar17 + 0x60) < uVar8)) {
                  free(*(void **)(lVar17 + 0x28));
                  pvVar9 = malloc((ulong)*(uint *)(lVar17 + 0x58));
                  *(void **)(lVar17 + 0x28) = pvVar9;
                  if (pvVar9 == (void *)0x0) {
                    *(undefined4 *)(lVar17 + 0x60) = 0;
                    uVar8 = 3;
                    goto LAB_00456188;
                  }
                }
                *(undefined4 *)(lVar17 + 0x68) = 0;
                *(undefined1 *)(lVar17 + 0x78) = 1;
                *(undefined4 *)(lVar17 + 0x90) = 0;
                *(undefined4 *)(lVar17 + 0x6f0c) = 0;
                while (uVar12 = *(ulong *)(__ptr + 0x2a), uVar12 < *(ulong *)(__ptr + 0x2c)) {
                  *(ulong *)(__ptr + 0x2a) = uVar12 + 1;
                  if (*(char *)((long)__ptr + uVar12 + 0xb8) != '\0') goto LAB_00456198;
                }
                *__ptr = 3;
                *(undefined8 *)(__ptr + 0x12) = 0;
                *(undefined8 *)(__ptr + 0x14) = 0;
                *(undefined8 *)(__ptr + 0x2a) = 0;
                goto switchD_004560e0_caseD_3;
              }
              uVar8 = 4;
              goto LAB_00456188;
            }
          }
        }
      }
      break;
    case 3:
switchD_004560e0_caseD_3:
      *(ulong *)(__ptr + 4) = local_28;
      *(long *)(__ptr + 6) = local_10;
      uVar8 = FUN_00455888(*(undefined8 *)(__ptr + 0x12e),&local_30);
      uVar15 = (*(long *)(__ptr + 0x12) + local_28) - *(long *)(__ptr + 4);
      lVar14 = local_10 - *(long *)(__ptr + 6);
      uVar12 = lVar14 + *(long *)(__ptr + 0x14);
      *(ulong *)(__ptr + 0x12) = uVar15;
      *(ulong *)(__ptr + 0x14) = uVar12;
      if ((*(ulong *)(__ptr + 0xc) < uVar15) || (*(ulong *)(__ptr + 0xe) < uVar12))
      goto LAB_00456184;
      if (__ptr[9] == 1) {
        uVar7 = FUN_00455798(local_18 + *(long *)(__ptr + 6),lVar14,__ptr[8]);
        __ptr[8] = uVar7;
      }
      if (uVar8 == 1) {
        if ((*(long *)(__ptr + 0xc) == -1) || (*(long *)(__ptr + 0xc) == *(long *)(__ptr + 0x12))) {
          if ((*(long *)(__ptr + 0xe) == -1) || (*(long *)(__ptr + 0xe) == *(long *)(__ptr + 0x14)))
          {
            *(ulong *)(__ptr + 0x18) =
                 (ulong)(byte)(&DAT_004a81a8)[(uint)__ptr[9]] + (ulong)(uint)__ptr[0x10] +
                 *(long *)(__ptr + 0x18) + *(long *)(__ptr + 0x12);
            *(long *)(__ptr + 0x1a) = *(long *)(__ptr + 0x1a) + *(long *)(__ptr + 0x14);
            uVar7 = FUN_00455798(__ptr + 0x18,0x18,__ptr[0x1c]);
            __ptr[0x1c] = uVar7;
            *(long *)(__ptr + 0x16) = *(long *)(__ptr + 0x16) + 1;
            *__ptr = 4;
            goto switchD_004560e0_caseD_4;
          }
        }
        goto LAB_00456184;
      }
      goto LAB_00456130;
    case 4:
switchD_004560e0_caseD_4:
      while ((*(ulong *)(__ptr + 0x12) & 3) != 0) {
        if (local_28 == local_20) goto LAB_0045658c;
        uVar12 = local_28 + 1;
        pcVar1 = local_30 + local_28;
        local_28 = uVar12;
        if (*pcVar1 != '\0') goto LAB_00456184;
        *(ulong *)(__ptr + 0x12) = *(ulong *)(__ptr + 0x12) + 1;
      }
      *__ptr = 5;
switchD_004560e0_caseD_5:
      if (__ptr[9] == 1) {
        uVar8 = FUN_00455704(__ptr,&local_30);
        if (uVar8 != 1) goto LAB_00456130;
      }
      else {
        bVar3 = (&DAT_004a81a8)[(uint)__ptr[9]];
        bVar13 = false;
        uVar12 = local_28;
        while ((uint)__ptr[1] < (uint)bVar3) {
          if (local_20 == uVar12) {
            if (bVar13) {
              local_28 = local_20;
            }
            goto LAB_0045658c;
          }
          uVar12 = uVar12 + 1;
          bVar13 = true;
          __ptr[1] = __ptr[1] + 1;
        }
        if (bVar13) {
          local_28 = uVar12;
        }
        __ptr[1] = 0;
      }
      *__ptr = 1;
      goto LAB_004560c8;
    case 5:
      goto switchD_004560e0_caseD_5;
    case 6:
      goto LAB_00456104;
    case 7:
      goto switchD_004560e0_caseD_7;
    case 8:
      goto switchD_004560e0_caseD_8;
    case 9:
      goto switchD_004560e0_caseD_9;
    default:
      goto code_r0x004560d4;
    }
LAB_00456198:
    uVar8 = 6;
    goto LAB_00456188;
  }
  iVar6 = FUN_004099b4(param_1[4],__dest,0x2000);
  if (iVar6 < 0) {
    lVar16 = -1;
    FUN_00408420("read error");
  }
  else if (iVar6 != 0 || uVar8 != 1) {
    local_20 = (ulong)iVar6;
    local_28 = 0;
    goto LAB_00456080;
  }
  if (__ptr != (undefined4 *)0x0) {
LAB_00456600:
    pvVar9 = *(void **)(__ptr + 0x12e);
    free(*(void **)((long)pvVar9 + 0x28));
    free(pvVar9);
    free(__ptr);
  }
  free(__dest);
  return lVar16;
LAB_00456104:
  do {
    uVar8 = FUN_0045568c(__ptr,local_30,&local_28,local_20);
    if (uVar8 != 1) {
      FUN_004557c4(__ptr,&local_30);
      goto LAB_00456130;
    }
    iVar6 = __ptr[0x1e];
    if (iVar6 == 1) {
      __ptr[0x1e] = 2;
      *(long *)(__ptr + 0x24) = *(long *)(__ptr + 0x24) + *(long *)(__ptr + 2);
    }
    else {
      if (iVar6 == 0) {
        *(long *)(__ptr + 0x22) = *(long *)(__ptr + 2);
        if (*(long *)(__ptr + 2) != *(long *)(__ptr + 0x16)) goto LAB_00456184;
      }
      else {
        if (iVar6 != 2) goto LAB_0045664c;
        *(long *)(__ptr + 0x26) = *(long *)(__ptr + 0x26) + *(long *)(__ptr + 2);
        uVar7 = FUN_00455798(__ptr + 0x24,0x18,__ptr[0x28]);
        __ptr[0x28] = uVar7;
        *(long *)(__ptr + 0x22) = *(long *)(__ptr + 0x22) + -1;
      }
      __ptr[0x1e] = 1;
    }
LAB_0045664c:
  } while (*(long *)(__ptr + 0x22) != 0);
  *__ptr = 7;
switchD_004560e0_caseD_7:
LAB_00456700:
  if (((local_28 + *(long *)(__ptr + 0x20)) - *(long *)(__ptr + 4) & 3) != 0) {
    if (local_20 != local_28) goto LAB_004566f0;
    FUN_004557c4(__ptr,&local_30);
    goto LAB_0045658c;
  }
  FUN_004557c4(__ptr,&local_30);
  iVar6 = memcmp(__ptr + 0x18,__ptr + 0x24,0x18);
  if (iVar6 != 0) goto LAB_00456184;
  *__ptr = 8;
switchD_004560e0_caseD_8:
  uVar8 = FUN_00455704(__ptr,&local_30);
  if (uVar8 == 1) {
    *(undefined8 *)(__ptr + 0x2c) = 0xc;
    *__ptr = 9;
switchD_004560e0_caseD_9:
    cVar5 = FUN_00455800(__ptr,&local_30);
    if (cVar5 == '\0') goto LAB_0045658c;
    iVar6 = memcmp((void *)((long)__ptr + 0xc2),&DAT_004a81be,2);
    if ((((iVar6 == 0) && (iVar6 = FUN_00455798(__ptr + 0x2f,6,0), iVar6 == __ptr[0x2e])) &&
        ((ulong)(uint)__ptr[0x2f] == *(ulong *)(__ptr + 0x20) >> 2)) &&
       ((*(char *)(__ptr + 0x30) == '\0' && ((uint)*(byte *)((long)__ptr + 0xc1) == __ptr[9])))) {
      uVar8 = 1;
    }
    else {
LAB_00456184:
      uVar8 = 7;
    }
LAB_00456188:
    *(undefined1 *)(__ptr + 0xb) = 0;
  }
  else {
LAB_00456130:
    if (uVar8 != 0) goto LAB_00456188;
LAB_0045658c:
    if ((uVar10 != local_28) || (lVar4 != local_10)) {
      uVar8 = 0;
      goto LAB_00456188;
    }
    cVar5 = *(char *)(__ptr + 0xb);
    *(undefined1 *)(__ptr + 0xb) = 1;
    uVar8 = (uint)(cVar5 != '\0') << 3;
  }
  if (local_10 != 0) {
    FUN_0045835c(param_1,local_18);
    lVar4 = local_10;
    local_10 = 0;
    lVar16 = lVar16 + lVar4;
  }
  if ((uVar8 != 1) && ((uVar8 & 0xfffffffd) != 0)) {
    lVar16 = -1;
    FUN_00408420("corrupted data");
    goto LAB_00456600;
  }
  goto LAB_00455ff0;
LAB_004566f0:
  uVar12 = local_28 + 1;
  pcVar1 = local_30 + local_28;
  local_28 = uVar12;
  if (*pcVar1 != '\0') goto LAB_00456184;
  goto LAB_00456700;
}

