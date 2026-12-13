// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0035f79c
// address: 0x35f79c
// body: available
// range: 0x35f79c-0x35f79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0035f79c(long param_1,undefined8 param_2,uint param_3,long *param_4,uint param_5,
                  undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  size_t sVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  int iVar23;
  size_t __n;
  undefined8 *puVar24;
  uint *puVar25;
  long lVar26;
  uint *puVar27;
  byte bStack_40;
  undefined8 *puStack_30;
  undefined8 *puStack_28;
  undefined8 *apuStack_20 [2];
  undefined8 *puStack_10;
  ulong uStack_8;
  
  if (*(long *)(param_1 + 0x58) == 0) {
    return 3;
  }
  uVar21 = (ulong)param_3;
  lVar20 = uVar21 * 8;
  lVar26 = *(long *)(*(long *)(param_1 + 0x58) + lVar20 + 8);
  if (lVar26 == 0) {
    return 3;
  }
  puVar27 = *(uint **)(lVar26 + uVar21 * 8 + 0x18);
  uVar17 = puVar27[0xc];
  uVar15 = (ulong)uVar17;
  if (uVar17 == 0) {
    puVar22 = (undefined8 *)0x0;
    puVar24 = (undefined8 *)0x0;
LAB_0035f8e0:
    if (param_3 == 5) goto LAB_0035fdcc;
LAB_0035f8ec:
    bStack_40 = 0;
    if (param_3 == 0) {
      bStack_40 = 0;
      goto LAB_0035fb9c;
    }
  }
  else {
    lVar13 = param_1 + uVar21 * 4;
    puVar22 = (undefined8 *)0x0;
    if ((*(uint *)(lVar13 + 0x4150) == puVar27[0xd]) &&
       (((int)(uint)*(byte *)(param_1 + 0x4199) >> (param_3 & 0x1f) & 1U) == 0)) {
      puVar22 = *(undefined8 **)(param_1 + lVar20 + 0x40c0);
      if ((((int)(uint)*(byte *)(param_1 + 0x4198) >> (param_3 & 0x1f) & 1U) != 0) ||
         (puVar24 = *(undefined8 **)(param_1 + lVar20 + 0x4090), puVar24 == (undefined8 *)0x0)) {
        if (puVar22 == (undefined8 *)0x0) goto LAB_0035f81c;
        uVar9 = FUN_003a5fa0(param_2,&puStack_10,uVar15 << 5,5);
        if ((int)uVar9 == 0) {
          puVar24 = puStack_10;
        }
        else {
          puVar24 = (undefined8 *)0x0;
        }
        bVar5 = false;
        goto LAB_0035fd1c;
      }
      if (puVar22 != (undefined8 *)0x0) goto LAB_0035f8e0;
      uVar15 = FUN_003a5fa0(param_2,&puStack_10,uVar15 << 5,5);
      if ((int)uVar15 != 0) {
        return uVar15;
      }
      bVar5 = false;
      bVar3 = false;
      puVar22 = puStack_10;
    }
    else {
LAB_0035f81c:
      uVar9 = FUN_003a5fa0(param_2,&puStack_10,(uVar15 & 0x7ffffff) * 0x20 + (ulong)uVar17 * 0x20,5)
      ;
      if ((int)uVar9 == 0) {
        bVar5 = true;
        puVar24 = puStack_10 + (uVar15 & 0x7ffffff) * 4;
        puVar22 = puStack_10;
      }
      else {
        puVar24 = (undefined8 *)0x0;
        bVar5 = true;
      }
LAB_0035fd1c:
      bVar3 = true;
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    if ((*(uint *)(lVar26 + 0x4c) & 5) != 0) {
      *(uint *)(param_1 + 0x36dc) = *(uint *)(param_1 + 0x36dc) | 3;
LAB_0035fd44:
      if (!bVar5) goto LAB_0035fd48;
LAB_0035fe20:
      uVar15 = FUN_0035f540(param_1,param_2,lVar26,puVar27,0,puVar24,puVar22);
      uVar17 = puVar27[0xd];
      bVar4 = ~(byte)(1 << (ulong)(param_3 & 0x1f));
      *(undefined8 **)(param_1 + lVar20 + 0x4090) = puVar24;
      *(byte *)(param_1 + 0x4198) = bVar4 & *(byte *)(param_1 + 0x4198);
      *(uint *)(lVar13 + 0x4150) = uVar17;
      *(undefined8 **)(param_1 + lVar20 + 0x40c0) = puVar22;
      *(byte *)(param_1 + 0x4199) = bVar4 & *(byte *)(param_1 + 0x4199);
LAB_0035f890:
      if ((int)uVar15 != 0) {
        return uVar15;
      }
      goto LAB_0035f8e0;
    }
    if ((*(uint *)(lVar26 + 0x4c) >> 3 & 1) == 0) goto LAB_0035fd44;
    *(uint *)(param_1 + 0x36dc) = *(uint *)(param_1 + 0x36dc) | 4;
    if (bVar5) goto LAB_0035fe20;
LAB_0035fd48:
    if (!bVar3) {
      uVar15 = FUN_0035f540(param_1,param_2,lVar26,puVar27,0,0,puVar22);
      *(undefined8 **)(param_1 + uVar21 * 8 + 0x40c0) = puVar22;
      *(byte *)(param_1 + 0x4199) =
           *(byte *)(param_1 + 0x4199) & ((byte)(1 << (ulong)(param_3 & 0x1f)) ^ 0xff);
      goto LAB_0035f890;
    }
    uVar17 = puVar27[0xc];
    if (uVar17 != 0) {
      lVar20 = 0;
      puVar14 = puVar24;
      do {
        puVar25 = (uint *)(*(long *)(puVar27 + 10) + lVar20);
        lVar20 = lVar20 + 4;
        puVar18 = *(undefined8 **)(param_1 + 0x60 + (ulong)*puVar25 * 0x10);
        uVar2 = puVar18[1];
        *puVar14 = *puVar18;
        puVar14[1] = uVar2;
        uVar2 = puVar18[3];
        puVar14[2] = puVar18[2];
        puVar14[3] = uVar2;
        puVar14 = puVar14 + 4;
      } while (lVar20 != ((ulong)(uVar17 - 1) + 1) * 4);
    }
    uVar17 = puVar27[0xd];
    *(undefined8 **)(param_1 + uVar21 * 8 + 0x4090) = puVar24;
    *(byte *)(param_1 + 0x4198) =
         *(byte *)(param_1 + 0x4198) & ((byte)(1 << (ulong)(param_3 & 0x1f)) ^ 0xff);
    *(uint *)(lVar13 + 0x4150) = uVar17;
    if (param_3 != 5) goto LAB_0035f8ec;
LAB_0035fdcc:
    lVar20 = *(long *)(lVar26 + 0x68);
    if ((*(long *)(param_1 + 0x3678) != 0) && (lVar20 != 0)) {
      uVar6 = FUN_0038cd40(*(long *)(param_1 + 0x3678),0);
      puStack_10 = (undefined8 *)CONCAT44(puStack_10._4_4_,uVar6);
      FUN_0037bb40(lVar26,lVar20,0,4);
    }
    bStack_40 = 1;
LAB_0035fb9c:
    if (puVar27[0x16] != 0xffffffff) {
      puVar14 = (undefined8 *)(param_1 + 0x3fe0);
      iVar23 = 0;
      lVar20 = *(long *)(*(long *)(lVar26 + 0x10) + 1000);
      do {
        puStack_10 = (undefined8 *)*puVar14;
        if (puStack_10 != (undefined8 *)0x0) {
          lVar13 = 0;
          if (iVar23 + puVar27[0x16] < *(uint *)(lVar20 + 0x28)) {
            lVar13 = *(long *)(lVar20 + 0x30) + (ulong)(iVar23 + puVar27[0x16]) * 0x48;
          }
          FUN_0037bb40(lVar26,lVar13,0,8,&puStack_10);
        }
        iVar23 = iVar23 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar23 != 8);
    }
    uVar17 = puVar27[0x14];
    uVar15 = 0;
    if (uVar17 != 0) {
      do {
        lVar20 = *(long *)(puVar27 + 0x12) + uVar15 * 0x10;
        if (*(int *)(lVar20 + 4) != -1) {
          lVar13 = param_1 + (ulong)*(uint *)(*(long *)(puVar27 + 0x12) + uVar15 * 0x10) * 0x10;
          puStack_10 = *(undefined8 **)(lVar13 + 0x3b80);
          iVar23 = *(int *)(lVar13 + 0x3b88);
          if (puStack_10 == (undefined8 *)0x0) {
            iVar23 = *(int *)(lVar20 + 8);
            puStack_10 = (undefined8 *)0x8000000000000000;
          }
          uVar17 = *(uint *)(lVar20 + 0xc);
          uVar8 = 0xffffffff;
          if (uVar17 != 0) {
            uVar8 = 0;
            uVar11 = iVar23 - *(int *)(lVar20 + 8);
            if ((uVar17 <= uVar11) && (uVar8 = 0, uVar17 != 0)) {
              uVar8 = uVar11 / uVar17;
            }
          }
          lVar13 = 0;
          uVar17 = *(int *)(lVar20 + 4) + puVar27[0x15];
          lVar20 = *(long *)(*(long *)(lVar26 + 0x10) + 1000);
          if (uVar17 < *(uint *)(lVar20 + 0x28)) {
            lVar13 = *(long *)(lVar20 + 0x30) + (ulong)uVar17 * 0x48;
          }
          uStack_8 = (ulong)uVar8;
          FUN_0037bb40(lVar26,lVar13,0,0x10,&puStack_10);
          uVar17 = puVar27[0x14];
        }
        uVar8 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar8;
      } while (uVar8 < uVar17);
    }
  }
  puStack_28 = (undefined8 *)0x0;
  puStack_30 = (undefined8 *)0x0;
  if ((((char)puVar27[0x1c] != '\0') || (lVar20 = *param_4, lVar20 == 0)) ||
     (*(int *)(lVar20 + 0x24) == 0)) goto LAB_0035f8fc;
  uVar17 = param_3;
  if (param_3 == 1) {
    uVar19 = 0;
    uVar8 = 1;
    uVar11 = 1;
    if ((*(uint *)(lVar26 + 0x48) & 0x12) == 0) {
LAB_003600f4:
      uVar8 = uVar11;
      bVar5 = false;
      goto LAB_0035f9d4;
    }
LAB_0035fee0:
    uVar19 = 0;
    bVar5 = true;
  }
  else if (param_3 == 0) {
    if ((*(uint *)(lVar26 + 0x48) & 0x24) == 0) {
      uVar17 = 0;
      uVar8 = 2;
      uVar19 = 0;
      bVar5 = false;
      goto LAB_0035f9d4;
    }
    lVar13 = 2;
    uVar8 = 2;
LAB_0035feb8:
    if ((*(uint *)(param_1 + 0x36dc) >> lVar13 & 1) == 0) {
      uVar19 = 0;
      if (*(uint *)(param_1 + (uVar21 + 0x1000) * 4 + 0x168) != puVar27[8]) goto LAB_0035fee0;
      bVar5 = true;
      if (((int)(uint)*(byte *)(param_1 + 0x419a) >> (param_3 & 0x1f) & 1U) == 0) goto LAB_0035f9d4;
      bVar5 = true;
    }
    else {
      uVar19 = 0;
      bVar5 = true;
    }
  }
  else if (param_3 == 5) {
    uVar19 = *(uint *)(lVar26 + 0x4c) >> 4 & 1;
    if ((*(uint *)(lVar26 + 0x48) & 9) == 0) {
      uVar11 = 0;
      goto LAB_003600f4;
    }
    if (uVar19 == 0) {
      lVar13 = 0;
      uVar8 = 0;
      goto LAB_0035feb8;
    }
    uVar8 = 0;
    bVar5 = true;
  }
  else {
    uVar8 = 0;
    uVar19 = 0;
    bVar5 = false;
LAB_0035f9d4:
    if (((((int)(uint)*(byte *)(param_1 + 0x419b) >> (uVar17 & 0x1f) & 1U) == 0) &&
        (*(uint *)(param_1 + (uVar21 + 0x1000) * 4 + 0x180) == puVar27[8])) &&
       (puStack_30 = *(undefined8 **)(param_1 + uVar21 * 8 + 0x4120),
       puStack_30 != (undefined8 *)0x0)) goto LAB_0035f8fc;
  }
  __n = *(size_t *)(lVar20 + 0x40);
  if (bVar5) {
    if ((uVar19 == 0) || (param_5 < 2)) {
      sVar16 = __n;
    }
    else {
      sVar16 = (ulong)param_5 << 9;
    }
    uVar15 = FUN_003a5fa0(*(long *)(param_1 + 0x50) + 0x3b0,&puStack_10,sVar16,3);
    if ((int)uVar15 != 0) {
      return uVar15;
    }
    apuStack_20[0] = puStack_10;
    *(uint *)(param_1 + 0x36dc) = *(uint *)(param_1 + 0x36dc) | 1 << (ulong)uVar8;
    if (param_3 == 1) {
      FUN_00361c80(lVar26,apuStack_20);
    }
    else if (param_3 == 0) {
      FUN_00361ca0(lVar26,apuStack_20);
    }
    else if (param_3 == 5) {
      FUN_00361c60(lVar26,apuStack_20);
    }
  }
  else {
    uVar15 = FUN_003a5fa0(param_2,&puStack_10,__n,3);
    if ((int)uVar15 != 0) {
      return uVar15;
    }
    apuStack_20[0] = puStack_10;
  }
  puVar14 = puStack_10;
  lVar20 = *param_4;
  if ((lVar20 != 0) && (iVar23 = *(int *)(lVar20 + 0x48), iVar23 != 0)) {
    puVar12 = *(uint **)(lVar20 + 0x50);
    lVar20 = *(long *)(puVar27 + 2);
    puVar25 = puVar12 + 1;
    uVar17 = *puVar12;
    do {
      uVar8 = puVar25[-1];
      if (uVar8 < 0xfffffffe) {
        uVar11 = *(uint *)(*(long *)(puVar27 + 6) + (ulong)uVar17 * 0xc + 8);
        if (uVar8 != uVar17) {
          uVar11 = *(uint *)(*(long *)(puVar27 + 6) + (ulong)uVar8 * 0xc + 8);
        }
        lVar26 = lVar20 + (ulong)uVar11;
        uVar11 = *puVar25;
        uVar15 = *(size_t *)(puVar25 + 3) - 4;
        uVar7 = puVar25[1];
        uVar17 = uVar8;
        if (uVar15 < 0xd) {
          switch(uVar15 & 0xffffffff) {
          case 0xc:
            uVar15 = (ulong)uVar11;
            uVar11 = uVar11 + 4;
            *(undefined4 *)((long)puVar14 + (ulong)uVar7) = *(undefined4 *)(lVar26 + uVar15);
            uVar7 = uVar7 + 4;
          case 8:
            uVar15 = (ulong)uVar11;
            uVar11 = uVar11 + 4;
            *(undefined4 *)((long)puVar14 + (ulong)uVar7) = *(undefined4 *)(lVar26 + uVar15);
            uVar7 = uVar7 + 4;
          case 4:
            uVar15 = (ulong)uVar11;
            uVar11 = uVar11 + 4;
            *(undefined4 *)((long)puVar14 + (ulong)uVar7) = *(undefined4 *)(lVar26 + uVar15);
            uVar7 = uVar7 + 4;
          case 0:
            *(undefined4 *)((long)puVar14 + (ulong)uVar7) = *(undefined4 *)(lVar26 + (ulong)uVar11);
            goto LAB_0035fb20;
          }
        }
        memcpy((void *)((long)puVar14 + (ulong)uVar7),(void *)(lVar26 + (ulong)uVar11),
               *(size_t *)(puVar25 + 3));
      }
      else {
        memcpy((void *)((long)puVar14 + (ulong)puVar25[1]),puVar25,*(size_t *)(puVar25 + 3));
      }
LAB_0035fb20:
      puVar25 = puVar25 + 6;
    } while (puVar25 != puVar12 + (ulong)(iVar23 - 1) * 6 + 7);
  }
  puStack_30 = puStack_10;
  if ((uVar19 != 0) && (1 < param_5)) {
    puVar14 = puStack_10 + ((ulong)(param_5 - 2) + 1) * 0x40;
    puVar18 = puStack_10;
    do {
      puVar18 = memcpy(puVar18 + 0x40,puStack_30,__n);
    } while (puVar18 != puVar14);
  }
  uVar17 = puVar27[8];
  *(undefined8 **)(param_1 + uVar21 * 8 + 0x4120) = puStack_30;
  *(byte *)(param_1 + 0x419b) =
       *(byte *)(param_1 + 0x419b) & ((byte)(1 << (ulong)(param_3 & 0x1f)) ^ 0xff);
  *(uint *)(param_1 + (uVar21 + 0x1000) * 4 + 0x180) = uVar17;
LAB_0035f8fc:
  if (*puVar27 != 0) {
    lVar20 = param_1 + uVar21 * 4;
    if ((*(uint *)(lVar20 + 0x4168) == puVar27[8]) &&
       (((int)(uint)*(byte *)(param_1 + 0x419a) >> (param_3 & 0x1f) & 1U) == 0)) {
      puStack_28 = *(undefined8 **)(param_1 + uVar21 * 8 + 0x40f0);
    }
    if (puStack_28 == (undefined8 *)0x0) {
      uVar15 = FUN_003a5fa0(param_2,apuStack_20,(ulong)*puVar27 << 3,3);
      puStack_28 = apuStack_20[0];
      if ((int)uVar15 != 0) {
        return uVar15;
      }
      if (puVar27[5] != 0) {
        uVar15 = FUN_003a5fa0(param_2,&puStack_10,puVar27[5] + 4);
        if ((int)uVar15 != 0) {
          return uVar15;
        }
        memcpy(puStack_10,*(void **)(puVar27 + 2),(ulong)puVar27[5]);
        uVar15 = 0;
        if (puVar27[4] != 0) {
          do {
            lVar13 = uVar15 * 0xc;
            uVar17 = (int)uVar15 + 1;
            uVar15 = (ulong)uVar17;
            lVar26 = *(long *)(puVar27 + 6) + lVar13;
            puStack_28[*(uint *)(*(long *)(puVar27 + 6) + lVar13)] =
                 (ulong)(*(int *)(lVar26 + 4) - 1) & 0xfff |
                 ((long)puStack_10 + (ulong)*(uint *)(lVar26 + 8) >> 4) << 0xc;
          } while (uVar17 < puVar27[4]);
        }
        if ((char)puVar27[0x1c] != '\0') {
          puStack_30 = (undefined8 *)
                       ((long)puStack_10 +
                       (ulong)*(uint *)(*(long *)(puVar27 + 6) + (ulong)bStack_40 * 0xc + 8));
        }
      }
      puStack_10 = (undefined8 *)0x0;
      uStack_8 = 0;
      uVar17 = puVar27[0x10];
      if (uVar17 != 0) {
        uVar15 = 0;
        do {
          lVar26 = uVar15 * 8;
          lVar13 = *(long *)(puVar27 + 0xe);
          uVar9 = (ulong)*(uint *)(lVar13 + lVar26);
          if (*(uint *)(lVar13 + lVar26) == 0xffffffff) {
            uVar8 = 0;
            bVar5 = true;
          }
          else {
            lVar1 = param_1 + (ulong)*(uint *)(lVar13 + lVar26 + 4) * 0x10;
            uVar10 = *(ulong *)(lVar1 + 0x36f0);
            if (uVar10 == 0) {
              uVar8 = 0;
              bVar5 = true;
              if (puStack_10 == (undefined8 *)0x0) {
                uVar8 = FUN_003a5fa0(param_2,&puStack_10,0x10,4);
                bVar5 = uVar8 == 0;
                uVar9 = (ulong)*(uint *)(lVar13 + lVar26);
                uVar10 = 0;
                if (puStack_10 == (undefined8 *)0x0) goto LAB_0035ffa4;
              }
              uVar10 = ((ulong)puStack_10 >> 4) << 0xc;
            }
            else {
              uVar8 = 0;
              bVar5 = true;
              uVar10 = (ulong)((int)((ulong)*(uint *)(lVar1 + 0x36f8) + 0xf >> 4) - 1) & 0xfff |
                       (uVar10 >> 4) << 0xc;
            }
LAB_0035ffa4:
            puStack_28[uVar9] = uVar10;
            uVar17 = puVar27[0x10];
          }
          uVar11 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar11;
        } while ((uVar11 < uVar17) && (bVar5));
        if (uVar8 != 0) {
          return (ulong)uVar8;
        }
      }
      uVar17 = puVar27[8];
      *(undefined8 **)(param_1 + uVar21 * 8 + 0x40f0) = puStack_28;
      *(byte *)(param_1 + 0x419a) =
           *(byte *)(param_1 + 0x419a) & ((byte)(1 << (ulong)(param_3 & 0x1f)) ^ 0xff);
      *(uint *)(lVar20 + 0x4168) = uVar17;
    }
  }
  FUN_00361c40(param_1,param_6,param_3,puStack_30,puStack_28);
  FUN_003635c0(param_1,param_6,param_3,puVar22,puVar24);
  return 0;
}

