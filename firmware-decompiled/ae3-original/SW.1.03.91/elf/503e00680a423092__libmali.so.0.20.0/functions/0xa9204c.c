// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a9204c
// address: 0xa9204c
// body: available
// range: 0xa9204c-0xa9265b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00a9204c(long param_1,long param_2,ulong param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  void *__src;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong *puVar18;
  size_t __n;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  void *local_c0;
  undefined1 *local_68;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [32];
  ulong local_38;
  undefined1 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  iVar3 = *(int *)(param_2 + 0x30);
  if (iVar3 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    uVar15 = 0;
  }
  else {
    lVar21 = 0;
    uVar15 = 0;
    do {
      lVar14 = *(long *)(param_2 + 0x28) + lVar21;
      if (*(char *)(*(long *)(param_2 + 0x28) + lVar21) == '\0') {
        uVar4 = *(uint *)(lVar14 + 4);
        uVar20 = (ulong)uVar4;
        if (uVar4 != 0) {
          bVar7 = *(byte *)(lVar14 + 3);
          if ((int)uVar4 < 1) {
            if ((bVar7 & 1) != 0) {
              lVar14 = (uVar20 & 0x7fffffff) * 0x10;
              pcVar12 = *(code **)(**(long **)(param_1 + 0x70) + 0x2b8);
              if ((pcVar12 != (code *)&LAB_0066175c) &&
                 (cVar8 = (*pcVar12)(*(long **)(param_1 + 0x70),
                                     *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + lVar14
                                               ) & 0xfffffffffffffff8), cVar8 == '\0')) {
                return 0;
              }
              if (uVar15 == 0) {
                if (*(long *)(param_5 + 0x10) == 0) {
LAB_00a92388:
                  __src = *(void **)(param_3 + 0x58);
                  __n = *(long *)(param_3 + 0x60) - (long)__src;
                  uVar15 = (long)__n >> 3;
                  local_60 = 0;
                  local_5c = 4;
                  local_68 = auStack_58;
                  if (uVar15 < 5) {
                    lVar10 = 0;
                  }
                  else {
                    FUN_00ffe354(&local_68,auStack_58,uVar15,8);
                    lVar10 = (ulong)local_60 << 3;
                  }
                  if (uVar15 != 0) {
                    memmove(local_68 + lVar10,__src,__n);
                  }
                  lVar10 = *(long *)(param_1 + 0x88);
                  local_60 = local_60 + (int)uVar15;
                  FUN_00a4d360(lVar10);
                  lVar10 = *(long *)(lVar10 + 0x4a0);
                  uVar5 = *(uint *)(lVar10 + 0x28);
                  lVar10 = *(long *)(lVar10 + 0x18);
                  if (uVar5 == 0) {
LAB_00a92564:
                    /* WARNING: Does not return */
                    pcVar12 = (code *)SoftwareBreakpoint(1000,0xa92570);
                    (*pcVar12)();
                  }
                  uVar15 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) &
                                  uVar5 - 1);
                  lVar13 = uVar15 * 0x10;
                  if (param_3 != *(ulong *)(lVar10 + lVar13)) {
                    if (*(ulong *)(lVar10 + lVar13) == 0xfffffffffffffff8) goto LAB_00a92564;
                    iVar11 = 1;
                    while( true ) {
                      uVar1 = (int)uVar15 + iVar11;
                      iVar11 = iVar11 + 1;
                      uVar15 = (ulong)(uVar1 & uVar5 - 1);
                      lVar13 = uVar15 * 0x10;
                      if (param_3 == *(ulong *)(lVar10 + lVar13)) break;
                      if (*(ulong *)(lVar10 + lVar13) == 0xfffffffffffffff8) goto LAB_00a92564;
                    }
                  }
                  if (lVar10 + lVar13 == lVar10 + (ulong)uVar5 * 0x10) goto LAB_00a92564;
                  lVar10 = *(long *)(lVar10 + lVar13 + 8);
                  plVar19 = *(long **)(lVar10 + 0x20);
                  puVar6 = local_68;
                  for (plVar17 = *(long **)(lVar10 + 0x18); local_68 = puVar6, plVar17 != plVar19;
                      plVar17 = plVar17 + 1) {
                    if ((*(long *)((undefined8 *)*plVar17)[1] == *(long *)(param_2 + 0x20)) &&
                       (cVar8 = FUN_00a28a74(param_3,*(undefined8 *)*plVar17), cVar8 == '\0')) {
                      local_38 = *(ulong *)*plVar17;
                      if (local_5c <= local_60) {
                        FUN_00ffe354(&local_68,auStack_58,0,8);
                      }
                      *(ulong *)(local_68 + (ulong)local_60 * 8) = local_38;
                      local_60 = local_60 + 1;
                    }
                    puVar6 = local_68;
                  }
                  uVar15 = (ulong)local_60;
                  for (lVar10 = (long)(uVar15 * 8) >> 3; lVar10 != 0; lVar10 = lVar10 >> 1) {
                    local_c0 = operator_new(lVar10 << 3,(nothrow_t *)&std::nothrow);
                    if (local_c0 != (void *)0x0) {
                      FUN_00a905e0(puVar6,puVar6 + uVar15 * 8,local_c0,lVar10,param_1);
                      goto LAB_00a924c4;
                    }
                  }
                  local_c0 = (void *)0x0;
                  FUN_00a910c8(puVar6,puVar6 + uVar15 * 8,param_1);
LAB_00a924c4:
                  operator_delete(local_c0,(nothrow_t *)&std::nothrow);
                  uVar5 = local_60;
                  local_30 = auStack_20;
                  local_28 = 0;
                  local_24 = 4;
                  local_38 = param_3;
                  if (local_60 != 0) {
                    uVar15 = (ulong)local_60;
                    if (4 < uVar15) {
                      FUN_00ffe354(&local_30);
                      uVar15 = (ulong)local_60;
                    }
                    if (uVar15 != 0) {
                      memcpy(local_30,local_68,uVar15 << 3);
                    }
                    local_28 = uVar5;
                  }
                  lVar10 = FUN_00a91e70(param_5,&local_38);
                  if (local_30 != auStack_20) {
                    free(local_30);
                  }
                  puVar16 = (undefined8 *)(lVar10 + 0x28);
                  if (local_68 != auStack_58) {
                    free(local_68);
                  }
                }
                else {
                  lVar10 = *(long *)(param_5 + 0x10);
                  lVar13 = param_5 + 8;
                  do {
                    while (lVar9 = lVar10, param_3 <= *(ulong *)(lVar9 + 0x20)) {
                      lVar10 = *(long *)(lVar9 + 0x10);
                      lVar13 = lVar9;
                      if (*(long *)(lVar9 + 0x10) == 0) goto LAB_00a92268;
                    }
                    lVar10 = *(long *)(lVar9 + 0x18);
                  } while (*(long *)(lVar9 + 0x18) != 0);
LAB_00a92268:
                  if ((param_5 + 8 == lVar13) ||
                     (puVar16 = (undefined8 *)(lVar13 + 0x28), param_3 < *(ulong *)(lVar13 + 0x20)))
                  goto LAB_00a92388;
                }
                puVar18 = (ulong *)*puVar16;
                puVar2 = puVar18 + *(uint *)(puVar16 + 1);
                if (puVar18 == puVar2) {
                  return 0;
                }
                while( true ) {
                  uVar15 = *puVar18;
                  local_38 = local_38 & 0xffffffffffffff00;
                  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + lVar14 + 8);
                  if (lVar10 == 0) break;
                  if ((*(byte *)(lVar10 + 3) & 0x81) != 0) {
                    lVar10 = *(long *)(lVar10 + 0x18);
                    while( true ) {
                      if (lVar10 == 0) goto LAB_00a92340;
                      if ((*(byte *)(lVar10 + 3) & 0x81) == 0) break;
                      lVar10 = *(long *)(lVar10 + 0x18);
                    }
                  }
                  cVar8 = FUN_00a8e5c8(param_1 + 0x80,param_1 + 0x88,uVar20,uVar15,param_3,param_4,
                                       &local_38);
                  if (cVar8 != '\0') break;
                  if ((char)local_38 != '\0') {
                    return 0;
                  }
                  puVar18 = puVar18 + 1;
                  if (puVar2 == puVar18) {
                    return 0;
                  }
                }
LAB_00a92340:
                if (uVar15 == 0) {
                  return 0;
                }
                bVar7 = FUN_00a9265c(param_1,uVar4,param_2,param_3,uVar15,param_5);
                goto joined_r0x00a92364;
              }
              local_38 = local_38 & 0xffffffffffffff00;
              lVar14 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + lVar14 + 8);
              if (lVar14 != 0) {
                if ((*(byte *)(lVar14 + 3) & 0x81) == 0) {
LAB_00a92198:
                  bVar7 = FUN_00a8e5c8(param_1 + 0x80,param_1 + 0x88,uVar20,uVar15,param_3,param_4,
                                       &local_38);
                  goto joined_r0x00a92364;
                }
                for (lVar14 = *(long *)(lVar14 + 0x18); lVar14 != 0;
                    lVar14 = *(long *)(lVar14 + 0x18)) {
                  if ((*(byte *)(lVar14 + 3) & 0x81) == 0) goto LAB_00a92198;
                }
              }
            }
          }
          else {
            if ((bVar7 & 1) == 0) {
              bVar7 = FUN_00a812a8(*(undefined8 *)(param_1 + 0x80),uVar4);
            }
            else {
              bVar7 = bVar7 & bVar7 >> 2 & 1;
            }
joined_r0x00a92364:
            if (bVar7 == 0) {
              return 0;
            }
          }
        }
      }
      lVar21 = lVar21 + 0x20;
    } while (lVar21 != ((ulong)(iVar3 - 1) + 1) * 0x20);
    if ((param_3 == uVar15) || ((uVar15 != 0 && (*(char *)(uVar15 + 0xb4) != '\0')))) {
      return 0;
    }
  }
  return uVar15;
}

