// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcba0c
// address: 0xfcba0c
// body: available
// range: 0xfcba0c-0xfcc2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fcba0c(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  if (*(long *)(param_2 + 4) != 0) {
    puVar4 = (uint *)FUN_0102a4f4(param_3,0xb0);
    *(uint **)(param_1 + 4) = puVar4;
    if (puVar4 == (uint *)0x0) {
      return false;
    }
    puVar17 = *(uint **)(param_2 + 4);
    *puVar4 = *puVar17;
    lVar5 = FUN_0102a4f4(param_3,(ulong)*puVar17 * 0xb8);
    *(long *)(puVar4 + 2) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    if (*puVar17 != 0) {
      uVar18 = 0;
      while( true ) {
        lVar19 = *(long *)(puVar17 + 2);
        lVar20 = uVar18 * 0xb8;
        lVar11 = lVar5 + lVar20;
        lVar16 = lVar19 + lVar20;
        *(undefined4 *)(lVar5 + lVar20) = *(undefined4 *)(lVar19 + lVar20);
        uVar1 = *(int *)(lVar19 + lVar20) + 4;
        lVar5 = FUN_0102a4f4(param_3,uVar1 & 0xfffffffc);
        *(long *)(lVar11 + 8) = lVar5;
        if (lVar5 == 0) {
          return false;
        }
        memset((void *)(lVar5 + (ulong)*(uint *)(lVar19 + lVar20)),0,
               (ulong)((uVar1 & 0xfffffffc) - *(uint *)(lVar19 + lVar20)));
        if (*(uint *)(lVar19 + lVar20) != 0) {
          memcpy(*(void **)(lVar11 + 8),*(void **)(lVar16 + 8),(ulong)*(uint *)(lVar19 + lVar20));
        }
        *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(lVar16 + 0x10);
        *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(lVar16 + 0x14);
        *(undefined4 *)(lVar11 + 0x18) = *(undefined4 *)(lVar16 + 0x18);
        *(undefined2 *)(lVar11 + 0x1c) = *(undefined2 *)(lVar16 + 0x1c);
        *(undefined2 *)(lVar11 + 0x1e) = *(undefined2 *)(lVar16 + 0x1e);
        iVar3 = FUN_00fca8f8(lVar11 + 0x20,lVar16 + 0x20,param_3);
        if (iVar3 == 0) {
          return false;
        }
        *(undefined4 *)(lVar11 + 0x78) = *(undefined4 *)(lVar16 + 0x78);
        lVar5 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar16 + 0x78) << 3);
        *(long *)(lVar11 + 0x80) = lVar5;
        if (lVar5 == 0) {
          return false;
        }
        if (*(int *)(lVar16 + 0x78) != 0) {
          uVar12 = 0;
          while( true ) {
            lVar2 = uVar12 * 8;
            lVar19 = lVar5 + lVar2;
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            lVar20 = *(long *)(lVar16 + 0x80) + lVar2;
            *(undefined2 *)(lVar5 + lVar2) = *(undefined2 *)(*(long *)(lVar16 + 0x80) + lVar2);
            *(undefined2 *)(lVar19 + 2) = *(undefined2 *)(lVar20 + 2);
            *(undefined2 *)(lVar19 + 4) = *(undefined2 *)(lVar20 + 4);
            *(undefined2 *)(lVar19 + 6) = *(undefined2 *)(lVar20 + 6);
            if (*(uint *)(lVar16 + 0x78) <= uVar1) break;
            lVar5 = *(long *)(lVar11 + 0x80);
          }
        }
        *(undefined4 *)(lVar11 + 0x88) = *(undefined4 *)(lVar16 + 0x88);
        lVar5 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar16 + 0x88) * 0xc);
        *(long *)(lVar11 + 0x90) = lVar5;
        if (lVar5 == 0) {
          return false;
        }
        if (*(int *)(lVar16 + 0x88) != 0) {
          uVar12 = 0;
          while( true ) {
            lVar20 = uVar12 * 0xc;
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            lVar19 = *(long *)(lVar16 + 0x90) + lVar20;
            *(undefined4 *)(lVar5 + lVar20) = *(undefined4 *)(*(long *)(lVar16 + 0x90) + lVar20);
            *(undefined4 *)(lVar5 + lVar20 + 4) = *(undefined4 *)(lVar19 + 4);
            *(undefined1 *)(lVar5 + lVar20 + 8) = *(undefined1 *)(lVar19 + 8);
            if (*(uint *)(lVar16 + 0x88) <= uVar1) break;
            lVar5 = *(long *)(lVar11 + 0x90);
          }
        }
        *(undefined4 *)(lVar11 + 0x98) = *(undefined4 *)(lVar16 + 0x98);
        lVar5 = FUN_0102a4f4(param_3,(ulong)*(uint *)(lVar16 + 0x98) << 4);
        *(long *)(lVar11 + 0xa0) = lVar5;
        if (lVar5 == 0) {
          return false;
        }
        if (*(int *)(lVar16 + 0x98) != 0) {
          uVar12 = 0;
          while( true ) {
            lVar2 = uVar12 * 0x10;
            lVar19 = lVar5 + lVar2;
            uVar1 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar1;
            lVar20 = *(long *)(lVar16 + 0xa0) + lVar2;
            *(undefined4 *)(lVar5 + lVar2) = *(undefined4 *)(*(long *)(lVar16 + 0xa0) + lVar2);
            *(undefined4 *)(lVar19 + 4) = *(undefined4 *)(lVar20 + 4);
            *(undefined4 *)(lVar19 + 8) = *(undefined4 *)(lVar20 + 8);
            *(undefined1 *)(lVar19 + 0xc) = *(undefined1 *)(lVar20 + 0xc);
            if (*(uint *)(lVar16 + 0x98) <= uVar1) break;
            lVar5 = *(long *)(lVar11 + 0xa0);
          }
        }
        if (*(long *)(lVar16 + 0xa8) != 0) {
          puVar6 = (uint *)FUN_0102a4f4(param_3,0x10);
          *(uint **)(lVar11 + 0xa8) = puVar6;
          if (puVar6 == (uint *)0x0) {
            return false;
          }
          puVar13 = *(uint **)(lVar16 + 0xa8);
          *puVar6 = *puVar13;
          if (*puVar13 != 0) {
            pvVar10 = (void *)FUN_0102a4f4(param_3,(ulong)*puVar13 << 2);
            *(void **)(puVar6 + 2) = pvVar10;
            if (pvVar10 == (void *)0x0) {
              return false;
            }
            memcpy(pvVar10,*(void **)(puVar13 + 2),(ulong)*puVar13 << 2);
          }
        }
        if (*(long *)(lVar16 + 0xb0) != 0) {
          puVar7 = (undefined4 *)FUN_0102a4f4(param_3,0x20);
          *(undefined4 **)(lVar11 + 0xb0) = puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            return false;
          }
          puVar14 = *(undefined4 **)(lVar16 + 0xb0);
          *puVar7 = *puVar14;
          puVar7[1] = puVar14[1];
          puVar7[2] = puVar14[2];
          puVar7[3] = puVar14[3];
          *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(puVar14 + 4);
          *(undefined1 *)((long)puVar7 + 0x11) = *(undefined1 *)((long)puVar14 + 0x11);
          if (*(long *)(puVar14 + 6) != 0) {
            puVar6 = (uint *)FUN_0102a4f4(param_3,0x10);
            *(uint **)(puVar7 + 6) = puVar6;
            if (puVar6 == (uint *)0x0) {
              return false;
            }
            puVar13 = *(uint **)(puVar14 + 6);
            *puVar6 = *puVar13;
            uVar1 = *puVar13 + 4 & 0xfffffffc;
            lVar5 = FUN_0102a4f4(param_3,uVar1);
            *(long *)(puVar6 + 2) = lVar5;
            if (lVar5 == 0) {
              return false;
            }
            memset((void *)(lVar5 + (ulong)*puVar13),0,(ulong)(uVar1 - *puVar13));
            if (*puVar13 != 0) {
              memcpy(*(void **)(puVar6 + 2),*(void **)(puVar13 + 2),(ulong)*puVar13);
            }
          }
        }
        uVar1 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar1;
        if (*puVar17 <= uVar1) break;
        lVar5 = *(long *)(puVar4 + 2);
      }
    }
    puVar4[4] = puVar17[4];
    if (puVar17[4] != 0) {
      pvVar10 = (void *)FUN_0102a4f4(param_3,(ulong)puVar17[4] << 2);
      *(void **)(puVar4 + 6) = pvVar10;
      if (pvVar10 == (void *)0x0) {
        return false;
      }
      memcpy(pvVar10,*(void **)(puVar17 + 6),(ulong)puVar17[4] << 2);
    }
    puVar4[8] = puVar17[8];
    lVar5 = FUN_0102a4f4(param_3,(ulong)puVar17[8] * 0xb8);
    *(long *)(puVar4 + 10) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    if (puVar17[8] != 0) {
      uVar18 = 0;
      while( true ) {
        lVar11 = uVar18 * 0xb8;
        uVar1 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar1;
        iVar3 = FUN_00fcaba0(lVar5 + lVar11,*(long *)(puVar17 + 10) + lVar11,param_3);
        if (iVar3 == 0) {
          return false;
        }
        if (puVar17[8] <= uVar1) break;
        lVar5 = *(long *)(puVar4 + 10);
      }
    }
    iVar3 = FUN_00fca4b4(puVar4 + 0xc,puVar17 + 0xc,param_3);
    if (iVar3 == 0) {
      return false;
    }
  }
  if (*(long *)(param_2 + 6) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0xc0);
    *(long *)(param_1 + 6) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar11 = *(long *)(param_2 + 6);
    iVar3 = FUN_00fcb2d0(lVar5,lVar11,param_3);
    if (iVar3 == 0) {
      return false;
    }
    iVar3 = FUN_00fc9ddc(lVar5 + 0x90,lVar11 + 0x90,param_3);
    if (iVar3 == 0) {
      return false;
    }
  }
  if (*(long *)(param_2 + 8) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0xb8);
    *(long *)(param_1 + 8) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    iVar3 = FUN_00fcb6ac(lVar5,*(undefined8 *)(param_2 + 8),param_3);
    if (iVar3 == 0) {
      return false;
    }
  }
  if (*(long *)(param_2 + 10) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0x98);
    *(long *)(param_1 + 10) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar11 = *(long *)(param_2 + 10);
    iVar3 = FUN_00fcb2d0(lVar5,lVar11,param_3);
    if (iVar3 == 0) {
      return false;
    }
    if (*(long *)(lVar11 + 0x90) != 0) {
      puVar8 = (undefined1 *)FUN_0102a4f4(param_3,1);
      *(undefined1 **)(lVar5 + 0x90) = puVar8;
      if (puVar8 == (undefined1 *)0x0) {
        return false;
      }
      *puVar8 = **(undefined1 **)(lVar11 + 0x90);
    }
  }
  if (*(long *)(param_2 + 0xc) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0xa8);
    *(long *)(param_1 + 0xc) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar11 = *(long *)(param_2 + 0xc);
    iVar3 = FUN_00fcb2d0(lVar5,lVar11,param_3);
    if (iVar3 == 0) {
      return false;
    }
    *(undefined4 *)(lVar5 + 0x90) = *(undefined4 *)(lVar11 + 0x90);
    *(undefined4 *)(lVar5 + 0x94) = *(undefined4 *)(lVar11 + 0x94);
    *(undefined4 *)(lVar5 + 0x98) = *(undefined4 *)(lVar11 + 0x98);
    *(undefined4 *)(lVar5 + 0x9c) = *(undefined4 *)(lVar11 + 0x9c);
    *(undefined4 *)(lVar5 + 0xa0) = *(undefined4 *)(lVar11 + 0xa0);
    *(undefined1 *)(lVar5 + 0xa4) = *(undefined1 *)(lVar11 + 0xa4);
  }
  if (*(long *)(param_2 + 0xe) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0xa8);
    *(long *)(param_1 + 0xe) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar11 = *(long *)(param_2 + 0xe);
    iVar3 = FUN_00fcb2d0(lVar5,lVar11,param_3);
    if (iVar3 == 0) {
      return false;
    }
    *(undefined4 *)(lVar5 + 0x90) = *(undefined4 *)(lVar11 + 0x90);
    *(undefined4 *)(lVar5 + 0x94) = *(undefined4 *)(lVar11 + 0x94);
    *(undefined4 *)(lVar5 + 0x98) = *(undefined4 *)(lVar11 + 0x98);
    *(undefined4 *)(lVar5 + 0x9c) = *(undefined4 *)(lVar11 + 0x9c);
    *(undefined1 *)(lVar5 + 0xa0) = *(undefined1 *)(lVar11 + 0xa0);
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    lVar5 = FUN_0102a4f4(param_3,0xa8);
    *(long *)(param_1 + 0x10) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    lVar11 = *(long *)(param_2 + 0x10);
    iVar3 = FUN_00fcb2d0(lVar5,lVar11,param_3);
    if (iVar3 == 0) {
      return false;
    }
    *(undefined2 *)(lVar5 + 0x90) = *(undefined2 *)(lVar11 + 0x90);
    *(undefined2 *)(lVar5 + 0x92) = *(undefined2 *)(lVar11 + 0x92);
    *(undefined1 *)(lVar5 + 0x94) = *(undefined1 *)(lVar11 + 0x94);
    *(undefined4 *)(lVar5 + 0x98) = *(undefined4 *)(lVar11 + 0x98);
    *(undefined4 *)(lVar5 + 0x9c) = *(undefined4 *)(lVar11 + 0x9c);
    if (*(long *)(lVar11 + 0xa0) != 0) {
      puVar9 = (ushort *)FUN_0102a4f4(param_3,0x18);
      *(ushort **)(lVar5 + 0xa0) = puVar9;
      if (puVar9 == (ushort *)0x0) {
        return false;
      }
      puVar15 = *(ushort **)(lVar11 + 0xa0);
      *puVar9 = *puVar15;
      if (*puVar15 != 0) {
        pvVar10 = (void *)FUN_0102a4f4(param_3,(ulong)*puVar15 << 2);
        *(void **)(puVar9 + 4) = pvVar10;
        if (pvVar10 == (void *)0x0) {
          return false;
        }
        memcpy(pvVar10,*(void **)(puVar15 + 4),(ulong)*puVar15 << 2);
      }
      *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar15 + 8);
      *(undefined4 *)(puVar9 + 10) = *(undefined4 *)(puVar15 + 10);
    }
  }
  if (*(long *)(param_2 + 0x12) != 0) {
    puVar7 = (undefined4 *)FUN_0102a4f4(param_3,0x10);
    *(undefined4 **)(param_1 + 0x12) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      return false;
    }
    puVar14 = *(undefined4 **)(param_2 + 0x12);
    *puVar7 = *puVar14;
    puVar7[1] = puVar14[1];
    lVar5 = FUN_0102a4f4(param_3,(ulong)(uint)puVar14[1] << 4);
    *(long *)(puVar7 + 2) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    if (puVar14[1] != 0) {
      uVar18 = 0;
      while( true ) {
        lVar11 = uVar18 * 0x10;
        lVar16 = *(long *)(puVar14 + 2);
        *(undefined4 *)(lVar5 + lVar11) = *(undefined4 *)(lVar16 + lVar11);
        pvVar10 = (void *)FUN_0102a4f4(param_3,*(undefined4 *)(lVar16 + lVar11));
        *(void **)(lVar5 + lVar11 + 8) = pvVar10;
        if (pvVar10 == (void *)0x0) {
          return false;
        }
        if (*(uint *)(lVar16 + lVar11) != 0) {
          memcpy(pvVar10,*(void **)(lVar16 + lVar11 + 8),(ulong)*(uint *)(lVar16 + lVar11));
        }
        uVar1 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar1;
        if ((uint)puVar14[1] <= uVar1) break;
        lVar5 = *(long *)(puVar7 + 2);
      }
    }
  }
  if (*(long *)(param_2 + 0x14) != 0) {
    puVar4 = (uint *)FUN_0102a4f4(param_3,0x10);
    *(uint **)(param_1 + 0x14) = puVar4;
    if (puVar4 == (uint *)0x0) {
      return false;
    }
    puVar17 = *(uint **)(param_2 + 0x14);
    *puVar4 = *puVar17;
    uVar1 = *puVar17 + 4 & 0xfffffffc;
    lVar5 = FUN_0102a4f4(param_3,uVar1);
    *(long *)(puVar4 + 2) = lVar5;
    if (lVar5 == 0) {
      return false;
    }
    memset((void *)(lVar5 + (ulong)*puVar17),0,(ulong)(uVar1 - *puVar17));
    if (*puVar17 != 0) {
      memcpy(*(void **)(puVar4 + 2),*(void **)(puVar17 + 2),(ulong)*puVar17);
    }
  }
  if (*(long *)(param_2 + 0x16) == 0) {
    return true;
  }
  lVar5 = FUN_0102a4f4(param_3,0x48);
  *(long *)(param_1 + 0x16) = lVar5;
  if (lVar5 == 0) {
    return false;
  }
  iVar3 = FUN_00fc9ff8(lVar5,*(undefined8 *)(param_2 + 0x16),param_3);
  return iVar3 != 0;
}

