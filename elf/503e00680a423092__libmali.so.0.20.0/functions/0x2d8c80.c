// 功能：功能未能确认；可见对 NEON_sshl、memcpy 的调用。
// rea decompile_all
// name: FUN_002d8c80
// address: 0x2d8c80
// body: available
// range: 0x2d8c80-0x2d93b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d8c80(long param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined8 param_8,ulong param_9,undefined8 param_10,void *param_11,
                 int param_12)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  uint local_30;
  int local_8;
  int local_4;
  
  cVar9 = FUN_002cc2c0(param_1,0x13,param_2,&local_8,&local_4);
  if (cVar9 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if ((param_4 < 0) || (param_5 < 0)) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_6 < 0) {
    FUN_002b8d80(param_1,2,0x20);
    return;
  }
  uVar17 = -param_3;
  uVar4 = uVar17 + 1;
  if (local_8 == 1) {
    if ((param_4 != param_5) || (0x1000 < param_4)) goto LAB_002d8dd4;
    if (0xc < uVar17) {
LAB_002d90e8:
      FUN_002b8d80(param_1,2,0x4d);
      return;
    }
  }
  else if (local_8 == 0) {
    if ((0x2000 < param_4) || (0x2000 < param_5)) goto LAB_002d8dd4;
    if (0xd < uVar17) goto LAB_002d90e8;
  }
  if (param_7 != 0) {
    FUN_002b8d80(param_1,2,0x4c);
    return;
  }
  cVar9 = FUN_002bb120(param_9 & 0xffffffff,param_4,param_5,1);
  if (cVar9 == '\0') {
    FUN_002b8d80(param_1,6,0xa3);
    return;
  }
  if (param_11 == (void *)0x0) {
    return;
  }
  if ((param_5 == 0 || param_6 == 0) || (param_4 == 0)) {
LAB_002d8dd4:
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  lVar18 = (param_9 & 0xffffffff) * 0x10;
  uVar11 = *(uint *)(&DAT_013b73ac + lVar18);
  iVar16 = 0x100;
  if ((uVar11 & 0x800) == 0) {
    iVar16 = 0x10;
  }
  iVar15 = 8;
  if ((uVar11 & 0x800) == 0) {
    iVar15 = 4;
  }
  if ((uint)param_9 < 0x8d) {
    local_30 = uVar11 & 0x1000;
    if ((uVar11 >> 0xc & 1) != 0) {
      uVar13 = FUN_002f9ac0(param_9,param_10);
      uVar10 = FUN_002f9f20(uVar13,0);
      local_30 = uVar10 & 0xff;
      uVar11 = *(uint *)(&DAT_013b73ac + lVar18);
      if ((uVar11 >> 0xc & 1) != 0) {
        local_30 = uVar10 & 0xff;
        uVar13 = FUN_002f9ac0(param_9,param_10);
        uVar10 = FUN_002f9f20(uVar13,1);
        uVar11 = *(uint *)(&DAT_013b73ac + lVar18);
        local_30 = local_30 + (uVar10 & 0xff);
        if ((uVar11 >> 0xc & 1) != 0) {
          uVar13 = FUN_002f9ac0(param_9,param_10);
          uVar10 = FUN_002f9f20(uVar13,2);
          uVar11 = *(uint *)(&DAT_013b73ac + lVar18);
          local_30 = local_30 + (uVar10 & 0xff);
        }
      }
    }
    uVar10 = uVar11 & 0x400000;
    if ((uVar11 >> 0x16 & 1) != 0) goto LAB_002d8f14;
  }
  else {
    uVar13 = FUN_002f9ac0(param_9,param_10);
    uVar11 = FUN_002f9f20(uVar13,0);
    uVar13 = FUN_002f9ac0(param_9,param_10);
    uVar10 = FUN_002f9f20(uVar13,1);
    uVar13 = FUN_002f9ac0(param_9,param_10);
    uVar12 = FUN_002f9f20(uVar13,2);
    local_30 = (uVar11 & 0xff) + (uVar10 & 0xff) + (uVar12 & 0xff);
LAB_002d8f14:
    uVar13 = FUN_002f9ac0(param_9,param_10);
    uVar10 = FUN_002f9f20(uVar13,3);
    uVar10 = uVar10 & 0xff;
  }
  iVar16 = (local_30 + uVar10 >> 3) * iVar16;
  if (uVar17 != 0xffffffff) {
    uVar11 = (uVar17 - 3 >> 2) + 1;
    uVar10 = uVar11 * 4;
    if (uVar17 < 3) {
      uVar10 = 0;
    }
    else {
      iVar29 = 2;
      iVar30 = 3;
      iVar27 = 0;
      iVar28 = 1;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      uVar12 = 0;
      do {
        auVar24._0_4_ = -iVar27;
        auVar24._4_4_ = -iVar28;
        auVar24._8_4_ = -iVar29;
        auVar24._12_4_ = -iVar30;
        uVar12 = uVar12 + 1;
        iVar27 = iVar27 + 4;
        iVar28 = iVar28 + 4;
        iVar29 = iVar29 + 4;
        iVar30 = iVar30 + 4;
        auVar32._4_4_ = param_4;
        auVar32._0_4_ = param_4;
        auVar32._8_4_ = param_4;
        auVar32._12_4_ = param_4;
        auVar32 = NEON_sshl(auVar32,auVar24,4);
        auVar31._4_4_ = param_5;
        auVar31._0_4_ = param_5;
        auVar31._8_4_ = param_5;
        auVar31._12_4_ = param_5;
        auVar31 = NEON_sshl(auVar31,auVar24,4);
        auVar25._4_4_ = param_6;
        auVar25._0_4_ = param_6;
        auVar25._8_4_ = param_6;
        auVar25._12_4_ = param_6;
        auVar25 = NEON_sshl(auVar25,auVar24,4);
        auVar23._0_4_ = -(uint)(auVar32._0_4_ == 0);
        auVar23._4_4_ = -(uint)(auVar32._4_4_ == 0);
        auVar23._8_4_ = -(uint)(auVar32._8_4_ == 0);
        auVar23._12_4_ = -(uint)(auVar32._12_4_ == 0);
        auVar26._0_4_ = -(uint)(auVar31._0_4_ == 0);
        auVar26._4_4_ = -(uint)(auVar31._4_4_ == 0);
        auVar26._8_4_ = -(uint)(auVar31._8_4_ == 0);
        auVar26._12_4_ = -(uint)(auVar31._12_4_ == 0);
        auVar6._8_4_ = 1;
        auVar6._0_8_ = 0x100000001;
        auVar6._12_4_ = 1;
        auVar32 = auVar32 ^ (auVar32 ^ auVar6) & auVar23;
        auVar7._8_4_ = 1;
        auVar7._0_8_ = 0x100000001;
        auVar7._12_4_ = 1;
        auVar31 = auVar31 ^ (auVar31 ^ auVar7) & auVar26;
        auVar8._8_4_ = 1;
        auVar8._0_8_ = 0x100000001;
        auVar8._12_4_ = 1;
        auVar5._4_4_ = -(uint)(auVar25._4_4_ == 0);
        auVar5._0_4_ = -(uint)(auVar25._0_4_ == 0);
        auVar5._8_4_ = -(uint)(auVar25._8_4_ == 0);
        auVar5._12_4_ = -(uint)(auVar25._12_4_ == 0);
        auVar25 = auVar25 ^ (auVar25 ^ auVar8) & auVar5;
        iVar19 = iVar19 + (auVar32._0_4_ * auVar31._0_4_ * iVar15 + 7U >> 3) * auVar25._0_4_;
        iVar20 = iVar20 + (auVar32._4_4_ * auVar31._4_4_ * iVar15 + 7U >> 3) * auVar25._4_4_;
        iVar21 = iVar21 + (auVar32._8_4_ * auVar31._8_4_ * iVar15 + 7U >> 3) * auVar25._8_4_;
        iVar22 = iVar22 + (auVar32._12_4_ * auVar31._12_4_ * iVar15 + 7U >> 3) * auVar25._12_4_;
      } while (uVar12 < uVar11);
      iVar16 = iVar16 + iVar19 + iVar20 + iVar21 + iVar22;
      if (uVar4 == uVar10) goto LAB_002d90b4;
    }
    iVar19 = param_4 >> (uVar10 & 0x1f);
    iVar20 = param_5 >> (uVar10 & 0x1f);
    iVar21 = param_6 >> (uVar10 & 0x1f);
    if (iVar19 == 0) {
      iVar19 = 1;
    }
    if (iVar20 == 0) {
      iVar20 = 1;
    }
    uVar11 = uVar10 + 1;
    if (iVar21 == 0) {
      iVar21 = 1;
    }
    iVar16 = iVar16 + (iVar19 * iVar20 * iVar15 + 7U >> 3) * iVar21;
    if (uVar11 < uVar4) {
      iVar19 = param_4 >> (uVar11 & 0x1f);
      iVar20 = param_5 >> (uVar11 & 0x1f);
      iVar21 = param_6 >> (uVar11 & 0x1f);
      if (iVar19 == 0) {
        iVar19 = 1;
      }
      if (iVar20 == 0) {
        iVar20 = 1;
      }
      uVar10 = uVar10 + 2;
      if (iVar21 == 0) {
        iVar21 = 1;
      }
      iVar16 = iVar16 + (iVar19 * iVar20 * iVar15 + 7U >> 3) * iVar21;
      if (uVar10 < uVar4) {
        iVar19 = param_4 >> (uVar10 & 0x1f);
        iVar20 = param_5 >> (uVar10 & 0x1f);
        iVar21 = param_6 >> (uVar10 & 0x1f);
        if (iVar19 == 0) {
          iVar19 = 1;
        }
        if (iVar20 == 0) {
          iVar20 = 1;
        }
        if (iVar21 == 0) {
          iVar21 = 1;
        }
        iVar16 = iVar16 + (iVar19 * iVar20 * iVar15 + 7U >> 3) * iVar21;
      }
    }
  }
LAB_002d90b4:
  if (iVar16 == param_12) {
    puVar14 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(long)iVar16 + 0x20);
    if (puVar14 == (undefined8 *)0x0) {
      FUN_002b8dc0(param_1,2);
    }
    else {
      *puVar14 = 0;
      puVar14[1] = 0;
      *puVar14 = thunk_FUN_003a4640;
      puVar14[2] = 0;
      puVar14[3] = 0;
      puVar14[2] = puVar14 + 4;
      *(undefined4 *)(puVar14 + 1) = 1;
      lVar18 = *(long *)(param_1 + ((long)local_8 * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 +
                        0x5630);
      iVar19 = FUN_002d3940(lVar18,uVar17,0);
      if (iVar19 == 0) {
        memcpy((void *)puVar14[2],param_11,(long)iVar16);
        piVar1 = (int *)(puVar14 + 1);
        if (uVar17 != 0xffffffff) {
          uVar17 = 0;
          do {
            bVar2 = *(byte *)(lVar18 + 0x5a1);
            do {
              cVar9 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            cVar9 = FUN_002d78e0(lVar18,local_4 + uVar17 * bVar2,0,0,0,param_4,param_5,param_6,0);
            if (cVar9 == '\0') {
              FUN_002d6c60(puVar14);
              break;
            }
            uVar11 = param_4 * param_5 * param_6;
            if (iVar15 == 4) {
              *(uint *)(puVar14 + 3) = *(int *)(puVar14 + 3) + (uVar11 & 1) + ((int)uVar11 >> 1);
            }
            else {
              *(uint *)(puVar14 + 3) = *(int *)(puVar14 + 3) + uVar11;
            }
            iVar16 = param_4 >> 1;
            if (param_4 == 1) {
              iVar16 = param_4;
            }
            uVar17 = uVar17 + 1;
            iVar19 = param_5 >> 1;
            if (param_5 == 1) {
              iVar19 = param_5;
            }
            iVar20 = param_6 >> 1;
            if (param_6 == 1) {
              iVar20 = param_6;
            }
            param_4 = iVar16;
            param_5 = iVar19;
            param_6 = iVar20;
          } while (uVar4 != uVar17);
        }
        do {
          iVar16 = *piVar1;
          cVar9 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar16 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar16 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar14)(puVar14);
        }
        FUN_002d1460(lVar18,0);
      }
      else {
        FUN_002d1420(param_1,iVar19);
        FUN_002d6c60(puVar14);
      }
    }
  }
  else {
    FUN_002b8d80(param_1,2,0x75);
  }
  return;
}

