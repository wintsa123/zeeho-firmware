// 功能：功能未能确认；可见对 memcmp、memchr 的调用。
// rea decompile_all
// name: FUN_0096eab4
// address: 0x96eab4
// body: available
// range: 0x96eab4-0x96effb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096eab4(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  size_t sVar13;
  char *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 local_10 [16];
  
  if ((*(int *)(param_1 + 0xed8) != 2) && (*(int *)(param_2 + 0x34) == 2)) {
    return;
  }
  if ((*(uint *)(param_3 + 0x2c) >> 3 & 1) == 0) {
    return;
  }
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) != 0) {
    FUN_00ef0c6c();
    if (extraout_x1 != 0) {
      if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) == 0) {
        auVar15 = ZEXT816(0);
      }
      else {
        auVar15 = FUN_00ef0c6c();
      }
      FUN_0096e890(param_1,param_2,param_1 + 0x12e8,auVar15._0_8_,auVar15._8_8_,param_4);
    }
    lVar11 = (ulong)*(uint *)(param_3 + 8) * 8;
    if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18) != 0) goto LAB_0096eb78;
    goto LAB_0096ec08;
  }
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18) == 0) {
    return;
  }
LAB_0096eb78:
  FUN_00ef0c6c();
  if (extraout_x1_00 == 0) {
LAB_0096ec00:
    lVar11 = (ulong)*(uint *)(param_3 + 8) << 3;
  }
  else {
    uVar12 = (ulong)*(uint *)(param_3 + 8);
    lVar11 = uVar12 * 8;
    if (*(long *)(param_3 + uVar12 * -8 + 0x10) != 0) {
      auVar15 = FUN_00ef0c6c();
      lVar11 = (ulong)*(uint *)(param_3 + 8) * 8;
      if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x18) != 0) goto LAB_0096ebb4;
      if (auVar15._8_8_ == 0) goto LAB_0096ec08;
      if (*(char *)(param_1 + 0xed2) == '\0') goto LAB_0096ed9c;
LAB_0096ede4:
      auVar15 = ZEXT816(0);
LAB_0096ebe8:
      FUN_0096e890(param_1,param_2,param_1 + 0x12e8,auVar15._0_8_,auVar15._8_8_,param_4);
      goto LAB_0096ec00;
    }
    if (*(long *)(param_3 + uVar12 * -8 + 0x18) == 0) goto LAB_0096ec08;
    auVar15 = ZEXT816(0);
LAB_0096ebb4:
    sVar13 = auVar15._8_8_;
    auVar16 = FUN_00ef0c6c();
    if ((auVar16._8_8_ == sVar13) &&
       ((sVar13 == 0 || (iVar5 = memcmp(auVar15._0_8_,auVar16._0_8_,sVar13), iVar5 == 0))))
    goto LAB_0096ec00;
    lVar11 = (ulong)*(uint *)(param_3 + 8) << 3;
    if (*(char *)(param_1 + 0xed2) != '\0') {
LAB_0096ebd0:
      if (*(long *)((param_3 - lVar11) + 0x18) == 0) goto LAB_0096ede4;
      auVar15 = FUN_00ef0c6c();
      goto LAB_0096ebe8;
    }
LAB_0096ed9c:
    lVar10 = *(long *)(param_1 + 0xe38);
    if (*(int *)(param_1 + 0xe48) != 0) {
      uVar3 = *(int *)(param_1 + 0xe48) - 1;
      uVar12 = (ulong)(uVar3 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
      lVar4 = uVar12 * 0x10;
      if (param_3 == *(ulong *)(lVar10 + lVar4)) {
LAB_0096edcc:
        if (*(long *)(lVar10 + lVar4 + 8) != 0) goto LAB_0096ebd0;
      }
      else if (*(ulong *)(lVar10 + lVar4) != 0xfffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar1 = (int)uVar12 + iVar5;
          iVar5 = iVar5 + 1;
          uVar12 = (ulong)(uVar1 & uVar3);
          lVar4 = uVar12 * 0x10;
          if (param_3 == *(ulong *)(lVar10 + lVar4)) goto LAB_0096edcc;
        } while (*(ulong *)(lVar10 + lVar4) != 0xfffffffffffffff8);
      }
    }
  }
LAB_0096ec08:
  if (*(long *)(param_3 + (0x10 - lVar11)) == 0) {
    return;
  }
  auVar15 = FUN_00ef0c6c();
  if (auVar15._8_8_ == 0) {
    return;
  }
  if ((*auVar15._0_8_ - 0x2bU & 0xfd) != 0) {
    return;
  }
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) == 0) {
    local_10 = ZEXT816(0);
    auVar15 = ZEXT816(0);
    uVar9 = 0xffffffffffffffff;
    uVar12 = 0;
LAB_0096ecc0:
    lVar11 = auVar15._0_8_;
    if (auVar15._8_8_ < uVar9) {
      uVar9 = auVar15._8_8_;
    }
    auVar15._8_8_ = uVar9 - uVar12;
    auVar15._0_8_ = lVar11 + uVar12;
    if (*(int *)(param_1 + 0xed8) == 2) {
      lVar11 = 0;
      pcVar14 = "";
LAB_0096ef00:
      FUN_0096e890(param_1,param_2,param_1 + 0x13b0,auVar15._0_8_,auVar15._8_8_,param_4);
      goto LAB_0096eec4;
    }
  }
  else {
    auVar15 = FUN_00ef0c6c();
    uVar9 = auVar15._8_8_;
    pcVar14 = auVar15._0_8_;
    local_10 = auVar15;
    if (uVar9 == 0) {
      uVar12 = 0;
      uVar9 = 0xffffffffffffffff;
      goto LAB_0096ecc0;
    }
    if ((*pcVar14 - 0x2bU & 0xfd) != 0) {
LAB_0096ec74:
      uVar12 = 0;
      pvVar6 = memchr(pcVar14,0x5b,uVar9);
      if ((pvVar6 != (void *)0x0) && (uVar12 = (long)pvVar6 + (1 - (long)pcVar14), uVar9 < uVar12))
      {
        uVar12 = uVar9;
      }
      pvVar6 = memchr(pcVar14,0x20,uVar9);
      uVar9 = 0xffffffffffffffff;
      if (pvVar6 != (void *)0x0) {
        uVar9 = (long)pvVar6 - (long)pcVar14;
        if ((ulong)((long)pvVar6 - (long)pcVar14) < uVar12) {
          uVar9 = uVar12;
        }
      }
      goto LAB_0096ecc0;
    }
    lVar11 = FUN_01005e14(local_10,") ",2,0);
    if (lVar11 == -1) goto LAB_0096ec74;
    pvVar6 = memchr(pcVar14,0x5b,uVar9);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = memchr(pcVar14,0x28,uVar9);
      if (pvVar6 == (void *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        sVar13 = (long)pvVar6 - (long)pcVar14;
        if (uVar9 < (ulong)((long)pvVar6 - (long)pcVar14)) {
          sVar13 = uVar9;
        }
        auVar15._8_8_ = sVar13;
        auVar15._0_8_ = pcVar14;
      }
    }
    else {
      uVar12 = (long)pvVar6 + (1 - (long)pcVar14);
      if (uVar9 < uVar12) {
        uVar12 = uVar9;
      }
      pvVar8 = memchr(pcVar14,0x28,uVar9);
      if (pvVar8 == (void *)0x0) {
        lVar11 = uVar9 - uVar12;
      }
      else {
        uVar2 = (long)pvVar8 - (long)pcVar14;
        if ((ulong)((long)pvVar8 - (long)pcVar14) < uVar12) {
          uVar2 = uVar12;
        }
        if (uVar9 < uVar2) {
          uVar2 = uVar9;
        }
        lVar11 = uVar2 - uVar12;
      }
      auVar15._8_8_ = lVar11;
      auVar15._0_8_ = pcVar14 + uVar12;
      uVar12 = (long)pvVar6 + (1 - (long)pcVar14);
      if (uVar9 < uVar12) {
        uVar12 = uVar9;
      }
    }
    pvVar6 = memchr(pcVar14,0x20,uVar9);
    if (pvVar6 != (void *)0x0) {
      uVar2 = (long)pvVar6 - (long)pcVar14;
      if ((ulong)((long)pvVar6 - (long)pcVar14) < uVar12) {
        uVar2 = uVar12;
      }
      if (uVar9 < uVar2) {
        uVar2 = uVar9;
      }
      uVar9 = uVar2;
    }
    pcVar14 = pcVar14 + uVar12;
    lVar11 = uVar9 - uVar12;
    if (*(int *)(param_1 + 0xed8) == 2) goto LAB_0096ef00;
LAB_0096eec4:
    if ((lVar11 != 0) && (*(int *)(param_1 + 0xed8) == 2)) {
      FUN_0096e890(param_1,param_2,param_1 + 0x13b0,pcVar14,lVar11,param_4);
    }
  }
  if (*(long *)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x10) == 0) {
    pvVar6 = (void *)0x0;
  }
  else {
    auVar15 = FUN_00ef0c6c();
    sVar13 = auVar15._8_8_;
    pvVar8 = auVar15._0_8_;
    pvVar6 = pvVar8;
    if (sVar13 != 0) {
      pvVar6 = memchr(pvVar8,0x20,sVar13);
      if (pvVar6 == (void *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = (long)pvVar6 + (1 - (long)pvVar8);
        if (sVar13 < uVar12) {
          uVar12 = sVar13;
        }
      }
      pvVar7 = memchr(pvVar8,0x5d,sVar13);
      pvVar6 = (void *)((long)pvVar8 + uVar12);
      lVar11 = sVar13 - uVar12;
      if (pvVar7 != (void *)0x0) {
        pvVar6 = (void *)((long)pvVar8 + uVar12);
        uVar9 = (long)pvVar7 - (long)pvVar8;
        if ((ulong)((long)pvVar7 - (long)pvVar8) < uVar12) {
          uVar9 = uVar12;
        }
        if (sVar13 < uVar9) {
          uVar9 = sVar13;
        }
        lVar11 = uVar9 - uVar12;
      }
      goto LAB_0096ed5c;
    }
  }
  lVar11 = 0;
LAB_0096ed5c:
  FUN_0096e890(param_1,param_2,param_1 + 0x12e8,pvVar6,lVar11,param_4);
  return;
}

