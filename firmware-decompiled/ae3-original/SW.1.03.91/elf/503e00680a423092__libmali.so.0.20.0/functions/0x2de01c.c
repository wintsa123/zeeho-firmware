// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_002de01c
// address: 0x2de01c
// body: available
// range: 0x2de01c-0x2df89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002de01c(long param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  undefined1 auVar8 [8];
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  int local_48;
  undefined1 local_10 [8];
  undefined8 local_8;
  
  iVar12 = 2;
  uVar19 = *(uint *)(param_1 + 0x50);
  if (uVar19 < 0x800) {
    uVar19 = 0x800;
  }
  pvVar14 = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 0x38),(ulong)uVar19 << 2);
  *(void **)(param_1 + 0x40) = pvVar14;
  if (pvVar14 == (void *)0x0) goto LAB_002de0a0;
  iVar2 = *(int *)(param_1 + 0x864);
  memset(pvVar14,0xff,(ulong)*(uint *)(param_1 + 0x50) << 2);
  if (*(char *)(param_1 + 0x590) == '\0') {
    lVar20 = *(long *)(param_1 + 0x28);
    uVar9 = *(undefined4 *)(param_1 + 0x868);
    iVar18 = *(int *)(param_1 + 0x864);
LAB_002de090:
    switch(uVar9) {
    case 2:
      lVar21 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar24 = 0;
        do {
          uVar11 = (uint)*(ushort *)(lVar21 + lVar24);
          uVar19 = uVar11 - *(int *)(param_1 + 0x48);
          if (uVar19 < *(uint *)(param_1 + 0x50)) {
            iVar12 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
            if (iVar12 == -1) {
              uVar4 = *(uint *)(lVar20 + 0x5bc);
              uVar9 = *(undefined4 *)(param_1 + 0x54);
              if (uVar4 != 0) {
                uVar4 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
                uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
                uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
                uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
                uVar23 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
                while( true ) {
                  lVar17 = (long)(int)uVar23 * 0x28;
                  (*(code *)(&PTR_LAB_01349390)
                            [(int)(uint)*(byte *)(param_1 + 0x38 + lVar17 + 0x50)])
                            (param_1 + 0x38 + lVar17 + 0x30,uVar11,uVar9,0);
                  uVar4 = *(uint *)(lVar20 + 0x5bc) &
                          (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                          0xffffffff);
                  if (uVar4 == 0) break;
                  uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar4));
                }
              }
              *(short *)(lVar22 + lVar24) = (short)uVar9;
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
              *(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) =
                   (uint)*(ushort *)(lVar22 + lVar24);
            }
            else {
              *(short *)(lVar22 + lVar24) = (short)iVar12;
            }
          }
          else {
            *(undefined2 *)(lVar22 + lVar24) = 0;
          }
          lVar24 = lVar24 + 2;
        } while (lVar24 != ((ulong)(iVar18 - 1) + 1) * 2);
LAB_002de8b8:
        lVar20 = *(long *)(param_1 + 0x28);
      }
      break;
    case 3:
      lVar21 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar24 = 0;
        do {
          iVar12 = *(int *)(lVar21 + lVar24);
          uVar19 = iVar12 - *(int *)(param_1 + 0x48);
          if (uVar19 < *(uint *)(param_1 + 0x50)) {
            iVar10 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
            if (iVar10 == -1) {
              uVar11 = *(uint *)(lVar20 + 0x5bc);
              uVar9 = *(undefined4 *)(param_1 + 0x54);
              if (uVar11 != 0) {
                uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                while( true ) {
                  lVar17 = (long)(int)uVar23 * 0x28;
                  (*(code *)(&PTR_LAB_01349390)
                            [(int)(uint)*(byte *)(param_1 + 0x38 + lVar17 + 0x50)])
                            (param_1 + 0x38 + lVar17 + 0x30,iVar12,uVar9,0);
                  uVar11 = *(uint *)(lVar20 + 0x5bc) &
                           (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                           0xffffffff);
                  if (uVar11 == 0) break;
                  uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                }
              }
              *(undefined4 *)(lVar22 + lVar24) = uVar9;
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
              *(undefined4 *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) =
                   *(undefined4 *)(lVar22 + lVar24);
            }
            else {
              *(int *)(lVar22 + lVar24) = iVar10;
            }
          }
          else {
            *(undefined4 *)(lVar22 + lVar24) = 0;
          }
          lVar24 = lVar24 + 4;
        } while (lVar24 != ((ulong)(iVar18 - 1) + 1) * 4);
        goto LAB_002de8b8;
      }
      break;
    default:
switchD_002de12c_caseD_4:
      iVar12 = 3;
      goto LAB_002de0a0;
    case 10:
      lVar21 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar24 = 0;
        do {
          uVar5 = *(ushort *)(lVar21 + lVar24);
          if (uVar5 == 0xffff) {
            *(undefined2 *)(lVar22 + lVar24) = 0xffff;
          }
          else {
            uVar19 = (uint)uVar5 - *(int *)(param_1 + 0x48);
            if (uVar19 < *(uint *)(param_1 + 0x50)) {
              iVar12 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
              if (iVar12 == -1) {
                uVar9 = *(undefined4 *)(param_1 + 0x54);
                uVar11 = *(uint *)(lVar20 + 0x5bc);
                if (uVar11 != 0) {
                  uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                  uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                  uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                  while( true ) {
                    lVar17 = (long)(int)uVar23 * 0x28;
                    (*(code *)(&PTR_LAB_01349390)
                              [(int)(uint)*(byte *)(param_1 + 0x38 + lVar17 + 0x50)])
                              (param_1 + 0x38 + lVar17 + 0x30,uVar5,uVar9,0);
                    uVar11 = *(uint *)(lVar20 + 0x5bc) &
                             (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                             0xffffffff);
                    if (uVar11 == 0) break;
                    uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                  }
                }
                local_48._0_2_ = (ushort)uVar9;
                *(ushort *)(lVar22 + lVar24) = (ushort)local_48;
                *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                *(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) =
                     (uint)*(ushort *)(lVar22 + lVar24);
              }
              else {
                *(short *)(lVar22 + lVar24) = (short)iVar12;
              }
            }
            else {
              *(undefined2 *)(lVar22 + lVar24) = 0;
            }
          }
          lVar24 = lVar24 + 2;
        } while (lVar24 != ((ulong)(iVar18 - 1) + 1) * 2);
        goto LAB_002de8b8;
      }
      break;
    case 0xb:
      lVar21 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar24 = 0;
        do {
          iVar12 = *(int *)(lVar21 + lVar24);
          if (iVar12 == -1) {
            *(undefined4 *)(lVar22 + lVar24) = 0xffffffff;
          }
          else {
            uVar19 = iVar12 - *(int *)(param_1 + 0x48);
            if (uVar19 < *(uint *)(param_1 + 0x50)) {
              iVar10 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
              if (iVar10 == -1) {
                uVar9 = *(undefined4 *)(param_1 + 0x54);
                uVar11 = *(uint *)(lVar20 + 0x5bc);
                if (uVar11 != 0) {
                  uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                  uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                  uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                  while( true ) {
                    lVar17 = (long)(int)uVar23 * 0x28;
                    (*(code *)(&PTR_LAB_01349390)
                              [(int)(uint)*(byte *)(param_1 + 0x38 + lVar17 + 0x50)])
                              (param_1 + 0x38 + lVar17 + 0x30,iVar12,uVar9,0);
                    uVar11 = *(uint *)(lVar20 + 0x5bc) &
                             (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                             0xffffffff);
                    if (uVar11 == 0) break;
                    uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                  }
                }
                *(undefined4 *)(lVar22 + lVar24) = uVar9;
                *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                *(undefined4 *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) =
                     *(undefined4 *)(lVar22 + lVar24);
              }
              else {
                *(int *)(lVar22 + lVar24) = iVar10;
              }
            }
            else {
              *(undefined4 *)(lVar22 + lVar24) = 0;
            }
          }
          lVar24 = lVar24 + 4;
        } while (lVar24 != ((ulong)(iVar18 - 1) + 1) * 4);
        goto LAB_002de8b8;
      }
    }
  }
  else {
    lVar21 = param_1 + 0x38;
    memset(*(void **)(param_1 + 0x870),0,(ulong)*(uint *)(param_1 + 0x87c));
    lVar20 = *(long *)(param_1 + 0x28);
    uVar9 = *(undefined4 *)(param_1 + 0x868);
    iVar18 = *(int *)(param_1 + 0x864);
    if (*(char *)(param_1 + 0x590) == '\0') goto LAB_002de090;
    switch(uVar9) {
    case 2:
      lVar24 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 == 0) break;
      lVar17 = 0;
      do {
        uVar11 = (uint)*(ushort *)(lVar24 + lVar17);
        uVar19 = uVar11 - *(int *)(param_1 + 0x48);
        if (uVar19 < *(uint *)(param_1 + 0x50)) {
          iVar12 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
          if (iVar12 == -1) {
            local_8 = 0x811c9dc5;
            iVar12 = *(int *)(param_1 + 0x54);
            uVar4 = *(uint *)(lVar20 + 0x5bc);
            if (uVar4 != 0) {
              uVar4 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
              uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
              uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
              uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
              uVar23 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
              while( true ) {
                lVar16 = (long)(int)uVar23 * 0x28;
                (*(code *)(&PTR_LAB_01349390)[(int)(uint)*(byte *)(lVar21 + lVar16 + 0x50)])
                          (lVar21 + lVar16 + 0x30,uVar11,iVar12,&local_8);
                uVar4 = *(uint *)(lVar20 + 0x5bc) &
                        (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                        0xffffffff);
                if (uVar4 == 0) break;
                uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar4));
              }
            }
            uVar15 = local_8;
            iVar10 = FUN_0053bac0(param_1 + 0x550,local_8,local_10);
            auVar8 = local_10;
            if (iVar10 == 0) {
              uVar4 = *(uint *)(param_1 + 0x3a8);
              uVar11 = local_10._0_4_;
              if (uVar4 != 0) {
                uVar3 = *(uint *)(param_1 + 0x368);
                iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar3 * iVar12)),
                                (void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar3 * uVar11)),
                                (ulong)uVar3);
                if (iVar10 != 0) {
LAB_002df3a8:
                  *(short *)(lVar22 + lVar17) = (short)iVar12;
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  uVar11 = (uint)*(ushort *)(lVar22 + lVar17);
                  goto LAB_002defac;
                }
                if (1 < uVar4) {
                  uVar3 = *(uint *)(param_1 + 0x36c);
                  iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar3 * iVar12)),
                                  (void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar3 * uVar11)),
                                  (ulong)uVar3);
                  if (iVar10 != 0) goto LAB_002df3a8;
                  if (uVar4 != 2) {
                    uVar3 = *(uint *)(param_1 + 0x370);
                    iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2f8) + (ulong)(uVar3 * iVar12)),
                                    (void *)(*(long *)(param_1 + 0x2f8) + (ulong)(uVar3 * uVar11)),
                                    (ulong)uVar3);
                    if (iVar10 != 0) goto LAB_002df3a8;
                    if (uVar4 != 3) {
                      uVar3 = *(uint *)(param_1 + 0x374);
                      iVar10 = memcmp((void *)(*(long *)(param_1 + 0x300) + (ulong)(uVar3 * iVar12))
                                      ,(void *)(*(long *)(param_1 + 0x300) + (ulong)(uVar3 * uVar11)
                                               ),(ulong)uVar3);
                      if (iVar10 != 0) goto LAB_002df3a8;
                      if (uVar4 != 4) {
                        uVar3 = *(uint *)(param_1 + 0x378);
                        iVar10 = memcmp((void *)(*(long *)(param_1 + 0x308) +
                                                (ulong)(uVar3 * iVar12)),
                                        (void *)(*(long *)(param_1 + 0x308) +
                                                (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                        if (iVar10 != 0) goto LAB_002df3a8;
                        if (uVar4 != 5) {
                          uVar3 = *(uint *)(param_1 + 0x37c);
                          iVar10 = memcmp((void *)(*(long *)(param_1 + 0x310) +
                                                  (ulong)(uVar3 * iVar12)),
                                          (void *)(*(long *)(param_1 + 0x310) +
                                                  (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                          if (iVar10 != 0) goto LAB_002df3a8;
                          if (uVar4 != 6) {
                            uVar3 = *(uint *)(param_1 + 0x380);
                            iVar10 = memcmp((void *)(*(long *)(param_1 + 0x318) +
                                                    (ulong)(uVar3 * iVar12)),
                                            (void *)(*(long *)(param_1 + 0x318) +
                                                    (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                            if (iVar10 != 0) goto LAB_002df3a8;
                            if (uVar4 != 7) {
                              uVar3 = *(uint *)(param_1 + 900);
                              iVar10 = memcmp((void *)(*(long *)(param_1 + 800) +
                                                      (ulong)(uVar3 * iVar12)),
                                              (void *)(*(long *)(param_1 + 800) +
                                                      (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                              if (iVar10 != 0) goto LAB_002df3a8;
                              if (uVar4 != 8) {
                                uVar3 = *(uint *)(param_1 + 0x388);
                                iVar10 = memcmp((void *)(*(long *)(param_1 + 0x328) +
                                                        (ulong)(uVar3 * iVar12)),
                                                (void *)(*(long *)(param_1 + 0x328) +
                                                        (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                                if (iVar10 != 0) goto LAB_002df3a8;
                                if (uVar4 != 9) {
                                  uVar3 = *(uint *)(param_1 + 0x38c);
                                  iVar10 = memcmp((void *)(*(long *)(param_1 + 0x330) +
                                                          (ulong)(uVar3 * iVar12)),
                                                  (void *)(*(long *)(param_1 + 0x330) +
                                                          (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                                  if (iVar10 != 0) goto LAB_002df3a8;
                                  if (uVar4 != 10) {
                                    uVar3 = *(uint *)(param_1 + 0x390);
                                    iVar10 = memcmp((void *)(*(long *)(param_1 + 0x338) +
                                                            (ulong)(uVar3 * iVar12)),
                                                    (void *)(*(long *)(param_1 + 0x338) +
                                                            (ulong)(uVar3 * uVar11)),(ulong)uVar3);
                                    if (iVar10 != 0) goto LAB_002df3a8;
                                    if (uVar4 != 0xb) {
                                      uVar3 = *(uint *)(param_1 + 0x394);
                                      iVar10 = memcmp((void *)(*(long *)(param_1 + 0x340) +
                                                              (ulong)(uVar3 * iVar12)),
                                                      (void *)(*(long *)(param_1 + 0x340) +
                                                              (ulong)(uVar3 * uVar11)),(ulong)uVar3)
                                      ;
                                      if (iVar10 != 0) goto LAB_002df3a8;
                                      if (uVar4 != 0xc) {
                                        uVar3 = *(uint *)(param_1 + 0x398);
                                        iVar10 = memcmp((void *)(*(long *)(param_1 + 0x348) +
                                                                (ulong)(uVar3 * iVar12)),
                                                        (void *)(*(long *)(param_1 + 0x348) +
                                                                (ulong)(uVar3 * uVar11)),
                                                        (ulong)uVar3);
                                        if (iVar10 != 0) goto LAB_002df3a8;
                                        if (uVar4 != 0xd) {
                                          uVar3 = *(uint *)(param_1 + 0x39c);
                                          iVar10 = memcmp((void *)(*(long *)(param_1 + 0x350) +
                                                                  (ulong)(uVar3 * iVar12)),
                                                          (void *)(*(long *)(param_1 + 0x350) +
                                                                  (ulong)(uVar3 * uVar11)),
                                                          (ulong)uVar3);
                                          if (iVar10 != 0) goto LAB_002df3a8;
                                          if (uVar4 != 0xe) {
                                            uVar3 = *(uint *)(param_1 + 0x3a0);
                                            iVar10 = memcmp((void *)(*(long *)(param_1 + 0x358) +
                                                                    (ulong)(uVar3 * iVar12)),
                                                            (void *)(*(long *)(param_1 + 0x358) +
                                                                    (ulong)(uVar3 * uVar11)),
                                                            (ulong)uVar3);
                                            if (iVar10 != 0) goto LAB_002df3a8;
                                            if (uVar4 != 0xf) {
                                              uVar4 = *(uint *)(param_1 + 0x3a4);
                                              iVar10 = memcmp((void *)(*(long *)(param_1 + 0x360) +
                                                                      (ulong)(uVar4 * iVar12)),
                                                              (void *)(*(long *)(param_1 + 0x360) +
                                                                      (ulong)(uVar4 * uVar11)),
                                                              (ulong)uVar4);
                                              if (iVar10 != 0) goto LAB_002df3a8;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar11 = uVar11 & 0xffff;
              *(short *)(lVar22 + lVar17) = auVar8._0_2_;
            }
            else {
              *(short *)(lVar22 + lVar17) = (short)iVar12;
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
              iVar12 = FUN_0053bd20(param_1 + 0x550,uVar15,iVar12);
              if (iVar12 != 0) goto LAB_002de0a0;
              uVar11 = (uint)*(ushort *)(lVar22 + lVar17);
            }
LAB_002defac:
            *(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) = uVar11;
          }
          else {
            *(short *)(lVar22 + lVar17) = (short)iVar12;
          }
        }
        else {
          *(undefined2 *)(lVar22 + lVar17) = 0;
        }
        lVar17 = lVar17 + 2;
      } while (lVar17 != ((ulong)(iVar18 - 1) + 1) * 2);
      goto LAB_002de8b8;
    case 3:
      lVar24 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar17 = 0;
        do {
          iVar12 = *(int *)(lVar24 + lVar17);
          uVar19 = iVar12 - *(int *)(param_1 + 0x48);
          if (uVar19 < *(uint *)(param_1 + 0x50)) {
            iVar10 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
            if (iVar10 == -1) {
              local_8 = 0x811c9dc5;
              iVar10 = *(int *)(param_1 + 0x54);
              uVar11 = *(uint *)(lVar20 + 0x5bc);
              if (uVar11 != 0) {
                uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                while( true ) {
                  lVar16 = (long)(int)uVar23 * 0x28;
                  (*(code *)(&PTR_LAB_01349390)[(int)(uint)*(byte *)(lVar21 + lVar16 + 0x50)])
                            (lVar21 + lVar16 + 0x30,iVar12,iVar10,&local_8);
                  uVar11 = *(uint *)(lVar20 + 0x5bc) &
                           (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                           0xffffffff);
                  if (uVar11 == 0) break;
                  uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                }
              }
              uVar15 = local_8;
              iVar12 = FUN_0053bac0(param_1 + 0x550,local_8,local_10);
              if (iVar12 == 0) {
                uVar11 = *(uint *)(param_1 + 0x3a8);
                iVar12 = local_10._0_4_;
                if (uVar11 != 0) {
                  uVar4 = *(uint *)(param_1 + 0x368);
                  iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * iVar10)),
                                  (void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * iVar12)),
                                  (ulong)uVar4);
                  if (iVar13 != 0) {
LAB_002df3c0:
                    *(int *)(lVar22 + lVar17) = iVar10;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                    iVar12 = *(int *)(lVar22 + lVar17);
                    goto LAB_002dec94;
                  }
                  if (1 < uVar11) {
                    uVar4 = *(uint *)(param_1 + 0x36c);
                    iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar4 * iVar10)),
                                    (void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar4 * iVar12)),
                                    (ulong)uVar4);
                    if (iVar13 != 0) goto LAB_002df3c0;
                    if (uVar11 != 2) {
                      uVar4 = *(uint *)(param_1 + 0x370);
                      iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2f8) + (ulong)(uVar4 * iVar10))
                                      ,(void *)(*(long *)(param_1 + 0x2f8) + (ulong)(uVar4 * iVar12)
                                               ),(ulong)uVar4);
                      if (iVar13 != 0) goto LAB_002df3c0;
                      if (uVar11 != 3) {
                        uVar4 = *(uint *)(param_1 + 0x374);
                        iVar13 = memcmp((void *)(*(long *)(param_1 + 0x300) +
                                                (ulong)(uVar4 * iVar10)),
                                        (void *)(*(long *)(param_1 + 0x300) +
                                                (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                        if (iVar13 != 0) goto LAB_002df3c0;
                        if (uVar11 != 4) {
                          uVar4 = *(uint *)(param_1 + 0x378);
                          iVar13 = memcmp((void *)(*(long *)(param_1 + 0x308) +
                                                  (ulong)(uVar4 * iVar10)),
                                          (void *)(*(long *)(param_1 + 0x308) +
                                                  (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                          if (iVar13 != 0) goto LAB_002df3c0;
                          if (uVar11 != 5) {
                            uVar4 = *(uint *)(param_1 + 0x37c);
                            iVar13 = memcmp((void *)(*(long *)(param_1 + 0x310) +
                                                    (ulong)(uVar4 * iVar10)),
                                            (void *)(*(long *)(param_1 + 0x310) +
                                                    (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                            if (iVar13 != 0) goto LAB_002df3c0;
                            if (uVar11 != 6) {
                              uVar4 = *(uint *)(param_1 + 0x380);
                              iVar13 = memcmp((void *)(*(long *)(param_1 + 0x318) +
                                                      (ulong)(uVar4 * iVar10)),
                                              (void *)(*(long *)(param_1 + 0x318) +
                                                      (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                              if (iVar13 != 0) goto LAB_002df3c0;
                              if (uVar11 != 7) {
                                uVar4 = *(uint *)(param_1 + 900);
                                iVar13 = memcmp((void *)(*(long *)(param_1 + 800) +
                                                        (ulong)(uVar4 * iVar10)),
                                                (void *)(*(long *)(param_1 + 800) +
                                                        (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                if (iVar13 != 0) goto LAB_002df3c0;
                                if (uVar11 != 8) {
                                  uVar4 = *(uint *)(param_1 + 0x388);
                                  iVar13 = memcmp((void *)(*(long *)(param_1 + 0x328) +
                                                          (ulong)(uVar4 * iVar10)),
                                                  (void *)(*(long *)(param_1 + 0x328) +
                                                          (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                  if (iVar13 != 0) goto LAB_002df3c0;
                                  if (uVar11 != 9) {
                                    uVar4 = *(uint *)(param_1 + 0x38c);
                                    iVar13 = memcmp((void *)(*(long *)(param_1 + 0x330) +
                                                            (ulong)(uVar4 * iVar10)),
                                                    (void *)(*(long *)(param_1 + 0x330) +
                                                            (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                    if (iVar13 != 0) goto LAB_002df3c0;
                                    if (uVar11 != 10) {
                                      uVar4 = *(uint *)(param_1 + 0x390);
                                      iVar13 = memcmp((void *)(*(long *)(param_1 + 0x338) +
                                                              (ulong)(uVar4 * iVar10)),
                                                      (void *)(*(long *)(param_1 + 0x338) +
                                                              (ulong)(uVar4 * iVar12)),(ulong)uVar4)
                                      ;
                                      if (iVar13 != 0) goto LAB_002df3c0;
                                      if (uVar11 != 0xb) {
                                        uVar4 = *(uint *)(param_1 + 0x394);
                                        iVar13 = memcmp((void *)(*(long *)(param_1 + 0x340) +
                                                                (ulong)(uVar4 * iVar10)),
                                                        (void *)(*(long *)(param_1 + 0x340) +
                                                                (ulong)(uVar4 * iVar12)),
                                                        (ulong)uVar4);
                                        if (iVar13 != 0) goto LAB_002df3c0;
                                        if (uVar11 != 0xc) {
                                          uVar4 = *(uint *)(param_1 + 0x398);
                                          iVar13 = memcmp((void *)(*(long *)(param_1 + 0x348) +
                                                                  (ulong)(uVar4 * iVar10)),
                                                          (void *)(*(long *)(param_1 + 0x348) +
                                                                  (ulong)(uVar4 * iVar12)),
                                                          (ulong)uVar4);
                                          if (iVar13 != 0) goto LAB_002df3c0;
                                          if (uVar11 != 0xd) {
                                            uVar4 = *(uint *)(param_1 + 0x39c);
                                            iVar13 = memcmp((void *)(*(long *)(param_1 + 0x350) +
                                                                    (ulong)(uVar4 * iVar10)),
                                                            (void *)(*(long *)(param_1 + 0x350) +
                                                                    (ulong)(uVar4 * iVar12)),
                                                            (ulong)uVar4);
                                            if (iVar13 != 0) goto LAB_002df3c0;
                                            if (uVar11 != 0xe) {
                                              uVar4 = *(uint *)(param_1 + 0x3a0);
                                              iVar13 = memcmp((void *)(*(long *)(param_1 + 0x358) +
                                                                      (ulong)(uVar4 * iVar10)),
                                                              (void *)(*(long *)(param_1 + 0x358) +
                                                                      (ulong)(uVar4 * iVar12)),
                                                              (ulong)uVar4);
                                              if (iVar13 != 0) goto LAB_002df3c0;
                                              if (uVar11 != 0xf) {
                                                uVar11 = *(uint *)(param_1 + 0x3a4);
                                                iVar13 = memcmp((void *)(*(long *)(param_1 + 0x360)
                                                                        + (ulong)(uVar11 * iVar10)),
                                                                (void *)(*(long *)(param_1 + 0x360)
                                                                        + (ulong)(uVar11 * iVar12)),
                                                                (ulong)uVar11);
                                                if (iVar13 != 0) goto LAB_002df3c0;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                *(int *)(lVar22 + lVar17) = iVar12;
              }
              else {
                *(int *)(lVar22 + lVar17) = iVar10;
                *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                iVar12 = FUN_0053bd20(param_1 + 0x550,uVar15,iVar10);
                if (iVar12 != 0) goto LAB_002de0a0;
                iVar12 = *(int *)(lVar22 + lVar17);
              }
LAB_002dec94:
              *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) = iVar12;
            }
            else {
              *(int *)(lVar22 + lVar17) = iVar10;
            }
          }
          else {
            *(undefined4 *)(lVar22 + lVar17) = 0;
          }
          lVar17 = lVar17 + 4;
        } while (lVar17 != ((ulong)(iVar18 - 1) + 1) * 4);
        goto LAB_002de8b8;
      }
      break;
    default:
      goto switchD_002de12c_caseD_4;
    case 10:
      lVar24 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar17 = 0;
        do {
          uVar5 = *(ushort *)(lVar24 + lVar17);
          if (uVar5 == 0xffff) {
            *(undefined2 *)(lVar22 + lVar17) = 0xffff;
          }
          else {
            uVar19 = (uint)uVar5 - *(int *)(param_1 + 0x48);
            if (uVar19 < *(uint *)(param_1 + 0x50)) {
              iVar12 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
              if (iVar12 == -1) {
                local_8 = 0x811c9dc5;
                iVar12 = *(int *)(param_1 + 0x54);
                uVar11 = *(uint *)(lVar20 + 0x5bc);
                if (uVar11 != 0) {
                  uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                  uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                  uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                  while( true ) {
                    lVar16 = (long)(int)uVar23 * 0x28;
                    (*(code *)(&PTR_LAB_01349390)[(int)(uint)*(byte *)(lVar21 + lVar16 + 0x50)])
                              (lVar21 + lVar16 + 0x30,uVar5,iVar12,&local_8);
                    uVar11 = *(uint *)(lVar20 + 0x5bc) &
                             (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                             0xffffffff);
                    if (uVar11 == 0) break;
                    uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                  }
                }
                uVar15 = local_8;
                iVar10 = FUN_0053bac0(param_1 + 0x550,local_8,local_10);
                auVar8 = local_10;
                if (iVar10 == 0) {
                  uVar11 = *(uint *)(param_1 + 0x3a8);
                  if (uVar11 != 0) {
                    uVar4 = *(uint *)(param_1 + 0x368);
                    local_48 = local_10._0_4_;
                    iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * iVar12)),
                                    (void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * local_48))
                                    ,(ulong)uVar4);
                    if (iVar10 != 0) {
LAB_002df650:
                      *(short *)(lVar22 + lVar17) = (short)iVar12;
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                      uVar11 = (uint)*(ushort *)(lVar22 + lVar17);
                      goto LAB_002de790;
                    }
                    if (1 < uVar11) {
                      uVar4 = *(uint *)(param_1 + 0x36c);
                      iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar4 * iVar12))
                                      ,(void *)(*(long *)(param_1 + 0x2f0) +
                                               (ulong)(uVar4 * local_48)),(ulong)uVar4);
                      if (iVar10 != 0) goto LAB_002df650;
                      if (uVar11 != 2) {
                        uVar4 = *(uint *)(param_1 + 0x370);
                        iVar10 = memcmp((void *)(*(long *)(param_1 + 0x2f8) +
                                                (ulong)(uVar4 * iVar12)),
                                        (void *)(*(long *)(param_1 + 0x2f8) +
                                                (ulong)(uVar4 * local_48)),(ulong)uVar4);
                        if (iVar10 != 0) goto LAB_002df650;
                        if (uVar11 != 3) {
                          uVar4 = *(uint *)(param_1 + 0x374);
                          iVar10 = memcmp((void *)(*(long *)(param_1 + 0x300) +
                                                  (ulong)(uVar4 * iVar12)),
                                          (void *)(*(long *)(param_1 + 0x300) +
                                                  (ulong)(uVar4 * local_48)),(ulong)uVar4);
                          if (iVar10 != 0) goto LAB_002df650;
                          if (uVar11 != 4) {
                            uVar4 = *(uint *)(param_1 + 0x378);
                            iVar10 = memcmp((void *)(*(long *)(param_1 + 0x308) +
                                                    (ulong)(uVar4 * iVar12)),
                                            (void *)(*(long *)(param_1 + 0x308) +
                                                    (ulong)(uVar4 * local_48)),(ulong)uVar4);
                            if (iVar10 != 0) goto LAB_002df650;
                            if (uVar11 != 5) {
                              uVar4 = *(uint *)(param_1 + 0x37c);
                              iVar10 = memcmp((void *)(*(long *)(param_1 + 0x310) +
                                                      (ulong)(uVar4 * iVar12)),
                                              (void *)(*(long *)(param_1 + 0x310) +
                                                      (ulong)(uVar4 * local_48)),(ulong)uVar4);
                              if (iVar10 != 0) goto LAB_002df650;
                              if (uVar11 != 6) {
                                uVar4 = *(uint *)(param_1 + 0x380);
                                iVar10 = memcmp((void *)(*(long *)(param_1 + 0x318) +
                                                        (ulong)(uVar4 * iVar12)),
                                                (void *)(*(long *)(param_1 + 0x318) +
                                                        (ulong)(uVar4 * local_48)),(ulong)uVar4);
                                if (iVar10 != 0) goto LAB_002df650;
                                if (uVar11 != 7) {
                                  uVar4 = *(uint *)(param_1 + 900);
                                  iVar10 = memcmp((void *)(*(long *)(param_1 + 800) +
                                                          (ulong)(uVar4 * iVar12)),
                                                  (void *)(*(long *)(param_1 + 800) +
                                                          (ulong)(uVar4 * local_48)),(ulong)uVar4);
                                  if (iVar10 != 0) goto LAB_002df650;
                                  if (uVar11 != 8) {
                                    uVar4 = *(uint *)(param_1 + 0x388);
                                    iVar10 = memcmp((void *)(*(long *)(param_1 + 0x328) +
                                                            (ulong)(uVar4 * iVar12)),
                                                    (void *)(*(long *)(param_1 + 0x328) +
                                                            (ulong)(uVar4 * local_48)),(ulong)uVar4)
                                    ;
                                    if (iVar10 != 0) goto LAB_002df650;
                                    if (uVar11 != 9) {
                                      uVar4 = *(uint *)(param_1 + 0x38c);
                                      iVar10 = memcmp((void *)(*(long *)(param_1 + 0x330) +
                                                              (ulong)(uVar4 * iVar12)),
                                                      (void *)(*(long *)(param_1 + 0x330) +
                                                              (ulong)(uVar4 * local_48)),
                                                      (ulong)uVar4);
                                      if (iVar10 != 0) goto LAB_002df650;
                                      if (uVar11 != 10) {
                                        uVar4 = *(uint *)(param_1 + 0x390);
                                        iVar10 = memcmp((void *)(*(long *)(param_1 + 0x338) +
                                                                (ulong)(uVar4 * iVar12)),
                                                        (void *)(*(long *)(param_1 + 0x338) +
                                                                (ulong)(uVar4 * local_48)),
                                                        (ulong)uVar4);
                                        if (iVar10 != 0) goto LAB_002df650;
                                        if (uVar11 != 0xb) {
                                          uVar4 = *(uint *)(param_1 + 0x394);
                                          iVar10 = memcmp((void *)(*(long *)(param_1 + 0x340) +
                                                                  (ulong)(uVar4 * iVar12)),
                                                          (void *)(*(long *)(param_1 + 0x340) +
                                                                  (ulong)(uVar4 * local_48)),
                                                          (ulong)uVar4);
                                          if (iVar10 != 0) goto LAB_002df650;
                                          if (uVar11 != 0xc) {
                                            uVar4 = *(uint *)(param_1 + 0x398);
                                            iVar10 = memcmp((void *)(*(long *)(param_1 + 0x348) +
                                                                    (ulong)(uVar4 * iVar12)),
                                                            (void *)(*(long *)(param_1 + 0x348) +
                                                                    (ulong)(uVar4 * local_48)),
                                                            (ulong)uVar4);
                                            if (iVar10 != 0) goto LAB_002df650;
                                            if (uVar11 != 0xd) {
                                              uVar4 = *(uint *)(param_1 + 0x39c);
                                              iVar10 = memcmp((void *)(*(long *)(param_1 + 0x350) +
                                                                      (ulong)(uVar4 * iVar12)),
                                                              (void *)(*(long *)(param_1 + 0x350) +
                                                                      (ulong)(uVar4 * local_48)),
                                                              (ulong)uVar4);
                                              if (iVar10 != 0) goto LAB_002df650;
                                              if (uVar11 != 0xe) {
                                                uVar4 = *(uint *)(param_1 + 0x3a0);
                                                iVar10 = memcmp((void *)(*(long *)(param_1 + 0x358)
                                                                        + (ulong)(uVar4 * iVar12)),
                                                                (void *)(*(long *)(param_1 + 0x358)
                                                                        + (ulong)(uVar4 * local_48))
                                                                ,(ulong)uVar4);
                                                if (iVar10 != 0) goto LAB_002df650;
                                                if (uVar11 != 0xf) {
                                                  uVar11 = *(uint *)(param_1 + 0x3a4);
                                                  iVar10 = memcmp((void *)(*(long *)(param_1 + 0x360
                                                                                    ) +
                                                                          (ulong)(uVar11 * iVar12)),
                                                                  (void *)(*(long *)(param_1 + 0x360
                                                                                    ) +
                                                                          (ulong)(uVar11 * local_48)
                                                                          ),(ulong)uVar11);
                                                  if (iVar10 != 0) goto LAB_002df650;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  local_48._0_2_ = auVar8._0_2_;
                  uVar11 = (uint)(ushort)local_48;
                  *(ushort *)(lVar22 + lVar17) = (ushort)local_48;
                }
                else {
                  *(short *)(lVar22 + lVar17) = (short)iVar12;
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  iVar12 = FUN_0053bd20(param_1 + 0x550,uVar15,iVar12);
                  if (iVar12 != 0) goto LAB_002de0a0;
                  uVar11 = (uint)*(ushort *)(lVar22 + lVar17);
                }
LAB_002de790:
                *(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) = uVar11;
              }
              else {
                *(short *)(lVar22 + lVar17) = (short)iVar12;
              }
            }
            else {
              *(undefined2 *)(lVar22 + lVar17) = 0;
            }
          }
          lVar17 = lVar17 + 2;
        } while (lVar17 != ((ulong)(iVar18 - 1) + 1) * 2);
        goto LAB_002de8b8;
      }
      break;
    case 0xb:
      lVar24 = *(long *)(param_1 + 0x58);
      lVar22 = *(long *)(param_1 + 0x60);
      if (iVar18 != 0) {
        lVar17 = 0;
        do {
          iVar12 = *(int *)(lVar24 + lVar17);
          if (iVar12 == -1) {
            *(undefined4 *)(lVar22 + lVar17) = 0xffffffff;
          }
          else {
            uVar19 = iVar12 - *(int *)(param_1 + 0x48);
            if (uVar19 < *(uint *)(param_1 + 0x50)) {
              iVar10 = *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4);
              if (iVar10 == -1) {
                local_8 = 0x811c9dc5;
                iVar10 = *(int *)(param_1 + 0x54);
                uVar11 = *(uint *)(lVar20 + 0x5bc);
                if (uVar11 != 0) {
                  uVar11 = (uVar11 & 0xaaaaaaaa) >> 1 | (uVar11 & 0x55555555) << 1;
                  uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
                  uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar23 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
                  while( true ) {
                    lVar16 = (long)(int)uVar23 * 0x28;
                    (*(code *)(&PTR_LAB_01349390)[(int)(uint)*(byte *)(lVar21 + lVar16 + 0x50)])
                              (lVar21 + lVar16 + 0x30,iVar12,iVar10,&local_8);
                    uVar11 = *(uint *)(lVar20 + 0x5bc) &
                             (*(uint *)(lVar20 + 0x5bc) - (1 << (ulong)((int)uVar23 + 1U & 0x1f)) ^
                             0xffffffff);
                    if (uVar11 == 0) break;
                    uVar23 = (ulong)(0x1f - (int)LZCOUNT(uVar11));
                  }
                }
                uVar15 = local_8;
                iVar12 = FUN_0053bac0(param_1 + 0x550,local_8,local_10);
                if (iVar12 == 0) {
                  uVar11 = *(uint *)(param_1 + 0x3a8);
                  iVar12 = local_10._0_4_;
                  if (uVar11 != 0) {
                    uVar4 = *(uint *)(param_1 + 0x368);
                    iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * iVar10)),
                                    (void *)(*(long *)(param_1 + 0x2e8) + (ulong)(uVar4 * iVar12)),
                                    (ulong)uVar4);
                    if (iVar13 != 0) {
LAB_002df6d8:
                      *(int *)(lVar22 + lVar17) = iVar10;
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                      iVar12 = *(int *)(lVar22 + lVar17);
                      goto LAB_002df308;
                    }
                    if (1 < uVar11) {
                      uVar4 = *(uint *)(param_1 + 0x36c);
                      iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar4 * iVar10))
                                      ,(void *)(*(long *)(param_1 + 0x2f0) + (ulong)(uVar4 * iVar12)
                                               ),(ulong)uVar4);
                      if (iVar13 != 0) goto LAB_002df6d8;
                      if (uVar11 != 2) {
                        uVar4 = *(uint *)(param_1 + 0x370);
                        iVar13 = memcmp((void *)(*(long *)(param_1 + 0x2f8) +
                                                (ulong)(uVar4 * iVar10)),
                                        (void *)(*(long *)(param_1 + 0x2f8) +
                                                (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                        if (iVar13 != 0) goto LAB_002df6d8;
                        if (uVar11 != 3) {
                          uVar4 = *(uint *)(param_1 + 0x374);
                          iVar13 = memcmp((void *)(*(long *)(param_1 + 0x300) +
                                                  (ulong)(uVar4 * iVar10)),
                                          (void *)(*(long *)(param_1 + 0x300) +
                                                  (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                          if (iVar13 != 0) goto LAB_002df6d8;
                          if (uVar11 != 4) {
                            uVar4 = *(uint *)(param_1 + 0x378);
                            iVar13 = memcmp((void *)(*(long *)(param_1 + 0x308) +
                                                    (ulong)(uVar4 * iVar10)),
                                            (void *)(*(long *)(param_1 + 0x308) +
                                                    (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                            if (iVar13 != 0) goto LAB_002df6d8;
                            if (uVar11 != 5) {
                              uVar4 = *(uint *)(param_1 + 0x37c);
                              iVar13 = memcmp((void *)(*(long *)(param_1 + 0x310) +
                                                      (ulong)(uVar4 * iVar10)),
                                              (void *)(*(long *)(param_1 + 0x310) +
                                                      (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                              if (iVar13 != 0) goto LAB_002df6d8;
                              if (uVar11 != 6) {
                                uVar4 = *(uint *)(param_1 + 0x380);
                                iVar13 = memcmp((void *)(*(long *)(param_1 + 0x318) +
                                                        (ulong)(uVar4 * iVar10)),
                                                (void *)(*(long *)(param_1 + 0x318) +
                                                        (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                if (iVar13 != 0) goto LAB_002df6d8;
                                if (uVar11 != 7) {
                                  uVar4 = *(uint *)(param_1 + 900);
                                  iVar13 = memcmp((void *)(*(long *)(param_1 + 800) +
                                                          (ulong)(uVar4 * iVar10)),
                                                  (void *)(*(long *)(param_1 + 800) +
                                                          (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                  if (iVar13 != 0) goto LAB_002df6d8;
                                  if (uVar11 != 8) {
                                    uVar4 = *(uint *)(param_1 + 0x388);
                                    iVar13 = memcmp((void *)(*(long *)(param_1 + 0x328) +
                                                            (ulong)(uVar4 * iVar10)),
                                                    (void *)(*(long *)(param_1 + 0x328) +
                                                            (ulong)(uVar4 * iVar12)),(ulong)uVar4);
                                    if (iVar13 != 0) goto LAB_002df6d8;
                                    if (uVar11 != 9) {
                                      uVar4 = *(uint *)(param_1 + 0x38c);
                                      iVar13 = memcmp((void *)(*(long *)(param_1 + 0x330) +
                                                              (ulong)(uVar4 * iVar10)),
                                                      (void *)(*(long *)(param_1 + 0x330) +
                                                              (ulong)(uVar4 * iVar12)),(ulong)uVar4)
                                      ;
                                      if (iVar13 != 0) goto LAB_002df6d8;
                                      if (uVar11 != 10) {
                                        uVar4 = *(uint *)(param_1 + 0x390);
                                        iVar13 = memcmp((void *)(*(long *)(param_1 + 0x338) +
                                                                (ulong)(uVar4 * iVar10)),
                                                        (void *)(*(long *)(param_1 + 0x338) +
                                                                (ulong)(uVar4 * iVar12)),
                                                        (ulong)uVar4);
                                        if (iVar13 != 0) goto LAB_002df6d8;
                                        if (uVar11 != 0xb) {
                                          uVar4 = *(uint *)(param_1 + 0x394);
                                          iVar13 = memcmp((void *)(*(long *)(param_1 + 0x340) +
                                                                  (ulong)(uVar4 * iVar10)),
                                                          (void *)(*(long *)(param_1 + 0x340) +
                                                                  (ulong)(uVar4 * iVar12)),
                                                          (ulong)uVar4);
                                          if (iVar13 != 0) goto LAB_002df6d8;
                                          if (uVar11 != 0xc) {
                                            uVar4 = *(uint *)(param_1 + 0x398);
                                            iVar13 = memcmp((void *)(*(long *)(param_1 + 0x348) +
                                                                    (ulong)(uVar4 * iVar10)),
                                                            (void *)(*(long *)(param_1 + 0x348) +
                                                                    (ulong)(uVar4 * iVar12)),
                                                            (ulong)uVar4);
                                            if (iVar13 != 0) goto LAB_002df6d8;
                                            if (uVar11 != 0xd) {
                                              uVar4 = *(uint *)(param_1 + 0x39c);
                                              iVar13 = memcmp((void *)(*(long *)(param_1 + 0x350) +
                                                                      (ulong)(uVar4 * iVar10)),
                                                              (void *)(*(long *)(param_1 + 0x350) +
                                                                      (ulong)(uVar4 * iVar12)),
                                                              (ulong)uVar4);
                                              if (iVar13 != 0) goto LAB_002df6d8;
                                              if (uVar11 != 0xe) {
                                                uVar4 = *(uint *)(param_1 + 0x3a0);
                                                iVar13 = memcmp((void *)(*(long *)(param_1 + 0x358)
                                                                        + (ulong)(uVar4 * iVar10)),
                                                                (void *)(*(long *)(param_1 + 0x358)
                                                                        + (ulong)(uVar4 * iVar12)),
                                                                (ulong)uVar4);
                                                if (iVar13 != 0) goto LAB_002df6d8;
                                                if (uVar11 != 0xf) {
                                                  uVar11 = *(uint *)(param_1 + 0x3a4);
                                                  iVar13 = memcmp((void *)(*(long *)(param_1 + 0x360
                                                                                    ) +
                                                                          (ulong)(uVar11 * iVar10)),
                                                                  (void *)(*(long *)(param_1 + 0x360
                                                                                    ) +
                                                                          (ulong)(uVar11 * iVar12)),
                                                                  (ulong)uVar11);
                                                  if (iVar13 != 0) goto LAB_002df6d8;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  *(int *)(lVar22 + lVar17) = iVar12;
                }
                else {
                  *(int *)(lVar22 + lVar17) = iVar10;
                  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  iVar12 = FUN_0053bd20(param_1 + 0x550,uVar15,iVar10);
                  if (iVar12 != 0) goto LAB_002de0a0;
                  iVar12 = *(int *)(lVar22 + lVar17);
                }
LAB_002df308:
                *(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar19 * 4) = iVar12;
              }
              else {
                *(int *)(lVar22 + lVar17) = iVar10;
              }
            }
            else {
              *(undefined4 *)(lVar22 + lVar17) = 0;
            }
          }
          lVar17 = lVar17 + 4;
        } while (lVar17 != ((ulong)(iVar18 - 1) + 1) * 4);
        goto LAB_002de8b8;
      }
    }
  }
  *(undefined4 *)(lVar20 + 0x828) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x82c) = *(undefined4 *)(param_1 + 0x864);
  iVar12 = *(int *)(param_1 + 0x54c);
  if ((-1 < iVar12) && (*(char *)(param_1 + 0x878) == '\0')) {
    pvVar14 = *(void **)(param_1 + 0x40);
    memset(pvVar14,0,0x2000);
    lVar20 = *(long *)(param_1 + 0x28);
    lVar21 = param_1 + (long)iVar12 * 0x28;
    uVar15 = FUN_002dd740(*(undefined8 *)(param_1 + 0x38),pvVar14,*(undefined8 *)(lVar21 + 0x70),
                          *(undefined8 *)(param_1 + 0x840),*(undefined4 *)(lVar21 + 0x7c),
                          *(undefined4 *)(param_1 + 0x864),lVar20);
    *(undefined8 *)(lVar20 + 0x838) = uVar15;
    if (*(long *)(*(long *)(param_1 + 0x28) + 0x838) != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x830) = *(undefined4 *)(param_1 + 0x54c);
    }
  }
  FUN_003a5320(param_1 + 0x840);
  piVar1 = (int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x800) + 0x628);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = *piVar1 - iVar2;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar12 = 0;
LAB_002de0a0:
  FUN_002ddf00(param_1,iVar12);
  return iVar12;
}

