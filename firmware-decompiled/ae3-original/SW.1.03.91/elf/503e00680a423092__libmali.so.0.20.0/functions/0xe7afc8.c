// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e7afc8
// address: 0xe7afc8
// body: available
// range: 0xe7afc8-0xe7b3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e7afc8(long *param_1,void *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t __n;
  void *__s1;
  void *__s2;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined8 local_e8;
  long *local_e0;
  uint local_d8;
  undefined4 local_d4;
  long local_d0 [8];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (param_3 == 0) {
    return (undefined8 *)0x0;
  }
  sVar12 = param_3 << 3;
  uVar11 = (long)sVar12 >> 3;
  local_e0 = local_d0;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  local_d8 = 0;
  local_d4 = 8;
  lVar14 = *param_1;
  if (uVar11 < 9) {
    uVar8 = 0;
    lVar6 = 0;
  }
  else {
    FUN_00ffe354(&local_e0,local_e0,uVar11,8);
    uVar8 = (ulong)local_d8;
    lVar6 = uVar8 << 3;
  }
  if (sVar12 != 0) {
    memcpy((void *)((long)local_e0 + lVar6),param_2,sVar12);
    uVar8 = (ulong)local_d8;
  }
  plVar9 = local_e0;
  uVar8 = uVar8 + uVar11;
  local_d8 = (uint)uVar8;
  uVar11 = uVar8 * 8 & 0x7fffffff8;
  plVar2 = (long *)((long)local_e0 + uVar11);
  if (plVar2 != local_e0) {
    FUN_00e7ada8(local_e0,plVar2,(0x3f - LZCOUNT((long)uVar11 >> 3)) * 2);
    if (uVar11 < 0x88) {
      FUN_00e7790c(plVar9,plVar2);
    }
    else {
      plVar15 = plVar9 + 0x10;
      FUN_00e7790c(plVar9,plVar15);
      if (plVar2 != plVar15) {
        do {
          lVar13 = *plVar15;
          lVar6 = plVar15[-1];
          plVar9 = plVar15;
          if (lVar13 == 0) goto LAB_00e7b11c;
          while (lVar6 != 0) {
            plVar10 = plVar9;
            if (*(char *)(lVar13 + 0x10) == '\0') {
              if (*(char *)(lVar6 + 0x10) == '\0') {
                uVar5 = (uint)(*(int *)(lVar13 + 0x14) < *(int *)(lVar6 + 0x14));
                goto LAB_00e7b108;
              }
              if (1 < (byte)(*(char *)(lVar6 + 0x10) - 1U)) goto LAB_00e7b0dc;
            }
            else {
              bVar3 = *(byte *)(lVar6 + 0x10);
              if (*(char *)(lVar13 + 0x10) == '\x01') {
                if (bVar3 == 0) break;
                if (bVar3 == 1) {
                  if (*(int *)(lVar13 + 0x14) == *(int *)(lVar6 + 0x14)) {
                    uVar5 = (uint)(*(ulong *)(lVar13 + 0x18) < *(ulong *)(lVar6 + 0x18));
                  }
                  else {
                    uVar5 = (uint)(*(int *)(lVar13 + 0x14) < *(int *)(lVar6 + 0x14));
                  }
                  goto LAB_00e7b108;
                }
                if (bVar3 == 2) goto LAB_00e7b10c;
              }
              else if (bVar3 < 2) {
                *plVar9 = lVar13;
                goto joined_r0x00e7b238;
              }
LAB_00e7b0dc:
              __s1 = *(void **)(lVar13 + 0x18);
              __s2 = *(void **)(lVar6 + 0x18);
              sVar12 = *(size_t *)((long)__s1 + -0x18);
              uVar11 = *(ulong *)((long)__s2 + -0x18);
              if (sVar12 == uVar11) {
                if ((sVar12 != 0) && (iVar4 = memcmp(__s1,__s2,sVar12), __n = sVar12, iVar4 != 0))
                goto LAB_00e7b200;
                uVar8 = *(ulong *)((long)*(void **)(lVar13 + 0x20) + -0x18);
                uVar11 = *(ulong *)((long)*(void **)(lVar6 + 0x20) + -0x18);
                sVar12 = uVar11;
                if (uVar8 < uVar11) {
                  sVar12 = uVar8;
                }
                if ((sVar12 == 0) ||
                   (uVar5 = memcmp(*(void **)(lVar13 + 0x20),*(void **)(lVar6 + 0x20),sVar12),
                   uVar5 == 0)) {
                  if (uVar8 != uVar11) {
                    uVar5 = (uint)(uVar8 < uVar11);
                    goto LAB_00e7b108;
                  }
                  break;
                }
LAB_00e7b210:
                uVar5 = uVar5 >> 0x1f;
              }
              else {
                __n = uVar11;
                if (sVar12 < uVar11) {
                  __n = sVar12;
                }
                if (__n != 0) {
LAB_00e7b200:
                  uVar5 = memcmp(__s1,__s2,__n);
                  if (uVar5 != 0) goto LAB_00e7b210;
                  if (sVar12 == uVar11) break;
                }
                uVar5 = (uint)(sVar12 < uVar11);
              }
LAB_00e7b108:
              if (uVar5 == 0) break;
            }
LAB_00e7b10c:
            while( true ) {
              plVar9 = plVar10 + -1;
              *plVar10 = plVar10[-1];
              lVar6 = plVar10[-2];
              if (lVar13 != 0) break;
LAB_00e7b11c:
              plVar10 = plVar9;
              if (lVar6 == 0) goto LAB_00e7b120;
            }
          }
LAB_00e7b120:
          *plVar9 = lVar13;
joined_r0x00e7b238:
          plVar15 = plVar15 + 1;
        } while (plVar2 != plVar15);
        uVar8 = (ulong)local_d8;
        goto LAB_00e7b138;
      }
    }
    uVar8 = (ulong)local_d8;
  }
LAB_00e7b138:
  plVar2 = local_e0 + (uVar8 & 0xffffffff);
  for (plVar9 = local_e0; plVar2 != plVar9; plVar9 = plVar9 + 1) {
    FUN_00fec494(&local_90,*plVar9);
  }
  puVar7 = (undefined8 *)FUN_00fed10c(lVar14 + 0xe0,&local_90,&local_e8);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = operator_new((ulong)local_d8 * 8 + 0x18);
    plVar2 = puVar7 + 3;
    *(uint *)(puVar7 + 2) = local_d8;
    lVar6 = (ulong)local_d8 * 8;
    *puVar7 = 0;
    puVar7[1] = 0;
    if ((ulong)local_d8 != 0) {
      lVar13 = 0;
      do {
        lVar1 = lVar13 + 8;
        *(undefined8 *)((long)puVar7 + lVar13 + 0x18) = *(undefined8 *)((long)local_e0 + lVar13);
        lVar13 = lVar1;
      } while (lVar1 != lVar6);
      lVar6 = (ulong)*(uint *)(puVar7 + 2) << 3;
    }
    for (; plVar2 != (long *)((long)puVar7 + lVar6 + 0x18); plVar2 = plVar2 + 1) {
      lVar13 = *plVar2;
      if (lVar13 == 0) {
        uVar11 = 1;
LAB_00e7b3a8:
        puVar7[1] = puVar7[1] | uVar11;
      }
      else if (*(char *)(lVar13 + 0x10) != '\x02') {
        uVar11 = 1L << ((ulong)*(uint *)(lVar13 + 0x14) & 0x3f);
        goto LAB_00e7b3a8;
      }
    }
    FUN_00fecf2c(lVar14 + 0xe0,puVar7,local_e8);
  }
  if (local_e0 != local_d0) {
    free(local_e0);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return puVar7;
}

