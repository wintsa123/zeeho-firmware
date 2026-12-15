// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00213b88
// address: 0x213b88
// body: available
// range: 0x213b88-0x2143a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00213b88(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  char cVar9;
  int iVar11;
  char cVar10;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined2 uVar28;
  undefined4 uStack_7c;
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  byte local_20;
  undefined7 uStack_1f;
  long local_18;
  long local_10;
  uint local_8;
  
  plVar17 = *(long **)(param_2 + 0x20);
  sVar7 = *(short *)(param_2 + 0x18);
  lVar23 = *plVar17;
  uVar2 = *(uint *)(plVar17 + 1);
  lVar24 = plVar17[5];
  uVar3 = (undefined4)plVar17[6];
  lVar12 = (ulong)uVar2 * 0x10;
  uVar8 = *(ushort *)(lVar23 + 0x18);
  cVar10 = *(char *)(*(long *)(lVar23 + 0x28) + lVar12);
  local_28 = *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar12 + 8);
  if (*(short *)(lVar23 + 0x38) == 0) {
    return ZEXT816(0);
  }
  plVar18 = *(long **)(lVar23 + 0x20);
  plVar17 = *(long **)(lVar24 + 0x20);
  lVar20 = *plVar18;
  local_10 = *(long *)(param_2 + 0x40);
  uVar21 = (ulong)*(uint *)(plVar18 + 1);
  lVar12 = *plVar17;
  uVar13 = plVar18[1];
  uVar14 = plVar17[1];
  bVar6 = *(byte *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10);
  uVar4 = *(uint *)(plVar17 + 1);
  lVar22 = *(long *)(*(long *)(lVar20 + 0x28) + uVar21 * 0x10 + 8);
  local_30 = cVar10;
  local_20 = bVar6;
  local_18 = lVar22;
  FUN_00620e6c(&local_10);
  local_8 = *(uint *)(param_2 + 0x3c);
  uVar15 = (ulong)local_8;
  if (uVar8 - 0x9c < 3) {
    cVar9 = FUN_007c9100(lVar23,1);
    if (((cVar9 != '\0') || (cVar9 = FUN_007c9100(lVar24,1,uVar3), cVar9 != '\0')) &&
       ((*(byte *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10) == bVar6 &&
        ((bVar6 != 0 || (*(long *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10 + 8) == lVar22))))
       )) {
      if (cVar10 == '\0') {
        cVar10 = FUN_00b44b3c(&local_30);
      }
      else {
        cVar10 = (byte)(cVar10 - 0xeU) < 0x69;
      }
      if (((cVar10 == '\0') && (*(char *)(param_1 + 3) == '\0')) ||
         (cVar10 = FUN_007f5ac4(param_1[1],sVar7,CONCAT71(uStack_1f,local_20),local_18),
         cVar10 != '\0')) {
        if ((uVar8 == 0x9e) && (*(char *)((long)param_1 + 0x19) != '\0')) {
          cVar10 = (**(code **)(*(long *)param_1[1] + 0x4e0))
                             ((long *)param_1[1],sVar7,CONCAT71(uStack_1f,local_20),local_18);
joined_r0x00213d94:
          if (cVar10 == '\0') goto LAB_00213e58;
        }
LAB_002140dc:
        auVar25 = FUN_007e3d8c(*param_1,sVar7,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar20
                               ,uVar13 & 0xffffffff00000000 | uVar21,CONCAT44(uStack_7c,uVar4),
                               lVar12,uVar14 & 0xffffffff00000000 | (ulong)uVar4,0);
        auVar25 = FUN_007df47c(*param_1,uVar8,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                               auVar25._0_8_,auVar25._8_8_,0);
        goto LAB_00213e60;
      }
    }
  }
  else if (uVar8 == 0x9f) {
    cVar10 = FUN_007c9100(lVar23,1);
    if ((((cVar10 != '\0') || (cVar10 = FUN_007c9100(lVar24,1,uVar3), cVar10 != '\0')) &&
        ((*(byte *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10) == bVar6 &&
         ((bVar6 != 0 || (*(long *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10 + 8) == lVar22)))
         ))) && (((*(char *)(param_1 + 3) == '\0' ||
                  (cVar10 = FUN_00864568(param_1[1],sVar7,bVar6,lVar22), cVar10 != '\0')) &&
                 ((((cVar10 = (**(code **)(*(long *)param_1[1] + 0x380))
                                        ((long *)param_1[1],CONCAT71(uStack_2f,local_30),local_28,
                                         CONCAT71(uStack_1f,local_20),local_18), cVar10 == '\0' ||
                    (cVar10 = (**(code **)(*(long *)param_1[1] + 0x368))
                                        ((long *)param_1[1],CONCAT71(uStack_1f,local_20),local_18,
                                         CONCAT71(uStack_2f,local_30),local_28), cVar10 == '\0')) &&
                   (bVar6 != 0)) && (*(long *)(param_1[1] + (ulong)bVar6 * 8 + 0x70) != 0)))))) {
      auVar25 = FUN_007e3d8c(*param_1,sVar7,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar20,
                             uVar13 & 0xffffffff00000000 | uVar21,CONCAT44(uStack_7c,uVar4),lVar12,
                             uVar14 & 0xffffffff00000000 | (ulong)uVar4,0);
      auVar25 = FUN_007df47c(*param_1,0x9f,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                             auVar25._0_8_,auVar25._8_8_,0);
      goto LAB_00213e60;
    }
  }
  else {
    if (((ushort)(uVar8 - 0x86) < 3) || (uVar8 == 0x82)) {
      uVar15 = *(ulong *)(*(long *)(lVar23 + 0x20) + 0x28);
      if ((uVar15 == *(ulong *)(*(long *)(lVar24 + 0x20) + 0x28)) &&
         (uVar5 = *(uint *)(*(long *)(lVar23 + 0x20) + 0x30), uVar15 = (ulong)uVar5,
         uVar5 == *(uint *)(*(long *)(lVar24 + 0x20) + 0x30))) {
        cVar10 = FUN_007c9100(lVar23,1);
        if ((cVar10 != '\0') && (cVar10 = FUN_007c9100(lVar24,1,uVar3), cVar10 != '\0')) {
          auVar25 = FUN_007e3d8c(*param_1,sVar7,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                                 lVar20,uVar13 & 0xffffffff00000000 | uVar21,
                                 CONCAT44(uStack_7c,uVar4),lVar12,
                                 uVar14 & 0xffffffff00000000 | (ulong)uVar4,0);
          puVar1 = (undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28);
          auVar25 = FUN_007e3d8c(*param_1,uVar8,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                                 auVar25._0_8_,auVar25._8_8_,puVar1,*puVar1,
                                 *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x30),0);
          goto LAB_00213e60;
        }
        goto LAB_00213e58;
      }
    }
    if (uVar8 == 0x8d) {
      cVar10 = FUN_007c9100(lVar23,1);
      if (cVar10 != '\0') {
        cVar10 = FUN_007c9100(lVar24,1,uVar3);
        goto joined_r0x00213d94;
      }
    }
    else {
      if ((((uVar8 == 0x7b) || (uVar8 == 0xac)) && (*(int *)(param_1 + 2) < 2)) &&
         (((cVar10 = FUN_007c5468(&local_20,uVar15,uVar2), cVar10 != '\0' &&
           (*(byte *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10) == bVar6)) &&
          ((bVar6 != 0 || (lVar22 == *(long *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10 + 8)))
          )))) goto LAB_002140dc;
      if (((uVar8 == 0x7a) && (*(int *)(param_1 + 2) < 3)) &&
         ((*(long *)(lVar23 + 0x30) != 0 &&
          (((*(long *)(*(long *)(lVar23 + 0x30) + 0x20) == 0 && (*(long *)(lVar24 + 0x30) != 0)) &&
           (*(long *)(*(long *)(lVar24 + 0x30) + 0x20) == 0)))))) {
        auVar25 = FUN_008478c0(lVar23);
        auVar26 = FUN_008478c0(lVar24);
        if ((auVar25._8_8_ == auVar26._8_8_) &&
           (iVar11 = memcmp(auVar25._0_8_,auVar26._0_8_,auVar25._8_8_ << 2), iVar11 == 0)) {
          uVar13 = *(ulong *)(*(long *)(lVar23 + 0x20) + 0x30);
          lVar12 = *(long *)(*(long *)(lVar23 + 0x20) + 0x28);
          if ((sVar7 == 0x84) && (*(short *)(lVar12 + 0x18) != 0x31)) {
            auVar25 = FUN_00866074(&local_10,param_1[1],CONCAT71(uStack_2f,local_30),local_28,
                                   *param_1,*(undefined1 *)(param_1 + 3));
            lVar12 = auVar25._0_8_;
            uVar13 = uVar13 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
          }
          auVar25._8_8_ = uVar13;
          auVar25._0_8_ = lVar12;
          plVar17 = *(long **)(lVar23 + 0x20);
          if (((plVar17[5] == *(long *)(*(long *)(lVar24 + 0x20) + 0x28)) &&
              ((int)plVar17[6] == *(int *)(*(long *)(lVar24 + 0x20) + 0x30))) && (lVar12 != 0)) {
            uVar28 = 0;
            auVar26 = FUN_007e3d8c(*param_1,sVar7,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                                   *plVar17,plVar17[1]);
            uVar19 = *param_1;
            auVar27 = FUN_008478c0(lVar23);
            uVar16 = CONCAT71(uStack_2f,local_30);
          }
          else {
            lVar12 = *plVar17;
            uVar14 = uVar13 & 0xffffffff00000000 | (ulong)*(uint *)(plVar17 + 1);
            if ((sVar7 == 0x84) && (*(short *)(lVar12 + 0x18) != 0x31)) {
              auVar25 = FUN_00866074(&local_10,param_1[1],CONCAT71(uStack_2f,local_30),local_28,
                                     *param_1,*(undefined1 *)(param_1 + 3));
              lVar12 = auVar25._0_8_;
              uVar14 = uVar13 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
            }
            auVar26._8_8_ = uVar14;
            auVar26._0_8_ = lVar12;
            plVar17 = *(long **)(lVar23 + 0x20);
            if (((*plVar17 != **(long **)(lVar24 + 0x20)) ||
                ((int)plVar17[1] != (int)(*(long **)(lVar24 + 0x20))[1])) || (lVar12 == 0))
            goto LAB_00213e58;
            uVar28 = 0;
            auVar25 = FUN_007e3d8c(*param_1,sVar7,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                                   plVar17[5],plVar17[6]);
            uVar19 = *param_1;
            auVar27 = FUN_008478c0(lVar23);
            uVar16 = CONCAT71(uStack_2f,local_30);
          }
          auVar25 = FUN_007e6df8(uVar19,uVar16,local_28,&local_10,auVar26._0_8_,auVar26._8_8_,
                                 auVar25._0_8_,auVar25._8_8_,auVar27,uVar28);
          goto LAB_00213e60;
        }
      }
    }
  }
LAB_00213e58:
  auVar25 = ZEXT816(0);
LAB_00213e60:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar25;
}

