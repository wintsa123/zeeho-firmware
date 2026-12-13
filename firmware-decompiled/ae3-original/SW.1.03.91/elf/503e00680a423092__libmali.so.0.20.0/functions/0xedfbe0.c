// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00edfbe0
// address: 0xedfbe0
// body: available
// range: 0xedfbe0-0xee29d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edfbe0(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  long *plVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *plVar12;
  code *pcVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long *plVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  long *local_70;
  long local_68 [3];
  undefined1 local_50 [16];
  long local_40 [8];
  
LAB_00edfbfc:
  while (*(uint *)((long)param_1 + 0x14) != *(uint *)(param_1 + 3)) {
    plVar9 = (long *)param_1[1];
    uVar17 = *(uint *)((long)param_1 + 0x14);
    if (plVar9 != (long *)*param_1) {
      uVar17 = *(uint *)(param_1 + 2);
    }
    plVar11 = plVar9 + uVar17;
    if (plVar9 == plVar11) {
LAB_00edfc84:
      pvVar4 = (void *)*plVar9;
    }
    else {
      pvVar4 = (void *)*plVar9;
      if ((long)pvVar4 + 2U < 2) {
        do {
          plVar9 = plVar9 + 1;
          if (plVar9 == plVar11) goto LAB_00edfc84;
          pvVar4 = (void *)*plVar9;
        } while ((long)pvVar4 + 2U < 2);
      }
    }
    if (pvVar4 != (void *)0x0) goto code_r0x00edfc4c;
  }
  puVar22 = (undefined8 *)param_1[0xac];
  for (puVar18 = (undefined8 *)param_1[0xab]; puVar22 != puVar18; puVar18 = puVar18 + 1) {
    FUN_00ef488c(*puVar18);
  }
  auVar27 = FUN_00edd4d4(param_1 + 0x59);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x5b);
  lVar23 = param_1[0x59];
LAB_00edfcc8:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfcc8;
  }
  auVar27 = FUN_00edd550(param_1 + 0x5c);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x5e);
  lVar23 = param_1[0x5c];
LAB_00edfd1c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfd1c;
  }
  auVar27 = FUN_00edd5cc(param_1 + 0x5f);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x61);
  lVar23 = param_1[0x5f];
LAB_00edfd70:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfd70;
  }
  auVar27 = FUN_00edd648(param_1 + 0x62);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 100);
  lVar23 = param_1[0x62];
LAB_00edfdc4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfdc4;
  }
  auVar27 = FUN_00edd6c4();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x67);
  lVar23 = param_1[0x65];
LAB_00edfe18:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfe18;
  }
  auVar27 = FUN_00edd740();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x6a);
  lVar23 = param_1[0x68];
LAB_00edfe6c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfe6c;
  }
  auVar27 = FUN_00edd7bc(param_1 + 0x6b);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x6d);
  lVar23 = param_1[0x6b];
LAB_00edfec0:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edfec0;
  }
  auVar27 = FUN_00edd838();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x70);
  lVar23 = param_1[0x6e];
LAB_00edff14:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edff14;
  }
  local_50 = FUN_00edd8b4();
  uVar17 = *(uint *)(param_1 + 0x73);
  lVar23 = param_1[0x71];
  while (local_50._0_8_ != (undefined8 *)(lVar23 + (ulong)uVar17 * 8)) {
    FUN_00ef488c(*local_50._0_8_);
    local_50._0_8_ = local_50._0_8_ + 8;
    FUN_00edf950(local_50);
  }
  auVar27 = FUN_00edd930();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x76);
  lVar23 = param_1[0x74];
LAB_00edffbc:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00edffbc;
  }
  auVar27 = FUN_00edd9ac();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x79);
  lVar23 = param_1[0x77];
LAB_00ee0010:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0010;
  }
  auVar27 = FUN_00edda28();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x7c);
  lVar23 = param_1[0x7a];
LAB_00ee0064:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0064;
  }
  auVar27 = FUN_00eddaa4();
  uVar17 = *(uint *)(param_1 + 0x7f);
  lVar23 = param_1[0x7d];
  while( true ) {
    local_50 = auVar27;
    if (auVar27._0_8_ == (undefined8 *)(lVar23 + (ulong)uVar17 * 8)) break;
    FUN_00ef488c(*auVar27._0_8_);
    local_50._0_8_ = local_50._0_8_ + 8;
    FUN_00edf9a0(local_50);
    auVar27._8_8_ = local_50._8_8_;
    auVar27._0_8_ = local_50._0_8_;
  }
  auVar27 = FUN_00eddb20();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x82);
  lVar23 = param_1[0x80];
LAB_00ee010c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee010c;
  }
  auVar27 = FUN_00eddb9c();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x85);
  lVar23 = param_1[0x83];
LAB_00ee0160:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0160;
  }
  auVar27 = FUN_00eddc18();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x88);
  lVar23 = param_1[0x86];
LAB_00ee01b4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee01b4;
  }
  auVar27 = FUN_00eddc94();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x8b);
  lVar23 = param_1[0x89];
LAB_00ee0208:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0208;
  }
  auVar27 = FUN_00eddd10();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x8e);
  lVar23 = param_1[0x8c];
LAB_00ee025c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee025c;
  }
  auVar27 = FUN_00eddd8c();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x91);
  lVar23 = param_1[0x8f];
LAB_00ee02b0:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee02b0;
  }
  auVar27 = FUN_00edde08();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x94);
  lVar23 = param_1[0x92];
LAB_00ee0304:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (plVar9 == auVar27._8_8_) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0304;
  }
  auVar27 = FUN_00edde84();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x97);
  lVar23 = param_1[0x95];
LAB_00ee0358:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0358;
  }
  auVar27 = FUN_00eddf00();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x9a);
  lVar23 = param_1[0x98];
LAB_00ee03ac:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee03ac;
  }
  auVar27 = FUN_00eddf7c();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x9d);
  lVar23 = param_1[0x9b];
LAB_00ee0400:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (plVar9 == auVar27._8_8_) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0400;
  }
  auVar27 = FUN_00eddff8();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa0);
  lVar23 = param_1[0x9e];
LAB_00ee0454:
  if (plVar9 != (long *)(lVar23 + (ulong)uVar17 * 8)) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0454;
  }
  auVar27 = FUN_00ede074();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa3);
  lVar23 = param_1[0xa1];
LAB_00ee04a8:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee04a8;
  }
  auVar27 = FUN_00ede0f0();
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa6);
  lVar23 = param_1[0xa4];
LAB_00ee04fc:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00ef488c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee04fc;
  }
  auVar27 = FUN_00edd200();
  uVar17 = *(uint *)(param_1 + 0x31);
  lVar23 = param_1[0x2f];
  plVar9 = auVar27._0_8_;
joined_r0x00ee0570:
  if ((long *)(lVar23 + (ulong)uVar17 * 0x10) != plVar9) {
    FUN_00ef22b4(plVar9[1] + 8,0);
    plVar11 = plVar9 + 2;
    do {
      plVar5 = plVar11;
      plVar9 = auVar27._8_8_;
      if (plVar5 == auVar27._8_8_) break;
      plVar11 = plVar5 + 2;
    } while ((*plVar5 == -8) || (plVar9 = plVar5, *plVar5 == -0x10));
    goto joined_r0x00ee0570;
  }
  auVar27 = FUN_00edd27c();
  uVar17 = *(uint *)(param_1 + 0x34);
  lVar23 = param_1[0x32];
  plVar9 = auVar27._0_8_;
joined_r0x00ee05d4:
  if ((long *)(lVar23 + (ulong)uVar17 * 0x10) != plVar9) {
    *(undefined8 *)(plVar9[1] + 0x18) = 0;
    plVar11 = plVar9 + 2;
    do {
      plVar5 = plVar11;
      plVar9 = auVar27._8_8_;
      if (plVar5 == auVar27._8_8_) break;
      plVar11 = plVar5 + 2;
    } while ((*plVar5 == -4) || (plVar9 = plVar5, *plVar5 == -8));
    goto joined_r0x00ee05d4;
  }
  puVar22 = (undefined8 *)param_1[0xac];
  for (puVar18 = (undefined8 *)param_1[0xab]; puVar22 != puVar18; puVar18 = puVar18 + 1) {
    FUN_00ef4958(*puVar18);
  }
  auVar27 = FUN_00edd4d4(param_1 + 0x59);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x5b);
  lVar23 = param_1[0x59];
LAB_00ee0638:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00ef488c(lVar24);
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (plVar9 == auVar27._8_8_) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0638;
  }
  auVar27 = FUN_00edd550(param_1 + 0x5c);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x5e);
  lVar23 = param_1[0x5c];
LAB_00ee06a4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00ef488c(lVar24);
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee06a4;
  }
  auVar27 = FUN_00edd5cc(param_1 + 0x5f);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x61);
  lVar23 = param_1[0x5f];
LAB_00ee0710:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      if (*(void **)(lVar24 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(lVar24 + 0x18));
      }
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0710;
  }
  auVar27 = FUN_00edd648(param_1 + 0x62);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 100);
  lVar23 = param_1[0x62];
LAB_00ee0780:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0780;
  }
  auVar27 = FUN_00edd6c4(param_1 + 0x65);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x67);
  lVar23 = param_1[0x65];
LAB_00ee07e4:
  if (plVar9 != (long *)(lVar23 + (ulong)uVar17 * 8)) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00ef488c(lVar24);
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee07e4;
  }
  auVar27 = FUN_00edd740(param_1 + 0x68);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x6a);
  lVar23 = param_1[0x68];
LAB_00ee0850:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0850;
  }
  auVar27 = FUN_00edd7bc(param_1 + 0x6b);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x6d);
  lVar23 = param_1[0x6b];
LAB_00ee08b4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (plVar9 == auVar27._8_8_) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee08b4;
  }
  auVar27 = FUN_00edd838(param_1 + 0x6e);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x70);
  lVar23 = param_1[0x6e];
LAB_00ee0918:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0918;
  }
  auVar28 = FUN_00edd8b4(param_1 + 0x71);
  uVar17 = *(uint *)(param_1 + 0x73);
  lVar23 = param_1[0x71];
  while( true ) {
    local_50 = auVar28;
    if (auVar28._0_8_ == (long *)(lVar23 + (ulong)uVar17 * 8)) break;
    lVar24 = *auVar28._0_8_;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    local_50._0_8_ = local_50._0_8_ + 8;
    FUN_00edf950(local_50);
    auVar28._8_8_ = local_50._8_8_;
    auVar28._0_8_ = local_50._0_8_;
  }
  auVar27 = FUN_00edd930(param_1 + 0x74);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x76);
  lVar23 = param_1[0x74];
LAB_00ee09dc:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee09dc;
  }
  auVar27 = FUN_00edd9ac(param_1 + 0x77);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x79);
  lVar23 = param_1[0x77];
LAB_00ee0a40:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0a40;
  }
  auVar27 = FUN_00edda28(param_1 + 0x7a);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x7c);
  lVar23 = param_1[0x7a];
LAB_00ee0aa4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0aa4;
  }
  auVar29 = FUN_00eddaa4(param_1 + 0x7d);
  uVar17 = *(uint *)(param_1 + 0x7f);
  lVar23 = param_1[0x7d];
  while( true ) {
    local_50 = auVar29;
    if (auVar29._0_8_ == (long *)(lVar23 + (ulong)uVar17 * 8)) break;
    lVar24 = *auVar29._0_8_;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    local_50._0_8_ = local_50._0_8_ + 8;
    FUN_00edf9a0(local_50);
    auVar29._8_8_ = local_50._8_8_;
    auVar29._0_8_ = local_50._0_8_;
  }
  auVar27 = FUN_00eddb20(param_1 + 0x80);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x82);
  lVar23 = param_1[0x80];
LAB_00ee0b68:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0b68;
  }
  auVar27 = FUN_00eddb9c(param_1 + 0x83);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x85);
  lVar23 = param_1[0x83];
LAB_00ee0bcc:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0bcc;
  }
  auVar27 = FUN_00eddc18(param_1 + 0x86);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x88);
  lVar23 = param_1[0x86];
LAB_00ee0c30:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0c30;
  }
  auVar27 = FUN_00eddc94(param_1 + 0x89);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x8b);
  lVar23 = param_1[0x89];
LAB_00ee0c94:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0c94;
  }
  auVar27 = FUN_00eddd10(param_1 + 0x8c);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x8e);
  lVar23 = param_1[0x8c];
LAB_00ee0cf8:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0cf8;
  }
  auVar27 = FUN_00eddd8c(param_1 + 0x8f);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x91);
  lVar23 = param_1[0x8f];
LAB_00ee0d5c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0d5c;
  }
  auVar27 = FUN_00edde08(param_1 + 0x92);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x94);
  lVar23 = param_1[0x92];
LAB_00ee0dc0:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0dc0;
  }
  auVar27 = FUN_00edde84(param_1 + 0x95);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x97);
  lVar23 = param_1[0x95];
LAB_00ee0e24:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0e24;
  }
  auVar27 = FUN_00eddf00(param_1 + 0x98);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x9a);
  lVar23 = param_1[0x98];
LAB_00ee0e88:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0e88;
  }
  auVar27 = FUN_00eddf7c(param_1 + 0x9b);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0x9d);
  lVar23 = param_1[0x9b];
LAB_00ee0eec:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0eec;
  }
  auVar27 = FUN_00eddff8(param_1 + 0x9e);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa0);
  lVar23 = param_1[0x9e];
LAB_00ee0f50:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0f50;
  }
  auVar27 = FUN_00ede074(param_1 + 0xa1);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa3);
  lVar23 = param_1[0xa1];
LAB_00ee0fb4:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee0fb4;
  }
  auVar27 = FUN_00ede0f0(param_1 + 0xa4);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xa6);
  lVar23 = param_1[0xa4];
LAB_00ee1018:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00edbf30(lVar24 + 0x10);
      FUN_00ef1ccc(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee1018;
  }
  auVar27 = FUN_00edf9f0(param_1 + 199);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xc9);
  lVar23 = param_1[199];
joined_r0x00ee1080:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
      plVar11 = (long *)(lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar11 = *(long **)(lVar24 + -8);
    }
    plVar5 = plVar11 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * 3;
    for (; plVar11 != plVar5; plVar11 = plVar11 + 3) {
      if (*plVar11 != 0) {
        uVar14 = plVar11[2];
        *(long *)(uVar14 & 0xfffffffffffffffc) = plVar11[1];
        lVar24 = plVar11[1];
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = uVar14 & 0xfffffffffffffffc | *(ulong *)(lVar24 + 0x10) & 3;
        }
      }
      *plVar11 = 0;
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto joined_r0x00ee1080;
  }
  auVar27 = FUN_00edfa6c(param_1 + 0xb1);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xb3);
  lVar23 = param_1[0xb1];
LAB_00ee1160:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    FUN_00edb87c(*plVar9);
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto LAB_00ee1160;
  }
  auVar27 = FUN_00edfae8(param_1 + 0xb4);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xb6);
  lVar23 = param_1[0xb4];
joined_r0x00ee1188:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
      plVar11 = (long *)(lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar11 = *(long **)(lVar24 + -8);
    }
    plVar5 = plVar11 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * 3;
    for (; plVar11 != plVar5; plVar11 = plVar11 + 3) {
      if (*plVar11 != 0) {
        uVar14 = plVar11[2];
        *(long *)(uVar14 & 0xfffffffffffffffc) = plVar11[1];
        lVar24 = plVar11[1];
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = uVar14 & 0xfffffffffffffffc | *(ulong *)(lVar24 + 0x10) & 3;
        }
      }
      *plVar11 = 0;
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto joined_r0x00ee1188;
  }
  auVar27 = FUN_00edfb64(param_1 + 0xb7);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xb9);
  lVar23 = param_1[0xb7];
joined_r0x00ee123c:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if ((*(byte *)(lVar24 + 0x17) >> 6 & 1) == 0) {
      plVar11 = (long *)(lVar24 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar11 = *(long **)(lVar24 + -8);
    }
    plVar5 = plVar11 + ((ulong)*(uint *)(lVar24 + 0x14) & 0xfffffff) * 3;
    for (; plVar11 != plVar5; plVar11 = plVar11 + 3) {
      if (*plVar11 != 0) {
        uVar14 = plVar11[2];
        *(long *)(uVar14 & 0xfffffffffffffffc) = plVar11[1];
        lVar24 = plVar11[1];
        if (lVar24 != 0) {
          *(ulong *)(lVar24 + 0x10) = uVar14 & 0xfffffffffffffffc | *(ulong *)(lVar24 + 0x10) & 3;
        }
      }
      *plVar11 = 0;
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto joined_r0x00ee123c;
  }
  auVar27 = FUN_00edf9f0(param_1 + 199);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xc9);
  lVar23 = param_1[199];
joined_r0x00ee12f0:
  if (plVar9 != (long *)(lVar23 + (ulong)uVar17 * 8)) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00f0ff88(lVar24);
      FUN_00f0bd44(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto joined_r0x00ee12f0;
  }
  auVar27 = FUN_00edfa6c(param_1 + 0xb1);
  uVar17 = *(uint *)(param_1 + 0xb3);
  lVar23 = param_1[0xb1];
  plVar9 = auVar27._0_8_;
joined_r0x00ee1358:
  if ((long *)(lVar23 + (ulong)uVar17 * 8) != plVar9) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00f0ff88(lVar24);
      FUN_00f0bd44(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar5 = plVar11;
      plVar9 = auVar27._8_8_;
      if (plVar5 == auVar27._8_8_) break;
      plVar11 = plVar5 + 1;
    } while ((*plVar5 == -8) || (plVar9 = plVar5, *plVar5 == -0x10));
    goto joined_r0x00ee1358;
  }
  auVar27 = FUN_00edfae8(param_1 + 0xb4);
  uVar17 = *(uint *)(param_1 + 0xb6);
  lVar23 = param_1[0xb4];
  plVar9 = auVar27._0_8_;
joined_r0x00ee13c0:
  if (plVar9 != (long *)(lVar23 + (ulong)uVar17 * 8)) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00f0ff88(lVar24);
      FUN_00f0bd44(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar5 = plVar11;
      plVar9 = auVar27._8_8_;
      if (plVar5 == auVar27._8_8_) break;
      plVar11 = plVar5 + 1;
    } while ((*plVar5 == -8) || (plVar9 = plVar5, *plVar5 == -0x10));
    goto joined_r0x00ee13c0;
  }
  auVar27 = FUN_00edfb64(param_1 + 0xb7);
  plVar9 = auVar27._0_8_;
  uVar17 = *(uint *)(param_1 + 0xb9);
  lVar23 = param_1[0xb7];
joined_r0x00ee1428:
  if (plVar9 != (long *)(lVar23 + (ulong)uVar17 * 8)) {
    lVar24 = *plVar9;
    if (lVar24 != 0) {
      FUN_00f0ff88(lVar24);
      FUN_00f0bd44(lVar24);
    }
    plVar11 = plVar9 + 1;
    do {
      plVar9 = plVar11;
      if (auVar27._8_8_ == plVar9) break;
      plVar11 = plVar9 + 1;
    } while ((*plVar9 == -8) || (*plVar9 == -0x10));
    goto joined_r0x00ee1428;
  }
  if ((int)param_1[0xcb] == 0) {
    plVar9 = (long *)(param_1[0xca] + (ulong)*(uint *)(param_1 + 0xcc) * 8);
    plVar11 = plVar9;
  }
  else {
    plVar5 = (long *)param_1[0xca];
    plVar9 = plVar5 + *(uint *)(param_1 + 0xcc);
    plVar11 = plVar9;
    if ((plVar5 != plVar9) && ((*plVar5 == -8 || (plVar11 = plVar5, *plVar5 == -0x10)))) {
      do {
        plVar5 = plVar5 + 1;
        plVar11 = plVar5;
        if (plVar9 == plVar5) break;
      } while ((*plVar5 == -8) || (*plVar5 == -0x10));
    }
  }
joined_r0x00ee14ac:
  if (plVar9 != plVar11) {
    pvVar4 = (void *)*plVar11;
    if (pvVar4 != (void *)0x0) {
      puVar18 = (undefined8 *)(*(long *)((long)pvVar4 + 0x20) + -0x18);
      if (puVar18 != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00edb440(puVar18,local_50);
      }
      puVar18 = (undefined8 *)(*(long *)((long)pvVar4 + 0x18) + -0x18);
      if (puVar18 != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00edb440(puVar18,local_50);
      }
      FUN_00f0ff88(pvVar4);
      operator_delete(pvVar4);
    }
    plVar5 = plVar11 + 1;
    do {
      plVar21 = plVar5;
      plVar11 = plVar9;
      if (plVar21 == plVar9) break;
      plVar5 = plVar21 + 1;
    } while ((*plVar21 == -8) || (plVar11 = plVar21, *plVar21 == -0x10));
    goto joined_r0x00ee14ac;
  }
  iVar1 = (int)param_1[0xaf];
  plVar9 = param_1 + 0xae;
  if (iVar1 == 0) {
    if (*(int *)((long)param_1 + 0x57c) != 0) {
      uVar17 = *(uint *)(param_1 + 0xb0);
      uVar14 = (ulong)uVar17;
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00ee24b0;
      FUN_00edd39c(plVar9);
      if ((int)param_1[0xb0] == 0) goto LAB_00ee2504;
      operator_delete((void *)param_1[0xae]);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      param_1[0xae] = 0;
      *(undefined4 *)(param_1 + 0xaf) = 0;
      *(undefined4 *)((long)param_1 + 0x57c) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0xb0);
    uVar14 = (ulong)uVar17;
    if (((uint)(iVar1 * 4) < uVar17) && (0x40 < uVar17)) {
      uVar14 = 0x40;
      FUN_00edd39c(plVar9);
      if (iVar1 + -1 != 0) {
        uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar17 < 0x41) {
          uVar17 = 0x40;
        }
        uVar14 = (ulong)uVar17;
      }
      if ((int)param_1[0xb0] == (int)uVar14) {
        puVar18 = (undefined8 *)param_1[0xae];
        *(undefined4 *)(param_1 + 0xaf) = 0;
        puVar22 = puVar18 + uVar14 * 2;
        *(undefined4 *)((long)param_1 + 0x57c) = 0;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        operator_delete((void *)param_1[0xae]);
        uVar17 = (uint)((int)uVar14 << 2) / 3 + 1;
        uVar17 = uVar17 | uVar17 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        lVar23 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
        *(int *)(param_1 + 0xb0) = (int)lVar23;
        puVar18 = operator_new(lVar23 * 0x10);
        *(undefined4 *)(param_1 + 0xaf) = 0;
        param_1[0xae] = (long)puVar18;
        *(undefined4 *)((long)param_1 + 0x57c) = 0;
        puVar22 = puVar18 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
LAB_00ee24b0:
      plVar11 = (long *)param_1[0xae];
      plVar5 = plVar11 + uVar14 * 2;
      for (; plVar11 != plVar5; plVar11 = plVar11 + 2) {
        if (*plVar11 != -8) {
          if ((*plVar11 != -0x10) && (lVar23 = plVar11[1], lVar23 != 0)) {
            FUN_00f0ff88(lVar23);
            FUN_00f0bd44(lVar23);
          }
          *plVar11 = -8;
        }
      }
LAB_00ee2504:
      *(undefined4 *)(param_1 + 0xaf) = 0;
      *(undefined4 *)((long)param_1 + 0x57c) = 0;
    }
  }
  iVar1 = (int)param_1[0xbb];
  plVar11 = param_1 + 0xba;
  if (iVar1 == 0) {
    if (*(int *)((long)param_1 + 0x5dc) != 0) {
      uVar17 = *(uint *)(param_1 + 0xbc);
      uVar14 = (ulong)uVar17;
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00ee2510;
      FUN_00edd404(plVar11);
      if ((int)param_1[0xbc] == 0) goto LAB_00ee2564;
      operator_delete((void *)param_1[0xba]);
      *(undefined4 *)(param_1 + 0xbc) = 0;
      param_1[0xba] = 0;
      *(undefined4 *)(param_1 + 0xbb) = 0;
      *(undefined4 *)((long)param_1 + 0x5dc) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0xbc);
    uVar14 = (ulong)uVar17;
    if (((uint)(iVar1 * 4) < uVar17) && (0x40 < uVar17)) {
      uVar14 = 0x40;
      FUN_00edd404(plVar11);
      if (iVar1 + -1 != 0) {
        uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar17 < 0x41) {
          uVar17 = 0x40;
        }
        uVar14 = (ulong)uVar17;
      }
      if ((int)uVar14 == (int)param_1[0xbc]) {
        puVar18 = (undefined8 *)param_1[0xba];
        *(undefined4 *)(param_1 + 0xbb) = 0;
        puVar22 = puVar18 + uVar14 * 2;
        *(undefined4 *)((long)param_1 + 0x5dc) = 0;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        operator_delete((void *)param_1[0xba]);
        uVar17 = (uint)((int)uVar14 << 2) / 3 + 1;
        uVar17 = uVar17 | uVar17 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        lVar23 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
        *(int *)(param_1 + 0xbc) = (int)lVar23;
        puVar18 = operator_new(lVar23 * 0x10);
        *(undefined4 *)(param_1 + 0xbb) = 0;
        param_1[0xba] = (long)puVar18;
        *(undefined4 *)((long)param_1 + 0x5dc) = 0;
        puVar22 = puVar18 + (ulong)*(uint *)(param_1 + 0xbc) * 2;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
LAB_00ee2510:
      plVar5 = (long *)param_1[0xba];
      plVar21 = plVar5 + uVar14 * 2;
      for (; plVar5 != plVar21; plVar5 = plVar5 + 2) {
        if (*plVar5 != -8) {
          if ((*plVar5 != -0x10) && (lVar23 = plVar5[1], lVar23 != 0)) {
            FUN_00f0ff88(lVar23);
            FUN_00f0bd44(lVar23);
          }
          *plVar5 = -8;
        }
      }
LAB_00ee2564:
      *(undefined4 *)(param_1 + 0xbb) = 0;
      *(undefined4 *)((long)param_1 + 0x5dc) = 0;
    }
  }
  iVar1 = (int)param_1[0xbe];
  plVar5 = param_1 + 0xbd;
  if (iVar1 == 0) {
    if (*(int *)((long)param_1 + 0x5f4) != 0) {
      uVar17 = *(uint *)(param_1 + 0xbf);
      uVar14 = (ulong)uVar17;
      if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00ee25b8;
      FUN_00edd46c(plVar5);
      if ((int)param_1[0xbf] == 0) goto LAB_00ee260c;
      operator_delete((void *)param_1[0xbd]);
      *(undefined4 *)(param_1 + 0xbf) = 0;
      param_1[0xbd] = 0;
      *(undefined4 *)(param_1 + 0xbe) = 0;
      *(undefined4 *)((long)param_1 + 0x5f4) = 0;
    }
  }
  else {
    uVar17 = *(uint *)(param_1 + 0xbf);
    uVar14 = (ulong)uVar17;
    if (((uint)(iVar1 * 4) < uVar17) && (0x40 < uVar17)) {
      uVar14 = 0x40;
      FUN_00edd46c(plVar5);
      if (iVar1 + -1 != 0) {
        uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar17 < 0x41) {
          uVar17 = 0x40;
        }
        uVar14 = (ulong)uVar17;
      }
      if ((int)uVar14 == (int)param_1[0xbf]) {
        puVar18 = (undefined8 *)param_1[0xbd];
        *(undefined4 *)(param_1 + 0xbe) = 0;
        puVar22 = puVar18 + uVar14 * 2;
        *(undefined4 *)((long)param_1 + 0x5f4) = 0;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
      else {
        operator_delete((void *)param_1[0xbd]);
        uVar17 = (uint)((int)uVar14 << 2) / 3 + 1;
        uVar17 = uVar17 | uVar17 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        lVar23 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
        *(int *)(param_1 + 0xbf) = (int)lVar23;
        puVar18 = operator_new(lVar23 * 0x10);
        *(undefined4 *)(param_1 + 0xbe) = 0;
        param_1[0xbd] = (long)puVar18;
        *(undefined4 *)((long)param_1 + 0x5f4) = 0;
        puVar22 = puVar18 + (ulong)*(uint *)(param_1 + 0xbf) * 2;
        for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
LAB_00ee25b8:
      plVar21 = (long *)param_1[0xbd];
      plVar12 = plVar21 + uVar14 * 2;
      for (; plVar21 != plVar12; plVar21 = plVar21 + 2) {
        if (*plVar21 != -8) {
          if ((*plVar21 != -0x10) && (lVar23 = plVar21[1], lVar23 != 0)) {
            FUN_00f0ff88(lVar23);
            FUN_00f0bd44(lVar23);
          }
          *plVar21 = -8;
        }
      }
LAB_00ee260c:
      *(undefined4 *)(param_1 + 0xbe) = 0;
      *(undefined4 *)((long)param_1 + 0x5f4) = 0;
    }
  }
  plVar21 = param_1 + 0x13;
  FUN_00edf620();
  iVar1 = (int)param_1[0x14];
  if ((iVar1 == 0) && (*(int *)((long)param_1 + 0xa4) == 0)) {
LAB_00ee157c:
    uVar17 = *(uint *)(param_1 + 0xc1);
    plVar12 = (long *)param_1[0xc0];
joined_r0x00ee267c:
    if (uVar17 != 0) {
      lVar23 = *plVar12;
      plVar25 = plVar12;
      if ((lVar23 == 0) || (lVar23 == -8)) {
        do {
          do {
            lVar23 = plVar25[1];
            plVar25 = plVar25 + 1;
          } while (lVar23 == 0);
        } while (lVar23 == -8);
      }
      while (plVar12 + uVar17 != plVar25) {
        lVar23 = *(long *)(lVar23 + 8);
        if (lVar23 != 0) {
          FUN_00edbe1c(lVar23);
          FUN_00f0bd44(lVar23);
        }
        lVar23 = plVar25[1];
        plVar25 = plVar25 + 1;
        if ((lVar23 == 0) || (lVar23 == -8)) {
          do {
            do {
              plVar25 = plVar25 + 1;
              lVar23 = *plVar25;
            } while (lVar23 == 0);
          } while (lVar23 == -8);
        }
      }
    }
    if (*(int *)((long)param_1 + 0x60c) != 0) {
      lVar23 = param_1[0xc1];
      if ((int)lVar23 != 0) {
        lVar24 = 0;
        do {
          lVar8 = param_1[0xc0];
          puVar18 = (undefined8 *)(lVar8 + lVar24);
          puVar10 = *(undefined1 **)(lVar8 + lVar24);
          if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
            free(puVar10);
          }
          lVar24 = lVar24 + 8;
          *puVar18 = 0;
        } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
      }
      *(undefined4 *)((long)param_1 + 0x60c) = 0;
      *(undefined4 *)(param_1 + 0xc2) = 0;
    }
    FUN_00fed05c(local_50,param_1[0x17]);
    local_70 = (long *)local_50._0_8_;
    FUN_00fed05c(local_50,param_1[0x17] + (ulong)*(uint *)(param_1 + 0x18) * 8);
    uVar2 = local_50._0_8_;
    while ((long *)uVar2 != local_70) {
      while( true ) {
        plVar12 = local_70;
        FUN_00fed088(&local_70);
        if ((plVar12 == (long *)0x0) || (plVar12 + -1 == (long *)0x0)) break;
        (**(code **)(plVar12[-1] + 8))(plVar12 + -1);
        if ((long *)uVar2 == local_70) goto LAB_00ee1600;
      }
    }
LAB_00ee1600:
    FUN_00fed05c(local_50,param_1[0x1a]);
    local_70 = (long *)local_50._0_8_;
    FUN_00fed05c(local_50,param_1[0x1a] + (ulong)*(uint *)(param_1 + 0x1b) * 8);
    uVar2 = local_50._0_8_;
    plVar12 = local_70;
    while (local_70 = plVar12, (long *)uVar2 != plVar12) {
      FUN_00fed088(&local_70);
      operator_delete(plVar12);
      plVar12 = local_70;
    }
    FUN_00fed05c(local_50,param_1[0x1d]);
    local_70 = (long *)local_50._0_8_;
    FUN_00fed05c(local_50,param_1[0x1d] + (ulong)*(uint *)(param_1 + 0x1e) * 8);
    uVar2 = local_50._0_8_;
    plVar12 = local_70;
    while (local_70 = plVar12, (long *)uVar2 != plVar12) {
      FUN_00fed088(&local_70);
      operator_delete(plVar12);
      plVar12 = local_70;
    }
    local_50._0_8_ = local_40;
    local_50._8_4_ = 0;
    local_50._12_4_ = 8;
    if (8 < *(uint *)(param_1 + 0x33)) {
      FUN_00ffe354(local_50,local_50._0_8_,*(uint *)(param_1 + 0x33),8);
    }
    auVar27 = FUN_00edd27c(param_1 + 0x32);
    uVar17 = *(uint *)(param_1 + 0x34);
    lVar23 = param_1[0x32];
    plVar25 = auVar27._0_8_;
    plVar12 = (long *)local_50._0_8_;
    do {
      local_50._0_8_ = plVar12;
      if ((long *)(lVar23 + (ulong)uVar17 * 0x10) == plVar25) {
        iVar1 = (int)param_1[0x33];
        if (iVar1 == 0) {
          if (*(int *)((long)param_1 + 0x19c) != 0) {
            uVar17 = *(uint *)(param_1 + 0x34);
            uVar14 = (ulong)uVar17;
            if ((uVar17 == 0) || (uVar17 < 0x41)) goto LAB_00ee2570;
            operator_delete((void *)param_1[0x32]);
            *(undefined4 *)(param_1 + 0x34) = 0;
            param_1[0x32] = 0;
            *(undefined4 *)(param_1 + 0x33) = 0;
            *(undefined4 *)((long)param_1 + 0x19c) = 0;
          }
LAB_00ee176c:
          plVar25 = (long *)(local_50._0_8_ + (ulong)(uint)local_50._8_4_ * 8);
          plVar12 = (long *)local_50._0_8_;
          if ((long *)local_50._0_8_ != plVar25) {
LAB_00ee1780:
            do {
              pvVar4 = (void *)*plVar12;
              plVar12 = plVar12 + 1;
              if (pvVar4 != (void *)0x0) {
                FUN_00ef1c04(pvVar4);
                operator_delete(pvVar4);
              }
            } while (plVar25 != plVar12);
          }
        }
        else {
          uVar17 = *(uint *)(param_1 + 0x34);
          uVar14 = (ulong)uVar17;
          if (((uint)(iVar1 * 4) < uVar17) && (0x40 < uVar17)) {
            if (iVar1 + -1 == 0) {
LAB_00ee2838:
              uVar16 = 0x40;
            }
            else {
              uVar16 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
              if ((int)uVar16 < 0x41) goto LAB_00ee2838;
              if (uVar16 == uVar17) {
                puVar18 = (undefined8 *)param_1[0x32];
                *(undefined4 *)(param_1 + 0x33) = 0;
                puVar22 = puVar18 + (ulong)uVar16 * 2;
                *(undefined4 *)((long)param_1 + 0x19c) = 0;
                for (; puVar18 != puVar22; puVar18 = puVar18 + 2) {
                  if (puVar18 != (undefined8 *)0x0) {
                    *puVar18 = 0xfffffffffffffffc;
                  }
                }
                goto LAB_00ee176c;
              }
            }
            operator_delete((void *)param_1[0x32]);
            uVar17 = (uVar16 << 2) / 3 + 1;
            uVar17 = uVar17 | uVar17 >> 1;
            uVar17 = uVar17 | uVar17 >> 2;
            uVar17 = uVar17 | uVar17 >> 4;
            uVar17 = uVar17 | uVar17 >> 8;
            lVar23 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
            *(int *)(param_1 + 0x34) = (int)lVar23;
            pvVar4 = operator_new(lVar23 * 0x10);
            param_1[0x32] = (long)pvVar4;
            FUN_00edb488(param_1 + 0x32);
            goto LAB_00ee176c;
          }
LAB_00ee2570:
          puVar22 = (undefined8 *)param_1[0x32];
          puVar18 = puVar22 + uVar14 * 2;
          for (; puVar22 != puVar18; puVar22 = puVar22 + 2) {
            *puVar22 = 0xfffffffffffffffc;
          }
          *(undefined4 *)(param_1 + 0x33) = 0;
          plVar25 = plVar12 + (uint)local_50._8_4_;
          *(undefined4 *)((long)param_1 + 0x19c) = 0;
          if (plVar12 != plVar25) goto LAB_00ee1780;
        }
        if ((long *)local_50._0_8_ != local_40) {
          free((void *)local_50._0_8_);
        }
        auVar27 = FUN_00edd200(param_1 + 0x2f);
        plVar12 = auVar27._0_8_;
        uVar17 = *(uint *)(param_1 + 0x31);
        lVar23 = param_1[0x2f];
        do {
          if ((long *)(lVar23 + (ulong)uVar17 * 0x10) == plVar12) {
            puVar18 = (undefined8 *)param_1[0x38];
            puVar22 = puVar18 + *(uint *)(param_1 + 0x39);
            for (; puVar18 != puVar22; puVar18 = puVar18 + 1) {
              pcVar6 = (char *)*puVar18;
              cVar3 = *pcVar6;
              if (((cVar3 != '\x1f') && (cVar3 != ' ')) && (cVar3 != '!')) {
                pcVar6 = (char *)0x0;
              }
              operator_delete(pcVar6);
            }
            *(undefined4 *)(param_1 + 0x39) = 0;
            if (*(uint *)(param_1 + 0x14b) == 0) {
LAB_00ee18c0:
              plVar25 = (long *)param_1[0x149];
            }
            else {
              plVar12 = (long *)param_1[0x149];
              plVar25 = plVar12 + (ulong)*(uint *)(param_1 + 0x14b) * 2;
              if (plVar12 != plVar25) {
                do {
                  if (((*plVar12 != -8) && (*plVar12 != -0x10)) &&
                     ((undefined8 *)(plVar12[1] + -0x18) != &std::string::_Rep::_S_empty_rep_storage
                     )) {
                    FUN_00edb440((undefined8 *)(plVar12[1] + -0x18),local_50);
                  }
                  plVar12 = plVar12 + 2;
                } while (plVar25 != plVar12);
                goto LAB_00ee18c0;
              }
            }
            operator_delete(plVar25);
            if (*(int *)((long)param_1 + 0xa34) == 0) {
LAB_00ee2714:
              pvVar4 = (void *)param_1[0x145];
            }
            else {
              lVar23 = param_1[0x146];
              if ((int)lVar23 == 0) goto LAB_00ee2714;
              pvVar4 = (void *)param_1[0x145];
              lVar24 = 0;
              do {
                puVar10 = *(undefined1 **)((long)pvVar4 + lVar24);
                if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
                  free(puVar10);
                  pvVar4 = (void *)param_1[0x145];
                }
                lVar24 = lVar24 + 8;
              } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
            }
            free(pvVar4);
            if (*(int *)((long)param_1 + 0xa14) == 0) {
LAB_00ee270c:
              pvVar4 = (void *)param_1[0x141];
            }
            else {
              lVar23 = param_1[0x142];
              if ((int)lVar23 == 0) goto LAB_00ee270c;
              pvVar4 = (void *)param_1[0x141];
              lVar24 = 0;
              do {
                puVar10 = *(undefined1 **)((long)pvVar4 + lVar24);
                if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
                  free(puVar10);
                  pvVar4 = (void *)param_1[0x141];
                }
                lVar24 = lVar24 + 8;
              } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
            }
            free(pvVar4);
            operator_delete((void *)param_1[0x13e]);
            if (*(int *)((long)param_1 + 0x9dc) == 0) {
LAB_00ee2704:
              pvVar4 = (void *)param_1[0x13a];
            }
            else {
              lVar23 = param_1[0x13b];
              if ((int)lVar23 == 0) goto LAB_00ee2704;
              pvVar4 = (void *)param_1[0x13a];
              lVar24 = 0;
              do {
                puVar10 = *(undefined1 **)((long)pvVar4 + lVar24);
                if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
                  free(puVar10);
                  pvVar4 = (void *)param_1[0x13a];
                }
                lVar24 = lVar24 + 8;
              } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
            }
            free(pvVar4);
            operator_delete((void *)param_1[0x137]);
            if (*(uint *)(param_1 + 0x136) == 0) {
LAB_00ee1a70:
              plVar25 = (long *)param_1[0x134];
            }
            else {
              plVar12 = (long *)param_1[0x134];
              plVar25 = plVar12 + (ulong)*(uint *)(param_1 + 0x136) * 5;
              if (plVar12 != plVar25) {
                do {
                  if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
                    plVar26 = (long *)plVar12[1];
                    plVar20 = plVar26 + (ulong)*(uint *)(plVar12 + 2) * 2;
                    if (plVar26 != plVar26 + (ulong)*(uint *)(plVar12 + 2) * 2) {
                      do {
                        plVar19 = plVar20 + -2;
                        if (plVar20[-1] != 0) {
                          FUN_00ef1b74(plVar20 + -1,plVar20[-1]);
                        }
                        plVar20 = plVar19;
                      } while (plVar26 != plVar19);
                      plVar26 = (long *)plVar12[1];
                    }
                    if (plVar26 != plVar12 + 3) {
                      free(plVar26);
                    }
                  }
                  plVar12 = plVar12 + 5;
                } while (plVar25 != plVar12);
                goto LAB_00ee1a70;
              }
            }
            operator_delete(plVar25);
            if (*(uint *)(param_1 + 0x133) == 0) {
LAB_00ee1b08:
              plVar25 = (long *)param_1[0x131];
            }
            else {
              plVar12 = (long *)param_1[0x131];
              plVar25 = plVar12 + (ulong)*(uint *)(param_1 + 0x133) * 7;
              if (plVar12 != plVar25) {
                do {
                  if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
                    plVar26 = (long *)plVar12[1];
                    plVar20 = plVar26 + (ulong)*(uint *)(plVar12 + 2) * 2;
                    if (plVar26 != plVar26 + (ulong)*(uint *)(plVar12 + 2) * 2) {
                      do {
                        plVar19 = plVar20 + -2;
                        if (plVar20[-1] != 0) {
                          FUN_00ef1b74(plVar20 + -1,plVar20[-1]);
                        }
                        plVar20 = plVar19;
                      } while (plVar26 != plVar19);
                      plVar26 = (long *)plVar12[1];
                    }
                    if (plVar26 != plVar12 + 3) {
                      free(plVar26);
                    }
                  }
                  plVar12 = plVar12 + 7;
                } while (plVar25 != plVar12);
                goto LAB_00ee1b08;
              }
            }
            operator_delete(plVar25);
            FUN_00edd184(param_1 + 0x12d);
            operator_delete((void *)param_1[0x12a]);
            operator_delete((void *)param_1[0x127]);
            operator_delete((void *)param_1[0x124]);
            operator_delete((void *)param_1[0x121]);
            operator_delete((void *)param_1[0x11e]);
            if (*(int *)((long)param_1 + 0x8d4) == 0) {
LAB_00ee26fc:
              pvVar4 = (void *)param_1[0x119];
            }
            else {
              lVar23 = param_1[0x11a];
              if ((int)lVar23 == 0) goto LAB_00ee26fc;
              pvVar4 = (void *)param_1[0x119];
              lVar24 = 0;
              do {
                puVar10 = *(undefined1 **)((long)pvVar4 + lVar24);
                if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
                  free(puVar10);
                  pvVar4 = (void *)param_1[0x119];
                }
                lVar24 = lVar24 + 8;
              } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
            }
            free(pvVar4);
            operator_delete((void *)param_1[0x116]);
            operator_delete((void *)param_1[0x113]);
            operator_delete((void *)param_1[0x110]);
            FUN_007d5678(param_1 + 0x103);
            lVar23 = param_1[0xcf];
            if (lVar23 != 0) {
              FUN_00f0ff88(lVar23);
              FUN_00f0bd44(lVar23);
            }
            operator_delete((void *)param_1[0xca]);
            operator_delete((void *)param_1[199]);
            operator_delete((void *)param_1[0xc4]);
            if ((*(int *)((long)param_1 + 0x60c) == 0) || (lVar23 = param_1[0xc1], (int)lVar23 == 0)
               ) {
              pvVar4 = (void *)param_1[0xc0];
            }
            else {
              pvVar4 = (void *)param_1[0xc0];
              lVar24 = 0;
              do {
                puVar10 = *(undefined1 **)((long)pvVar4 + lVar24);
                if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
                  free(puVar10);
                  pvVar4 = (void *)param_1[0xc0];
                }
                lVar24 = lVar24 + 8;
              } while (lVar24 != ((ulong)((int)lVar23 - 1) + 1) * 8);
            }
            free(pvVar4);
            FUN_00edd46c(plVar5);
            operator_delete((void *)param_1[0xbd]);
            FUN_00edd404(plVar11);
            operator_delete((void *)param_1[0xba]);
            operator_delete((void *)param_1[0xb7]);
            operator_delete((void *)param_1[0xb4]);
            operator_delete((void *)param_1[0xb1]);
            FUN_00edd39c(plVar9);
            operator_delete((void *)param_1[0xae]);
            if ((void *)param_1[0xab] != (void *)0x0) {
              operator_delete((void *)param_1[0xab]);
            }
            if ((char)param_1[0xaa] != '\0') {
              operator_delete((void *)param_1[0xa7]);
            }
            operator_delete((void *)param_1[0xa4]);
            operator_delete((void *)param_1[0xa1]);
            operator_delete((void *)param_1[0x9e]);
            operator_delete((void *)param_1[0x9b]);
            operator_delete((void *)param_1[0x98]);
            operator_delete((void *)param_1[0x95]);
            operator_delete((void *)param_1[0x92]);
            operator_delete((void *)param_1[0x8f]);
            operator_delete((void *)param_1[0x8c]);
            operator_delete((void *)param_1[0x89]);
            operator_delete((void *)param_1[0x86]);
            operator_delete((void *)param_1[0x83]);
            operator_delete((void *)param_1[0x80]);
            operator_delete((void *)param_1[0x7d]);
            operator_delete((void *)param_1[0x7a]);
            operator_delete((void *)param_1[0x77]);
            operator_delete((void *)param_1[0x74]);
            operator_delete((void *)param_1[0x71]);
            operator_delete((void *)param_1[0x6e]);
            operator_delete((void *)param_1[0x6b]);
            operator_delete((void *)param_1[0x68]);
            operator_delete((void *)param_1[0x65]);
            operator_delete((void *)param_1[0x62]);
            operator_delete((void *)param_1[0x5f]);
            operator_delete((void *)param_1[0x5c]);
            operator_delete((void *)param_1[0x59]);
            puVar18 = (undefined8 *)param_1[0x58];
            if (puVar18 != (undefined8 *)0x0) {
              if (*(char *)(puVar18 + 2) != '\0') {
                FUN_0102a4b4(*puVar18);
                operator_delete((void *)*puVar18);
                operator_delete((void *)puVar18[1]);
              }
              operator_delete(puVar18);
            }
            if ((long *)param_1[0x38] != param_1 + 0x3a) {
              free((long *)param_1[0x38]);
            }
            operator_delete((void *)param_1[0x35]);
            operator_delete((void *)param_1[0x32]);
            operator_delete((void *)param_1[0x2f]);
            free((void *)param_1[0x1f]);
            FUN_007d5678(param_1 + 0x22);
            param_1[0x1c] = (long)&DAT_013ad690;
            FUN_00fecd1c(param_1 + 0x1c);
            param_1[0x19] = (long)&DAT_013ad630;
            FUN_00fecd1c(param_1 + 0x19);
            param_1[0x16] = (long)&DAT_013ad5d0;
            FUN_00fecd1c(param_1 + 0x16);
            if ((int)param_1[0x15] != 0) {
              FUN_00edb8fc(plVar21);
            }
            operator_delete((void *)param_1[0x13]);
            FUN_00edd2f8(param_1 + 0x10);
            operator_delete((void *)param_1[0x10]);
            if ((long *)param_1[0xd] == (long *)0x0) {
              plVar9 = (long *)param_1[10];
              if (plVar9 == (long *)0x0) goto LAB_00ee1e5c;
              pcVar13 = *(code **)(*plVar9 + 8);
            }
            else {
              (**(code **)(*(long *)param_1[0xd] + 8))();
              plVar9 = (long *)param_1[10];
              if (plVar9 == (long *)0x0) goto LAB_00ee1e5c;
              pcVar13 = *(code **)(*plVar9 + 8);
            }
            if (pcVar13 == (code *)&LAB_00ed90c4) {
              operator_delete(plVar9);
            }
            else {
              (*pcVar13)();
            }
LAB_00ee1e5c:
            if ((void *)*param_1 != (void *)param_1[1]) {
              free((void *)param_1[1]);
            }
            return;
          }
          pvVar4 = (void *)plVar12[1];
          if (pvVar4 != (void *)0x0) {
            if ((*(byte *)((long)pvVar4 + 0x18) & 1) == 0) {
              operator_delete(*(void **)((long)pvVar4 + 0x20));
            }
            operator_delete(pvVar4);
          }
          plVar25 = plVar12 + 2;
          do {
            plVar12 = plVar25;
            if (auVar27._8_8_ == plVar12) break;
            plVar25 = plVar12 + 2;
          } while ((*plVar12 == -8) || (*plVar12 == -0x10));
        } while( true );
      }
      if ((uint)local_50._12_4_ <= (uint)local_50._8_4_) {
        FUN_00ffe354(local_50,local_40,0,8);
      }
      *(long *)(local_50._0_8_ + (ulong)(uint)local_50._8_4_ * 8) = plVar25[1];
      local_50._8_4_ = local_50._8_4_ + 1;
      plVar20 = plVar25 + 2;
      do {
        plVar26 = plVar20;
        plVar25 = auVar27._8_8_;
        plVar12 = (long *)local_50._0_8_;
        if (plVar26 == auVar27._8_8_) break;
        plVar20 = plVar26 + 2;
      } while ((*plVar26 == -4) || (plVar25 = plVar26, *plVar26 == -8));
    } while( true );
  }
  if (((uint)(iVar1 * 4) < *(uint *)(param_1 + 0x15)) && (0x40 < *(uint *)(param_1 + 0x15))) {
    FUN_00edb8fc(plVar21);
    if (iVar1 == 0) {
      if ((int)param_1[0x15] != 0) {
        operator_delete((void *)param_1[0x13]);
        *(undefined4 *)(param_1 + 0x15) = 0;
        param_1[0x13] = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)((long)param_1 + 0xa4) = 0;
        goto LAB_00ee157c;
      }
    }
    else {
      iVar15 = 0x40;
      if ((iVar1 + -1 != 0) &&
         (iVar15 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), iVar15 < 0x41)) {
        iVar15 = 0x40;
      }
      if (iVar15 != (int)param_1[0x15]) {
        operator_delete((void *)param_1[0x13]);
        uVar17 = (uint)(iVar15 << 2) / 3 + 1;
        uVar17 = uVar17 | uVar17 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        lVar23 = (ulong)(uVar17 | uVar17 >> 0x10) + 1;
        *(int *)(param_1 + 0x15) = (int)lVar23;
        pvVar4 = operator_new(lVar23 * 0x28);
        param_1[0x13] = (long)pvVar4;
      }
    }
    FUN_00e95780(plVar21);
    goto LAB_00ee157c;
  }
  lVar23 = FUN_00fcdc1c();
  lVar24 = FUN_00fcdc28();
  if (lVar23 == lVar24) {
    FUN_00fd3294(local_68,lVar24,1);
    FUN_00fd3294(local_50 + 8,lVar24,2);
  }
  else {
    FUN_00fcebf4(local_68,lVar23,1);
    FUN_00fcebf4(local_50 + 8,lVar23,2);
  }
  lVar23 = param_1[0x13];
  plVar12 = (long *)(lVar23 + 8);
  lVar8 = lVar23 + (ulong)*(uint *)(param_1 + 0x15) * 0x28;
joined_r0x00ee2408:
  if (lVar23 != lVar8) {
    do {
      lVar7 = *plVar12;
      if (lVar7 == local_68[0]) {
        if (lVar24 == lVar7) {
          cVar3 = FUN_00fd4970(plVar12,local_68);
        }
        else {
          cVar3 = FUN_00fce01c();
        }
        if (cVar3 == '\0') {
          lVar7 = *plVar12;
          goto LAB_00ee2410;
        }
        goto LAB_00ee246c;
      }
LAB_00ee2410:
      if (lVar7 == local_50._8_8_) {
        if (lVar7 == lVar24) {
          cVar3 = FUN_00fd4970(plVar12,local_50 + 8);
        }
        else {
          cVar3 = FUN_00fce01c();
        }
        if (cVar3 == '\0') goto LAB_00ee241c;
      }
      else {
LAB_00ee241c:
        lVar7 = *(long *)(lVar23 + 0x20);
        if (lVar7 != 0) {
          FUN_005deeac(lVar7 + 0x20);
          FUN_00f0ff88(lVar7);
          FUN_00f0bd44(lVar7);
        }
      }
      if (lVar24 == *plVar12) {
        if (lVar24 != local_68[0]) goto LAB_00ee2620;
        FUN_00fd3824(plVar12,local_68);
        goto LAB_00ee246c;
      }
      if (lVar24 != local_68[0]) {
        FUN_00fcde9c(plVar12,local_68);
        goto LAB_00ee246c;
      }
LAB_00ee2620:
      if (plVar12 == local_68) goto LAB_00ee246c;
      FUN_005deeac(plVar12);
      if (lVar24 == local_68[0]) goto LAB_00ee2948;
      FUN_00fce17c();
      lVar23 = lVar23 + 0x28;
      plVar12 = plVar12 + 5;
      if (lVar8 == lVar23) break;
    } while( true );
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0;
  FUN_005deeac(local_50 + 8);
  FUN_005deeac(local_68);
  uVar17 = *(uint *)(param_1 + 0xc1);
  plVar12 = (long *)param_1[0xc0];
  goto joined_r0x00ee267c;
code_r0x00edfc4c:
  FUN_00efe6cc(pvVar4);
  operator_delete(pvVar4);
  goto LAB_00edfbfc;
LAB_00ee2948:
  FUN_00fd3790(plVar12,local_68);
LAB_00ee246c:
  lVar23 = lVar23 + 0x28;
  plVar12 = plVar12 + 5;
  goto joined_r0x00ee2408;
}

