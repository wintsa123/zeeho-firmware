// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00363ca0
// address: 0x363ca0
// body: available
// range: 0x363ca0-0x364c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00363ca0(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  uint uVar19;
  long lVar20;
  undefined *puVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined *puVar25;
  byte bVar26;
  long lVar27;
  int *piVar28;
  int *piVar29;
  uint *puVar30;
  long lVar31;
  long lVar32;
  size_t __n;
  long lVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint *__dest;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  void *__dest_00;
  uint *puVar42;
  undefined8 local_90;
  ulong local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  lVar32 = *(long *)(param_1 + 0x58);
  uVar8 = param_2[6];
  lVar27 = lVar32 + (ulong)*param_2 * 8;
  puVar42 = *(uint **)(lVar27 + 0x50);
  if (puVar42 == (uint *)0x0) {
    puVar42 = *(uint **)(lVar27 + 0xe0);
  }
  if (param_2[1] == 6) {
    puVar30 = (uint *)0x0;
  }
  else {
    lVar27 = lVar32 + (ulong)param_2[1] * 8;
    puVar30 = *(uint **)(lVar27 + 0x80);
    if (puVar30 == (uint *)0x0) {
      puVar30 = *(uint **)(lVar27 + 0xb0);
    }
  }
  cVar12 = (char)param_2[0xf];
  lVar27 = *(long *)(param_1 + 0x36e8);
  puVar1 = (uint *)(lVar32 + 0x110);
  if (*(char *)(lVar32 + 0x124) == '\0') {
    puVar1 = (uint *)0x0;
  }
  local_90 = 0;
  if (cVar12 != '\0') {
    local_90 = *(undefined8 *)(*(long *)(puVar42 + 4) + 0x20);
  }
  *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(param_1 + 0x36a8);
  uVar9 = param_2[3];
  if (*(char *)((long)param_2 + 0x17) == '\0') {
    *(char *)(param_3 + 0xc0) = (char)param_2[5];
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 1;
    }
    uVar9 = uVar9 + 1 & 0xfffffffe;
    uVar24 = (ulong)uVar9;
    if (uVar24 < 2) {
      iVar15 = 1;
      bVar26 = 0;
    }
    else {
      uVar38 = 0x20 - (int)LZCOUNT(uVar9 - 1);
      bVar26 = (byte)uVar38;
      iVar15 = (int)(1L << ((ulong)uVar38 & 0x3f));
    }
    uVar38 = iVar15 - uVar9;
    if (uVar38 != 0xffffffff) {
      *(byte *)(param_3 + 0xc0) = bVar26 & 0x1f;
    }
    uVar41 = (uVar24 + 2) / 3;
    if (uVar41 < 2) {
      iVar15 = 1;
      bVar26 = 0;
    }
    else {
      uVar40 = 0x20 - (int)LZCOUNT((int)uVar41 + -1);
      bVar26 = (byte)uVar40;
      iVar15 = (int)(1L << ((ulong)uVar40 & 0x3f));
    }
    uVar40 = iVar15 * 3 - uVar9;
    if (uVar40 < uVar38) {
      *(byte *)(param_3 + 0xc0) = bVar26 | 0x20;
      uVar38 = uVar40;
    }
    uVar41 = (uVar24 + 4) / 5;
    if (uVar41 < 2) {
      iVar15 = 1;
      bVar26 = 0;
    }
    else {
      uVar40 = 0x20 - (int)LZCOUNT((int)uVar41 + -1);
      bVar26 = (byte)uVar40;
      iVar15 = (int)(1L << ((ulong)uVar40 & 0x3f));
    }
    uVar40 = iVar15 * 5 - uVar9;
    if (uVar40 < uVar38) {
      *(byte *)(param_3 + 0xc0) = bVar26 | 0x40;
      uVar38 = uVar40;
    }
    uVar41 = (uVar24 + 6) / 7;
    uVar41 = uVar41 + ((uVar24 + 6) - uVar41 >> 1) >> 2;
    if (uVar41 < 2) {
      iVar15 = 1;
      bVar26 = 0;
    }
    else {
      uVar40 = 0x20 - (int)LZCOUNT((int)uVar41 + -1);
      bVar26 = (byte)uVar40;
      iVar15 = (int)(1L << ((ulong)uVar40 & 0x3f));
    }
    uVar40 = iVar15 * 7 - uVar9;
    if (uVar40 < uVar38) {
      *(byte *)(param_3 + 0xc0) = bVar26 | 0x60;
      uVar38 = uVar40;
    }
    uVar24 = (uVar24 + 8) / 9;
    if (uVar24 < 2) {
      iVar15 = 1;
      bVar26 = 0;
    }
    else {
      uVar40 = 0x20 - (int)LZCOUNT((int)uVar24 + -1);
      bVar26 = (byte)uVar40;
      iVar15 = (int)(1L << ((ulong)uVar40 & 0x3f));
    }
    if (iVar15 * 9 - uVar9 < uVar38) {
      *(byte *)(param_3 + 0xc0) = bVar26 | 0x80;
    }
  }
  if ((*(byte *)(lVar32 + 0x38) >> 5 & 1) != 0) {
    lVar32 = FUN_00361320(param_1,0);
    if (*(long **)(lVar32 + 8) == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0x364a1c);
      (*pcVar14)();
    }
    *(byte *)(param_3 + 0xc1) = (byte)(*(uint *)(**(long **)(lVar32 + 8) + 0x30) >> 9) & 1;
  }
  uVar9 = **(uint **)(puVar42 + 4);
  if (*(char *)((long)param_2 + 0x16) == '\0') {
    lVar32 = *(long *)(param_1 + 0x50) + 8;
  }
  else {
    lVar32 = *(long *)(param_1 + 0x50) + 0x3b0;
  }
  uVar24 = (ulong)uVar9 * 0x10;
  if (cVar12 != '\0') {
    lVar20 = *(long *)(*(long *)(param_1 + 0x58) + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0x363e88);
      (*pcVar14)();
    }
    uVar24 = uVar24 + (ulong)*(uint *)(*(long *)(lVar20 + 0x10) + 0x440) * (ulong)uVar8 * 0x10;
  }
  uVar38 = *puVar42;
  if (puVar30 == (uint *)0x0) {
    __n = 0;
    uVar41 = 0;
  }
  else {
    uVar40 = *puVar30;
    uVar41 = (ulong)uVar40;
    *(uint *)(param_3 + 0x98) = uVar40;
    __n = (ulong)(uVar40 * uVar8) << 3;
  }
  local_10 = 0;
  uStack_8 = 0;
  uVar23 = (ulong)((int)uVar24 + uVar38 * 8);
  iVar15 = FUN_003a5fa0(lVar32,&local_10,__n + uVar23,5);
  uVar40 = (uint)uVar41;
  if (iVar15 == 0) {
    if (uVar24 == 0) {
      uVar39 = 0;
      if (uVar38 == 0) goto LAB_00363e14;
LAB_00364568:
      __dest_00 = (void *)(local_10 + (uVar24 & 0xffffffff));
      memcpy(__dest_00,*(void **)(puVar42 + 2),(ulong)uVar38 << 3);
      *(void **)(param_3 + 0x88) = __dest_00;
    }
    else {
      *(ulong *)(param_3 + 0x80) = local_10;
      uVar39 = local_10;
      if (uVar38 != 0) goto LAB_00364568;
LAB_00363e14:
      __dest_00 = (void *)0x0;
    }
    __dest = (uint *)0x0;
    if (uVar40 != 0) {
      __dest = (uint *)(local_10 + uVar23);
      memcpy(__dest,*(void **)(puVar30 + 2),__n);
      *(uint **)(param_3 + 0x90) = __dest;
    }
  }
  else {
    __dest = (uint *)0x0;
    __dest_00 = (void *)0x0;
    uVar39 = 0;
  }
  local_18 = 0;
  if ((*(char *)((long)param_2 + 0x15) == '\0') && (uVar9 != 0)) {
    uVar37 = param_2[2];
    lVar32 = *(long *)(*(long *)(puVar42 + 4) + 8);
    iVar15 = 0;
    piVar28 = (int *)(lVar32 + 4);
    do {
      iVar11 = piVar28[-1];
      iVar17 = *piVar28;
      switch(iVar11) {
      case 2:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xf:
      case 0x10:
        if ((char)param_2[0xf] != '\0') {
          lVar20 = *(long *)(*(long *)(puVar42 + 4) + 0x20);
          iVar17 = *(int *)(lVar20 + 0x10);
          if (iVar11 == 0x10) {
            uVar16 = uVar37 * *(int *)(lVar20 + 0x14);
            break;
          }
        }
        if ((iVar11 - 0xbU < 2) || (iVar11 == 0xf)) {
          uVar16 = param_2[4] * iVar17;
        }
        else {
          uVar16 = uVar37;
          if (iVar11 == 0xd) {
            uVar16 = 1;
          }
          uVar16 = uVar16 * iVar17;
        }
        break;
      default:
        uVar16 = iVar17 * uVar37;
        if (((iVar11 == 0) && ((char)param_2[8] != '\0')) && ((uVar16 & 0x3f) != 0)) {
          uVar16 = (uVar16 & 0xffffffc0) + 0x40;
        }
      }
      piVar28 = piVar28 + 3;
      iVar15 = iVar15 + (uVar16 + 0x3f & 0xffffffc0);
    } while (piVar28 != (int *)(lVar32 + (ulong)(uVar9 - 1) * 0xc + 0x10));
    uVar18 = FUN_003a5fa0(*(long *)(param_1 + 0x50) + 0x278,&local_10,iVar15,6);
    if ((int)uVar18 != 0) {
      return uVar18;
    }
    if (*(char *)((long)param_2 + 0x15) != '\0') goto LAB_00363ee0;
LAB_00364528:
    local_18 = local_10;
  }
  else {
    uVar18 = FUN_003a5fa0(*(long *)(param_1 + 0x50) + 0x278,&local_10,0,6);
    if ((int)uVar18 != 0) {
      return uVar18;
    }
    if (*(char *)((long)param_2 + 0x15) == '\0') goto LAB_00364528;
  }
  uVar37 = 0;
  uVar16 = 0;
  if (uVar9 == 0) {
LAB_003640c0:
    uVar38 = param_2[6];
    if ((1 < uVar38) && (*(char *)(param_1 + 0x4028) == '\0')) {
      if (uVar16 < uVar38) {
        *(undefined8 *)(param_3 + (ulong)uVar16 * 8 + 0xa0) = *(undefined8 *)(param_3 + 0xa0);
        if (uVar16 + 1 < uVar38) {
          *(undefined8 *)(param_3 + (ulong)(uVar16 + 1) * 8 + 0xa0) =
               *(undefined8 *)(param_3 + 0xa0);
          if (uVar16 + 2 < uVar38) {
            *(undefined8 *)(param_3 + (ulong)(uVar16 + 2) * 8 + 0xa0) =
                 *(undefined8 *)(param_3 + 0xa0);
            if (uVar16 + 3 < uVar38) {
              *(undefined8 *)(param_3 + (ulong)(uVar16 + 3) * 8 + 0xa0) =
                   *(undefined8 *)(param_3 + 0xa0);
            }
          }
        }
      }
      if (uVar37 < uVar38) {
        *(undefined8 *)(param_3 + (ulong)uVar37 * 8 + 0x60) = *(undefined8 *)(param_3 + 0x60);
        if (uVar37 + 1 < uVar38) {
          *(undefined8 *)(param_3 + (ulong)(uVar37 + 1) * 8 + 0x60) =
               *(undefined8 *)(param_3 + 0x60);
          if (uVar37 + 2 < uVar38) {
            *(undefined8 *)(param_3 + (ulong)(uVar37 + 2) * 8 + 0x60) =
                 *(undefined8 *)(param_3 + 0x60);
            if (uVar37 + 3 < uVar38) {
              *(undefined8 *)(param_3 + (ulong)(uVar37 + 3) * 8 + 0x60) =
                   *(undefined8 *)(param_3 + 0x60);
            }
          }
        }
      }
    }
    if (((cVar12 != '\0') && (uVar40 != 0)) && (uVar8 != 0)) {
      uVar24 = 0;
      uVar38 = 0;
      do {
        if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1000,0x364548);
          (*pcVar14)();
        }
        uVar37 = 0;
        lVar27 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x58) + 0x10) + 0x10) + 1000);
        uVar16 = *(uint *)(lVar27 + 0x220);
        uVar41 = (ulong)uVar9;
        do {
          if (uVar16 != 0) {
            uVar23 = 0;
            do {
              lVar32 = *(long *)(*(long *)(lVar27 + 0x228) + uVar23 * 8);
              uVar35 = (int)uVar23 + 1;
              uVar23 = (ulong)uVar35;
              if (*(uint *)(lVar32 + 0x14) == uVar37) break;
              lVar32 = 0;
            } while (uVar35 < uVar16);
            if ((lVar32 != 0) && (iVar15 = *(int *)(lVar32 + 0x60), iVar15 != 0)) {
              lVar20 = 0;
              do {
                uVar23 = (ulong)(uVar37 + *(int *)(*(long *)(lVar32 + 0x68) + lVar20 + 8));
                if ((__dest[uVar23 * 2 + uVar24 * 2] >> 0x16 & 0xff) != 0x5f) {
                  uVar36 = (ulong)*(uint *)(*(long *)(*(long *)(lVar32 + 0x68) + lVar20) + 0x38);
                  lVar33 = *(long *)(param_2 + 10);
                  puVar5 = (undefined8 *)(uVar39 + uVar41 * 0x10);
                  uVar35 = (uint)uVar41;
                  uVar41 = (ulong)(uVar35 + 1);
                  *(undefined8 *)(__dest + uVar23 * 2 + uVar24 * 2) =
                       *(undefined8 *)(lVar33 + uVar36 * 8);
                  puVar6 = (undefined8 *)
                           (*(long *)(param_2 + 0xc) +
                           ((ulong)*(uint *)(lVar33 + uVar36 * 8) & 0x1ff) * 0x10);
                  uVar18 = puVar6[1];
                  *puVar5 = *puVar6;
                  puVar5[1] = uVar18;
                  __dest[uVar23 * 2 + uVar24 * 2] =
                       uVar35 & 0x1ff | __dest[uVar23 * 2 + uVar24 * 2] & 0xfffffe00;
                }
                lVar20 = lVar20 + 0x10;
              } while (lVar20 != ((ulong)(iVar15 - 1) + 1) * 0x10);
            }
          }
          uVar37 = uVar37 + 1;
        } while (uVar37 < uVar40);
        uVar38 = uVar38 + 1;
        uVar24 = (ulong)((int)uVar24 + uVar40);
      } while (uVar38 != uVar8);
    }
    return 0;
  }
LAB_00363ee0:
  lVar32 = (ulong)(uVar40 - 1) + 1;
  lVar20 = lVar32 * 8;
  piVar28 = (int *)((long)__dest_00 + (ulong)(uVar38 - 1) * 8 + 0xc);
  uVar35 = 1;
  uVar37 = 0;
  uVar16 = 0;
  do {
    uVar19 = uVar35 - 1;
    uVar24 = (ulong)uVar19;
    puVar4 = (ulong *)(uVar39 + uVar24 * 0x10);
    lVar33 = *(long *)(*(long *)(puVar42 + 4) + 8) + uVar24 * 0xc;
    iVar15 = *(int *)(*(long *)(*(long *)(puVar42 + 4) + 8) + uVar24 * 0xc);
    switch(iVar15) {
    case 0:
      uVar19 = *(int *)(lVar33 + 4) * param_2[2];
      if (((char)param_2[8] != '\0') && ((uVar19 & 0x3f) != 0)) {
        uVar19 = (uVar19 & 0xffffffc0) + 0x40;
      }
      if (*(char *)((long)param_2 + 0x15) == '\0') {
        puVar25 = (undefined *)(local_18 & 0xffffffffffffc0);
      }
      else {
        puVar21 = (undefined *)0x800000;
        if (uVar19 == 0) {
          puVar21 = &UNK_0080ff00;
        }
        uVar24 = 0;
        if (uVar19 == 0) {
          uVar24 = 0xff00;
        }
        puVar25 = (undefined *)(uVar24 | (ulong)uVar16 << 0x10);
        if (*(char *)(lVar33 + 8) == '\0') {
          puVar25 = puVar21;
        }
      }
      uVar24 = (ulong)uVar16;
      *(int *)(puVar4 + 1) = *(int *)(lVar33 + 4);
      uVar16 = uVar16 + 1;
      *(uint *)((long)puVar4 + 0xc) = uVar19;
      *puVar4 = *puVar4 & 0xff00000000000000 | 1 | (ulong)puVar25;
      *(ulong *)(param_3 + (uVar24 + 0x14) * 8) = local_18;
      if (local_18 != 0) {
        local_18 = local_18 + 0x3f + (ulong)uVar19 & 0xffffffffffffffc0;
      }
      break;
    case 1:
      if (*(char *)(param_1 + 0x36e0) != '\0') {
        uVar19 = *(uint *)((long)__dest_00 + (ulong)*puVar1 * 8);
        *(uint *)((long)__dest_00 + (ulong)*puVar1 * 8) =
             uVar19 & 0x3ff | (uVar19 >> 10 & 0x300f00 | 0x5f0e7) << 10;
        cVar13 = *(char *)((long)param_2 + 0x16);
        goto joined_r0x003640a4;
      }
      uVar19 = *(int *)(lVar33 + 4) * param_2[2];
      if (*(char *)((long)param_2 + 0x15) == '\0') {
        puVar21 = (undefined *)(local_18 & 0xffffffffffffc0);
      }
      else {
        puVar25 = (undefined *)0x800100;
        if (uVar19 == 0) {
          puVar25 = &UNK_0080ff00;
        }
        uVar24 = 0x100;
        if (uVar19 == 0) {
          uVar24 = 0xff00;
        }
        puVar21 = (undefined *)(uVar24 | (ulong)uVar37 << 0x10);
        if (*(char *)(lVar33 + 8) == '\0') {
          puVar21 = puVar25;
        }
      }
      uVar24 = (ulong)uVar37;
      *(int *)(puVar4 + 1) = *(int *)(lVar33 + 4);
      uVar37 = uVar37 + 1;
      *(uint *)((long)puVar4 + 0xc) = uVar19;
      *puVar4 = *puVar4 & 0xff00000000000000 | 1 | (ulong)puVar21;
      *(ulong *)(param_3 + uVar24 * 8 + 0x60) = local_18;
      *(uint *)(param_3 + 0x58) = puVar1[1];
      if (local_18 != 0) {
        local_18 = local_18 + 0x3f + (ulong)uVar19 & 0xffffffffffffffc0;
      }
      break;
    case 2:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
      goto switchD_00364028_caseD_2;
    case 3:
    case 4:
    case 8:
switchD_00364028_caseD_3:
      cVar13 = *(char *)((long)param_2 + 0x16);
joined_r0x003640a4:
      if (cVar13 != '\0') {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      break;
    default:
      goto switchD_00364028_caseD_5;
    case 7:
      *puVar4 = 0;
      puVar4[1] = 0;
      if (*(undefined1 **)param_2 == (undefined1 *)0x500000001) {
        lVar33 = 0;
        if (uVar40 != 0) {
          do {
            while (uVar34 = *(uint *)((long)__dest + lVar33), uVar19 == (uVar34 & 0x1ff)) {
              *(uint *)((long)__dest + lVar33) =
                   uVar34 & 0x3ff | (uVar34 >> 10 & 0x300f00 | 0x5f0e7) << 10;
              lVar33 = lVar33 + 8;
              if (lVar20 == lVar33) goto LAB_00364a9c;
            }
            lVar33 = lVar33 + 8;
          } while (lVar20 != lVar33);
        }
LAB_00364a9c:
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
        *puVar4 = *puVar4 & 0xff00000000000000 | 1;
      }
      else if (*(undefined1 **)param_2 == &DAT_400000001) {
        lVar33 = 0;
        if (uVar40 != 0) {
          do {
            while (uVar34 = *(uint *)((long)__dest + lVar33), uVar19 == (uVar34 & 0x1ff)) {
              *(uint *)((long)__dest + lVar33) =
                   uVar34 & 0x3ff | (uVar34 >> 10 & 0x300f00 | 0x5f0e7) << 10;
              lVar33 = lVar33 + 8;
              if (lVar33 == lVar20) goto LAB_00364b30;
            }
            lVar33 = lVar33 + 8;
          } while (lVar33 != lVar20);
        }
LAB_00364b30:
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
        *puVar4 = *puVar4 & 0xff00000000000000 | 1;
        *(undefined1 *)(param_3 + 0xc1) = 0;
      }
      else {
        *(undefined4 *)(puVar4 + 1) = 4;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
        *puVar4 = *puVar4 & 0xff00000000000000 | 0x701;
        *(undefined1 *)(param_3 + 0xc1) = 0;
      }
      break;
    case 9:
    case 10:
      if (lVar27 == 0) {
        if (iVar15 != 9) {
          lVar33 = 0;
          if (uVar38 != 0) {
            do {
              uVar34 = *(uint *)((long)__dest_00 + lVar33);
              if (uVar19 == (uVar34 & 0x1ff)) {
                *(uint *)((long)__dest_00 + lVar33) =
                     uVar34 & 0x3ff | (uVar34 >> 10 & 0x300f00 | 0x5f0e7) << 10;
              }
              lVar33 = lVar33 + 8;
            } while (lVar33 != ((ulong)(uVar38 - 1) + 1) * 8);
          }
          goto switchD_00364028_caseD_3;
        }
      }
      else if (*(char *)(param_1 + 0x36e1) == '\0') {
        lVar31 = *(long *)(param_1 + 0x36e8);
        lVar7 = lVar31 + uVar24 * 0x20;
        uVar10 = *(undefined4 *)(lVar33 + 4);
        uVar34 = param_2[2];
        iVar15 = (int)*(undefined8 *)(lVar31 + uVar24 * 0x20) - (int)*(ulong *)(lVar7 + 8);
        uVar18 = *(undefined8 *)(lVar7 + 0x10);
        *puVar4 = *puVar4 & 0xff00000000000000 | 1 | *(ulong *)(lVar7 + 8) & 0xffffffffffffc0;
        *(undefined4 *)(puVar4 + 1) = uVar10;
        *(int *)((long)puVar4 + 0xc) = iVar15 + (int)uVar18;
        piVar29 = (int *)((long)__dest_00 + 4);
        if (uVar38 != 0) {
          do {
            while (uVar19 == (piVar29[-1] & 0x1ffU)) {
              piVar2 = piVar29 + 2;
              *piVar29 = *piVar29 + iVar15 + (int)*(undefined8 *)(lVar7 + 0x18);
              piVar29 = piVar2;
              if (piVar2 == piVar28) goto LAB_0036478c;
            }
            piVar29 = piVar29 + 2;
          } while (piVar29 != piVar28);
        }
LAB_0036478c:
        puVar30 = __dest + 1;
        if (uVar40 != 0) {
          do {
            while (uVar19 == (puVar30[-1] & 0x1ff)) {
              puVar3 = puVar30 + 2;
              *puVar30 = *puVar30 + iVar15 + (int)*(undefined8 *)(lVar31 + uVar24 * 0x20 + 0x18);
              puVar30 = puVar3;
              if (puVar3 == __dest + (ulong)(uVar40 - 1) * 2 + 3) goto LAB_003647dc;
            }
            puVar30 = puVar30 + 2;
          } while (puVar30 != __dest + (ulong)(uVar40 - 1) * 2 + 3);
        }
LAB_003647dc:
        lVar31 = lVar31 + uVar24 * 0x20;
        *(ulong *)(lVar31 + 0x18) =
             (ulong)(uVar34 * *(int *)(lVar33 + 4)) + *(long *)(lVar31 + 0x18);
        break;
      }
switchD_00364028_caseD_2:
      uVar18 = FUN_00363b20(puVar4,uVar38,__dest_00,uVar41,__dest,lVar33,param_2,local_90,&local_18)
      ;
      if (uVar35 < uVar9) {
        if ((int)uVar18 != 0) {
          return uVar18;
        }
        goto LAB_00364098;
      }
      goto LAB_00364a34;
    case 0xe:
      if (param_2[1] == 4) {
        iVar15 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        uVar34 = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
        *puVar4 = *puVar4 & 0xff00000000000000 | 0xe01;
      }
      else if (param_2[0x10] == 0) {
        *(undefined4 *)(puVar4 + 1) = 0;
        uVar34 = 0;
        *(undefined4 *)((long)puVar4 + 0xc) = 0;
        iVar15 = 0x5f0e7;
        *puVar4 = *puVar4 & 0xff00000000000000 | 1;
      }
      else {
        uVar34 = param_2[0x10] - 1;
        if (uVar34 < 3) {
          iVar17 = *(int *)(&DAT_0119e9b0 + (ulong)uVar34 * 4);
          iVar15 = *(int *)(&DAT_0119e9c0 + (ulong)uVar34 * 4);
        }
        else {
          iVar15 = 0;
          iVar17 = 0;
        }
        uVar24 = *(ulong *)(param_2 + 0x12);
        uVar22 = param_2[0x11];
        uVar34 = (uint)uVar24;
        uVar34 = uVar34 - (uVar34 & 0xffffffc0);
        *(int *)(puVar4 + 1) = iVar17;
        *(uint *)((long)puVar4 + 0xc) = uVar34 + iVar17 * uVar22;
        *puVar4 = *puVar4 & 0xff00000000000000 | 1 | uVar24 & 0xffffffffffffc0;
      }
      if (uVar40 != 0) {
        uVar22 = *__dest;
        puVar30 = __dest;
        if (uVar19 != (uVar22 & 0x1ff)) {
          do {
            puVar30 = puVar30 + 2;
            if (puVar30 == __dest + lVar32 * 2) goto LAB_003640a8;
            uVar22 = *puVar30;
          } while (uVar19 != (uVar22 & 0x1ff));
        }
        puVar30[1] = uVar34;
        *puVar30 = uVar22 & 0x3ff | iVar15 << 10;
      }
      break;
    case 0x11:
      if (param_2[1] != 6) {
        if (*(char *)(param_1 + 0x4028) != '\0') {
          puVar30 = __dest;
          if ((uVar40 != 0) && (uVar19 != (*__dest & 0x1ff))) {
            uVar34 = 0;
            do {
              puVar30 = puVar30 + 2;
              uVar34 = uVar34 + 1;
              if (uVar34 == uVar40) {
                puVar30 = __dest + uVar41 * 2;
                break;
              }
            } while (uVar19 != (*puVar30 & 0x1ff));
          }
          puVar30[1] = *(int *)(lVar33 + 4) * param_2[7];
        }
        iVar15 = *(int *)(lVar33 + 4);
        uVar24 = *(ulong *)(param_1 + 0x42a8);
        *(int *)(puVar4 + 1) = iVar15;
        *(int *)((long)puVar4 + 0xc) = iVar15 << 2;
        *puVar4 = *puVar4 & 0xff00000000000000 | 1 | uVar24 & 0xffffffffffffc0;
      }
    }
LAB_003640a8:
    if (uVar9 <= uVar35) goto LAB_003640c0;
LAB_00364098:
    uVar35 = uVar35 + 1;
  } while( true );
switchD_00364028_caseD_5:
  uVar18 = 3;
  if (uVar35 < uVar9) {
    return 3;
  }
LAB_00364a34:
  if ((int)uVar18 != 0) {
    return uVar18;
  }
  goto LAB_003640c0;
}

