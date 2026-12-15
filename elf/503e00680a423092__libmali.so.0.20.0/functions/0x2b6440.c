// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_002b6440
// address: 0x2b6440
// body: available
// range: 0x2b6440-0x2b6b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6440(long param_1,uint param_2,uint param_3,ulong param_4,uint param_5,int param_6,
                 void *param_7)

{
  ulong *puVar1;
  uint *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined4 uVar13;
  code *pcVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  char *pcVar18;
  size_t __n;
  undefined1 auStack_400 [1024];
  
  if ((*(uint *)(param_1 + 0xc30) >> 1 & 1) == 0) {
    return;
  }
  lVar3 = param_1 + 0x13000;
  uVar11 = *(uint *)(param_1 + 0x257c0);
  uVar10 = (uint)param_4;
  if (((param_2 & 1) == 0) || ((param_3 & 1) == 0)) {
    uVar17 = 0;
  }
  else if ((param_5 & 1) == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
    if ((*(uint *)(param_1 + (ulong)uVar11 * 0x470 + 0x13bc0 + (param_4 >> 5 & 0x7ffffff) * 4) >>
         (ulong)(uVar10 & 0x1f) & 1) == 0) {
      return;
    }
  }
  uVar16 = 0;
  lVar15 = 0;
  lVar8 = lVar3 + (ulong)uVar11 * 0x470 + 0xbe0;
  do {
    if ((param_2 & (&DAT_010906d0)[lVar15]) != 0) {
      lVar12 = 0;
      uVar7 = uVar16;
      do {
        puVar2 = &DAT_010906f0 + lVar12;
        lVar12 = lVar12 + 1;
        uVar6 = (uint)uVar7;
        if ((param_3 & *puVar2) != 0) {
          if ((((((param_5 & 1) != 0) &&
                ((*(uint *)(lVar8 + (uVar7 >> 5) * 4 + 8) >> (ulong)(uVar6 & 0x1f) & 1) == 0)) ||
               (((param_5 & 2) != 0 &&
                ((*(uint *)(lVar8 + (ulong)(uVar6 + 1 >> 5) * 4 + 8) >> (ulong)(uVar6 + 1 & 0x1f) &
                 1) == 0)))) ||
              (((param_5 & 4) != 0 &&
               ((*(uint *)(lVar8 + (ulong)(uVar6 + 2 >> 5) * 4 + 8) >> (ulong)(uVar6 + 2 & 0x1f) & 1
                ) == 0)))) ||
             (((param_5 & 8) != 0 &&
              ((*(uint *)(lVar8 + (ulong)(uVar6 + 3 >> 5) * 4 + 8) >> (ulong)(uVar6 + 3 & 0x1f) & 1)
               == 0)))) {
            uVar6 = 1;
            goto joined_r0x002b6714;
          }
        }
        uVar7 = (ulong)(uVar6 + 4);
      } while (lVar12 != 9);
    }
    lVar15 = lVar15 + 1;
    uVar16 = (ulong)((int)uVar16 + 0x24);
  } while (lVar15 != 6);
  uVar6 = 0;
joined_r0x002b6714:
  if ((param_2 >> 4 & 1) != 0) {
    lVar8 = *(long *)(lVar3 + (ulong)uVar11 * 0x470 + 0xc08);
    if (lVar8 == 0) {
      puVar9 = (ulong *)0x0;
    }
    else {
      puVar9 = (ulong *)(lVar8 + -0x10);
    }
    if (param_3 < 2) {
      do {
        if (puVar9 == (ulong *)0x0) break;
        if (uVar10 == (uint)puVar9[1]) {
          if (((ulong)param_5 & *puVar9) != (ulong)param_5) goto LAB_002b6860;
          if (((uint)*puVar9 >> 4 & 1) != 0) {
            if ((param_2 >> 3 & 1) == 0) goto LAB_002b6614;
            goto LAB_002b6784;
          }
        }
        puVar1 = puVar9 + 2;
        puVar9 = (ulong *)(*puVar1 - 0x10);
      } while (*puVar1 != 0);
    }
    else {
      uVar7 = (ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5);
      uVar16 = (ulong)param_5 << (uVar7 & 0x3f);
      uVar7 = 0x10L << (uVar7 & 0x3f);
      do {
        if (puVar9 == (ulong *)0x0) break;
        if (uVar10 == (uint)puVar9[1]) {
          if (uVar16 != (uVar16 & *puVar9)) goto LAB_002b6860;
          if (uVar7 == (uVar7 & *puVar9)) {
            if ((param_2 >> 3 & 1) != 0) goto LAB_002b6784;
            goto LAB_002b6614;
          }
        }
        puVar1 = puVar9 + 2;
        puVar9 = (ulong *)(*puVar1 - 0x10);
      } while (*puVar1 != 0);
    }
  }
  if ((param_2 >> 3 & 1) != 0) goto LAB_002b6784;
LAB_002b6594:
  if (uVar17 < uVar6) {
    return;
  }
LAB_002b6614:
  if (param_3 == 0x10) {
    pcVar18 = "Performance";
  }
  else if (param_3 < 0x11) {
    if (param_3 == 2) {
LAB_002b6a68:
      pcVar18 = "Warning";
    }
    else {
      if (param_3 < 3) {
        if (param_3 == 1) {
          pcVar18 = "Error";
          goto LAB_002b663c;
        }
      }
      else if ((param_3 == 4) || (param_3 == 8)) goto LAB_002b6a68;
LAB_002b68bc:
      pcVar18 = "";
    }
  }
  else {
    if (param_3 != 0x40) {
      if (param_3 < 0x41) {
        if (param_3 == 0x20) goto LAB_002b68e4;
      }
      else if ((param_3 == 0x80) || (param_3 == 0x100)) goto LAB_002b68e4;
      goto LAB_002b68bc;
    }
LAB_002b68e4:
    pcVar18 = "Information";
  }
LAB_002b663c:
  if (param_2 == 1) {
    uVar5 = FUN_00272880(*(undefined4 *)(param_1 + 0x1c));
    param_6 = FUN_0053e5e0(auStack_400,0x400,"%s:%s:%s:%.*s",pcVar18,uVar5,"",param_6,param_7);
    pcVar14 = *(code **)(param_1 + 0x13bb0);
    uVar4 = 0x8246;
    if (pcVar14 == (code *)0x0) {
      __n = (size_t)param_6;
      uVar11 = *(uint *)(param_1 + 0x667c4);
      if (uVar11 == *(uint *)(param_1 + 0x667c8)) goto LAB_002b6b0c;
      goto LAB_002b6984;
    }
  }
  else {
    __n = (size_t)param_6;
    memcpy(auStack_400,param_7,__n);
    pcVar14 = *(code **)(param_1 + 0x13bb0);
    auStack_400[__n] = 0;
    if (pcVar14 == (code *)0x0) {
      uVar11 = *(uint *)(param_1 + 0x667c4);
      if (uVar11 == *(uint *)(param_1 + 0x667c8)) {
LAB_002b6b0c:
        if (*(char *)(param_1 + 0x667cc) == '\0') {
          return;
        }
        __n = (size_t)param_6;
      }
      uVar4 = 0x8246;
      if (param_2 - 2 < 0x1f) {
        uVar4 = *(undefined4 *)(&DAT_01090750 + (ulong)(param_2 - 2) * 4);
      }
LAB_002b6984:
      uVar16 = (ulong)uVar11;
      *(undefined4 *)(param_1 + uVar16 * 0x410 + 0x257c4) = uVar4;
      if (param_3 == 0x10) {
        uVar4 = 0x8250;
        goto LAB_002b69cc;
      }
      if (param_3 < 0x11) {
        if (param_3 == 4) {
          uVar4 = 0x824e;
          goto LAB_002b69cc;
        }
        uVar4 = 0x824f;
        if ((param_3 == 8) || (uVar4 = 0x824d, param_3 == 2)) goto LAB_002b69cc;
      }
      else {
        if (param_3 == 0x40) {
          uVar4 = 0x8268;
          goto LAB_002b69cc;
        }
        if (param_3 < 0x41) {
          uVar4 = 0x8251;
          if (param_3 != 0x20) {
            uVar4 = 0x824c;
          }
          goto LAB_002b69cc;
        }
        uVar4 = 0x8269;
        if ((param_3 == 0x80) || (uVar4 = 0x826a, param_3 == 0x100)) goto LAB_002b69cc;
      }
      uVar4 = 0x824c;
LAB_002b69cc:
      uVar13 = 0x9146;
      lVar3 = param_1 + 0x13bb0 + uVar16 * 0x410;
      *(undefined4 *)(lVar3 + 0x11c18) = uVar4;
      *(uint *)(lVar3 + 0x11c1c) = uVar10;
      if (param_5 - 2 < 7) {
        uVar13 = *(undefined4 *)(&DAT_010906b0 + (ulong)(param_5 - 2) * 4);
      }
      lVar3 = param_1 + 0x13bb0 + uVar16 * 0x410;
      *(undefined4 *)(lVar3 + 0x11c20) = uVar13;
      memcpy((void *)(param_1 + 0x13bb0 + uVar16 * 0x410 + 0x11c24),auStack_400,__n);
      *(undefined1 *)(lVar3 + __n + 0x11c24) = 0;
      *(undefined1 *)(param_1 + 0x667cc) = 0;
      *(uint *)(param_1 + 0x667c4) = *(int *)(param_1 + 0x667c4) + 1U & 0xff;
      return;
    }
    uVar4 = 0x8246;
    if (param_2 - 2 < 0x1f) {
      uVar4 = *(undefined4 *)(&DAT_01090750 + (ulong)(param_2 - 2) * 4);
    }
  }
  if (param_3 == 0x10) {
    uVar5 = 0x8250;
    goto LAB_002b66c0;
  }
  if (param_3 < 0x11) {
    if (param_3 == 4) {
      uVar5 = 0x824e;
      goto LAB_002b66c0;
    }
    uVar5 = 0x824f;
    if ((param_3 == 8) || (uVar5 = 0x824d, param_3 == 2)) goto LAB_002b66c0;
  }
  else {
    if (param_3 == 0x40) {
      uVar5 = 0x8268;
      goto LAB_002b66c0;
    }
    if (param_3 < 0x41) {
      uVar5 = 0x8251;
      if (param_3 != 0x20) {
        uVar5 = 0x824c;
      }
      goto LAB_002b66c0;
    }
    uVar5 = 0x8269;
    if ((param_3 == 0x80) || (uVar5 = 0x826a, param_3 == 0x100)) goto LAB_002b66c0;
  }
  uVar5 = 0x824c;
LAB_002b66c0:
  uVar13 = 0x9146;
  if (param_5 - 2 < 7) {
    uVar13 = *(undefined4 *)(&DAT_010906b0 + (ulong)(param_5 - 2) * 4);
  }
  (*pcVar14)(uVar4,uVar5,param_4 & 0xffffffff,uVar13,param_6,auStack_400,
             *(undefined8 *)(param_1 + 0x13bb8));
  return;
LAB_002b6860:
  if ((param_2 >> 3 & 1) == 0) {
    return;
  }
LAB_002b6784:
  lVar3 = *(long *)(lVar3 + (ulong)uVar11 * 0x470 + 0xc18);
  if (lVar3 == 0) {
    puVar9 = (ulong *)0x0;
  }
  else {
    puVar9 = (ulong *)(lVar3 + -0x10);
  }
  if (param_3 < 2) {
    do {
      if (puVar9 == (ulong *)0x0) break;
      if (uVar10 == (uint)puVar9[1]) {
        if (((ulong)param_5 & *puVar9) != (ulong)param_5) {
          return;
        }
        if (((uint)*puVar9 >> 4 & 1) != 0) goto LAB_002b6614;
      }
      puVar1 = puVar9 + 2;
      puVar9 = (ulong *)(*puVar1 - 0x10);
    } while (*puVar1 != 0);
  }
  else {
    uVar7 = (ulong)(uint)((0x20 - (int)LZCOUNT(param_3 - 1)) * 5);
    uVar16 = (ulong)param_5 << (uVar7 & 0x3f);
    uVar7 = 0x10L << (uVar7 & 0x3f);
    do {
      if (puVar9 == (ulong *)0x0) break;
      if (uVar10 == (uint)puVar9[1]) {
        if (uVar16 != (uVar16 & *puVar9)) {
          return;
        }
        if ((uVar7 & *puVar9) == uVar7) goto LAB_002b6614;
      }
      puVar1 = puVar9 + 2;
      puVar9 = (ulong *)(*puVar1 - 0x10);
    } while (*puVar1 != 0);
  }
  goto LAB_002b6594;
}

