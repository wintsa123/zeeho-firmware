// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ae5870
// address: 0xae5870
// body: available
// range: 0xae5870-0xae641f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae5870(long *param_1,long *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  ulong uVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  short *psVar19;
  ulong uVar20;
  uint uVar21;
  short *psVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  long *local_10;
  uint local_8;
  uint local_4;
  
  uVar26 = (ulong)param_3;
  lVar27 = param_2[1];
  lVar15 = *(long *)(lVar27 + 0x28) + uVar26 * 0x20;
  uVar2 = *(uint *)(lVar15 + 4);
  cVar10 = FUN_00a812a8(param_1[5],uVar2);
  if (cVar10 != '\0') {
    return;
  }
  lVar28 = param_1[3];
  iVar23 = 2;
  if ((*(byte *)(lVar15 + 3) & 1) == 0) {
    iVar23 = 1;
  }
  if (lVar28 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xae5bc8);
    (*pcVar8)();
  }
  uVar13 = 0;
  uVar21 = 0;
  lVar24 = *(long *)(lVar28 + 8);
  lVar12 = *(long *)(lVar28 + 0x38);
  uVar14 = *(uint *)(lVar24 + (ulong)uVar2 * 0x18 + 0x10);
  lVar16 = (ulong)(uVar14 >> 4) * 2;
  psVar22 = (short *)(lVar12 + lVar16 + 2);
  uVar20 = (ulong)(ushort)(*(short *)(lVar12 + lVar16) + (ushort)uVar2 * ((ushort)uVar14 & 0xf));
  do {
    do {
      if (psVar22 == (short *)0x0) {
        uVar18 = (ulong)uVar13;
        psVar19 = (short *)0x0;
LAB_00ae5958:
        goto LAB_00ae5978;
      }
      uVar6 = *(ushort *)(*(long *)(lVar28 + 0x30) + uVar20 * 4);
      uVar18 = (ulong)uVar6;
      uVar21 = (uint)*(ushort *)(*(long *)(lVar28 + 0x30) + uVar20 * 4 + 2);
      if (uVar6 != 0) {
        psVar19 = (short *)(lVar12 + (ulong)*(uint *)(lVar24 + (ulong)(uint)uVar6 * 0x18 + 8) * 2);
        if (psVar19 != (short *)0x0) goto LAB_00ae5958;
        uVar18 = (ulong)uVar21;
        uVar13 = (uint)uVar6;
        if (uVar21 != 0) {
          psVar19 = (short *)(lVar12 + (ulong)*(uint *)(lVar24 + (ulong)uVar21 * 0x18 + 8) * 2);
          if (psVar19 != (short *)0x0) {
            uVar21 = 0;
            goto LAB_00ae5958;
          }
          uVar13 = uVar21;
        }
        uVar21 = 0;
      }
      sVar5 = *psVar22;
      uVar20 = (ulong)(ushort)(sVar5 + (short)uVar20);
      psVar22 = psVar22 + 1;
    } while (sVar5 != 0);
    psVar22 = (short *)0x0;
  } while( true );
  while (uVar13 = uVar13 + 0x10000, uVar13 < uVar3) {
LAB_00ae59f4:
    lVar12 = lVar16 + (ulong)uVar13 * 0x18;
    if (((iVar17 == *(int *)(lVar12 + 0xc)) &&
        (uVar14 = *(uint *)(lVar12 + 0x10), uVar14 != 0xffffffff)) &&
       (*(int *)(lVar16 + (ulong)uVar14 * 0x18 + 0x14) == -1)) {
      if (uVar13 != 0xffffffff) {
        do {
          lVar24 = (ulong)uVar13 * 0x18;
          lVar12 = lVar16 + lVar24;
          plVar25 = *(long **)(lVar16 + lVar24);
          if ((plVar25 != param_1 + 0x2e) && (plVar25 != param_2)) {
            if (iVar23 == 2) {
              if (((*(byte *)(lVar15 + 3) & *(byte *)(lVar15 + 3) >> 2 & 1) == 0) ||
                 (iVar11 = FUN_00a5a740(plVar25[1],uVar18,1,0,0), iVar11 == -1)) {
                local_4 = 0;
                local_10 = (long *)((ulong)param_2 & 0xfffffffffffffff9 | 4);
                local_8 = iVar17;
                local_4 = FUN_00b38c94(param_1 + 0x55,lVar27,uVar26,plVar25[1]);
                FUN_00ae15c0(plVar25,&local_10,1);
                lVar16 = param_1[0x80];
                lVar12 = lVar16 + lVar24;
              }
              else {
                lVar16 = param_1[0x80];
                lVar12 = lVar16 + lVar24;
              }
            }
            else {
              local_4 = 0;
              local_10 = (long *)((ulong)param_2 & 0xfffffffffffffff9 | 2);
              local_8 = iVar17;
              FUN_00ae15c0(plVar25,&local_10,1);
              lVar16 = param_1[0x80];
              lVar12 = lVar16 + lVar24;
            }
          }
          uVar13 = *(uint *)(lVar12 + 0x14);
        } while (uVar13 != 0xffffffff);
      }
      break;
    }
  }
LAB_00ae5ad0:
  sVar5 = *psVar19;
  psVar19 = psVar19 + 1;
  uVar18 = (ulong)(ushort)(sVar5 + (short)uVar18);
  if ((sVar5 == 0) || (psVar19 == (short *)0x0)) {
    if (uVar21 == 0) {
      uVar20 = (ulong)(ushort)(*psVar22 + (short)uVar20);
      if (*psVar22 == 0) goto LAB_00ae5b38;
      psVar22 = psVar22 + 1;
      psVar19 = (short *)0x0;
      if (psVar22 != (short *)0x0) {
        uVar18 = (ulong)*(ushort *)(*(long *)(lVar28 + 0x30) + uVar20 * 4);
        uVar21 = (uint)*(ushort *)(*(long *)(lVar28 + 0x30) + uVar20 * 4 + 2);
        psVar19 = (short *)(*(long *)(lVar28 + 0x38) +
                           (ulong)*(uint *)(*(long *)(lVar28 + 8) + uVar18 * 0x18 + 8) * 2);
      }
    }
    else {
      uVar7 = (ulong)uVar21;
      uVar18 = (ulong)uVar21;
      uVar21 = 0;
      psVar19 = (short *)(*(long *)(lVar28 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar28 + 8) + uVar7 * 0x18 + 8) * 2);
    }
  }
  goto LAB_00ae5978;
  while (uVar13 = uVar13 + 0x10000, uVar13 < uVar21) {
LAB_00ae5dc0:
    lVar28 = lVar27 + (ulong)uVar13 * 0x18;
    if (((iVar23 == *(int *)(lVar28 + 0xc)) &&
        (uVar14 = *(uint *)(lVar28 + 0x10), uVar14 != 0xffffffff)) &&
       (*(int *)(lVar27 + (ulong)uVar14 * 0x18 + 0x14) == -1)) {
      if (uVar13 != 0xffffffff) goto LAB_00ae5e7c;
      break;
    }
  }
LAB_00ae5f00:
  if ((*(byte *)(lVar15 + 3) & *(byte *)(lVar15 + 3) >> 2 & 1) == 0) {
    uVar6 = *(ushort *)(param_1[0x9a] + uVar26 * 2);
    uVar20 = (ulong)uVar6;
    if ((uint)uVar6 < *(uint *)(param_1 + 0x81)) {
      lVar27 = param_1[0x80];
      do {
        lVar28 = lVar27 + uVar20 * 0x18;
        if (((iVar23 == *(int *)(lVar28 + 0xc)) &&
            (uVar14 = *(uint *)(lVar28 + 0x10), uVar14 != 0xffffffff)) &&
           (*(int *)(lVar27 + (ulong)uVar14 * 0x18 + 0x14) == -1)) {
          if ((int)uVar20 != -1) goto LAB_00ae6008;
          break;
        }
        uVar14 = (int)uVar20 + 0x10000;
        uVar20 = (ulong)uVar14;
      } while (uVar14 < *(uint *)(param_1 + 0x81));
    }
  }
LAB_00ae5f0c:
  sVar5 = *psVar22;
  uVar26 = (ulong)(ushort)(sVar5 + (short)uVar26);
  psVar22 = psVar22 + 1;
  if (sVar5 == 0) {
    psVar22 = (short *)0x0;
  }
  goto LAB_00ae5d38;
LAB_00ae5e7c:
  lVar12 = (ulong)uVar13 * 0x18;
  lVar28 = lVar27 + lVar12;
  lVar16 = lVar27 + (ulong)uVar14 * 0x18;
  if (lVar28 == lVar16) goto LAB_00ae5edc;
  if (*(int *)(lVar16 + 0x14) == -1) {
    *(short *)(param_1[0xb7] + (ulong)*(uint *)(lVar28 + 0xc) * 2) =
         (short)*(undefined4 *)(lVar28 + 0x14);
    *(undefined4 *)(param_1[0x9d] + (ulong)*(uint *)(lVar28 + 0x14) * 0x18 + 0x10) =
         *(undefined4 *)(lVar28 + 0x10);
    uVar20 = (ulong)*(uint *)(lVar28 + 0x14);
    lVar27 = param_1[0x9d] + lVar12;
  }
  else if (*(uint *)(lVar28 + 0x14) == 0xffffffff) {
    for (uVar21 = (uint)*(ushort *)(param_1[0xb7] + (ulong)*(uint *)(lVar28 + 0xc) * 2);
        uVar21 < *(uint *)(param_1 + 0x9e); uVar21 = uVar21 + 0x10000) {
      lVar16 = lVar27 + (ulong)uVar21 * 0x18;
      if (((*(uint *)(lVar28 + 0xc) == *(uint *)(lVar16 + 0xc)) &&
          (*(uint *)(lVar16 + 0x10) != 0xffffffff)) &&
         (*(int *)(lVar27 + (ulong)*(uint *)(lVar16 + 0x10) * 0x18 + 0x14) == -1))
      goto LAB_00ae60f0;
    }
    lVar16 = lVar27 + 0x17ffffffe8;
LAB_00ae60f0:
    *(uint *)(lVar16 + 0x10) = uVar14;
    *(undefined4 *)(param_1[0x9d] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14) =
         *(undefined4 *)(lVar28 + 0x14);
    lVar27 = param_1[0x9d] + lVar12;
    uVar20 = (ulong)*(uint *)(param_1[0x9d] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14);
  }
  else {
    *(uint *)(lVar27 + (ulong)*(uint *)(lVar28 + 0x14) * 0x18 + 0x10) = uVar14;
    *(undefined4 *)(param_1[0x9d] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14) =
         *(undefined4 *)(lVar28 + 0x14);
    uVar20 = (ulong)*(uint *)(lVar28 + 0x14);
    lVar27 = param_1[0x9d] + lVar12;
  }
  *(undefined4 *)(lVar27 + 0x10) = 0xffffffff;
  *(int *)(param_1[0x9d] + lVar12 + 0x14) = (int)param_1[0xb9];
  *(uint *)(param_1 + 0xb9) = uVar13;
  *(int *)((long)param_1 + 0x5cc) = *(int *)((long)param_1 + 0x5cc) + 1;
  if ((uint)uVar20 == 0xffffffff) goto LAB_00ae5f00;
  lVar27 = param_1[0x9d];
  uVar14 = *(uint *)(lVar27 + uVar20 * 0x18 + 0x10);
  uVar13 = (uint)uVar20;
  goto LAB_00ae5e7c;
LAB_00ae5edc:
  *(undefined4 *)(lVar28 + 0x10) = 0xffffffff;
  *(int *)(param_1[0x9d] + lVar12 + 0x14) = (int)param_1[0xb9];
  *(uint *)(param_1 + 0xb9) = uVar13;
  *(int *)((long)param_1 + 0x5cc) = *(int *)((long)param_1 + 0x5cc) + 1;
  goto LAB_00ae5f00;
LAB_00ae6008:
  lVar12 = uVar20 * 0x18;
  lVar28 = lVar27 + lVar12;
  lVar16 = lVar27 + (ulong)uVar14 * 0x18;
  if (lVar28 == lVar16) goto LAB_00ae6068;
  if (*(int *)(lVar16 + 0x14) == -1) {
    *(short *)(param_1[0x9a] + (ulong)*(uint *)(lVar28 + 0xc) * 2) =
         (short)*(undefined4 *)(lVar28 + 0x14);
    *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar28 + 0x14) * 0x18 + 0x10) =
         *(undefined4 *)(lVar28 + 0x10);
    uVar14 = *(uint *)(lVar28 + 0x14);
    lVar27 = param_1[0x80] + lVar12;
  }
  else if (*(uint *)(lVar28 + 0x14) == 0xffffffff) {
    for (uVar13 = (uint)*(ushort *)(param_1[0x9a] + (ulong)*(uint *)(lVar28 + 0xc) * 2);
        uVar13 < *(uint *)(param_1 + 0x81); uVar13 = uVar13 + 0x10000) {
      lVar16 = lVar27 + (ulong)uVar13 * 0x18;
      if (((*(uint *)(lVar28 + 0xc) == *(uint *)(lVar16 + 0xc)) &&
          (*(uint *)(lVar16 + 0x10) != 0xffffffff)) &&
         (*(int *)(lVar27 + (ulong)*(uint *)(lVar16 + 0x10) * 0x18 + 0x14) == -1))
      goto LAB_00ae6188;
    }
    lVar16 = lVar27 + 0x17ffffffe8;
LAB_00ae6188:
    *(uint *)(lVar16 + 0x10) = uVar14;
    *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14) =
         *(undefined4 *)(lVar28 + 0x14);
    lVar27 = param_1[0x80] + lVar12;
    uVar14 = *(uint *)(param_1[0x80] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14);
  }
  else {
    *(uint *)(lVar27 + (ulong)*(uint *)(lVar28 + 0x14) * 0x18 + 0x10) = uVar14;
    *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar28 + 0x10) * 0x18 + 0x14) =
         *(undefined4 *)(lVar28 + 0x14);
    uVar14 = *(uint *)(lVar28 + 0x14);
    lVar27 = param_1[0x80] + lVar12;
  }
  *(undefined4 *)(lVar27 + 0x10) = 0xffffffff;
  *(int *)(param_1[0x80] + lVar12 + 0x14) = (int)param_1[0x9c];
  *(int *)(param_1 + 0x9c) = (int)uVar20;
  *(int *)((long)param_1 + 0x4e4) = *(int *)((long)param_1 + 0x4e4) + 1;
  if (uVar14 == 0xffffffff) goto LAB_00ae5f0c;
  lVar27 = param_1[0x80];
  uVar20 = (ulong)uVar14;
  uVar14 = *(uint *)(lVar27 + (ulong)uVar14 * 0x18 + 0x10);
  goto LAB_00ae6008;
LAB_00ae6068:
  *(undefined4 *)(lVar28 + 0x10) = 0xffffffff;
  *(int *)(param_1[0x80] + lVar12 + 0x14) = (int)param_1[0x9c];
  *(int *)(param_1 + 0x9c) = (int)uVar20;
  *(int *)((long)param_1 + 0x4e4) = *(int *)((long)param_1 + 0x4e4) + 1;
  goto LAB_00ae5f0c;
LAB_00ae5978:
  if (psVar22 != (short *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x81);
    uVar6 = *(ushort *)(param_1[0x9a] + uVar18 * 2);
    uVar13 = (uint)uVar6;
    uVar14 = (uint)uVar6;
    if (uVar14 < uVar3) {
      lVar16 = param_1[0x80];
      do {
        lVar12 = lVar16 + (ulong)uVar14 * 0x18;
        iVar17 = (int)uVar18;
        if (((iVar17 == *(int *)(lVar12 + 0xc)) &&
            (uVar4 = *(uint *)(lVar12 + 0x10), uVar4 != 0xffffffff)) &&
           (*(int *)(lVar16 + (ulong)uVar4 * 0x18 + 0x14) == -1)) {
          if (uVar14 != 0xffffffff) goto LAB_00ae59f4;
          break;
        }
        uVar14 = uVar14 + 0x10000;
      } while (uVar14 < uVar3);
    }
    goto LAB_00ae5ad0;
  }
LAB_00ae5b38:
  if ((*(byte *)(lVar15 + 3) & 1) == 0) {
    *(byte *)((long)param_2 + 0xfc) = *(byte *)((long)param_2 + 0xfc) | 0x20;
    local_10 = param_2;
    local_8 = param_3;
    local_4 = uVar2;
    FUN_005e1cf8(param_1 + 0x9d,&local_10);
    if ((char)param_1[0x78] != '\0') {
      *(byte *)(lVar15 + 3) = *(byte *)(lVar15 + 3) & 0xfb;
    }
  }
  else {
    (**(code **)(*param_1 + 0x88))(param_1,param_2,uVar26);
    lVar27 = param_1[3];
    if (lVar27 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xae61d8);
      (*pcVar8)();
    }
    uVar26 = (ulong)(ushort)uVar2;
    plVar25 = param_1 + 0x80;
    psVar22 = (short *)(*(long *)(lVar27 + 0x38) +
                       (ulong)*(uint *)(*(long *)(lVar27 + 8) + (ulong)uVar2 * 0x18 + 4) * 2);
LAB_00ae5d38:
    if (psVar22 != (short *)0x0) {
      uVar21 = *(uint *)(param_1 + 0x9e);
      uVar6 = *(ushort *)(param_1[0xb7] + uVar26 * 2);
      uVar13 = (uint)uVar6;
      uVar14 = (uint)uVar6;
      iVar23 = (int)uVar26;
      if (uVar14 < uVar21) {
        lVar27 = param_1[0x9d];
        do {
          lVar28 = lVar27 + (ulong)uVar14 * 0x18;
          if (((iVar23 == *(int *)(lVar28 + 0xc)) &&
              (uVar3 = *(uint *)(lVar28 + 0x10), uVar3 != 0xffffffff)) &&
             (*(int *)(lVar27 + (ulong)uVar3 * 0x18 + 0x14) == -1)) {
            if (uVar14 != 0xffffffff) goto LAB_00ae5dc0;
            break;
          }
          uVar14 = uVar14 + 0x10000;
        } while (uVar14 < uVar21);
      }
      goto LAB_00ae5f00;
    }
    if (((*(byte *)(lVar15 + 3) & *(byte *)(lVar15 + 3) >> 2 & 1) != 0) &&
       ((*(byte *)((long)param_2 + 0xfc) >> 1 & 1) != 0)) {
      auVar29 = FUN_005e3a4c(plVar25,uVar2);
      bVar9 = plVar25 != auVar29._0_8_;
      uVar26 = auVar29._8_8_ >> 0x20;
      if ((bVar9) || (auVar29._8_4_ != 0xffffffff)) {
        uVar20 = 0xffffffff;
        do {
          if ((int)uVar20 == -1) {
            auVar30 = FUN_005e3a4c(plVar25,uVar26);
            lVar15 = param_1[0x80];
            uVar14 = *(uint *)(*auVar30._0_8_ + (auVar30._8_8_ & 0xffffffff) * 0x18 + 0x10);
          }
          else {
            lVar15 = param_1[0x80];
            uVar14 = *(uint *)(lVar15 + uVar20 * 0x18 + 0x10);
          }
          lVar28 = (ulong)uVar14 * 0x18;
          lVar27 = lVar15 + lVar28;
          if ((*(byte *)(*(long *)(lVar15 + lVar28) + 0xfc) >> 1 & 1) == 0) break;
          lVar16 = lVar15 + (ulong)*(uint *)(lVar27 + 0x10) * 0x18;
          if (lVar27 == lVar16) {
            uVar26 = (ulong)*(uint *)(lVar27 + 0xc);
            uVar20 = 0xffffffff;
          }
          else if (*(int *)(lVar16 + 0x14) == -1) {
            *(short *)(param_1[0x9a] + (ulong)*(uint *)(lVar27 + 0xc) * 2) =
                 (short)*(undefined4 *)(lVar27 + 0x14);
            *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar27 + 0x14) * 0x18 + 0x10) =
                 *(undefined4 *)(lVar27 + 0x10);
            uVar20 = (ulong)*(uint *)(lVar27 + 0x14);
            uVar26 = (ulong)*(uint *)(lVar27 + 0xc);
            lVar27 = param_1[0x80] + lVar28;
          }
          else if (*(uint *)(lVar27 + 0x14) == 0xffffffff) {
            auVar30 = FUN_005e3a4c(plVar25,*(undefined4 *)(lVar27 + 0xc));
            *(undefined4 *)(*auVar30._0_8_ + (auVar30._8_8_ & 0xffffffff) * 0x18 + 0x10) =
                 *(undefined4 *)(lVar27 + 0x10);
            *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar27 + 0x10) * 0x18 + 0x14) =
                 *(undefined4 *)(lVar27 + 0x14);
            puVar1 = (uint *)(lVar27 + 0x10);
            uVar26 = (ulong)*(uint *)(lVar27 + 0xc);
            lVar27 = param_1[0x80] + lVar28;
            uVar20 = (ulong)*(uint *)(param_1[0x80] + (ulong)*puVar1 * 0x18 + 0x14);
          }
          else {
            *(uint *)(lVar15 + (ulong)*(uint *)(lVar27 + 0x14) * 0x18 + 0x10) =
                 *(uint *)(lVar27 + 0x10);
            *(undefined4 *)(param_1[0x80] + (ulong)*(uint *)(lVar27 + 0x10) * 0x18 + 0x14) =
                 *(undefined4 *)(lVar27 + 0x14);
            uVar20 = (ulong)*(uint *)(lVar27 + 0x14);
            uVar26 = (ulong)*(uint *)(lVar27 + 0xc);
            lVar27 = param_1[0x80] + lVar28;
          }
          *(undefined4 *)(lVar27 + 0x10) = 0xffffffff;
          *(int *)(param_1[0x80] + lVar28 + 0x14) = (int)param_1[0x9c];
          *(uint *)(param_1 + 0x9c) = uVar14;
          *(int *)((long)param_1 + 0x4e4) = *(int *)((long)param_1 + 0x4e4) + 1;
        } while (bVar9 || auVar29._8_4_ != uVar14);
      }
    }
    local_10 = param_2;
    local_8 = param_3;
    local_4 = uVar2;
    FUN_005e1cf8(plVar25,&local_10);
  }
  return;
}

