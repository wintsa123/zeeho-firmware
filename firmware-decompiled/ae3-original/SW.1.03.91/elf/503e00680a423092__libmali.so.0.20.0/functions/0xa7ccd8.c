// 功能：功能未能确认；可见对 SBORROW4、memcpy 的调用。
// rea decompile_all
// name: FUN_00a7ccd8
// address: 0xa7ccd8
// body: available
// range: 0xa7ccd8-0xa7d1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa7d154 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a98b70) */
/* WARNING: Removing unreachable block (ram,0x00a987ec) */
/* WARNING: Removing unreachable block (ram,0x00a987f4) */
/* WARNING: Removing unreachable block (ram,0x00a987fc) */
/* WARNING: Removing unreachable block (ram,0x00a98804) */
/* WARNING: Removing unreachable block (ram,0x00a9880c) */
/* WARNING: Removing unreachable block (ram,0x00a88300) */
/* WARNING: Type propagation algorithm not settling */

code *******
FUN_00a7ccd8(code *******param_1,code ******param_2,undefined8 param_3,code *******param_4,
            code *******param_5,undefined8 param_6,undefined8 param_7,code *******param_8,
            code *******param_9,code *******param_10,undefined8 param_11,code ******param_12,
            code *******param_13,undefined8 param_14,code ******param_15,code *******param_16,
            code *******param_17,code *******param_18,code *******param_19,undefined8 param_20,
            undefined8 param_21,code *******param_22,undefined8 param_23,code ******param_24)

{
  code *pcVar1;
  ushort *puVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  code cVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  size_t sVar17;
  undefined **ppuVar18;
  code *******pppppppcVar19;
  undefined8 *puVar20;
  code *******pppppppcVar21;
  code *******pppppppcVar22;
  code ******ppppppcVar23;
  long *plVar24;
  undefined8 uVar25;
  undefined1 *puVar26;
  code *******extraout_x0;
  ulong uVar27;
  ulong uVar28;
  code *******pppppppcVar29;
  code ******ppppppcVar30;
  ulong uVar31;
  code *******pppppppcVar32;
  code *pcVar33;
  undefined1 uVar34;
  int iVar35;
  code *******pppppppcVar36;
  int iVar37;
  code ******in_x9;
  ushort in_w10;
  code *****in_x11;
  code *******unaff_x19;
  code ****ppppcVar38;
  code *******unaff_x20;
  code ******ppppppcVar39;
  code ******ppppppcVar40;
  code *******unaff_x21;
  code *****pppppcVar41;
  ulong uVar42;
  code *******unaff_x22;
  code *******unaff_x23;
  code *******unaff_x24;
  ulong uVar43;
  short sVar44;
  code *******unaff_x25;
  code ******ppppppcVar45;
  uint uVar46;
  code *******unaff_x26;
  short *psVar47;
  code *******unaff_x27;
  code *******unaff_x28;
  long lVar48;
  undefined1 auVar49 [16];
  undefined1 auStack_e6 [6];
  code *******local_e0;
  code *******pppppppcStack_d8;
  code *******local_d0;
  undefined1 auStack_c8 [8];
  code *******local_c0;
  code *******pppppppcStack_b8;
  code *******local_b0;
  code *******pppppppcStack_a8;
  code *******pppppppcStack_a0;
  code *******local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  code *******in_stack_ffffffffffffff88;
  code ******ppppppcStack_70;
  code *******pppppppcStack_68;
  code *******in_stack_ffffffffffffffa0;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  code *******pppppppcStack_48;
  code *******local_40 [3];
  code *******in_stack_ffffffffffffffd8;
  code *******local_20;
  code *******pppppppcStack_18;
  code *******local_10;
  undefined8 local_8;
  
  cVar12 = *(code *)param_2;
  pppppppcVar36 = (code *******)(ulong)(byte)cVar12;
  bVar8 = 0x11 < (byte)cVar12;
  bVar9 = SBORROW4((uint)(byte)cVar12,0x12);
  uVar15 = (uint)(byte)cVar12;
  iVar14 = uVar15 - 0x12;
  bVar10 = uVar15 == 0x12;
  pppppppcVar29 = (code *******)0xa7cd10;
  lVar48 = (long)(short)(&switchD_00a7cd0c::switchdataD_01295e94)[uVar15] * 4;
  ppuVar18 = (undefined **)(lVar48 + 0xa7cd10);
  uVar15 = (uint)unaff_x19;
  uVar46 = (uint)unaff_x26;
  uVar16 = (uint)unaff_x25;
  uVar6 = local_90._4_4_;
  pppppppcVar19 = unaff_x19;
  switch(cVar12) {
  case (code)0x0:
  case (code)0x47:
  case (code)0x7c:
  case (code)0x82:
  case (code)0x8a:
  case (code)0x90:
  case (code)0xd7:
  case (code)0xe1:
  case (code)0xf2:
  case (code)0xfd:
    pcVar7 = (code *)((long)param_2 + 3);
    uVar15 = *(uint *)param_2;
    param_4 = (code *******)&local_80;
    param_2 = (code ******)(ulong)*(uint *)((long)param_2 + 4);
    local_90 = (code *******)(CONCAT71(local_90._1_7_,*pcVar7) & 0xffffffffffffff01);
    pppppppcVar36 = (code *******)((ulong)(uVar15 >> 8) & 0xfff);
  case (code)0x40:
  case (code)0xac:
  case (code)0xb8:
    local_98 = (code *******)((ulong)local_98._1_7_ << 8);
    local_88 = (code *******)CONCAT44(local_88._4_4_,(int)param_2);
    local_80 = (code *******)CONCAT44(local_80._4_4_,(int)pppppppcVar36);
    ppuVar18 = (undefined **)FUN_00a7c89c(&local_98,&local_88,param_4);
switchD_00a7cd0c_caseD_1c:
    return (code *******)ppuVar18;
  case (code)0x1:
    uVar15 = *(uint *)param_2;
    ppppppcVar23 = (code ******)param_2[2];
    if (((DAT_013e4788 & 1) == 0) && (iVar14 = __cxa_guard_acquire(&DAT_013e4788), iVar14 != 0)) {
      DAT_013e4780 = DAT_013faef0;
      if (DAT_013faef0 == (code ******)0x0) {
        DAT_013e4780 = (code ******)0xff51afd7ed558ccd;
      }
      __cxa_guard_release(&DAT_013e4788);
    }
    local_8 = DAT_013e4780;
    local_98 = (code *******)0x0;
    uVar25 = FUN_00a7b0ec(&local_80,&local_98,&local_80,local_40,1);
    local_90 = local_98;
    puVar20 = (undefined8 *)FUN_00a7b278(&local_80,&local_90,uVar25,local_40,uVar15 >> 8 & 0xfff);
    ppppppcVar39 = (code ******)local_90;
    pppppppcVar36 = (code *******)(puVar20 + 1);
    local_88 = (code *******)ppppppcVar23;
    if (local_40 < pppppppcVar36) {
      sVar17 = (long)local_40 - (long)puVar20;
      memcpy(puVar20,&local_88,sVar17);
      if (ppppppcVar39 == (code ******)0x0) {
        ppppppcVar39 = (code ******)0x40;
        FUN_00a77050(&local_e0,&local_80,local_8);
        local_40[2] = local_d0;
        local_40[0] = local_e0;
        local_40[1] = pppppppcStack_d8;
        local_20 = local_c0;
        pppppppcStack_18 = pppppppcStack_b8;
        local_10 = local_b0;
      }
      else {
        ppppppcVar39 = ppppppcVar39 + 8;
        FUN_00722028(local_40,&local_80);
      }
      pppppppcVar36 = (code *******)((long)&local_80 + (8 - sVar17));
      if (local_40 < pppppppcVar36) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      memcpy(&local_80,(void *)((long)&local_88 + sVar17),8 - sVar17);
    }
    else {
      *puVar20 = ppppppcVar23;
    }
    pppppppcVar36 = (code *******)FUN_00a77184(&local_80,ppppppcVar39,pppppppcVar36,local_40);
    break;
  case (code)0x2:
    local_80 = (code *******)param_2[2];
    local_90 = (code *******)CONCAT71(local_90._1_7_,2);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7bdc8(&local_90,&local_88);
    break;
  case (code)0x3:
    param_5 = (code *******)(ulong)*(uint *)param_2;
    param_8 = (code *******)param_2[2];
    param_4 = (code *******)register0x00000008;
  case (code)0x54:
  case (code)0x64:
    param_4[-0x10] = (code ******)param_8;
    local_90 = (code *******)CONCAT71(local_90._1_7_,3);
    local_88 = (code *******)
               (CONCAT44(local_88._4_4_,(int)((ulong)param_5 >> 8)) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7c0e0(&local_90,&local_88);
    break;
  case (code)0x4:
    local_80 = (code *******)param_2[2];
    local_90 = (code *******)CONCAT71(local_90._1_7_,4);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7bf54(&local_90,&local_88);
    break;
  case (code)0x5:
    uVar15 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)param_2;
    uVar34 = 5;
    goto LAB_00a7ce74;
  case (code)0x6:
  case (code)0x7:
    ppuVar18 = (undefined **)(long)(int)*(uint *)(param_2 + 3);
    param_9 = (code *******)(ulong)*(uint *)((long)param_2 + 4);
    param_4 = (code *******)&local_88;
    param_5 = (code *******)register0x00000008;
  case (code)0xa1:
    uVar15 = *(uint *)param_2;
    uVar16 = *(uint *)(param_2 + 2);
    param_5[-0x10] = (code ******)((ulong)param_9 | (long)ppuVar18 << 0x20);
    local_98 = (code *******)CONCAT71(local_98._1_7_,cVar12);
    local_90 = (code *******)(CONCAT44(uVar6,uVar15 >> 8) & 0xffffffff00000fff);
    local_88 = (code *******)CONCAT44(local_88._4_4_,uVar16);
    pppppppcVar36 = (code *******)FUN_00a7b8e4(&local_98,&local_90,param_4);
    break;
  case (code)0x8:
    uVar15 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)param_2;
    uVar34 = 8;
LAB_00a7ce74:
    local_80 = (code *******)CONCAT44(local_80._4_4_,uVar15);
    local_90 = (code *******)CONCAT71(local_90._1_7_,uVar34);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,uVar16 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7c3f8(&local_90,&local_88);
    return pppppppcVar36;
  case (code)0x9:
    local_80 = (code *******)param_2[2];
    local_88 = (code *******)CONCAT44(*(uint *)(param_2 + 3),*(uint *)((long)param_2 + 4));
    local_90 = (code *******)(CONCAT44(uVar6,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    local_98 = (code *******)CONCAT71(local_98._1_7_,9);
    pppppppcVar36 = (code *******)FUN_00a7ca68(&local_98,&local_90,&local_88);
    break;
  case (code)0xa:
    local_80 = (code *******)CONCAT44(*(uint *)(param_2 + 3),*(uint *)((long)param_2 + 4));
    local_88 = (code *******)param_2[2];
    local_90 = (code *******)(CONCAT44(uVar6,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    local_98 = (code *******)CONCAT71(local_98._1_7_,10);
    pppppppcVar36 = (code *******)FUN_00a7b674(&local_98,&local_90,&local_88);
    break;
  case (code)0xb:
    local_80 = (code *******)CONCAT44(*(uint *)(param_2 + 3),*(uint *)((long)param_2 + 4));
    local_88 = (code *******)param_2[2];
    local_90 = (code *******)(CONCAT44(uVar6,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    local_98 = (code *******)CONCAT71(local_98._1_7_,0xb);
    pppppppcVar36 = (code *******)FUN_00a7b404(&local_98,&local_90,&local_88);
    break;
  case (code)0xc:
  case (code)0xd:
    local_80 = (code *******)param_2[2];
    local_90 = (code *******)CONCAT71(local_90._1_7_,cVar12);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7c584(&local_90,&local_88);
    break;
  case (code)0xe:
    local_80 = (code *******)param_2[2];
    local_90 = (code *******)CONCAT71(local_90._1_7_,0xe);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7bb54(&local_90,&local_88);
    break;
  case (code)0xf:
    local_80 = (code *******)param_2[2];
    local_90 = (code *******)CONCAT71(local_90._1_7_,0xf);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7c710(&local_90,&local_88);
    break;
  case (code)0x10:
    uVar15 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)param_2;
    uVar34 = 0x10;
    goto LAB_00a7cd68;
  default:
    local_80 = (code *******)CONCAT44(local_80._4_4_,*(uint *)(param_2 + 2));
    local_90 = (code *******)CONCAT71(local_90._1_7_,0x11);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,*(uint *)param_2 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7c26c(&local_90,&local_88);
    break;
  case (code)0x12:
    uVar15 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)param_2;
    uVar34 = 0x12;
LAB_00a7cd68:
    local_80 = (code *******)CONCAT44(local_80._4_4_,uVar15);
    local_90 = (code *******)CONCAT71(local_90._1_7_,uVar34);
    local_88 = (code *******)(CONCAT44(local_88._4_4_,uVar16 >> 8) & 0xffffffff00000fff);
    pppppppcVar36 = (code *******)FUN_00a7bce0(&local_90,&local_88);
    return pppppppcVar36;
  case (code)0x16:
    do {
      operator_delete(unaff_x27);
      do {
        do {
          unaff_x28 = unaff_x28 + 2;
          if (unaff_x22 == unaff_x28) {
switchD_00a7cd0c_caseD_24:
            unaff_x19 = (code *******)((ulong)pppppppcStack_a0 & 0xffffffff);
LAB_00a966e0:
            operator_delete(unaff_x26);
LAB_00a966e8:
            ppppppcVar23 = pppppppcVar19[0x16];
            uVar31 = (ulong)*(uint *)(pppppppcVar19 + 0x18);
            uVar15 = *(uint *)(pppppppcVar19 + 0x17) + 1;
LAB_00a96610:
            if ((int)uVar31 == 0) {
LAB_00a96638:
              *(uint *)(pppppppcVar19 + 0x17) = uVar15;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xa96648);
              (*pcVar7)();
            }
            uVar16 = (int)uVar31 - 1;
            uVar31 = (ulong)(uVar16 & (uint)unaff_x24);
            pppppppcVar36 = (code *******)(ppppppcVar23 + uVar31 * 2);
            iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
            unaff_x27 = pppppppcVar19;
            if (((int)unaff_x19 != iVar14) && (iVar14 != -1)) {
              iVar35 = 1;
              pppppppcVar29 = (code *******)0x0;
              do {
                if ((pppppppcVar29 == (code *******)0x0) && (iVar14 == -2)) {
                  pppppppcVar29 = pppppppcVar36;
                }
                uVar46 = (int)uVar31 + iVar35;
                iVar35 = iVar35 + 1;
                uVar31 = (ulong)(uVar46 & uVar16);
                pppppppcVar36 = (code *******)(ppppppcVar23 + uVar31 * 2);
                iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
                if ((int)unaff_x19 == iVar14) goto LAB_00a96630;
              } while (iVar14 != -1);
              if (pppppppcVar29 != (code *******)0x0) goto LAB_00a9645c;
            }
LAB_00a96630:
            pppppppcVar29 = pppppppcVar36;
LAB_00a9645c:
            *(uint *)(unaff_x27 + 0x17) = uVar15;
            if (*(uint *)pppppppcVar29 != 0xffffffff) {
              *(uint *)((long)unaff_x27 + 0xbc) = *(uint *)((long)unaff_x27 + 0xbc) - 1;
            }
            *(uint *)pppppppcVar29 = (uint)unaff_x19;
            pppppppcVar29[1] = (code ******)0x0;
            local_10 = unaff_x23;
LAB_00a96488:
            pppppppcVar29[1] = (code ******)local_10;
            ppuVar18 = (undefined **)param_13;
LAB_00a95104:
            do {
              if ((code *******)ppuVar18 != pppppppcStack_b8) {
                free(ppuVar18);
              }
LAB_00a95114:
              if (param_10 != local_c0) {
                free(param_10);
              }
LAB_00a9512c:
              unaff_x23 = unaff_x20;
              if (local_b0 != unaff_x20) goto LAB_00a94ee0;
LAB_00a95138:
              uVar15 = uStack_50._4_4_;
              unaff_x21 = in_stack_ffffffffffffffd8;
LAB_00a953c8:
              if (param_16 != param_17) {
                free(param_17);
              }
              pppppppcStack_a8 = (code *******)pppppppcStack_a8[1];
              uVar15 = uVar15 | (uint)uStack_50;
              uStack_50 = (code *******)(CONCAT44(uStack_50._4_4_,uVar15) & 0xffffffff000000ff);
              if (local_40[0] == pppppppcStack_a8) {
                return (code *******)((ulong)uVar15 & 0xff);
              }
LAB_00a94c48:
              pppppppcVar36 = pppppppcStack_48;
              ppppppcVar23 = pppppppcStack_a8[0xb];
              ppppppcVar39 = pppppppcStack_a8[0xc];
              param_16 = pppppppcStack_48 + 4;
              param_18 = (code *******)0x2;
              param_19 = (code *******)((ulong)param_19._4_4_ << 0x20);
              param_17 = param_16;
              if (ppppppcVar23 == ppppppcVar39) {
LAB_00a953c4:
                uVar15 = 0;
                goto LAB_00a953c8;
              }
              do {
                while ((ppppppcVar30 = (code ******)*ppppppcVar23,
                       ppppppcVar30[0x13] == ppppppcVar30[0x14] ||
                       ((int)((long)ppppppcVar30[9] - (long)ppppppcVar30[8] >> 3) != 1))) {
LAB_00a94c80:
                  ppppppcVar23 = ppppppcVar23 + 1;
                  if (ppppppcVar39 == ppppppcVar23) goto LAB_00a94d2c;
                }
                if (param_16 == param_17) {
                  uVar15 = param_18._4_4_;
                  pppppppcVar29 = param_16 + param_18._4_4_;
                  if (param_16 == pppppppcVar29) {
LAB_00a96208:
                    if ((uint)param_18 <= param_18._4_4_) goto LAB_00a94cc8;
                    param_18 = (code *******)CONCAT44(param_18._4_4_ + 1,(uint)param_18);
                    *pppppppcVar29 = ppppppcVar30;
                    pppppppcVar22 = param_16 + uVar15;
                    goto LAB_00a94cd4;
                  }
                  pppppppcVar22 = (code *******)0x0;
                  ppppppcVar45 = *param_16;
                  pppppppcVar19 = param_16;
                  while (ppppppcVar30 != ppppppcVar45) {
                    if (ppppppcVar45 == (code ******)0xfffffffffffffffe) {
                      pppppppcVar22 = pppppppcVar19;
                    }
                    pppppppcVar19 = pppppppcVar19 + 1;
                    if (pppppppcVar29 == pppppppcVar19) {
                      if (pppppppcVar22 == (code *******)0x0) goto LAB_00a96208;
                      *pppppppcVar22 = ppppppcVar30;
                      param_19 = (code *******)CONCAT44(param_19._4_4_,(int)param_19 + -1);
                      if (param_17 != param_16) goto LAB_00a94ce0;
                      goto LAB_00a951ac;
                    }
                    ppppppcVar45 = *pppppppcVar19;
                  }
                }
                else {
LAB_00a94cc8:
                  pppppppcVar22 = (code *******)FUN_00ffdf30(pppppppcVar36);
LAB_00a94cd4:
                  if (param_17 == param_16) {
LAB_00a951ac:
                    pppppppcVar29 = param_16 + ((ulong)param_18 >> 0x20);
                    pppppppcVar19 = pppppppcVar22;
                  }
                  else {
LAB_00a94ce0:
                    pppppppcVar29 = param_17 + ((ulong)param_18 & 0xffffffff);
                    pppppppcVar19 = pppppppcVar22;
                  }
                }
                if ((pppppppcVar29 == pppppppcVar19) ||
                   ((code *)0x1 < (code *)((long)*pppppppcVar19 + 2U))) goto LAB_00a94c80;
                do {
                  pppppppcVar19 = pppppppcVar19 + 1;
                  if (pppppppcVar19 == pppppppcVar29) goto LAB_00a94c80;
                } while ((code *)((long)*pppppppcVar19 + 2U) < (code *)0x2);
                ppppppcVar23 = ppppppcVar23 + 1;
              } while (ppppppcVar39 != ppppppcVar23);
LAB_00a94d2c:
              if (param_18._4_4_ == (int)param_19) goto LAB_00a953c4;
              if (unaff_x27[0x10] != (code ******)0x0) {
                memset(unaff_x27[0xf],0,(long)unaff_x27[0x10] << 3);
              }
              if (unaff_x27[0x14] != (code ******)0x0) {
                memset(unaff_x27[0x13],0,(long)unaff_x27[0x14] << 3);
              }
              uVar15 = *(uint *)(unaff_x27 + 0x17);
              if ((uVar15 != 0) || (*(uint *)((long)unaff_x27 + 0xbc) != 0)) {
                uVar16 = *(uint *)(unaff_x27 + 0x18);
                if ((uVar15 * 4 < uVar16) && (0x40 < uVar16)) {
                  ppppppcVar23 = unaff_x27[0x16];
                  ppppppcVar39 = ppppppcVar23 + (ulong)uVar16 * 2;
                  if (ppppppcVar23 == ppppppcVar39) {
                    if (uVar15 == 0) {
LAB_00a960f4:
                      operator_delete(unaff_x27[0x16]);
                      *(uint *)(unaff_x27 + 0x18) = 0;
                      unaff_x27[0x16] = (code ******)0x0;
                      *(uint *)(unaff_x27 + 0x17) = 0;
                      *(uint *)((long)unaff_x27 + 0xbc) = 0;
                      goto LAB_00a94e60;
                    }
                    uVar31 = (ulong)uVar16;
                    if (uVar15 != 1) goto LAB_00a94e04;
                    iVar14 = 0x40;
                  }
                  else {
                    do {
                      if (((1 < *(int *)ppppppcVar23 + 2U) &&
                          (((uint)ppppppcVar23[1] >> 2 & 1) != 0)) &&
                         (puVar20 = (undefined8 *)((ulong)ppppppcVar23[1] & 0xfffffffffffffff8),
                         puVar20 != (undefined8 *)0x0)) {
                        if ((undefined8 *)*puVar20 != puVar20 + 2) {
                          free((undefined8 *)*puVar20);
                        }
                        operator_delete(puVar20);
                      }
                      ppppppcVar23 = ppppppcVar23 + 2;
                    } while (ppppppcVar39 != ppppppcVar23);
                    uVar31 = (ulong)*(uint *)(unaff_x27 + 0x18);
                    if (uVar15 == 0) {
                      if (*(uint *)(unaff_x27 + 0x18) != 0) goto LAB_00a960f4;
                      goto LAB_00a95b7c;
                    }
                    iVar14 = 0x40;
                    if (uVar15 != 1) {
LAB_00a94e04:
                      iVar14 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar15 - 1) & 0x1f);
                      if (iVar14 < 0x41) {
                        iVar14 = 0x40;
                      }
                    }
                    if ((int)uVar31 == iVar14) {
                      ppppppcVar23 = unaff_x27[0x16];
                      *(uint *)(unaff_x27 + 0x17) = 0;
                      ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
                      *(uint *)((long)unaff_x27 + 0xbc) = 0;
                      for (; ppppppcVar23 != ppppppcVar39; ppppppcVar23 = ppppppcVar23 + 2) {
                        if (ppppppcVar23 != (code ******)0x0) {
                          *(undefined4 *)ppppppcVar23 = 0xffffffff;
                        }
                      }
                      goto LAB_00a94e60;
                    }
                  }
                  operator_delete(unaff_x27[0x16]);
                  uVar15 = (uint)(iVar14 << 2) / 3 + 1;
                  uVar15 = uVar15 | uVar15 >> 1;
                  uVar15 = uVar15 | uVar15 >> 2;
                  uVar15 = uVar15 | uVar15 >> 4;
                  uVar15 = uVar15 | uVar15 >> 8;
                  lVar48 = (ulong)(uVar15 | uVar15 >> 0x10) + 1;
                  *(uint *)(unaff_x27 + 0x18) = (uint)lVar48;
                  ppppppcVar23 = operator_new(lVar48 * 0x10);
                  *(uint *)(unaff_x27 + 0x17) = 0;
                  unaff_x27[0x16] = ppppppcVar23;
                  *(uint *)((long)unaff_x27 + 0xbc) = 0;
                  ppppppcVar39 = ppppppcVar23 + (ulong)*(uint *)(unaff_x27 + 0x18) * 2;
                  for (; ppppppcVar23 != ppppppcVar39; ppppppcVar23 = ppppppcVar23 + 2) {
                    if (ppppppcVar23 != (code ******)0x0) {
                      *(undefined4 *)ppppppcVar23 = 0xffffffff;
                    }
                  }
                }
                else {
                  ppppppcVar23 = unaff_x27[0x16];
                  ppppppcVar39 = ppppppcVar23 + (ulong)uVar16 * 2;
                  for (; ppppppcVar23 != ppppppcVar39; ppppppcVar23 = ppppppcVar23 + 2) {
                    if (*(int *)ppppppcVar23 != -1) {
                      if (((*(int *)ppppppcVar23 != -2) && (((uint)ppppppcVar23[1] >> 2 & 1) != 0))
                         && (puVar20 = (undefined8 *)((ulong)ppppppcVar23[1] & 0xfffffffffffffff8),
                            puVar20 != (undefined8 *)0x0)) {
                        if ((undefined8 *)*puVar20 != puVar20 + 2) {
                          free((undefined8 *)*puVar20);
                        }
                        operator_delete(puVar20);
                      }
                      *(int *)ppppppcVar23 = -1;
                    }
                  }
LAB_00a95b7c:
                  *(uint *)(unaff_x27 + 0x17) = 0;
                  *(uint *)((long)unaff_x27 + 0xbc) = 0;
                }
              }
LAB_00a94e60:
              unaff_x23 = (code *******)((ulong)pppppppcStack_a8[3] & 0xfffffffffffffff8);
              if (unaff_x23 == (code *******)0x0) {
LAB_00a951d4:
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xa951dc);
                (*pcVar7)();
              }
              ppppppcVar23 = *unaff_x23;
              if ((((uint)ppppppcVar23 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)unaff_x23 + 0x36) >> 2 & 1) != 0)) {
                while (unaff_x23 = (code *******)((ulong)ppppppcVar23 & 0xfffffffffffffff8),
                      (*(ushort *)((long)unaff_x23 + 0x36) >> 2 & 1) != 0) {
                  ppppppcVar23 = *unaff_x23;
                }
              }
              ppppppcStack_70 = (code ******)&param_22;
              pppppppcStack_68 = &param_24;
              local_b0 = pppppppcStack_a8 + 3;
              local_c0 = in_stack_ffffffffffffffa0 + 2;
              uStack_50 = (code *******)((ulong)uStack_50 & 0xffffffff);
              pppppppcStack_b8 = (code *******)(puStack_58 + 2);
              in_stack_ffffffffffffffd8 = unaff_x21;
              if (local_b0 == unaff_x23) goto LAB_00a95138;
LAB_00a94ee0:
              unaff_x20 = (code *******)((ulong)*unaff_x23 & 0xfffffffffffffff8);
              if (unaff_x20 == (code *******)0x0) goto LAB_00a951d4;
              ppppppcVar23 = *unaff_x20;
              if ((((uint)ppppppcVar23 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)unaff_x20 + 0x36) >> 2 & 1) != 0)) {
                while (unaff_x20 = (code *******)((ulong)ppppppcVar23 & 0xfffffffffffffff8),
                      (*(ushort *)((long)unaff_x20 + 0x36) >> 2 & 1) != 0) {
                  ppppppcVar23 = *unaff_x20;
                }
              }
              param_10 = local_c0;
              param_11._0_4_ = 0;
              param_11._4_4_ = 2;
              param_13 = pppppppcStack_b8;
              param_14._0_4_ = 0;
              param_14._4_4_ = 2;
              sVar44 = *(short *)unaff_x23[3];
              if (sVar44 == 0xc) {
                ppppppcVar23 = unaff_x23[5];
                if ((*(char *)ppppppcVar23 != '\0') || (*(int *)((long)ppppppcVar23 + 4) < 1))
                goto LAB_00a95114;
                cVar11 = FUN_00a8eef8(unaff_x23,in_stack_ffffffffffffffa0,puStack_58,unaff_x27 + 0xe
                                      ,unaff_x27 + 0x12);
                if (cVar11 != '\0') goto LAB_00a95100;
                uVar15 = *(uint *)(unaff_x27 + 0x18);
                unaff_x22 = (code *******)(ulong)uVar15;
                uVar16 = *(uint *)((long)ppppppcVar23 + 4);
                unaff_x19 = (code *******)(ulong)uVar16;
                unaff_x26 = (code *******)unaff_x27[0x16];
                pppppppcVar19 = unaff_x27;
                if (uVar15 == 0) goto LAB_00a966fc;
                ppuVar18 = (undefined **)(ulong)(uVar15 - 1);
                unaff_x24 = (code *******)(ulong)(uVar16 * 0x25);
                param_5 = (code *******)(ulong)(uVar16 * 0x25 & uVar15 - 1);
                unaff_x25 = unaff_x26 + (long)param_5 * 2;
                uVar15 = *(uint *)(unaff_x26 + (long)param_5 * 2);
                param_4 = (code *******)(ulong)uVar15;
                if (uVar16 == uVar15) goto LAB_00a95250;
                if (uVar15 == 0xffffffff) goto LAB_00a96428;
                pppppppcVar36 = (code *******)0x1;
                pppppppcVar29 = (code *******)0x0;
                goto switchD_00a7cd0c_caseD_ec;
              }
              if (sVar44 == 0xd) goto LAB_00a95114;
              if (((*(ushort *)((long)unaff_x23 + 0x36) & 0xc) == 0) ||
                 ((*(ushort *)((long)unaff_x23 + 0x36) >> 2 & 1) != 0)) {
                if (((ulong)unaff_x23[3][1] >> 5 & 1) != 0) goto LAB_00a9539c;
              }
              else {
                cVar11 = FUN_00a59d64(unaff_x23,0x20,1);
                if (cVar11 != '\0') {
LAB_00a9539c:
                  if (param_13 != local_40[1]) {
                    free(param_13);
                  }
                  unaff_x21 = in_stack_ffffffffffffffd8;
                  if (param_10 != local_40[2]) {
                    free(param_10);
                  }
                  goto LAB_00a953c4;
                }
              }
              if ((*(short *)unaff_x23[3] == 0xf) &&
                 (cVar11 = FUN_00a786d4(unaff_x23[5]), cVar11 != '\0')) {
                in_stack_ffffffffffffff88 = unaff_x27 + 0x12;
                local_80 = unaff_x27 + 0xe;
                cVar11 = FUN_00a8eef8(unaff_x23,in_stack_ffffffffffffffa0,puStack_58,local_80,
                                      in_stack_ffffffffffffff88);
                if (cVar11 == '\0') {
                  local_88 = (code *******)((long)param_13 + (ulong)(uint)param_14 * 4);
                  bVar10 = param_13 == local_88;
                  unaff_x25 = param_13;
switchD_00a7cd0c_caseD_dc:
                  if (!bVar10) {
                    pppppppcVar29 = param_17;
switchD_00a7cd0c_caseD_9a:
                    bVar10 = pppppppcVar29 == param_16;
                    param_4 = param_16;
                    unaff_x26 = unaff_x25;
                    unaff_x28 = (code *******)0x0;
                    pppppppcStack_a0 = unaff_x23;
                    local_98 = unaff_x20;
switchD_00a7cd0c_caseD_33:
                    unaff_x19 = unaff_x28;
                    uVar15 = *(uint *)unaff_x26;
                    unaff_x25 = pppppppcStack_48;
                    local_90 = unaff_x27;
                    if (bVar10) goto LAB_00a95ae8;
LAB_00a956f4:
                    pppppppcVar36 = pppppppcVar29 + ((ulong)param_18 & 0xffffffff);
                    uVar16 = (uint)param_18;
                    if (pppppppcVar29 == pppppppcVar36) goto LAB_00a95af8;
LAB_00a95704:
                    ppppppcVar23 = *pppppppcVar29;
                    pppppppcVar19 = pppppppcVar29;
                    while (((code *)((long)ppppppcVar23 + 2U) < (code *)0x2 &&
                           (pppppppcVar19 = pppppppcVar19 + 1, pppppppcVar19 != pppppppcVar36))) {
                      ppppppcVar23 = *pppppppcVar19;
                    }
                    unaff_x28 = unaff_x19;
                    if (pppppppcVar29 == param_4) {
                      uVar16 = param_18._4_4_;
                    }
                    else {
                      uVar16 = (uint)param_18;
                    }
                    do {
                      unaff_x19 = (code *******)0x0;
joined_r0x00a95734:
                      if (pppppppcVar29 + uVar16 != pppppppcVar19) {
                        pppppppcVar22 = (code *******)*pppppppcVar19;
                        cVar11 = FUN_00a8ea18(pppppppcVar22,uVar15,unaff_x21);
                        if ((cVar11 != '\0') &&
                           (bVar10 = unaff_x19 != (code *******)0x0, unaff_x19 = pppppppcVar22,
                           bVar10)) goto LAB_00a95890;
                        do {
                          pppppppcVar19 = pppppppcVar19 + 1;
                          if (pppppppcVar36 == pppppppcVar19) break;
                        } while ((code *)((long)*pppppppcVar19 + 2U) < (code *)0x2);
                        goto joined_r0x00a95734;
                      }
                      if (unaff_x19 == (code *******)0x0) {
LAB_00a95890:
                        unaff_x20 = local_98;
                        unaff_x23 = pppppppcStack_a0;
                        unaff_x27 = local_90;
                        break;
                      }
                      ppppppcVar39 = pppppppcStack_a8[0xc];
                      for (ppppppcVar23 = pppppppcStack_a8[0xb]; ppppppcVar23 != ppppppcVar39;
                          ppppppcVar23 = ppppppcVar23 + 1) {
                        ppppppcVar30 = (code ******)*ppppppcVar23;
                        if (param_16 == param_17) {
                          pppppppcVar19 = param_16 + ((ulong)param_18 >> 0x20);
                          pppppppcVar29 = param_16;
                          if (param_16 == pppppppcVar19) {
                            pppppppcVar19 = param_16;
                          }
                          else {
                            ppppppcVar45 = *param_16;
                            while (ppppppcVar30 != ppppppcVar45) {
                              pppppppcVar29 = pppppppcVar29 + 1;
                              if (pppppppcVar19 == pppppppcVar29) {
                                pppppppcVar29 = pppppppcVar19;
                                goto LAB_00a95848;
                              }
                              ppppppcVar45 = *pppppppcVar29;
                            }
                          }
LAB_00a95848:
                          pppppppcVar22 = param_16;
                          pppppppcVar32 = param_16;
                          if (pppppppcVar29 != pppppppcVar19) goto LAB_00a95850;
LAB_00a957d8:
                          if (pppppppcVar29 == pppppppcVar19) {
LAB_00a95878:
                            cVar11 = FUN_00a8ea18(ppppppcVar30,uVar15,unaff_x21);
                            if (cVar11 != '\0') goto LAB_00a95890;
                          }
                        }
                        else {
                          pppppppcVar36 = (code *******)FUN_00ffdd34(unaff_x25,ppppppcVar30);
                          if (ppppppcVar30 != *pppppppcVar36) {
                            if (param_16 != param_17) {
                              pppppppcVar29 = param_17 + ((ulong)param_18 & 0xffffffff);
                              pppppppcVar19 = pppppppcVar29;
                              goto LAB_00a957d8;
                            }
                            pppppppcVar19 = param_16 + param_18._4_4_;
                            pppppppcVar29 = pppppppcVar19;
                            goto LAB_00a95848;
                          }
                          if (param_16 == param_17) {
                            pppppppcVar19 = param_16 + param_18._4_4_;
                            pppppppcVar29 = pppppppcVar36;
                            goto LAB_00a95848;
                          }
                          pppppppcVar29 = param_17 + ((ulong)param_18 & 0xffffffff);
                          pppppppcVar19 = pppppppcVar29;
                          if (pppppppcVar36 == pppppppcVar29) goto LAB_00a957d8;
                          pppppppcVar22 = param_16;
                          pppppppcVar32 = param_17;
                          if ((code *)((long)ppppppcVar30 + 2U) < (code *)0x2) {
                            do {
                              pppppppcVar29 = pppppppcVar36 + 1;
                              if (pppppppcVar29 == pppppppcVar19) {
                                if (pppppppcVar22 == pppppppcVar32) goto LAB_00a95a88;
                                goto LAB_00a95868;
                              }
LAB_00a95850:
                              pppppppcVar36 = pppppppcVar29;
                            } while ((code *)((long)*pppppppcVar29 + 2U) < (code *)0x2);
                            if (pppppppcVar22 == pppppppcVar32) {
LAB_00a95a88:
                              pppppppcVar19 = pppppppcVar22 + ((ulong)param_18 >> 0x20);
                              goto LAB_00a957d8;
                            }
LAB_00a95868:
                            pppppppcVar36 = pppppppcVar29;
                          }
                          if (pppppppcVar36 == pppppppcVar32 + (uint)param_18) goto LAB_00a95878;
                        }
                      }
switchD_00a7cd0c_caseD_78:
                      if ((unaff_x28 != unaff_x19) && (unaff_x28 != (code *******)0x0))
                      goto LAB_00a95890;
                      unaff_x26 = (code *******)((long)unaff_x26 + 4);
                      bVar10 = local_88 == unaff_x26;
switchD_00a7cd0c_caseD_b3:
                      if (bVar10) {
                        unaff_x20 = local_98;
                        unaff_x23 = pppppppcStack_a0;
                        unaff_x27 = local_90;
                        if (unaff_x19 == (code *******)0x0) break;
                        param_22 = pppppppcStack_68;
                        param_23._0_4_ = 0;
                        param_23._4_4_ = 4;
                        unaff_x28 = (code *******)pppppppcStack_a0[5];
                        unaff_x22 = unaff_x28 + (ulong)*(uint *)(pppppppcStack_a0 + 6) * 4;
                        pppppppcVar36 = unaff_x19;
                        if (unaff_x28 == unaff_x22) goto LAB_00a95d4c;
                        unaff_x24 = (code *******)&local_8;
                        pppppppcStack_a0 = unaff_x19;
                        goto LAB_00a95bcc;
                      }
                      uVar15 = *(uint *)unaff_x26;
                      pppppppcVar29 = param_17;
                      param_4 = param_16;
                      if (param_17 != param_16) goto LAB_00a956f4;
LAB_00a95ae8:
                      pppppppcVar36 = pppppppcVar29 + param_18._4_4_;
                      uVar16 = param_18._4_4_;
                      if (pppppppcVar29 != pppppppcVar36) goto LAB_00a95704;
LAB_00a95af8:
                      pppppppcVar19 = pppppppcVar29;
                      unaff_x28 = unaff_x19;
                    } while( true );
                  }
                  uVar5 = *(ushort *)((long)unaff_x23 + 0x36);
                  unaff_x25 = unaff_x23;
                  while ((uVar5 >> 2 & 1) != 0) {
                    unaff_x25 = (code *******)((ulong)*unaff_x25 & 0xfffffffffffffff8);
                    uVar5 = *(ushort *)((long)unaff_x25 + 0x36);
                  }
                  unaff_x26 = (code *******)unaff_x25[5];
                  unaff_x19 = (code *******)(unaff_x23[4] + 3);
                  unaff_x28 = unaff_x26 + (ulong)*(uint *)(unaff_x25 + 6) * 4;
                  if (unaff_x26 == unaff_x26 + (ulong)*(uint *)(unaff_x25 + 6) * 4) {
                    do {
                      unaff_x25 = (code *******)unaff_x25[1];
                      if ((unaff_x19 == unaff_x25) ||
                         ((*(ushort *)((long)unaff_x25 + 0x36) >> 2 & 1) == 0)) {
                        unaff_x28 = unaff_x26;
                        break;
                      }
                      unaff_x26 = (code *******)unaff_x25[5];
                      unaff_x28 = unaff_x26 + (ulong)*(uint *)(unaff_x25 + 6) * 4;
                    } while (unaff_x26 == unaff_x26 + (ulong)*(uint *)(unaff_x25 + 6) * 4);
                  }
                  unaff_x22 = (code *******)0x1;
                  unaff_x23 = (code *******)&LAB_005bb244;
LAB_00a95908:
                  if (unaff_x28 != unaff_x26) {
                    cVar12 = *(code *)unaff_x26;
                    if (cVar12 == (code)0xc) {
switchD_00a7cd0c_caseD_8e:
                      FUN_00b703e8(local_80,unaff_x26[2]);
switchD_00a7cd0c_caseD_50:
                      cVar12 = *(code *)unaff_x26;
                    }
                    if ((cVar12 == (code)0x0) &&
                       (uVar15 = *(uint *)((long)unaff_x26 + 4), 0 < (int)uVar15)) {
                      uVar5 = (ushort)uVar15;
                      if (((ulong)*unaff_x26 & 0x1000000) == 0) {
                        unaff_x24 = (code *******)(ulong)uVar5;
                        ppuVar18 = (undefined **)*in_stack_ffffffffffffff88;
                        if ((code *******)ppuVar18 == (code *******)0x0) goto LAB_00a951dc;
switchD_00a7cd0c_caseD_d3:
                        param_5 = (code *******)ppuVar18[7];
                        pppppppcVar29 =
                             (code *******)
                             ((long)ppuVar18[1] + ((ulong)unaff_x24 & 0xffffffff) * 3 * 8);
switchD_00a7cd0c_caseD_25:
                        ppuVar18 = (undefined **)(ulong)*(uint *)(pppppppcVar29 + 2);
                        param_4 = (code *******)(ulong)(*(uint *)(pppppppcVar29 + 2) >> 4);
switchD_00a7cd0c_caseD_87:
                        ppuVar18 = (undefined **)(ulong)((uint)ppuVar18 & 0xf);
switchD_00a7cd0c_caseD_d6:
                        param_4 = (code *******)((long)param_4 * 2);
switchD_00a7cd0c_caseD_cb:
                        pcVar7 = (code *)((long)param_5 + (long)param_4);
                        uVar5 = *(short *)((long)param_5 + (long)param_4) +
                                (short)unaff_x24 * (short)ppuVar18;
                        do {
                          pcVar7 = pcVar7 + 2;
                          if (pcVar7 == (code *)0x0) break;
                          unaff_x27[0x13][uVar5 >> 6] =
                               (code *****)
                               ((ulong)unaff_x27[0x13][uVar5 >> 6] |
                               (long)unaff_x22 << (uVar5 & 0x3f));
                          uVar5 = *(short *)pcVar7 + uVar5;
                        } while (*(short *)pcVar7 != 0);
                      }
                      else if (((code *******)(*unaff_x21)[10] == unaff_x23) ||
                              (cVar11 = (*(code *)(*unaff_x21)[10])(unaff_x21,uVar15),
                              cVar11 == '\0')) {
                        ppppppcVar23 = *local_80;
                        if (ppppppcVar23 == (code ******)0x0) goto LAB_00a951dc;
                        lVar48 = (ulong)(*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) >> 4) * 2
                        ;
                        pppppppcVar29 = (code *******)((long)ppppppcVar23[7] + lVar48);
                        uVar5 = *(short *)((long)ppppppcVar23[7] + lVar48) +
                                uVar5 * ((ushort)*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) &
                                        0xf);
                        do {
                          pppppppcVar29 = (code *******)((long)pppppppcVar29 + 2);
                          if (pppppppcVar29 == (code *******)0x0) break;
                          ppuVar18 = (undefined **)(ulong)uVar5;
                          pppppppcVar36 = (code *******)(ulong)(uVar5 >> 6);
                          param_5 = (code *******)unaff_x27[0xf];
switchD_00a7cd0c_caseD_a2:
                          param_5[(long)pppppppcVar36] =
                               (code ******)
                               ((ulong)param_5[(long)pppppppcVar36] |
                               (long)unaff_x22 << ((uint)ppuVar18 & 0x3f));
                          uVar5 = *(short *)pppppppcVar29 + (short)ppuVar18;
                        } while (*(short *)pppppppcVar29 != 0);
                      }
                    }
                    unaff_x26 = unaff_x26 + 4;
                    pppppppcVar36 = unaff_x26;
                    if (unaff_x26 == unaff_x28) {
                      while( true ) {
                        unaff_x26 = unaff_x28;
                        unaff_x25 = (code *******)unaff_x25[1];
                        if ((unaff_x19 == unaff_x25) ||
                           ((*(ushort *)((long)unaff_x25 + 0x36) >> 2 & 1) == 0)) break;
                        unaff_x26 = (code *******)unaff_x25[5];
                        unaff_x28 = unaff_x26 + (ulong)*(uint *)(unaff_x25 + 6) * 4;
                        if (unaff_x26 != unaff_x28) goto LAB_00a95908;
                        pppppppcVar36 = unaff_x26;
                        unaff_x28 = unaff_x26;
                      }
                      unaff_x28 = pppppppcVar36;
                    }
                    goto LAB_00a95908;
                  }
                }
                else {
                  uVar5 = *(ushort *)((long)unaff_x23 + 0x36);
                  unaff_x24 = unaff_x23;
                  while ((uVar5 >> 2 & 1) != 0) {
                    unaff_x24 = (code *******)((ulong)*unaff_x24 & 0xfffffffffffffff8);
                    uVar5 = *(ushort *)((long)unaff_x24 + 0x36);
                  }
                  unaff_x19 = (code *******)unaff_x24[5];
                  unaff_x26 = (code *******)(unaff_x23[4] + 3);
                  unaff_x23 = unaff_x19 + (ulong)*(uint *)(unaff_x24 + 6) * 4;
                  if (unaff_x19 == unaff_x19 + (ulong)*(uint *)(unaff_x24 + 6) * 4) {
                    do {
                      unaff_x24 = (code *******)unaff_x24[1];
                      if ((unaff_x26 == unaff_x24) ||
                         ((*(ushort *)((long)unaff_x24 + 0x36) >> 2 & 1) == 0)) {
                        unaff_x23 = unaff_x19;
                        break;
                      }
                      unaff_x19 = (code *******)unaff_x24[5];
                      unaff_x23 = unaff_x19 + (ulong)*(uint *)(unaff_x24 + 6) * 4;
                    } while (unaff_x19 == unaff_x19 + (ulong)*(uint *)(unaff_x24 + 6) * 4);
                  }
                  unaff_x28 = (code *******)0x1;
                  unaff_x22 = (code *******)&LAB_005bb244;
LAB_00a954f0:
                  if (unaff_x19 != unaff_x23) {
                    cVar12 = *(code *)unaff_x19;
                    if (cVar12 == (code)0xc) {
                      pppppppcVar29 = (code *******)unaff_x19[2];
                      ppuVar18 = (undefined **)local_80;
switchD_00a7cd0c_caseD_2a:
                      FUN_00b703e8(ppuVar18,pppppppcVar29);
                      cVar12 = *(code *)unaff_x19;
                    }
                    pppppppcVar36 = unaff_x23;
                    if ((cVar12 == (code)0x0) &&
                       (uVar15 = *(uint *)((long)unaff_x19 + 4), 0 < (int)uVar15)) {
                      uVar5 = (ushort)uVar15;
                      if (((ulong)*unaff_x19 & 0x1000000) == 0) {
                        ppppppcVar23 = *in_stack_ffffffffffffff88;
                        if (ppppppcVar23 == (code ******)0x0) goto LAB_00a951dc;
                        lVar48 = (ulong)(*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) >> 4) * 2
                        ;
                        pcVar7 = (code *)((long)ppppppcVar23[7] + lVar48 + 2);
                        uVar5 = *(short *)((long)ppppppcVar23[7] + lVar48) +
                                uVar5 * ((ushort)*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) &
                                        0xf);
                        if (pcVar7 != (code *)0x0) {
                          do {
                            unaff_x27[0x13][uVar5 >> 6] =
                                 (code *****)
                                 ((ulong)unaff_x27[0x13][uVar5 >> 6] |
                                 (long)unaff_x28 << (uVar5 & 0x3f));
                            uVar5 = *(short *)pcVar7 + uVar5;
                            if (*(short *)pcVar7 == 0) break;
                            pcVar7 = pcVar7 + 2;
                          } while (pcVar7 != (code *)0x0);
                        }
                      }
                      else if (((code *******)(*unaff_x21)[10] == unaff_x22) ||
                              (cVar11 = (*(code *)(*unaff_x21)[10])(unaff_x21,uVar15),
                              cVar11 == '\0')) {
                        ppppppcVar23 = *local_80;
                        if (ppppppcVar23 == (code ******)0x0) goto LAB_00a951dc;
                        lVar48 = (ulong)(*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) >> 4) * 2
                        ;
                        param_5 = (code *******)((long)ppppppcVar23[7] + lVar48 + 2);
                        uVar5 = *(short *)((long)ppppppcVar23[7] + lVar48) +
                                uVar5 * ((ushort)*(uint *)(ppppppcVar23[1] + (ulong)uVar5 * 3 + 2) &
                                        0xf);
                        if (param_5 != (code *******)0x0) {
                          do {
                            ppuVar18 = (undefined **)(ulong)uVar5;
                            pppppppcVar36 = (code *******)(ulong)(uVar5 >> 6);
                            param_4 = (code *******)unaff_x27[0xf];
                            pppppppcVar29 = (code *******)((long)unaff_x28 << (uVar5 & 0x3f));
                            param_2 = param_4[(long)pppppppcVar36];
switchD_00a7cd0c_caseD_5a:
                            param_4[(long)pppppppcVar36] =
                                 (code ******)((ulong)param_2 | (ulong)pppppppcVar29);
                            uVar5 = *(short *)param_5 + (short)ppuVar18;
                            pppppppcVar36 = unaff_x23;
                          } while ((*(short *)param_5 != 0) &&
                                  (param_5 = (code *******)((long)param_5 + 2),
                                  param_5 != (code *******)0x0));
                        }
                      }
                    }
                    unaff_x23 = unaff_x19 + 4;
                    unaff_x19 = pppppppcVar36;
                    if (unaff_x23 == pppppppcVar36) {
                      do {
                        unaff_x24 = (code *******)unaff_x24[1];
                        if ((unaff_x26 == unaff_x24) ||
                           ((*(ushort *)((long)unaff_x24 + 0x36) >> 2 & 1) == 0)) goto LAB_00a954f0;
                        unaff_x23 = (code *******)unaff_x24[5];
                        pppppppcVar36 = unaff_x23 + (ulong)*(uint *)(unaff_x24 + 6) * 4;
                        unaff_x19 = unaff_x23;
                      } while (unaff_x23 == pppppppcVar36);
                    }
                    else {
                      unaff_x19 = unaff_x23;
                    }
                    unaff_x23 = pppppppcVar36;
                    goto LAB_00a954f0;
                  }
                }
              }
              else {
                uVar5 = *(ushort *)((long)unaff_x23 + 0x36);
                pppppppcVar36 = unaff_x23;
                while ((uVar5 >> 2 & 1) != 0) {
                  pppppppcVar36 = (code *******)((ulong)*pppppppcVar36 & 0xfffffffffffffff8);
                  uVar5 = *(ushort *)((long)pppppppcVar36 + 0x36);
                }
                ppppppcVar23 = pppppppcVar36[5];
                ppppppcVar30 = unaff_x23[4];
                ppppppcVar39 = ppppppcVar23 + (ulong)*(uint *)(pppppppcVar36 + 6) * 4;
                if (ppppppcVar23 == ppppppcVar39) {
                  do {
                    ppppppcVar39 = ppppppcVar23;
                    pppppppcVar36 = (code *******)pppppppcVar36[1];
                    if (((code *******)(ppppppcVar30 + 3) == pppppppcVar36) ||
                       ((*(ushort *)((long)pppppppcVar36 + 0x36) >> 2 & 1) == 0)) {
                      ppppppcVar23 = ppppppcVar39;
                      break;
                    }
                    ppppppcVar23 = pppppppcVar36[5];
                    ppppppcVar39 = ppppppcVar23 + (ulong)*(uint *)(pppppppcVar36 + 6) * 4;
                  } while (ppppppcVar23 == ppppppcVar39);
                }
                pppppppcStack_a0 = unaff_x27 + 0xe;
                uVar31 = 0x18;
LAB_00a94ff4:
                if (ppppppcVar39 != ppppppcVar23) {
                  do {
                    ppppppcVar45 = ppppppcVar39;
                    cVar11 = *(char *)ppppppcVar23;
                    if (cVar11 == '\f') {
                      local_98 = (code *******)CONCAT44(local_98._4_4_,(int)uVar31);
                      FUN_00b703e8(pppppppcStack_a0,ppppppcVar23[2]);
                      cVar11 = *(char *)ppppppcVar23;
                      uVar31 = (ulong)local_98 & 0xffffffff;
                    }
                    if ((cVar11 == '\0') && (iVar14 = *(int *)((long)ppppppcVar23 + 4), 0 < iVar14))
                    {
                      uVar5 = (ushort)iVar14;
                      if (((ulong)*ppppppcVar23 & 0x1000000) == 0) {
                        ppppppcVar39 = unaff_x27[0x12];
                        if (ppppppcVar39 == (code ******)0x0) goto LAB_00a951dc;
                        uVar15 = *(uint *)((long)ppppppcVar39[1] + uVar5 * uVar31 + 0x10);
                        lVar48 = (ulong)(uVar15 >> 4) * 2;
                        pcVar7 = (code *)((long)ppppppcVar39[7] + lVar48 + 2);
                        uVar5 = *(short *)((long)ppppppcVar39[7] + lVar48) +
                                uVar5 * ((ushort)uVar15 & 0xf);
                        if (pcVar7 != (code *)0x0) {
                          do {
                            unaff_x27[0x13][uVar5 >> 6] =
                                 (code *****)
                                 ((ulong)unaff_x27[0x13][uVar5 >> 6] | 1L << (uVar5 & 0x3f));
                            uVar5 = *(short *)pcVar7 + uVar5;
                            if (*(short *)pcVar7 == 0) break;
                            pcVar7 = pcVar7 + 2;
                          } while (pcVar7 != (code *)0x0);
                        }
                      }
                      else {
                        if ((*unaff_x21)[10] != (code *****)&LAB_005bb244) {
                          local_98 = (code *******)CONCAT44(local_98._4_4_,(int)uVar31);
                          cVar11 = (*(code *)(*unaff_x21)[10])(unaff_x21,iVar14);
                          uVar31 = (ulong)local_98 & 0xffffffff;
                          if (cVar11 != '\0') goto LAB_00a950b0;
                        }
                        ppppppcVar39 = *pppppppcStack_a0;
                        if (ppppppcVar39 == (code ******)0x0) {
LAB_00a951dc:
                    /* WARNING: Does not return */
                          pcVar7 = (code *)SoftwareBreakpoint(1000,0xa951e4);
                          (*pcVar7)();
                        }
                        uVar15 = *(uint *)((long)ppppppcVar39[1] + uVar5 * uVar31 + 0x10);
                        lVar48 = (ulong)(uVar15 >> 4) * 2;
                        pcVar7 = (code *)((long)ppppppcVar39[7] + lVar48 + 2);
                        uVar5 = *(short *)((long)ppppppcVar39[7] + lVar48) +
                                uVar5 * ((ushort)uVar15 & 0xf);
                        if (pcVar7 != (code *)0x0) {
                          do {
                            unaff_x27[0xf][uVar5 >> 6] =
                                 (code *****)
                                 ((ulong)unaff_x27[0xf][uVar5 >> 6] | 1L << (uVar5 & 0x3f));
                            uVar5 = *(short *)pcVar7 + uVar5;
                            if (*(short *)pcVar7 == 0) break;
                            pcVar7 = pcVar7 + 2;
                          } while (pcVar7 != (code *)0x0);
                        }
                      }
                    }
LAB_00a950b0:
                    ppppppcVar23 = ppppppcVar23 + 4;
                    ppppppcVar39 = ppppppcVar45;
                    ppppppcVar40 = ppppppcVar23;
                    if (ppppppcVar23 != ppppppcVar45) goto LAB_00a94ff4;
                    while ((pppppppcVar36 = (code *******)pppppppcVar36[1],
                           (code *******)(ppppppcVar30 + 3) != pppppppcVar36 &&
                           ((*(ushort *)((long)pppppppcVar36 + 0x36) >> 2 & 1) != 0))) {
                      ppppppcVar45 = pppppppcVar36[5];
                      ppppppcVar39 = ppppppcVar45 + (ulong)*(uint *)(pppppppcVar36 + 6) * 4;
                      ppppppcVar23 = ppppppcVar45;
                      if (ppppppcVar45 != ppppppcVar45 + (ulong)*(uint *)(pppppppcVar36 + 6) * 4)
                      goto LAB_00a94ff4;
                      ppppppcVar40 = ppppppcVar45;
                    }
                    ppppppcVar39 = ppppppcVar40;
                    ppppppcVar23 = ppppppcVar45;
                    if (ppppppcVar40 == ppppppcVar45) break;
                  } while( true );
                }
              }
LAB_00a95100:
              ppuVar18 = (undefined **)param_13;
            } while( true );
          }
LAB_00a965b8:
          uVar15 = *(uint *)unaff_x28;
          pppppppcVar36 = (code *******)(ulong)uVar15;
          bVar8 = uVar15 != 0xfffffffe;
          bVar10 = uVar15 == 0xffffffff;
switchD_00a7cd0c_caseD_3d:
        } while (!bVar8 || bVar10);
        ppppppcVar23 = pppppppcVar19[0x16];
        if (*(uint *)(pppppppcVar19 + 0x18) == 0) {
LAB_00a965d4:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xa965e0);
          (*pcVar7)();
        }
        iVar35 = (int)pppppppcVar36;
        uVar15 = *(uint *)(pppppppcVar19 + 0x18) - 1;
        uVar31 = (ulong)(iVar35 * (int)unaff_x25 & uVar15);
        ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
        iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
        if ((iVar35 == iVar14) || (iVar14 == -1)) {
LAB_00a96560:
          ppppppcVar30 = ppppppcVar39;
        }
        else {
          iVar37 = 1;
          ppppppcVar30 = (code ******)0x0;
          do {
            if ((ppppppcVar30 == (code ******)0x0) && (iVar14 == -2)) {
              ppppppcVar30 = ppppppcVar39;
            }
            uVar16 = (int)uVar31 + iVar37;
            iVar37 = iVar37 + 1;
            uVar31 = (ulong)(uVar16 & uVar15);
            ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
            iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
            if (iVar35 == iVar14) goto LAB_00a96560;
          } while (iVar14 != -1);
          if (ppppppcVar30 == (code ******)0x0) goto LAB_00a96560;
        }
        *(int *)ppppppcVar30 = iVar35;
        ppppppcVar30[1] = (code *****)unaff_x28[1];
        unaff_x28[1] = (code ******)0x0;
        *(uint *)(pppppppcVar19 + 0x17) = *(uint *)(pppppppcVar19 + 0x17) + 1;
      } while ((((uint)unaff_x28[1] >> 2 & 1) == 0) ||
              (unaff_x27 = (code *******)((ulong)unaff_x28[1] & 0xfffffffffffffff8),
              unaff_x27 == (code *******)0x0));
      if ((code *******)*unaff_x27 != unaff_x27 + 2) {
        free(*unaff_x27);
      }
    } while( true );
  case (code)0x17:
    while( true ) {
      if (((((uint)ppuVar18 ^ (uint)unaff_x25) & 3) != 0) ||
         ((((ulong)unaff_x25 ^ (ulong)ppuVar18) & 0xfffffffffffffffc) != 0)) {
        FUN_00a98a6c();
        unaff_x20 = (code *******)(ulong)*(uint *)(unaff_x28 + 6);
      }
      uVar15 = (int)unaff_x21 + 1;
      unaff_x21 = (code *******)(ulong)uVar15;
      if ((uint)unaff_x20 <= uVar15) break;
LAB_00a9ae88:
      unaff_x23 = (code *******)unaff_x28[5];
      unaff_x24 = (code *******)unaff_x19[6];
      unaff_x25 = (code *******)FUN_00a985e8(unaff_x24,*(uint *)((long)unaff_x23 + 0x24));
      pppppppcVar29 = (code *******)((long)unaff_x21 << 5);
switchD_00a7cd0c_caseD_ab:
      ppuVar18 = (undefined **)
                 FUN_00a985e8(unaff_x24,
                              *(undefined4 *)((code *)((long)unaff_x23 + (long)pppppppcVar29) + 4));
    }
    goto LAB_00a9aeec;
  case (code)0x18:
    goto switchD_00a7cd0c_caseD_18;
  case (code)0x19:
switchD_00a7cd0c_caseD_19:
    unaff_x27 = (code *******)ppuVar18;
switchD_00a7cd0c_caseD_9e:
LAB_00a998c8:
    pppppppcStack_18 =
         (code *******)unaff_x22[0x45][0x13][0x21][(ulong)*(uint *)(pppppppcStack_b8 + 6) * 2];
    FUN_00af1240(pppppppcStack_68,unaff_x27);
    lVar48 = FUN_005debd0(unaff_x27,", not live before ");
    local_20 = unaff_x21;
    FUN_00af1240(&local_20,lVar48);
    puVar26 = *(undefined1 **)(lVar48 + 0x18);
    if (puVar26 < *(undefined1 **)(lVar48 + 0x10)) {
      *(undefined1 **)(lVar48 + 0x18) = puVar26 + 1;
      *puVar26 = 10;
    }
    else {
      FUN_0101f140(lVar48,10);
    }
LAB_00a99818:
    if ((code *)CONCAT44(param_14._4_4_,(uint)param_14) == (code *)0x0) goto LAB_00a9960c;
    unaff_x19 = unaff_x19 + 1;
    (*(code *)CONCAT44(param_14._4_4_,(uint)param_14))(unaff_x28,unaff_x28,3);
    if (unaff_x25 != unaff_x19) goto LAB_00a99618;
LAB_00a9983c:
    unaff_x27 = pppppppcStack_b8;
    do {
      do {
        if (local_88 == unaff_x27) {
          if (param_16 == uStack_50) goto LAB_00a9965c;
          free(param_16);
          pppppppcStack_a0 = pppppppcStack_a0 + 3;
          if (in_stack_ffffffffffffffa0 == in_stack_ffffffffffffff88) {
            return pppppppcStack_a0;
          }
LAB_00a99328:
          while( true ) {
            in_stack_ffffffffffffff88 = pppppppcStack_a0;
            unaff_x23 = (code *******)pppppppcStack_a0[-1];
            unaff_x19 = pppppppcStack_a0 + -3;
            if ((*(uint *)(unaff_x20 + 9) <= *(uint *)unaff_x23) ||
               (unaff_x23 != (code *******)unaff_x20[8][*(uint *)unaff_x23])) {
              FUN_00a98278();
              FUN_00a980fc();
              FUN_00a9740c(unaff_x19);
              FUN_00a98144(unaff_x23);
            }
            if (((ulong)unaff_x23[1] & 0xfffffffffffffff8) == 0) {
              FUN_00a98278();
              FUN_00a980fc();
              FUN_00a9740c(unaff_x19);
            }
            pppppcVar41 = unaff_x22[0x45][0x13];
            ppppppcVar23 = pppppppcStack_a0[-3];
            unaff_x27 = (code *******)FUN_009ece00(pppppcVar41,ppppppcVar23);
            if (unaff_x27 != (code *******)0x0) break;
            FUN_00a98278();
LAB_00a99bdc:
            FUN_00a980fc();
            FUN_00a9740c(unaff_x19);
            pppppppcStack_a0 = pppppppcStack_a0 + 3;
            if (in_stack_ffffffffffffffa0 == in_stack_ffffffffffffff88) {
              return pppppppcStack_a0;
            }
          }
          if (((code ******)pppppcVar41[0x21][(ulong)*(uint *)(unaff_x27 + 6) * 2] != ppppppcVar23)
             && (ppppppcVar23 != unaff_x23[1])) {
            FUN_00a98818();
            FUN_00a980fc();
            FUN_00a9740c(unaff_x19);
            pppppcVar41 = unaff_x22[0x45][0x13];
          }
          ppppppcVar23 = pppppppcStack_a0[-2];
          uVar31 = (ulong)ppppppcVar23 >> 1 & 3;
          if (uVar31 == 0) {
            local_88 = (code *******)
                       FUN_009ece00(pppppcVar41,
                                    *(ulong *)((ulong)ppppppcVar23 & 0xfffffffffffffff8) | 6);
          }
          else {
            uVar15 = (int)uVar31 - 1;
            local_88 = (code *******)
                       FUN_009ece00(pppppcVar41,
                                    -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 |
                                    (ulong)uVar15 << 1 | (ulong)ppppppcVar23 & 0xfffffffffffffff8);
          }
          if (local_88 == (code *******)0x0) {
            FUN_00a98278();
switchD_00a7cd0c_caseD_1e:
            goto LAB_00a99bdc;
          }
          if ((ppppppcVar23 ==
               (code ******)pppppcVar41[0x21][(ulong)*(uint *)(local_88 + 6) * 2 + 1]) ||
             ((((-1 < (int)(uint)local_b0 &&
                (ppppppcVar39 = unaff_x23[1], ((ulong)ppppppcVar39 >> 1 & 3) == 0)) &&
               (ppppppcVar39 == pppppppcStack_a0[-3])) &&
              (ppppppcVar23 == (code ******)((ulong)ppppppcVar39 & 0xfffffffffffffff8 | 6))))) {
LAB_00a9965c:
            pppppppcStack_a0 = pppppppcStack_a0 + 3;
            if (in_stack_ffffffffffffffa0 == in_stack_ffffffffffffff88) {
              return pppppppcStack_a0;
            }
            goto LAB_00a99328;
          }
          if (uVar31 == 0) {
            uVar43 = *(ulong *)((ulong)ppppppcVar23 & 0xfffffffffffffff8) & 0xfffffffffffffff8;
            if (uVar43 != 0) goto LAB_00a99498;
LAB_00a99bb0:
            FUN_00a98818();
            goto LAB_00a99bdc;
          }
          uVar15 = (int)uVar31 - 1;
          uVar43 = (ulong)ppppppcVar23 & 0xfffffffffffffff8 |
                   -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 |
                   ((ulong)uVar15 & 0x7ffffffffffffffc) << 1;
          if (uVar43 == 0) goto LAB_00a99bb0;
LAB_00a99498:
          pppppppcVar36 = *(code ********)(uVar43 + 0x10);
          if (pppppppcVar36 == (code *******)0x0) goto LAB_00a99bb0;
          if (uVar31 == 0) {
            FUN_00a98818();
            FUN_00a980fc();
            FUN_00a9740c(unaff_x19);
            ppppppcVar23 = pppppppcStack_a0[-2];
            uVar31 = (ulong)ppppppcVar23 >> 1 & 3;
          }
          pppppppcVar29 = pppppppcStack_a0;
          if (uVar31 == 3) {
            if (((ulong)pppppppcStack_a0[-3] & 0xfffffffffffffff8) !=
                ((ulong)ppppppcVar23 & 0xfffffffffffffff8)) {
              FUN_00a98818();
              FUN_00a980fc();
              FUN_00a9740c(unaff_x19);
              ppppppcVar23 = pppppppcVar29[-2];
              if (((ulong)ppppppcVar23 >> 1 & 3) == 1) goto LAB_00a99cf8;
            }
LAB_00a994b4:
          }
          else {
            if (uVar31 != 1) goto LAB_00a994b4;
LAB_00a99cf8:
            if ((pppppppcStack_a0 !=
                 (code *******)(*unaff_x20 + (ulong)*(uint *)(unaff_x20 + 1) * 3)) &&
               (*pppppppcStack_a0 == ppppppcVar23)) goto LAB_00a994b4;
            FUN_00a98818();
            FUN_00a980fc();
            FUN_00a9740c(unaff_x19);
          }
          if (-1 < (int)(uint)local_b0) goto LAB_00a994bc;
          uVar5 = *(ushort *)((long)pppppppcVar36 + 0x36);
          ppuVar18 = (undefined **)pppppppcVar36;
          while ((uVar5 >> 2 & 1) != 0) {
            ppuVar18 = (undefined **)((ulong)*ppuVar18 & 0xfffffffffffffff8);
            uVar5 = *(ushort *)((long)ppuVar18 + 0x36);
          }
          param_5 = (code *******)(pppppppcVar36[4] + 3);
          param_16 = (code *******)ppuVar18;
          param_17 = param_5;
switchD_00a7cd0c_caseD_4e:
          param_18 = (code *******)ppuVar18[5];
          param_19 = param_18 + (ulong)*(uint *)(ppuVar18 + 6) * 4;
          if (param_18 == param_19) {
            ppuVar18 = (undefined **)ppuVar18[1];
            param_16 = (code *******)ppuVar18;
            if (param_5 != (code *******)ppuVar18) {
              do {
                if ((*(ushort *)((long)ppuVar18 + 0x36) >> 2 & 1) == 0) break;
                param_18 = (code *******)ppuVar18[5];
                param_19 = param_18 + (ulong)*(uint *)(ppuVar18 + 6) * 4;
                if (param_18 != param_19) {
                  param_16 = (code *******)ppuVar18;
                  goto LAB_00a99f24;
                }
                ppuVar18 = (undefined **)ppuVar18[1];
                bVar10 = param_5 == (code *******)ppuVar18;
switchD_00a7cd0c_caseD_a4:
              } while (!bVar10);
            }
            if (((ulong)pppppppcStack_a0[-2] >> 1 & 3) == 3) {
LAB_00a99fe8:
              if ((uint)local_80 != 0) goto LAB_00a994bc;
              FUN_00a98a6c();
            }
            else {
              bVar10 = false;
LAB_00a99dd4:
              if ((((*(code *)(unaff_x22[6] + 2) != (code)0x0) &&
                   (*(char *)((*(ulong *)((long)local_40[1] + (long)unaff_x22[6][3]) &
                              0xfffffffffffffff8) + 0x1d) != '\0')) && ((uint)local_80 == 0)) &&
                 (bVar10)) goto LAB_00a994bc;
              FUN_00a98a6c();
            }
            FUN_00a980fc();
            FUN_00a9740c(unaff_x19);
          }
          else {
LAB_00a99f24:
            pppppppcVar36 = pppppppcStack_48;
            uVar15 = (uint)local_80;
            if ((uint)local_80 == 0) {
              bVar10 = false;
              bVar8 = false;
              bVar9 = false;
              do {
                if ((*(code *)param_18 == (code)0x0) &&
                   ((uint)local_b0 == *(uint *)((long)param_18 + 4))) {
                  cVar12 = *(code *)((long)param_18 + 3);
                  bVar13 = (byte)cVar12 & 1;
                  if ((*(uint *)param_18 >> 8 & 0xfff) == 0) {
                    if (((byte)cVar12 & 1) != 0) goto LAB_00a99f90;
                  }
                  else if (((byte)cVar12 & 1) != 0) {
                    bVar10 = true;
LAB_00a99f90:
                    bVar13 = 1;
                    if (((byte)*(code *)((long)param_18 + 3) &
                         (byte)*(code *)((long)param_18 + 3) >> 2 & 1) != 0) {
                      bVar9 = true;
                    }
                  }
                  if ((((byte)cVar12 & 0x30) == 0) &&
                     ((bVar13 == 0 || ((*(uint *)param_18 >> 8 & 0xfff) != 0)))) {
                    bVar8 = true;
                  }
                }
                param_18 = param_18 + 4;
                FUN_00a98584(pppppppcVar36);
              } while (param_18 != param_19);
              if (((ulong)pppppppcStack_a0[-2] >> 1 & 3) != 3) goto joined_r0x00a9a0d0;
              if (!bVar9) goto LAB_00a99fe8;
            }
            else {
              bVar10 = false;
              bVar8 = false;
              do {
                if ((*(code *)param_18 == (code)0x0) &&
                   ((uint)local_b0 == *(uint *)((long)param_18 + 4))) {
                  uVar31 = (ulong)(*(uint *)param_18 >> 8) & 0xfff;
                  iVar14 = (int)uVar31;
                  if (iVar14 == 0) {
                    cVar12 = *(code *)((long)param_18 + 3);
                    bVar13 = (byte)cVar12 & 1;
                    if (((byte)cVar12 & 1) == 0) {
                      uVar16 = 0xffffffff;
                    }
                    else {
                      uVar16 = 0xffffffff;
                      bVar13 = 1;
                    }
                  }
                  else {
                    cVar12 = *(code *)((long)param_18 + 3);
                    bVar13 = (byte)cVar12 & 1;
                    uVar16 = *(uint *)((long)unaff_x22[5][0x1d] + uVar31 * 4);
                    if (((byte)cVar12 & 1) != 0) {
                      uVar16 = ~uVar16;
                      bVar10 = true;
                      bVar13 = 1;
                    }
                  }
                  if ((((uVar16 & uVar15) != 0) && (((byte)cVar12 & 0x30) == 0)) &&
                     ((bVar13 == 0 || (iVar14 != 0)))) {
                    bVar8 = true;
                  }
                }
                param_18 = param_18 + 4;
                FUN_00a98584(pppppppcVar36);
              } while (param_18 != param_19);
              if (((ulong)pppppppcStack_a0[-2] >> 1 & 3) != 3) {
joined_r0x00a9a0d0:
                if (!bVar8) goto LAB_00a99dd4;
              }
            }
          }
LAB_00a994bc:
          if ((unaff_x23[1] == pppppppcStack_a0[-3]) && (((ulong)unaff_x23[1] >> 1 & 3) != 0)) {
            if (unaff_x27 == local_88) goto LAB_00a9965c;
            unaff_x27 = (code *******)unaff_x27[1];
          }
          param_17 = (code *******)&DAT_400000000;
          param_16 = uStack_50;
          if ((uint)local_80 != 0) {
            param_17 = (code *******)&DAT_400000000;
            uVar25 = FUN_009ecf78(unaff_x22[0x45],(ulong)local_b0 & 0xffffffff);
            FUN_009f9c40(uVar25,pppppppcStack_48,(ulong)local_80 & 0xffffffff,unaff_x22[6],
                         unaff_x22[0x47]);
          }
          local_98 = (code *******)0x1297370;
          unaff_x28 = &param_12;
          pppppppcStack_68 = (code *******)&pppppppcStack_18;
          ppppppcStack_70 = (code ******)0x1297340;
        }
        else {
          unaff_x27 = (code *******)unaff_x27[1];
        }
      } while ((-1 < (int)(uint)local_b0) && (*(code *)((long)unaff_x27 + 0xb4) != (code)0x0));
      unaff_x26 = (code *******)0x0;
      if (((ulong)unaff_x23[1] >> 1 & 3) == 0) {
        unaff_x26 = (code *******)
                    (ulong)(unaff_x23[1] ==
                           (code ******)
                           unaff_x22[0x45][0x13][0x21][(ulong)*(uint *)(unaff_x27 + 6) * 2]);
      }
      unaff_x19 = (code *******)unaff_x27[8];
      unaff_x25 = (code *******)unaff_x27[9];
    } while (unaff_x19 == unaff_x25);
    local_90 = (code *******)CONCAT44(local_90._4_4_,(uint)((uint)local_80 != 0));
    local_80 = (code *******)CONCAT44((uint)unaff_x26 & (uint)((uint)local_80 != 0),(uint)local_80);
    pppppppcStack_b8 = unaff_x27;
LAB_00a99618:
    unaff_x21 = (code *******)unaff_x22[0x45][0x13][0x21][(ulong)*(uint *)(*unaff_x19 + 6) * 2 + 1];
    uVar31 = (ulong)unaff_x21 >> 1 & 3;
    if (uVar31 == 0) {
      uVar31 = *(ulong *)((ulong)unaff_x21 & 0xfffffffffffffff8) | 6;
    }
    else {
      uVar15 = (int)uVar31 - 1;
      uVar31 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1 |
               (ulong)unaff_x21 & 0xfffffffffffffff8;
    }
    ppuVar18 = (undefined **)FUN_009f8ac0();
    if (((code ******)ppuVar18 == *unaff_x20 + (ulong)*(uint *)(unaff_x20 + 1) * 3) ||
       ((*(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar31 >> 1) & 3) <
        (*(uint *)(((ulong)*ppuVar18 & 0xfffffffffffffff8) + 0x18) |
        (uint)((ulong)*ppuVar18 >> 1) & 3))) {
LAB_00a995e8:
      if (local_80._4_4_ == 0) {
        param_5 = (code *******)unaff_x22[0x47];
        param_4 = (code *******)((ulong)param_17 & 0xffffffff);
        ppuVar18 = (undefined **)*unaff_x19;
        pppppppcVar29 = param_16;
switchD_00a7cd0c_caseD_ba:
        cVar11 = FUN_00a0e7f8(ppuVar18,pppppppcVar29,param_4,param_5);
        if (cVar11 == '\0') {
          FUN_00a98818();
          FUN_00a980fc();
          FUN_00a98144(unaff_x23);
          uVar25 = FUN_010210a8();
          unaff_x27 = (code *******)FUN_005debd0(uVar25,local_98);
          FUN_00a2406c(unaff_x28,pppppppcStack_b8);
          FUN_006b21a4(unaff_x28,unaff_x27);
          ppppppcVar23 = unaff_x27[3];
          if (unaff_x27[2] <= ppppppcVar23) {
            ppuVar18 = (undefined **)FUN_0101f140(unaff_x27,0x40);
            goto switchD_00a7cd0c_caseD_19;
          }
          unaff_x27[3] = (code ******)((long)ppppppcVar23 + 1);
          *(code *)ppppppcVar23 = (code)0x40;
          goto LAB_00a998c8;
        }
      }
    }
    else {
switchD_00a7cd0c_caseD_4f:
      unaff_x27 = (code *******)ppuVar18[2];
      if (unaff_x27 == (code *******)0x0) goto LAB_00a995e8;
      ppuVar18 = (undefined **)(ulong)(unaff_x23 != unaff_x27);
switchD_00a7cd0c_caseD_dd:
      if ((uint)unaff_x26 < (uint)ppuVar18) goto code_r0x00a996ac;
    }
LAB_00a9960c:
    unaff_x19 = unaff_x19 + 1;
    if (unaff_x25 == unaff_x19) goto LAB_00a9983c;
    goto LAB_00a99618;
  case (code)0x1a:
  case (code)0x1f:
  case (code)0x3a:
  case (code)0xa6:
  case (code)0xdf:
    goto switchD_00a7cd0c_caseD_1a;
  case (code)0x1b:
  case (code)0x20:
    param_9 = (code *******)0x1;
    param_1 = (code *******)0x0;
    do {
      ppuVar18 = (undefined **)(ulong)((int)ppuVar18 + (int)param_9 & (uint)param_8);
      if ((param_1 == (code *******)0x0) && (pppppppcVar36 == (code *******)&DAT_fffffffffffffff0))
      {
        param_1 = unaff_x20;
      }
      lVar48 = (long)ppuVar18 * ((ulong)param_2 & 0xffffffff);
      param_9 = (code *******)(ulong)((int)param_9 + 1);
      unaff_x20 = (code *******)((long)param_5 + lVar48);
      pppppppcVar36 = *(code ********)((long)param_5 + lVar48);
switchD_00a7cd0c_caseD_43:
      if (param_4 == pppppppcVar36) {
        return unaff_x20;
      }
    } while (pppppppcVar36 != (code *******)&DAT_fffffffffffffff8);
    bVar10 = param_1 == (code *******)0x0;
  case (code)0x5d:
  case (code)0xbd:
    if (!bVar10) {
      unaff_x20 = param_1;
    }
    uVar15 = *(uint *)(unaff_x19 + 1) + 1;
    if ((0x1f7672f < uVar15 * 4) ||
       ((0xa7cd10 - *(uint *)((long)unaff_x19 + 0xc)) - uVar15 < 0x14f9a3)) {
      FUN_00a975a0();
      FUN_00a96c90();
      uVar15 = *(uint *)(unaff_x19 + 1) + 1;
      unaff_x20 = unaff_x24;
    }
    *(uint *)(unaff_x19 + 1) = uVar15;
    if (*unaff_x20 != (code ******)0xfffffffffffffff8) {
      *(uint *)((long)unaff_x19 + 0xc) = *(uint *)((long)unaff_x19 + 0xc) - 1;
    }
    *unaff_x20 = *unaff_x21;
    memset(unaff_x20 + 1,0,0x140);
    unaff_x20[0x11] = (code ******)(unaff_x20 + 0x15);
    unaff_x20[0x12] = (code ******)(unaff_x20 + 0x15);
    *(uint *)(unaff_x20 + 0x13) = 8;
    unaff_x20[0x1d] = (code ******)(unaff_x20 + 0x21);
    unaff_x20[0x1e] = (code ******)(unaff_x20 + 0x21);
    *(uint *)(unaff_x20 + 0x1f) = 8;
    return unaff_x20;
  case (code)0x1c:
  case (code)0x21:
  case (code)0xa5:
    goto switchD_00a7cd0c_caseD_1c;
  case (code)0x1e:
  case (code)0x32:
    goto switchD_00a7cd0c_caseD_1e;
  case (code)0x22:
    goto switchD_00a7cd0c_caseD_22;
  case (code)0x23:
    goto switchD_00a7cd0c_caseD_23;
  case (code)0x24:
    goto switchD_00a7cd0c_caseD_24;
  case (code)0x25:
  case (code)0x2c:
  case (code)0x34:
  case (code)0x70:
  case (code)0xa0:
  case (code)0xb6:
  case (code)0xda:
  case (code)0xe2:
  case (code)0xee:
    goto switchD_00a7cd0c_caseD_25;
  case (code)0x26:
  case (code)0x35:
    do {
      pppppppcVar36 = unaff_x23;
      uVar15 = *(uint *)(param_5 + 3) | (uint)ppuVar18;
      pppppppcVar19 = (code *******)(ulong)uVar15;
      if (uVar15 <= *(uint *)(pppppppcVar29 + 3)) goto LAB_00a885e8;
      uVar31 = *(ulong *)((long)param_4 +
                         (ulong)*(uint *)(unaff_x27 + 1) * ((ulong)unaff_x21 & 0xffffffff) + -0x10);
      uVar15 = *(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar31 >> 1) & 3;
      pppppppcVar19 = (code *******)(ulong)uVar15;
      if ((*(uint *)(((ulong)in_x9 & 0xfffffffffffffff8) + 0x18) | 3) <= uVar15) goto LAB_00a885e8;
      uVar6 = SUB84(unaff_x26,0);
      unaff_x26 = (code *******)((ulong)local_b0 & 0xffffffff);
      local_b0 = (code *******)CONCAT44(local_b0._4_4_,uVar6);
      do {
        puVar20 = (undefined8 *)FUN_009ecf78(unaff_x25,(ulong)local_b0 & 0xffffffff);
        pppppppcVar19 = (code *******)FUN_009f8ac0(puVar20,**unaff_x27);
        pppppppcVar29 =
             (code *******)
             ((long)*puVar20 + (ulong)*(uint *)(puVar20 + 1) * ((ulong)unaff_x21 & 0xffffffff));
        if (pppppppcVar19 != pppppppcVar29) {
          uVar31 = (ulong)*pppppppcVar19 & 0xfffffffffffffff8;
          pppppppcVar22 = (code *******)((ulong)**unaff_x27 & 0xfffffffffffffff8);
          uVar15 = *(uint *)(pppppppcVar22 + 3) | (uint)((ulong)**unaff_x27 >> 1) & 3;
          if (((*(uint *)(uVar31 + 0x18) | (uint)((ulong)*pppppppcVar19 >> 1) & 3) <= uVar15) &&
             (uVar15 < (*(uint *)(((ulong)pppppppcVar19[1] & 0xfffffffffffffff8) + 0x18) |
                       (uint)((ulong)pppppppcVar19[1] >> 1) & 3))) {
            if (pppppppcVar29 == pppppppcVar19 + 3) goto LAB_00a885e8;
            uVar31 = (ulong)pppppppcVar19[3] & 0xfffffffffffffff8;
            pppppppcVar19 = pppppppcVar19 + 3;
          }
          if (((((code *******)*puVar20 == pppppppcVar19) ||
               ((uVar31 != ((ulong)pppppppcVar19[-2] & 0xfffffffffffffff8) &&
                (pppppppcVar19 = (code *******)((ulong)pppppppcVar19[-3] & 0xfffffffffffffff8),
                pppppppcVar22 != pppppppcVar19)))) && (uVar31 != 0)) &&
             (*(long *)(uVar31 + 0x10) != 0)) {
            pppppppcVar29 = (code *******)FUN_00a85e24();
            pppppppcVar19 = (code *******)0x0;
            if (pppppppcVar29 != (code *******)0x0) {
              uVar31 = 0x800000000;
              local_80 = local_c0;
              FUN_00a85eb4(unaff_x27,
                           *(undefined8 *)
                            ((long)*unaff_x27 +
                            (ulong)*(uint *)(unaff_x27 + 1) * ((ulong)unaff_x21 & 0xffffffff) +
                            -0x10));
              lVar48 = FUN_00a85e24();
              pppppppcVar19 = *(code ********)(lVar48 + 0x70);
              pppppppcVar22 = pppppppcVar19 + (ulong)*(uint *)(lVar48 + 0x78) * 2;
              if (pppppppcVar19 == pppppppcVar22) {
LAB_00a88944:
                pppppppcStack_a8 = (code *******)(local_40 + 2);
              }
              else {
                if (pppppppcVar29 != pppppppcStack_b8) {
                  pppppppcStack_a0 = unaff_x22 + 0x10d;
                  pppppppcStack_a8 = pppppppcVar22;
                  do {
                    if (((((ulong)*pppppppcVar19 >> 1 & 3) == 0) &&
                        (*(uint *)(pppppppcVar19 + 1) == (uint)unaff_x26)) &&
                       (pppppppcVar22 = (code *******)((ulong)*pppppppcVar19 & 0xfffffffffffffff8),
                       pppppppcVar29 != pppppppcVar22)) {
                      cVar11 = FUN_00ae2f40(pppppppcStack_a0,pppppppcVar22,pppppppcVar29);
                      if (cVar11 != '\0') goto LAB_00a88b00;
                      uVar15 = (uint)(uVar31 >> 0x20);
                      local_40[2] = (code *******)((ulong)*pppppppcVar19 & 0xfffffffffffffff8);
                      if (uVar15 <= (uint)uVar31) {
                        FUN_00ffe354(unaff_x20,local_c0,0,8);
                      }
                      local_80[uVar31 & 0xffffffff] = (code ******)local_40[2];
                      uVar31 = CONCAT44(uVar15,(uint)uVar31 + 1);
                    }
                    pppppppcVar19 = pppppppcVar19 + 2;
                  } while (pppppppcStack_a8 != pppppppcVar19);
                  goto LAB_00a88944;
                }
                pppppppcStack_a8 = (code *******)(local_40 + 2);
                do {
                  if (((((ulong)*pppppppcVar19 >> 1 & 3) == 0) &&
                      (*(uint *)(pppppppcVar19 + 1) == (uint)unaff_x26)) &&
                     (local_40[2] = (code *******)((ulong)*pppppppcVar19 & 0xfffffffffffffff8),
                     pppppppcVar29 != local_40[2])) {
                    uVar15 = (uint)(uVar31 >> 0x20);
                    if (uVar15 <= (uint)uVar31) {
                      pppppppcStack_a0 = pppppppcVar22;
                      FUN_00ffe354(unaff_x20,local_c0,0,8);
                      pppppppcVar22 = pppppppcStack_a0;
                    }
                    local_80[uVar31 & 0xffffffff] = *pppppppcStack_a8;
                    uVar31 = CONCAT44(uVar15,(uint)uVar31 + 1);
                  }
                  pppppppcVar19 = pppppppcVar19 + 2;
                } while (pppppppcVar22 != pppppppcVar19);
              }
              uVar43 = 0x800000000;
              local_40[2] = pppppppcStack_a8 + 2;
              pppppppcVar22 = (code *******)FUN_00a85e24();
              pppppppcVar19 = (code *******)pppppppcVar29[4];
              pppppppcVar29 = pppppppcVar19 + (ulong)*(uint *)(pppppppcVar29 + 5) * 2;
              if (pppppppcVar19 != pppppppcVar29) {
                if (pppppppcVar22 != pppppppcStack_b8) {
                  local_98 = pppppppcStack_a8 + 2;
LAB_00a889c8:
                  if (((ulong)*pppppppcVar19 >> 1 & 3) != 1) goto LAB_00a889bc;
                  if ((uint)local_b0 != *(uint *)(pppppppcVar19 + 1)) goto LAB_00a889bc;
                  pppppppcVar32 = (code *******)((ulong)*pppppppcVar19 & 0xfffffffffffffff8);
                  if (pppppppcVar22 == pppppppcVar32) goto LAB_00a889bc;
                  pppppppcStack_a0 = pppppppcVar19;
                  cVar11 = FUN_00ae2f40(unaff_x22 + 0x10d,pppppppcVar32,pppppppcVar22);
                  if (cVar11 == '\0') {
                    uVar15 = (uint)(uVar43 >> 0x20);
                    local_90 = (code *******)((ulong)*pppppppcStack_a0 & 0xfffffffffffffff8);
                    if (uVar15 <= (uint)uVar43) {
                      FUN_00ffe354(pppppppcStack_a8,local_98,0,8);
                    }
                    local_40[2][uVar43 & 0xffffffff] = (code ******)local_90;
                    uVar43 = CONCAT44(uVar15,(uint)uVar43 + 1);
                    pppppppcVar19 = pppppppcStack_a0;
                    goto LAB_00a889bc;
                  }
                  FUN_00a88534(pppppppcStack_a8);
LAB_00a88b00:
                  pppppppcVar19 = (code *******)FUN_00a88534(unaff_x20);
                  goto LAB_00a885e8;
                }
                pppppppcVar32 = pppppppcStack_a8 + 2;
                do {
                  if (((((ulong)*pppppppcVar19 >> 1 & 3) == 1) &&
                      ((uint)local_b0 == *(uint *)(pppppppcVar19 + 1))) &&
                     (pppppppcVar21 = (code *******)((ulong)*pppppppcVar19 & 0xfffffffffffffff8),
                     pppppppcVar22 != pppppppcVar21)) {
                    uVar15 = (uint)(uVar43 >> 0x20);
                    local_90 = pppppppcVar21;
                    if (uVar15 <= (uint)uVar43) {
                      pppppppcStack_a0 = pppppppcVar19;
                      FUN_00ffe354(pppppppcStack_a8,pppppppcVar32,0,8);
                      pppppppcVar19 = pppppppcStack_a0;
                    }
                    local_40[2][uVar43 & 0xffffffff] = (code ******)local_90;
                    uVar43 = CONCAT44(uVar15,(uint)uVar43 + 1);
                  }
                  pppppppcVar19 = pppppppcVar19 + 2;
                } while (pppppppcVar29 != pppppppcVar19);
              }
LAB_00a88a4c:
              local_b0 = local_80 + (uVar31 & 0xffffffff);
              pppppppcVar29 = local_80;
              if (local_80 != local_b0) {
                do {
                  pppppppcVar19 = pppppppcVar29 + 1;
                  local_90 = (code *******)((ulong)*pppppppcVar29 | 6);
                  local_88 = (code *******)0x4;
                  FUN_00a8605c();
                  pppppppcVar29 = pppppppcVar19;
                } while (local_b0 != pppppppcVar19);
              }
              pppppppcVar29 = local_40[2] + (uVar43 & 0xffffffff);
              for (pppppppcVar19 = local_40[2]; pppppppcVar19 != pppppppcVar29;
                  pppppppcVar19 = pppppppcVar19 + 1) {
                local_90 = (code *******)((ulong)*pppppppcVar19 | 6);
                local_88 = (code *******)0x4;
                FUN_00a8605c();
              }
              FUN_00a88534(pppppppcStack_a8);
              pppppppcVar19 = (code *******)FUN_00a88534(unaff_x20);
            }
          }
        }
LAB_00a885e8:
        do {
          do {
            do {
              pppppppcVar36 = pppppppcVar36 + 0x25;
              if (unaff_x24 == pppppppcVar36) {
                return pppppppcVar19;
              }
LAB_00a885f4:
              pppppppcVar19 = (code *******)pppppppcVar36[1];
            } while (*(short *)pppppppcVar19[3] != 0xf);
            pppppppcVar19 = (code *******)pppppppcVar19[5];
            unaff_x25 = (code *******)unaff_x22[0x10b];
            uVar15 = *(uint *)((long)pppppppcVar19 + 0x24);
            unaff_x26 = (code *******)(ulong)uVar15;
          } while (((-1 < (int)uVar15) ||
                   (((byte)*(code *)((long)pppppppcVar19 + 0x23) & 0x30) != 0)) ||
                  ((((byte)*(code *)((long)pppppppcVar19 + 0x23) & 1) != 0 &&
                   ((*(uint *)(pppppppcVar19 + 4) >> 8 & 0xfff) == 0))));
          local_b0 = (code *******)CONCAT44(local_b0._4_4_,*(int *)((long)pppppppcVar19 + 4));
        } while ((-1 < *(int *)((long)pppppppcVar19 + 4)) ||
                (bVar13 = (byte)*(code *)((long)pppppppcVar19 + 3) &
                          (byte)*(code *)((long)pppppppcVar19 + 3) >> 2,
                pppppppcVar19 = (code *******)(ulong)bVar13, (bVar13 & 1) != 0));
        unaff_x27 = (code *******)FUN_009ecf78(unaff_x25,uVar15);
        pppppcVar41 = **unaff_x27;
      } while ((*(uint *)(((ulong)unaff_x19[1] & 0xfffffffffffffff8) + 0x18) <
                (*(uint *)(((ulong)pppppcVar41 & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)pppppcVar41 >> 1) & 3)) &&
              (uVar31 = *(ulong *)((long)*unaff_x27 +
                                  (ulong)*(uint *)(unaff_x27 + 1) * ((ulong)unaff_x21 & 0xffffffff)
                                  + -0x10),
              (*(uint *)((uVar31 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar31 >> 1) & 3) <
              (*(uint *)(((ulong)unaff_x19[2] & 0xfffffffffffffff8) + 0x18) | 3)));
      unaff_x27 = (code *******)FUN_009ecf78(unaff_x25,(ulong)local_b0 & 0xffffffff);
      param_4 = (code *******)*unaff_x27;
      in_x9 = unaff_x19[2];
      ppuVar18 = (undefined **)*param_4;
      pppppppcVar29 = (code *******)((ulong)unaff_x19[1] & 0xfffffffffffffff8);
      unaff_x23 = pppppppcVar36;
switchD_00a7cd0c_caseD_c4:
      param_5 = (code *******)((ulong)ppuVar18 & 0xfffffffffffffff8);
      ppuVar18 = (undefined **)((ulong)ppuVar18 >> 1 & 3);
    } while( true );
  case (code)0x2a:
  case (code)0x6e:
    goto switchD_00a7cd0c_caseD_2a;
  case (code)0x2b:
  case (code)0x6f:
  case (code)0x8f:
    goto switchD_00a7cd0c_caseD_2b;
  case (code)0x2d:
    return (code *******)ppuVar18;
  case (code)0x33:
  case (code)0x9f:
    goto switchD_00a7cd0c_caseD_33;
  case (code)0x3b:
  case (code)0xa7:
    goto switchD_00a7cd0c_caseD_3b;
  case (code)0x3c:
  case (code)0xa8:
  case (code)0xfc:
    do {
      if (((uint)in_x9 >> 6 & 1) != 0) {
        param_8 = (code *******)((ulong)param_1 & 0xffffffff);
      }
LAB_00a99b08:
      do {
        do {
          do {
            iVar14 = (int)param_8;
            iVar35 = (int)param_1;
            param_18 = param_5 + 4;
            param_5 = param_18;
            if (param_18 == pppppppcVar29) {
              param_16 = (code *******)param_16[1];
              if ((param_16 == param_9) || ((*(ushort *)((long)param_16 + 0x36) >> 2 & 1) == 0)) {
                param_5 = pppppppcVar29;
switchD_00a7cd0c_caseD_5b:
              }
              else {
                do {
                  param_5 = (code *******)param_16[5];
                  param_19 = param_5 + (ulong)*(uint *)(param_16 + 6) * 4;
                  param_18 = param_5;
                  if (param_5 != param_19) {
                    pppppppcVar29 = param_19;
                    goto LAB_00a99a88;
                  }
                  param_16 = (code *******)param_16[1];
                  if (param_16 == param_9) {
                    param_16 = param_9;
                    goto LAB_00a99b78;
                  }
                } while ((*(ushort *)((long)param_16 + 0x36) >> 2 & 1) != 0);
                pppppppcVar29 = param_5;
              }
            }
LAB_00a99a88:
            while( true ) {
              bVar10 = param_5 == pppppppcVar29;
switchD_00a7cd0c_caseD_de:
              iVar14 = (int)param_8;
              iVar35 = (int)param_1;
              if (!bVar10) break;
LAB_00a99b78:
              if (iVar35 == 0) {
                pppppppcStack_b8 = (code *******)CONCAT44(pppppppcStack_b8._4_4_,iVar14);
                FUN_00a98a6c();
                FUN_00a980fc();
                FUN_00a98144(unaff_x21);
                iVar14 = (int)pppppppcStack_b8;
              }
              uVar31 = (ulong)unaff_x21[1] >> 1 & 3;
              if (iVar14 == 0) {
                if (uVar31 == 2) goto LAB_00a991b8;
              }
              else if (uVar31 == 1) goto LAB_00a991b8;
LAB_00a992bc:
              FUN_00a98818();
LAB_00a9919c:
              FUN_00a980fc();
LAB_00a991b0:
              FUN_00a98144(unaff_x21);
LAB_00a991b8:
              do {
                unaff_x19 = unaff_x19 + 1;
                if (unaff_x23 == unaff_x19) {
                  pppppppcVar36 = (code *******)*unaff_x20;
                  in_stack_ffffffffffffffa0 = pppppppcVar36 + (ulong)*(uint *)(unaff_x20 + 1) * 3;
                  if (pppppppcVar36 == in_stack_ffffffffffffffa0) {
                    return in_stack_ffffffffffffffa0;
                  }
                  pppppppcStack_a0 = pppppppcVar36 + 3;
                  local_40[0] = (code *******)0x12971e8;
                  uStack_50 = (code *******)&param_18;
                  pppppppcStack_48 = (code *******)&param_16;
                  local_40[1] = (code *******)(((ulong)local_b0 & 0x7fffffff) << 4);
                  goto LAB_00a99328;
                }
                unaff_x21 = (code *******)*unaff_x19;
                ppppppcVar23 = unaff_x21[1];
                uVar31 = (ulong)ppppppcVar23 & 0xfffffffffffffff8;
              } while (uVar31 == 0);
              ppppppcVar39 = (code ******)FUN_009f8ac0();
              if (((ppppppcVar39 ==
                    (code ******)
                    ((long)*unaff_x20 +
                    (ulong)*(uint *)(unaff_x20 + 1) * ((ulong)unaff_x24 & 0xffffffff))) ||
                  ((*(uint *)(uVar31 + 0x18) | (uint)((ulong)ppppppcVar23 >> 1) & 3) <
                   (*(uint *)(((ulong)*ppppppcVar39 & 0xfffffffffffffff8) + 0x18) |
                   (uint)((ulong)*ppppppcVar39 >> 1) & 3))) ||
                 ((code *******)ppppppcVar39[2] == (code *******)0x0)) {
                FUN_00a98278();
                goto LAB_00a9919c;
              }
              if (unaff_x21 != (code *******)ppppppcVar39[2]) goto code_r0x00a99230;
              ppppppcVar23 = unaff_x21[1];
              pppppppcStack_b8 = (code *******)unaff_x22[0x45][0x13];
              lVar48 = FUN_009ece00(pppppppcStack_b8,ppppppcVar23);
              if (lVar48 == 0) {
                FUN_00a98278();
                goto LAB_00a9919c;
              }
              if (((ulong)ppppppcVar23 >> 1 & 3) == 0) {
                if (ppppppcVar23 !=
                    (code ******)pppppppcStack_b8[0x21][(ulong)*(uint *)(lVar48 + 0x30) * 2])
                goto LAB_00a992bc;
                goto LAB_00a991b8;
              }
              if ((((ulong)ppppppcVar23 & 0xfffffffffffffff8) == 0) ||
                 (pppppppcVar36 =
                       *(code ********)(((ulong)ppppppcVar23 & 0xfffffffffffffff8) + 0x10),
                 pppppppcVar36 == (code *******)0x0)) goto LAB_00a992bc;
              if (uVar16 == 0) goto LAB_00a991b8;
              uVar5 = *(ushort *)((long)pppppppcVar36 + 0x36);
              param_16 = pppppppcVar36;
              while ((uVar5 >> 2 & 1) != 0) {
                param_16 = (code *******)((ulong)*param_16 & 0xfffffffffffffff8);
                uVar5 = *(ushort *)((long)param_16 + 0x36);
              }
              local_88 = (code *******)((ulong)local_88 & 0xffffffff00000000);
              param_17 = (code *******)(pppppppcVar36[4] + 3);
              param_18 = (code *******)param_16[5];
              param_19 = param_18 + (ulong)*(uint *)(param_16 + 6) * 4;
              pppppppcStack_b8 = pppppppcVar36;
              FUN_00a98584(local_90);
              param_1 = (code *******)0x0;
              param_8 = (code *******)((ulong)local_88 & 0xffffffff);
              pppppppcVar29 = param_19;
              param_5 = param_18;
              param_9 = param_17;
            }
          } while (*(code *)param_5 != (code)0x0);
          in_x9 = (code ******)(ulong)(byte)*(code *)((long)param_5 + 3);
switchD_00a7cd0c_caseD_67:
        } while (((ulong)in_x9 & 1) == 0);
        if (-1 < (int)uVar16) {
          ppuVar18 = (undefined **)(ulong)*(uint *)((long)param_5 + 4);
switchD_00a7cd0c_caseD_fb:
          iVar14 = (int)ppuVar18;
          bVar10 = iVar14 == 0;
          bVar9 = false;
switchD_00a7cd0c_caseD_3f:
          if (!bVar10 && iVar14 < 0 == bVar9) {
            in_x11 = unaff_x22[5][7];
            uVar15 = *(uint *)((long)unaff_x22[5][1] +
                              ((ulong)ppuVar18 & 0xffffffff) * ((ulong)unaff_x24 & 0xffffffff) +
                              0x10);
            in_w10 = (ushort)uVar15 & 0xf;
            param_2 = (code ******)((ulong)(uVar15 >> 4) * 2);
            pppppppcVar36 = (code *******)((long)param_2 + (long)((long)in_x11 + 2));
            bVar10 = pppppppcVar36 == (code *******)0x0;
switchD_00a7cd0c_caseD_b7:
            uVar5 = *(short *)((long)in_x11 + (long)param_2) + (short)ppuVar18 * in_w10;
            do {
              if (bVar10) break;
              if (uVar16 == uVar5) goto LAB_00a99e80;
              sVar44 = *(short *)pppppppcVar36;
              pppppppcVar36 = (code *******)((long)pppppppcVar36 + 2);
              bVar10 = pppppppcVar36 == (code *******)0x0;
              uVar5 = uVar5 + sVar44;
            } while (sVar44 != 0);
          }
          goto LAB_00a99b08;
        }
        if (uVar16 != *(uint *)((long)param_5 + 4)) goto LAB_00a99b08;
LAB_00a99e80:
        if (uVar46 == 0) break;
        pppppppcVar36 = (code *******)unaff_x22[5][0x1d];
        ppuVar18 = (undefined **)((ulong)(*(uint *)param_5 >> 8) & 0xfff);
switchD_00a7cd0c_caseD_e7:
      } while ((uVar46 & *(uint *)((long)pppppppcVar36 + ((ulong)ppuVar18 & 0xffffffff) * 4)) == 0);
      param_1 = (code *******)0x1;
    } while( true );
  case (code)0x3d:
    goto switchD_00a7cd0c_caseD_3d;
  case (code)0x3e:
    goto switchD_00a7cd0c_caseD_3e;
  case (code)0x3f:
    goto switchD_00a7cd0c_caseD_3f;
  case (code)0x42:
  case (code)0x4a:
  case (code)0x56:
    while (!bVar10) {
      pppppppcVar29 = pppppppcVar29 + 3;
      bVar10 = param_4 == pppppppcVar29;
    }
    if ((code ******)*ppuVar18 == (code ******)0x0) {
      return (code *******)ppuVar18;
    }
    operator_delete(*ppuVar18);
    return extraout_x0;
  case (code)0x43:
  case (code)0x4b:
  case (code)0x57:
    goto switchD_00a7cd0c_caseD_43;
  case (code)0x44:
  case (code)0x4c:
  case (code)0x58:
    goto switchD_00a7cd0c_caseD_44;
  case (code)0x45:
  case (code)0x4d:
  case (code)0x59:
    goto switchD_00a7cd0c_caseD_45;
  case (code)0x46:
    if (*(uint *)(param_5 + 0x22) * (uint)(byte)cVar12 < (uint)param_2) {
      *(undefined4 *)(lVar48 + 0xa7cdf4) = 0xa7cd10;
    }
    uVar15 = *(uint *)(*(long *)(lVar48 + 0xa7ce00) + 0x29f3440);
    if (uVar15 == 0xffffffff) {
      return (code *******)0x0;
    }
    uVar16 = uVar15 + (int)param_4;
    if (*(int *)(lVar48 + 0xa7cd28) == 1) {
      uVar16 = uVar15;
    }
    return (code *******)(ulong)uVar16;
  case (code)0x4e:
  case (code)0x5e:
    goto switchD_00a7cd0c_caseD_4e;
  case (code)0x4f:
  case (code)0x5f:
    goto switchD_00a7cd0c_caseD_4f;
  case (code)0x50:
  case (code)0x60:
    goto switchD_00a7cd0c_caseD_50;
  case (code)0x51:
  case (code)0x61:
    goto switchD_00a7cd0c_caseD_51;
  case (code)0x52:
  case (code)0x62:
    goto switchD_00a7cd0c_caseD_52;
  case (code)0x53:
  case (code)0x63:
    ppuVar18 = (undefined **)((long)unaff_x22 * 8 + 0xa7cd10);
    if (!bVar10) {
      param_4 = (code *******)((long)param_4 << 3);
      pppppppcVar29 = (code *******)0x0;
      goto switchD_00a7cd0c_caseD_bb;
    }
    goto LAB_00a94b98;
  case (code)0x5a:
    goto switchD_00a7cd0c_caseD_5a;
  case (code)0x5b:
  case (code)0x79:
  case (code)0x81:
    goto switchD_00a7cd0c_caseD_5b;
  case (code)0x5c:
  case (code)0xbc:
    goto switchD_00a7cd0c_caseD_5c;
  case (code)0x66:
    goto switchD_00a7cd0c_caseD_66;
  case (code)0x67:
    goto switchD_00a7cd0c_caseD_67;
  case (code)0x68:
switchD_00a7cd0c_caseD_68:
    if (param_4 < param_5) {
      pppppppcVar29[3] = (code ******)((long)param_4 + 1);
      *(code *)param_4 = (code)0xa;
    }
    else {
      FUN_0101f140(ppuVar18,10);
    }
    goto LAB_00a9830c;
  case (code)0x69:
    *param_5 = (code ******)0x757274736e69202d;
    *(undefined8 *)((long)param_5 + 7) = 0x203a6e6f69746375;
    param_4[3] = (code ******)((long)param_4[3] + 0xf);
    ppuVar18 = (undefined **)unaff_x20[0x47];
    goto switchD_00a7cd0c_caseD_44;
  case (code)0x6a:
    goto switchD_00a7cd0c_caseD_6a;
  case (code)0x71:
    return (code *******)ppuVar18;
  case (code)0x76:
  case (code)0x7e:
    *(char *)param_4 = (char)ppuVar18;
    uVar15 = *(uint *)(unaff_x19 + 7);
    *(uint *)(unaff_x19 + 7) = uVar15 + 1;
    if (uVar15 != 0) goto LAB_00a98330;
    if (unaff_x19[1] != (code ******)0x0) {
      uVar25 = FUN_010210a8();
      uVar25 = FUN_005debd0(uVar25,&DAT_012955f8);
      ppuVar18 = (undefined **)FUN_005debd0(uVar25,unaff_x19[1]);
      param_4 = (code *******)ppuVar18[3];
      param_5 = (code *******)ppuVar18[2];
      pppppppcVar29 = (code *******)ppuVar18;
      goto switchD_00a7cd0c_caseD_68;
    }
LAB_00a9830c:
    ppppppcVar23 = unaff_x19[0x45];
    if (ppppppcVar23 == (code ******)0x0) {
      FUN_010210a8();
      FUN_00a5075c();
    }
    else {
      ppppcVar38 = (*ppppppcVar23)[5];
      uVar25 = FUN_010210a8();
      (*(code *)ppppcVar38)(ppppppcVar23,uVar25,0);
    }
LAB_00a98330:
    uVar25 = FUN_010210a8();
    FUN_005debd0(uVar25,&DAT_01296f68);
    uVar25 = FUN_005debd0();
    pppppppcVar36 = (code *******)FUN_005debd0(uVar25,&UNK_01296f80);
    ppppppcVar23 = pppppppcVar36[3];
    if ((ulong)((long)pppppppcVar36[2] - (long)ppppppcVar23) < 0xf) {
      pppppppcVar36 = (code *******)FUN_0101f278(pppppppcVar36,&USHORT_01296f58,0xf);
    }
    else {
      *ppppppcVar23 = (code *****)0x6974636e7566202d;
      *(undefined8 *)((long)ppppppcVar23 + 7) = 0x202020203a6e6f69;
      pppppppcVar36[3] = (code ******)((long)pppppppcVar36[3] + 0xf);
    }
    auVar49 = FUN_00a4f438();
    sVar17 = auVar49._8_8_;
    if ((ulong)((long)pppppppcVar36[2] - (long)pppppppcVar36[3]) < sVar17) {
      pppppppcVar36 = (code *******)FUN_0101f278(pppppppcVar36,auVar49._0_8_,sVar17);
    }
    else if (sVar17 != 0) {
      memcpy(pppppppcVar36[3],auVar49._0_8_,sVar17);
      pppppppcVar36[3] = (code ******)((long)pppppppcVar36[3] + sVar17);
    }
    sVar17 = strlen("\n");
    if ((ulong)((long)pppppppcVar36[2] - (long)pppppppcVar36[3]) < sVar17) {
      pppppppcVar36 = (code *******)FUN_0101f278(pppppppcVar36,"\n",sVar17);
      return pppppppcVar36;
    }
    if (sVar17 == 0) {
      return pppppppcVar36;
    }
    memcpy(pppppppcVar36[3],"\n",sVar17);
    pppppppcVar36[3] = (code ******)((long)pppppppcVar36[3] + sVar17);
    return pppppppcVar36;
  case (code)0x77:
  case (code)0x7f:
    unaff_x19 = (code *******)FUN_0101f278();
  case (code)0x97:
    unaff_x20 = (code *******)(auStack_e6 + -10);
    FUN_00b36ef8(unaff_x20,(ulong)unaff_x21 & 0xffffffff,*unaff_x22,0,0);
    if (local_e0 == (code *******)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*(code *)pppppppcStack_d8)(unaff_x20,unaff_x19);
    ppuVar18 = (undefined **)unaff_x19[3];
    if (ppuVar18 < unaff_x19[2]) {
      unaff_x19[3] = (code ******)((long)ppuVar18 + 1);
switchD_00a7cd0c_caseD_89:
      pppppppcVar29 = (code *******)0xa;
switchD_00a7cd0c_caseD_b2:
      *(code *)ppuVar18 = SUB81(pppppppcVar29,0);
    }
    else {
      ppuVar18 = (undefined **)FUN_0101f140(unaff_x19,10);
    }
switchD_00a7cd0c_caseD_99:
    if (local_e0 != (code *******)0x0) {
      param_4 = (code *******)0x3;
      param_5 = local_e0;
switchD_00a7cd0c_caseD_52:
      ppuVar18 = (undefined **)(*(code *)param_5)(unaff_x20,unaff_x20,param_4);
    }
    return (code *******)ppuVar18;
  case (code)0x78:
  case (code)0x80:
    goto switchD_00a7cd0c_caseD_78;
  case (code)0x7a:
    goto switchD_00a7cd0c_caseD_7a;
  case (code)0x7b:
    goto switchD_00a7cd0c_caseD_7b;
  case (code)0x86:
    unaff_x21 = (code *******)0x1;
    unaff_x19[9] = (code ******)0x1;
    pppppppcVar29 = (code *******)&DAT_00000008;
    *unaff_x20 = (code ******)0x0;
    ppuVar18 = (undefined **)&DAT_00000008;
    unaff_x19[0xb] = (code ******)0x0;
  case (code)0xa3:
    unaff_x19[0xc] = (code ******)0x0;
    *(uint *)(unaff_x19 + 0xd) = (uint)pppppppcVar29;
    ppuVar18 = malloc((size_t)ppuVar18);
switchD_00a7cd0c_caseD_88:
    if ((code *******)ppuVar18 == (code *******)0x0) {
      FUN_00fec3b8("Allocation failed",(ulong)unaff_x21 & 0xffffffff);
    }
    unaff_x19[0xb] = (code ******)ppuVar18;
    unaff_x20 = (code *******)ppuVar18;
switchD_00a7cd0c_caseD_92:
    pppppppcVar29 = (code *******)0x1;
    ppuVar18 = &PTR_LAB_013a7000;
switchD_00a7cd0c_caseD_45:
    unaff_x19[0xc] = (code ******)pppppppcVar29;
    *unaff_x20 = (code ******)0x0;
    *unaff_x19 = (code ******)(ppuVar18 + 0x1ba);
    unaff_x19[0xe] = (code ******)unaff_x24;
    FUN_00f01c30();
    uVar25 = tpidr_el0;
    pcVar7 = (code *)PTR_013b69f8;
    auVar49 = (*pcVar7)(&PTR_013b69f8,uVar25);
    ppuVar18 = &PTR____class_type_info_013b4000;
    pcVar33 = FUN_00735c4c;
    *(undefined1 **)(auVar49._8_8_ + auVar49._0_8_) = auStack_e6 + -10;
    pcVar7 = (code *)PTR_013b6a08;
    auVar49 = (*pcVar7)(&PTR_013b6a08);
    *(code **)(auVar49._8_8_ + auVar49._0_8_) = pcVar33;
    if (ppuVar18[0x155] == (undefined *)0x0) {
      iVar14 = -1;
    }
    else {
      iVar14 = pthread_once((pthread_once_t *)&DAT_013ec000,__once_proxy);
      if (iVar14 == 0) {
        return unaff_x19;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar14);
  case (code)0x87:
  case (code)0xe0:
    goto switchD_00a7cd0c_caseD_87;
  case (code)0x88:
    goto switchD_00a7cd0c_caseD_88;
  case (code)0x89:
  case (code)0xd5:
    goto switchD_00a7cd0c_caseD_89;
  case (code)0x8e:
  case (code)0x93:
  case (code)0xea:
  case (code)0xf6:
  case (code)0xfe:
    goto switchD_00a7cd0c_caseD_8e;
  case (code)0x92:
    goto switchD_00a7cd0c_caseD_92;
  case (code)0x94:
    goto switchD_00a7cd0c_caseD_94;
  case (code)0x96:
    goto switchD_00a7cd0c_caseD_96;
  case (code)0x98:
    pppppppcVar36 = (code *******)FUN_00ad9304();
    return pppppppcVar36;
  case (code)0x99:
    goto switchD_00a7cd0c_caseD_99;
  case (code)0x9a:
    goto switchD_00a7cd0c_caseD_9a;
  case (code)0x9b:
    goto switchD_00a7cd0c_caseD_9b;
  case (code)0x9c:
    goto switchD_00a7cd0c_caseD_9c;
  case (code)0x9e:
    goto switchD_00a7cd0c_caseD_9e;
  case (code)0xa2:
    goto switchD_00a7cd0c_caseD_a2;
  case (code)0xa4:
  case (code)0xe3:
  case (code)0xe6:
  case (code)0xf0:
    goto switchD_00a7cd0c_caseD_a4;
  case (code)0xa9:
    unaff_x19[5] = (code ******)unaff_x20;
    unaff_x19[6] = (code ******)0x1;
    *unaff_x20 = (code ******)0x0;
    unaff_x19[8] = (code ******)0x0;
    unaff_x19[9] = (code ******)0x0;
    *(uint *)(unaff_x19 + 10) = 8;
    ppppppcVar23 = malloc(8);
    if (ppppppcVar23 == (code ******)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    unaff_x19[8] = ppppppcVar23;
    unaff_x19[9] = (code ******)0x1;
    *ppppppcVar23 = (code *****)0x0;
    unaff_x19[0xb] = (code ******)0x0;
    unaff_x19[0xc] = (code ******)0x0;
    *(uint *)(unaff_x19 + 0xd) = 8;
    ppppppcVar23 = malloc(8);
    if (ppppppcVar23 == (code ******)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    unaff_x19[0xb] = ppppppcVar23;
    unaff_x19[0xc] = (code ******)0x1;
    *ppppppcVar23 = (code *****)0x0;
    *unaff_x19 = (code ******)&PTR_FUN_013a7dd0;
    unaff_x19[0xe] = (code ******)&DAT_0140e830;
    FUN_00f01c30();
    uVar25 = tpidr_el0;
    pcVar7 = (code *)PTR_013b69f8;
    auVar49 = (*pcVar7)(&PTR_013b69f8,uVar25);
    pcVar33 = FUN_00735c4c;
    *(undefined1 **)(auVar49._8_8_ + auVar49._0_8_) = auStack_e6 + -0x1a;
    ppuVar18 = &PTR____class_type_info_013b4000;
    pcVar7 = (code *)PTR_013b6a08;
    auVar49 = (*pcVar7)(&PTR_013b6a08);
    *(code **)(auVar49._8_8_ + auVar49._0_8_) = pcVar33;
    if (ppuVar18[0x155] == (undefined *)0x0) {
      iVar14 = -1;
    }
    else {
      iVar14 = pthread_once((pthread_once_t *)&DAT_013ec000,__once_proxy);
      if (iVar14 == 0) {
        return unaff_x19;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar14);
  case (code)0xaa:
    goto switchD_00a7cd0c_caseD_aa;
  case (code)0xab:
    goto switchD_00a7cd0c_caseD_ab;
  case (code)0xae:
    unaff_x25[0x13] = unaff_x19[5];
    *(uint *)(unaff_x25 + 2) = (uint)unaff_x24;
    return (code *******)0x0;
  case (code)0xb2:
    goto switchD_00a7cd0c_caseD_b2;
  case (code)0xb3:
    goto switchD_00a7cd0c_caseD_b3;
  case (code)0xb4:
    goto switchD_00a7cd0c_caseD_b4;
  case (code)0xb5:
    goto switchD_00a7cd0c_caseD_b5;
  case (code)0xb7:
    goto switchD_00a7cd0c_caseD_b7;
  case (code)0xba:
    goto switchD_00a7cd0c_caseD_ba;
  case (code)0xbb:
switchD_00a7cd0c_caseD_bb:
    memset(ppuVar18,(int)pppppppcVar29,(size_t)param_4);
LAB_00a94b98:
    uVar16 = *(uint *)(unaff_x24 + 2);
    if (uVar16 < uVar15) {
      uVar46 = uVar16 + 0x3f >> 6;
      ppppppcVar23 = (code ******)(ulong)uVar46;
      if (ppppppcVar23 < unaff_x27[0x10]) {
        lVar48 = (long)unaff_x27[0x10] - (long)ppppppcVar23;
        if (lVar48 != 0) {
          memset(unaff_x27[0xf] + (long)ppppppcVar23,0,lVar48 * 8);
          uVar16 = *(uint *)(unaff_x24 + 2);
        }
      }
      if ((uVar16 & 0x3f) != 0) {
        uVar46 = uVar46 - 1;
        unaff_x27[0xf][uVar46] =
             (code *****)
             ((ulong)unaff_x27[0xf][uVar46] & (-1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU));
        uVar16 = *(uint *)(unaff_x24 + 2);
      }
    }
    *(uint *)(unaff_x24 + 2) = uVar15;
    if (uVar15 < uVar16) {
      uVar15 = uVar15 + 0x3f >> 6;
      ppppppcVar23 = (code ******)(ulong)uVar15;
      if (ppppppcVar23 < unaff_x27[0x10]) {
        lVar48 = (long)unaff_x27[0x10] - (long)ppppppcVar23;
        if (lVar48 != 0) {
          memset(unaff_x27[0xf] + (long)ppppppcVar23,0,lVar48 * 8);
          unaff_x19 = (code *******)(ulong)*(uint *)(unaff_x24 + 2);
        }
      }
      if (((ulong)unaff_x19 & 0x3f) != 0) {
        uVar15 = uVar15 - 1;
        unaff_x27[0xf][uVar15] =
             (code *****)
             ((ulong)unaff_x27[0xf][uVar15] &
             (-1L << ((uint)unaff_x19 & 0x3f) ^ 0xffffffffffffffffU));
      }
    }
    ppppppcVar23 = (code ******)0x0;
    unaff_x27[0x12] = (code ******)unaff_x26;
    if (unaff_x27[0x14] != (code ******)0x0) {
      memset(unaff_x27[0x13],0,(long)unaff_x27[0x14] << 3);
      ppppppcVar23 = unaff_x27[0x14];
    }
    uVar15 = *(uint *)((long)unaff_x26 + 0x2c);
    unaff_x19 = (code *******)(ulong)uVar15;
    if ((code *******)((long)ppppppcVar23 << 6) < unaff_x19) {
      ppppppcVar30 = (code ******)(ulong)(uVar15 + 0x3f >> 6);
      ppppppcVar39 = (code ******)((long)ppppppcVar23 * 2);
      if ((code ******)((long)ppppppcVar23 * 2) < ppppppcVar30) {
        ppppppcVar39 = ppppppcVar30;
      }
      ppppppcVar30 = realloc(unaff_x27[0x13],(long)ppppppcVar39 << 3);
      if (ppppppcVar30 == (code ******)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      unaff_x27[0x13] = ppppppcVar30;
      unaff_x27[0x14] = ppppppcVar39;
      uVar16 = *(uint *)(unaff_x27 + 0x15);
      uVar46 = uVar16 + 0x3f >> 6;
      ppppppcVar45 = (code ******)(ulong)uVar46;
      if (ppppppcVar45 < ppppppcVar39) {
        if ((long)ppppppcVar39 - (long)ppppppcVar45 != 0) {
          memset(ppppppcVar30 + (long)ppppppcVar45,0,((long)ppppppcVar39 - (long)ppppppcVar45) * 8);
          uVar16 = *(uint *)(unaff_x27 + 0x15);
          ppppppcVar30 = unaff_x27[0x13];
        }
      }
      if ((uVar16 & 0x3f) != 0) {
        uVar46 = uVar46 - 1;
        ppppppcVar30[uVar46] =
             (code *****)
             ((ulong)ppppppcVar30[uVar46] & (-1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU));
        ppppppcVar30 = unaff_x27[0x13];
      }
      lVar48 = (long)unaff_x27[0x14] - ((ulong)ppppppcVar23 & 0xffffffff);
      if (lVar48 != 0) {
        memset(ppppppcVar30 + ((ulong)ppppppcVar23 & 0xffffffff),0,lVar48 * 8);
      }
    }
    unaff_x24 = unaff_x27 + 0x13;
    uVar16 = *(uint *)(unaff_x27 + 0x15);
    pppppppcVar29 = (code *******)(ulong)uVar16;
    if (uVar16 < uVar15) {
      param_4 = (code *******)unaff_x27[0x14];
      ppuVar18 = (undefined **)(ulong)(uVar16 + 0x3f >> 6);
      bVar8 = ppuVar18 <= param_4;
      bVar10 = param_4 == (code *******)ppuVar18;
switchD_00a7cd0c_caseD_3b:
      if (bVar8 && !bVar10) {
        if ((long)param_4 - (long)ppuVar18 != 0) {
          memset(unaff_x27[0x13] + (long)ppuVar18,0,((long)param_4 - (long)ppuVar18) * 8);
          pppppppcVar29 = (code *******)(ulong)*(uint *)(unaff_x24 + 2);
        }
      }
      uVar16 = (uint)pppppppcVar29;
      if (((ulong)pppppppcVar29 & 0x3f) != 0) {
        uVar15 = (int)ppuVar18 - 1;
        unaff_x27[0x13][uVar15] =
             (code *****)
             ((ulong)unaff_x27[0x13][uVar15] & (-1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU));
        uVar16 = *(uint *)(unaff_x24 + 2);
      }
    }
    uVar15 = (uint)unaff_x19;
    *(uint *)(unaff_x24 + 2) = uVar15;
    if (uVar15 < uVar16) {
      uVar15 = uVar15 + 0x3f >> 6;
      ppppppcVar23 = (code ******)(ulong)uVar15;
      if (ppppppcVar23 < unaff_x27[0x14]) {
        lVar48 = (long)unaff_x27[0x14] - (long)ppppppcVar23;
        if (lVar48 != 0) {
          memset(unaff_x27[0x13] + (long)ppppppcVar23,0,lVar48 * 8);
          unaff_x19 = (code *******)(ulong)*(uint *)(unaff_x24 + 2);
        }
      }
      if (((ulong)unaff_x19 & 0x3f) != 0) {
        uVar15 = uVar15 - 1;
        unaff_x27[0x13][uVar15] =
             (code *****)
             ((ulong)unaff_x27[0x13][uVar15] &
             (-1L << ((uint)unaff_x19 & 0x3f) ^ 0xffffffffffffffffU));
        pppppppcStack_a8 = (code *******)unaff_x20[0x29];
        if (unaff_x20 + 0x28 == pppppppcStack_a8) {
          return (code *******)0x0;
        }
        goto LAB_00a94c18;
      }
    }
    pppppppcStack_a8 = (code *******)unaff_x20[0x29];
    if (unaff_x20 + 0x28 == pppppppcStack_a8) {
      return (code *******)0x0;
    }
LAB_00a94c18:
    local_40[0] = unaff_x20 + 0x28;
    puStack_58 = &param_13;
    pppppppcStack_48 = (code *******)&param_16;
    local_40[2] = &param_12;
    local_40[1] = &param_15;
    uStack_50 = (code *******)((ulong)uStack_50._4_4_ << 0x20);
    in_stack_ffffffffffffffa0 = (code *******)register0x00000008;
    unaff_x21 = unaff_x26;
    goto LAB_00a94c48;
  case (code)0xc2:
    unaff_x19 = (code *******)FUN_0101f034(param_4,*(uint *)unaff_x20);
    ppppppcVar23 = unaff_x19[3];
    if ((ulong)((long)unaff_x19[2] - (long)ppppppcVar23) < 6) {
      unaff_x19 = (code *******)FUN_0101f278(unaff_x19,&USHORT_01296f50,6);
    }
    else {
      *(undefined4 *)ppppppcVar23 = 0x65642820;
      *(undefined4 *)((long)ppppppcVar23 + 2) = 0x20666564;
      unaff_x19[3] = (code ******)((long)unaff_x19[3] + 6);
    }
    FUN_00af1240(auStack_e6 + -0x12,unaff_x19);
    pppppppcVar29 = (code *******)unaff_x19[3];
    if ((ulong)((long)unaff_x19[2] - (long)pppppppcVar29) < 2) {
      pppppppcVar36 = (code *******)FUN_0101f278(unaff_x19,")\n",2);
      return pppppppcVar36;
    }
    goto switchD_00a7cd0c_caseD_66;
  case (code)0xc3:
  case (code)0xe4:
    goto switchD_00a7cd0c_caseD_c3;
  case (code)0xc4:
    goto switchD_00a7cd0c_caseD_c4;
  case (code)0xc5:
    unaff_x20 = (code *******)&local_80;
    local_c0 = &ppppppcStack_70;
    unaff_x21 = (code *******)&DAT_00000018;
    pppppppcStack_b8 = unaff_x22 + 0x2e;
    goto LAB_00a885f4;
  case (code)0xca:
    goto switchD_00a7cd0c_caseD_ca;
  case (code)0xcb:
    goto switchD_00a7cd0c_caseD_cb;
  case (code)0xcc:
    do {
      if (bVar10) {
        param_9 = param_8;
      }
      do {
        uVar15 = (int)param_1 + 1;
        param_1 = (code *******)(ulong)uVar15;
        param_8 = pppppppcVar36 + ((ulong)ppuVar18 & 0xffffffff) * 2;
        ppppppcVar23 = pppppppcVar36[((ulong)ppuVar18 & 0xffffffff) * 2];
        if (ppppppcVar23 == (code ******)0xa7cd10) {
          *param_4 = (code ******)param_8;
          return (code *******)0x1;
        }
        if (ppppppcVar23 == (code ******)0xfffffffffffffff8) {
          if (param_9 == (code *******)0x0) {
            param_9 = param_8;
          }
          *param_4 = (code ******)param_9;
          return (code *******)0x0;
        }
        bVar10 = ppppppcVar23 == (code ******)0xfffffffffffffff0;
        ppuVar18 = (undefined **)(ulong)((int)ppuVar18 + uVar15 & (uint)param_5);
      } while (param_9 != (code *******)0x0);
    } while( true );
  case (code)0xcd:
    if (((code *******)param_5[3] == param_4) ||
       (iVar14 = (*(code *)param_5[3])(ppuVar18,0xa7cd10,0), iVar14 == 0)) {
      iVar14 = FUN_00b383f0(unaff_x19[1],unaff_x20[1],0);
      if (*(uint *)(unaff_x19 + 0xf) == 0) {
LAB_00a86e38:
        cVar11 = FUN_00b37fec(unaff_x19[1]);
        if ((cVar11 != '\0') && (*(char *)((long)unaff_x20 + 0xfd) < '\0')) {
          ppppppcVar39 = unaff_x20[3];
          ppppppcVar23 = *unaff_x19;
          if (ppppppcVar39 == (code ******)0x0) {
            cVar11 = FUN_00b37fec(ppppppcVar23 + 0x55);
            if (cVar11 == '\0') {
              ppppppcVar39 = unaff_x20[3];
            }
            else {
              ppppppcVar39 = (code ******)FUN_00b385b0(ppppppcVar23 + 0x55,unaff_x20[1]);
              unaff_x20[3] = ppppppcVar39;
            }
          }
          lVar48 = (ulong)*(ushort *)((long)ppppppcVar39 + 2) * 4;
          pcVar7 = (code *)((long)unaff_x19[1][0x16][0xb] + lVar48);
          pcVar33 = (code *)((long)unaff_x19[1][0x16][0xb] +
                            lVar48 + (ulong)*(ushort *)((long)ppppppcVar39 + 4) * 4);
          if (pcVar7 != pcVar33) {
            do {
              pcVar1 = pcVar7 + 4;
              uVar15 = *(uint *)((long)unaff_x19[0x1e] + (ulong)*(ushort *)pcVar7 * 4);
              if (uVar15 != 0xffffffff) {
                uVar16 = uVar15 + *(ushort *)(pcVar7 + 2);
                if (*(uint *)(unaff_x19 + 3) == 1) {
                  uVar16 = uVar15;
                }
                if (*(uint *)((long)unaff_x19 + 0x74) < uVar16) {
                  return (code *******)0x1;
                }
              }
              pcVar7 = pcVar1;
            } while (pcVar33 != pcVar1);
          }
        }
        return (code *******)0x0;
      }
      ppppppcVar23 = unaff_x19[1];
      if (iVar14 + *(uint *)(unaff_x19 + 0xf) <= *(uint *)ppppppcVar23) {
        if (*(uint *)(unaff_x19 + 3) == 1) {
          cVar11 = FUN_00b381f8(ppppppcVar23,unaff_x20[1],0);
          if (cVar11 != '\0') {
            return (code *******)0x1;
          }
          if (*(uint *)(unaff_x19 + 3) == 1) goto LAB_00a86e38;
          ppppppcVar23 = unaff_x19[1];
        }
        cVar11 = FUN_00b382f4(ppppppcVar23,unaff_x20[1],0);
        if (cVar11 == '\0') goto LAB_00a86e38;
      }
    }
    return (code *******)0x1;
  case (code)0xd2:
    goto switchD_00a7cd0c_caseD_d2;
  case (code)0xd3:
  case (code)0xdb:
    goto switchD_00a7cd0c_caseD_d3;
  case (code)0xd4:
switchD_00a7cd0c_caseD_d4:
    bVar13 = FUN_00a59d64();
    uVar31 = (ulong)bVar13;
    do {
      if ((int)uVar31 == 0) {
        FUN_00a98a6c();
      }
LAB_00a9a394:
      do {
        unaff_x24 = unaff_x24 + 1;
        if (unaff_x24 == unaff_x21) {
          if (unaff_x19[0x45] != (code ******)0x0) {
            cVar11 = FUN_00a9a250(unaff_x19[0x45][0x13] + 0x1e,local_40 + -7,local_40 + -4);
            if ((ushort)(*(short *)unaff_x28[3] - 0xcU) < 2) {
              if (cVar11 != '\0') {
                FUN_00a98a6c();
              }
            }
            else if ((*(ushort *)((long)unaff_x28 + 0x36) >> 2 & 1) == 0) {
              if (cVar11 == '\0') {
                FUN_00a98a6c();
              }
            }
            else if (cVar11 != '\0') {
              FUN_00a98a6c();
            }
          }
          if (0x6b < *(ushort *)unaff_x20 - 0x22) goto LAB_00a9a590;
          if (*(code *)((long)unaff_x19 + 0x3d) != (code)0x0) {
            FUN_00a98a6c();
          }
          local_c0 = (code *******)(local_40 + -4);
          puStack_58 = (undefined8 *)0x400000000;
          uVar31 = 0;
          uVar15 = (uint)*(ushort *)((long)unaff_x20 + 2);
          if (*(ushort *)((long)unaff_x20 + 2) == 0) goto LAB_00a9a520;
          pppppppcStack_b8 = (code *******)0x1297700;
          local_b0 = (code *******)0x1297ac0;
          pppppppcStack_a8 = (code *******)&uStack_50;
          goto LAB_00a9a458;
        }
        uVar5 = *(ushort *)(*unaff_x24 + 4);
        if ((uVar5 & 1) == 0) {
          if ((uVar5 >> 1 & 1) == 0) goto LAB_00a9a394;
LAB_00a9a638:
          ppppppcVar23 = unaff_x28[3];
          if (*(short *)ppppppcVar23 != 1) break;
          uVar15 = *(uint *)(unaff_x28[5] + 6);
        }
        else {
          ppppppcVar23 = unaff_x28[3];
          if ((*(short *)ppppppcVar23 != 1) ||
             (uVar15 = (uint)unaff_x28[5][6], (uVar15 >> 3 & 1) == 0)) {
            if (((*(ushort *)((long)unaff_x28 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)((long)unaff_x28 + 0x36) & 4) != 0)) {
              uVar15 = (uint)((ulong)ppppppcVar23[1] >> 0x11) & 1;
            }
            else {
              uVar15 = FUN_00a59d64();
              uVar15 = uVar15 & 0xff;
            }
            if (uVar15 == 0) {
              FUN_00a98a6c();
            }
            if ((*(ushort *)(*unaff_x24 + 4) >> 1 & 1) != 0) goto LAB_00a9a638;
            goto LAB_00a9a394;
          }
          if ((uVar5 >> 1 & 1) == 0) goto LAB_00a9a394;
        }
      } while ((uVar15 >> 4 & 1) != 0);
      if (((*(ushort *)((long)unaff_x28 + 0x36) & 0xc) != 0) &&
         ((*(ushort *)((long)unaff_x28 + 0x36) & 4) == 0)) goto switchD_00a7cd0c_caseD_d4;
      uVar31 = (ulong)ppppppcVar23[1] >> 0x12 & 1;
    } while( true );
  case (code)0xd6:
    goto switchD_00a7cd0c_caseD_d6;
  case (code)0xdc:
    goto switchD_00a7cd0c_caseD_dc;
  case (code)0xdd:
  case (code)0xf1:
    goto switchD_00a7cd0c_caseD_dd;
  case (code)0xde:
    goto switchD_00a7cd0c_caseD_de;
  case (code)0xe5:
    goto LAB_00a94ad4;
  case (code)0xe7:
    goto switchD_00a7cd0c_caseD_e7;
  case (code)0xe8:
    param_5 = unaff_x19 + 0x16c;
    goto switchD_00a7cd0c_caseD_94;
  case (code)0xeb:
  case (code)0xf7:
  case (code)0xff:
    goto switchD_00a7cd0c_caseD_eb;
  case (code)0xec:
  case (code)0xf8:
    goto switchD_00a7cd0c_caseD_ec;
  case (code)0xed:
  case (code)0xf9:
    if ((code *******)(ulong)*(uint *)(lVar48 + 0xa7cd1c) < param_4) {
      *(undefined4 *)(lVar48 + 0xa7cd18) = 0;
      unaff_x22 = (code *******)0x0;
      FUN_00ffe354(ppuVar18,lVar48 + 0xa7cd20,param_4,8);
      param_4 = (code *******)(ulong)*(uint *)(unaff_x20 + 1);
      goto switchD_00a7cd0c_caseD_eb;
    }
    goto LAB_00a94ad4;
  case (code)0xef:
    *param_4 = (code ******)*ppuVar18;
    *(undefined8 *)((long)param_4 + 7) = *(undefined8 *)(lVar48 + 0xa7cd17);
    goto switchD_00a7cd0c_caseD_ca;
  case (code)0xfa:
    goto switchD_00a7cd0c_caseD_fa;
  case (code)0xfb:
    goto switchD_00a7cd0c_caseD_fb;
  }
  return pppppppcVar36;
switchD_00a7cd0c_caseD_94:
  unaff_x19[0x11e] = (code ******)0x0;
  ppppppcVar23 = unaff_x21[7];
  unaff_x19[0x125] = (code ******)param_4;
  param_4 = (code *******)0xffffffff;
  unaff_x19[0x11f] = ppppppcVar23;
  pppppppcVar36 = unaff_x19 + 0x154;
switchD_00a7cd0c_caseD_6a:
  *(uint *)((long)unaff_x19 + 0x934) = 0xa7cd10;
  *(uint *)(unaff_x19 + 0x141) = (uint)param_4;
  param_4 = unaff_x19 + 0x145;
  unaff_x19[0x148] = (code ******)ppuVar18;
  ppuVar18 = (undefined **)(unaff_x19 + 0x1c7);
  *(uint *)((long)unaff_x19 + 0xa4c) = 0xa7cd10;
  goto switchD_00a7cd0c_caseD_9c;
code_r0x00a99230:
  FUN_00a98278();
  FUN_00a9727c();
  FUN_00a97ef0();
  if (uVar46 != 0) {
    FUN_00a98000((ulong)unaff_x26 & 0xffffffff);
  }
  goto LAB_00a991b0;
LAB_00a889bc:
  pppppppcVar19 = pppppppcVar19 + 2;
  if (pppppppcVar29 == pppppppcVar19) goto LAB_00a88a4c;
  goto LAB_00a889c8;
code_r0x00a996ac:
  FUN_00a98818();
  FUN_00a9727c();
switchD_00a7cd0c_caseD_c3:
  FUN_00a97ef0();
  if ((int)local_90 != 0) {
    FUN_00a98000((ulong)local_80 & 0xffffffff);
  }
  uVar25 = FUN_010210a8();
  uVar25 = FUN_005debd0(uVar25,"Valno #");
  uVar25 = FUN_0101f034(uVar25,*(uint *)unaff_x27);
  lVar48 = FUN_005debd0(uVar25," live out of ");
  FUN_00a2406c(unaff_x28,*unaff_x19);
  FUN_006b21a4(unaff_x28,lVar48);
  puVar26 = *(undefined1 **)(lVar48 + 0x18);
  if (puVar26 < *(undefined1 **)(lVar48 + 0x10)) {
    *(undefined1 **)(lVar48 + 0x18) = puVar26 + 1;
    *puVar26 = 0x40;
  }
  else {
    lVar48 = FUN_0101f140(lVar48,0x40);
  }
  FUN_00af1240(local_40 + 3,lVar48);
  uVar25 = FUN_005debd0(lVar48,"\nValno #");
  uVar25 = FUN_0101f034(uVar25,*(uint *)unaff_x23);
  lVar48 = FUN_005debd0(uVar25,local_98);
  FUN_00a2406c(&local_10,pppppppcStack_b8);
  FUN_006b21a4(&local_10,lVar48);
  puVar26 = *(undefined1 **)(lVar48 + 0x18);
  if (puVar26 < *(undefined1 **)(lVar48 + 0x10)) {
    *(undefined1 **)(lVar48 + 0x18) = puVar26 + 1;
    *puVar26 = 0x40;
  }
  else {
    lVar48 = FUN_0101f140(lVar48,0x40);
  }
  local_40[2] = (code *******)
                unaff_x22[0x45][0x13][0x21][(ulong)*(uint *)(pppppppcStack_b8 + 6) * 2];
  FUN_00af1240(local_40 + 2,lVar48);
  puVar26 = *(undefined1 **)(lVar48 + 0x18);
  if (puVar26 < *(undefined1 **)(lVar48 + 0x10)) {
    *(undefined1 **)(lVar48 + 0x18) = puVar26 + 1;
    *puVar26 = 10;
  }
  else {
    FUN_0101f140(lVar48,10);
  }
  if (param_10 != (code *******)0x0) {
    (*(code *)param_10)(&local_10,&local_10,3);
  }
  goto LAB_00a99818;
  while( true ) {
    bVar10 = uVar15 == 0xffffffff;
switchD_00a7cd0c_caseD_fa:
    if (bVar10) break;
switchD_00a7cd0c_caseD_ec:
    iVar35 = (int)pppppppcVar36;
    iVar14 = (int)param_5;
    if (pppppppcVar29 == (code *******)0x0) {
      bVar10 = (int)param_4 == -2;
switchD_00a7cd0c_caseD_7b:
      iVar35 = (int)pppppppcVar36;
      iVar14 = (int)param_5;
      if (bVar10) {
        pppppppcVar29 = unaff_x25;
      }
    }
    pppppppcVar36 = (code *******)(ulong)(iVar35 + 1);
    param_5 = (code *******)(ulong)(iVar14 + iVar35 & (uint)ppuVar18);
    unaff_x25 = unaff_x26 + (long)param_5 * 2;
    uVar15 = *(uint *)(unaff_x26 + (long)param_5 * 2);
    param_4 = (code *******)(ulong)uVar15;
    if ((uint)unaff_x19 == uVar15) goto LAB_00a95250;
  }
  pppppppcVar19 = unaff_x27;
  if (pppppppcVar29 == (code *******)0x0) {
LAB_00a96428:
    pppppppcVar29 = unaff_x25;
    pppppppcVar19 = unaff_x27;
  }
  uVar16 = (uint)unaff_x22;
  uVar15 = *(uint *)(pppppppcVar19 + 0x17) + 1;
  if (uVar16 * 3 <= uVar15 * 4) goto LAB_00a966fc;
  unaff_x27 = pppppppcVar19;
  if (uVar16 >> 3 < (uVar16 - *(uint *)((long)pppppppcVar19 + 0xbc)) - uVar15) goto LAB_00a9645c;
  uVar31 = (ulong)ppuVar18 & 0xffffffff | ((ulong)ppuVar18 & 0xffffffff) >> 1;
  uVar31 = uVar31 | uVar31 >> 2;
  uVar31 = uVar31 | uVar31 >> 4;
  uVar31 = uVar31 | uVar31 >> 8;
  uVar15 = ((uint)uVar31 | (uint)(uVar31 >> 0x10)) + 1;
  if (uVar15 < 0x40) {
    uVar15 = 0x40;
  }
  *(uint *)(pppppppcVar19 + 0x18) = uVar15;
  ppppppcVar23 = operator_new((ulong)uVar15 << 4);
  *(uint *)(pppppppcVar19 + 0x17) = 0;
  pppppppcVar19[0x16] = ppppppcVar23;
  *(uint *)((long)pppppppcVar19 + 0xbc) = 0;
  uVar31 = (ulong)*(uint *)(pppppppcVar19 + 0x18);
  if (unaff_x26 == (code *******)0x0) {
    ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
    if (ppppppcVar23 != ppppppcVar39) goto LAB_00a965f4;
    uVar15 = 1;
    goto LAB_00a96610;
  }
  ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
  unaff_x22 = unaff_x26 + ((ulong)unaff_x22 & 0xffffffff) * 2;
  for (; ppppppcVar23 != ppppppcVar39; ppppppcVar23 = ppppppcVar23 + 2) {
    if (ppppppcVar23 != (code ******)0x0) {
      *(undefined4 *)ppppppcVar23 = 0xffffffff;
    }
  }
  unaff_x25 = (code *******)0x25;
  if (unaff_x26 != unaff_x22) {
    pppppppcStack_a0 = (code *******)CONCAT44(pppppppcStack_a0._4_4_,(int)unaff_x19);
    unaff_x28 = unaff_x26;
    goto LAB_00a965b8;
  }
  goto LAB_00a966e0;
LAB_00a95250:
  unaff_x19 = (code *******)((ulong)unaff_x25[1] & 0xfffffffffffffff8);
  pppppppcVar29 = unaff_x25;
  local_10 = unaff_x23;
  if (unaff_x19 == (code *******)0x0) goto LAB_00a96488;
  if (((uint)unaff_x25[1] >> 2 & 1) == 0) {
    param_22 = unaff_x19;
    plVar24 = operator_new(0x30);
    *(undefined4 *)(plVar24 + 1) = 0;
    unaff_x19 = (code *******)((ulong)plVar24 & 0xfffffffffffffff8);
    *plVar24 = (long)(plVar24 + 2);
    *(undefined4 *)((long)plVar24 + 0xc) = 4;
    unaff_x25[1] = (code ******)((ulong)plVar24 | 4);
    ppuVar18 = (undefined **)(ulong)*(uint *)(unaff_x19 + 1);
    if (*(uint *)((long)unaff_x19 + 0xc) <= *(uint *)(unaff_x19 + 1)) {
      FUN_00ffe354(unaff_x19,unaff_x19 + 2,0,8);
      ppuVar18 = (undefined **)(ulong)*(uint *)(unaff_x19 + 1);
    }
switchD_00a7cd0c_caseD_96:
    (*unaff_x19)[(ulong)ppuVar18 & 0xffffffff] = *ppppppcStack_70;
    ppuVar18 = (undefined **)((ulong)*(uint *)(unaff_x19 + 1) + 1);
switchD_00a7cd0c_caseD_b4:
    *(uint *)(unaff_x19 + 1) = (uint)ppuVar18;
switchD_00a7cd0c_caseD_3e:
    unaff_x19 = (code *******)unaff_x25[1];
switchD_00a7cd0c_caseD_5c:
    unaff_x19 = (code *******)((ulong)unaff_x19 & 0xfffffffffffffff8);
  }
  uVar15 = *(uint *)(unaff_x19 + 1);
  if (*(uint *)((long)unaff_x19 + 0xc) <= uVar15) {
    FUN_00ffe354(unaff_x19,unaff_x19 + 2,0,8);
    uVar15 = *(uint *)(unaff_x19 + 1);
  }
  ppuVar18 = (undefined **)(ulong)uVar15;
  pppppppcVar29 = (code *******)*unaff_x19;
switchD_00a7cd0c_caseD_d2:
  param_4 = local_10;
switchD_00a7cd0c_caseD_1a:
  pppppppcVar29[(ulong)ppuVar18 & 0xffffffff] = (code ******)param_4;
  pppppppcVar29 = (code *******)(ulong)*(uint *)(unaff_x19 + 1);
  ppuVar18 = (undefined **)param_13;
switchD_00a7cd0c_caseD_23:
  *(uint *)(unaff_x19 + 1) = (int)pppppppcVar29 + 1;
  goto LAB_00a95104;
LAB_00a966fc:
  uVar15 = (int)unaff_x22 * 2 - 1;
  uVar15 = uVar15 | uVar15 >> 1;
  uVar15 = uVar15 | uVar15 >> 2;
  uVar15 = uVar15 | uVar15 >> 4;
  uVar15 = uVar15 | uVar15 >> 8;
  uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
  if (uVar15 < 0x40) {
    uVar15 = 0x40;
  }
  *(uint *)(pppppppcVar19 + 0x18) = uVar15;
  ppppppcVar23 = operator_new((ulong)uVar15 << 4);
  *(uint *)(pppppppcVar19 + 0x17) = 0;
  pppppppcVar19[0x16] = ppppppcVar23;
  *(uint *)((long)pppppppcVar19 + 0xbc) = 0;
  uVar16 = *(uint *)(pppppppcVar19 + 0x18);
  if (unaff_x26 == (code *******)0x0) {
    ppppppcVar39 = ppppppcVar23 + (ulong)uVar16 * 2;
    if (ppppppcVar23 != ppppppcVar39) {
      do {
        if (ppppppcVar23 != (code ******)0x0) {
          *(undefined4 *)ppppppcVar23 = 0xffffffff;
        }
        ppppppcVar23 = ppppppcVar23 + 2;
      } while (ppppppcVar39 != ppppppcVar23);
      goto LAB_00a96848;
    }
    uVar15 = 1;
  }
  else {
    ppppppcVar39 = ppppppcVar23 + (ulong)uVar16 * 2;
    for (; pppppppcVar36 = unaff_x26, ppppppcVar23 != ppppppcVar39; ppppppcVar23 = ppppppcVar23 + 2)
    {
      if (ppppppcVar23 != (code ******)0x0) {
        *(undefined4 *)ppppppcVar23 = 0xffffffff;
      }
    }
    for (; pppppppcVar36 != unaff_x26 + ((ulong)unaff_x22 & 0xffffffff) * 2;
        pppppppcVar36 = pppppppcVar36 + 2) {
      uVar15 = *(uint *)pppppppcVar36;
      if (1 < uVar15 + 2) {
        ppppppcVar23 = pppppppcVar19[0x16];
        if (*(uint *)(pppppppcVar19 + 0x18) == 0) goto LAB_00a965d4;
        uVar46 = *(uint *)(pppppppcVar19 + 0x18) - 1;
        uVar31 = (ulong)(uVar15 * 0x25 & uVar46);
        ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
        uVar16 = *(uint *)(ppppppcVar23 + uVar31 * 2);
        if ((uVar15 == uVar16) || (uVar16 == 0xffffffff)) {
LAB_00a967a8:
          ppppppcVar30 = ppppppcVar39;
        }
        else {
          iVar14 = 1;
          ppppppcVar30 = (code ******)0x0;
          do {
            if ((ppppppcVar30 == (code ******)0x0) && (uVar16 == 0xfffffffe)) {
              ppppppcVar30 = ppppppcVar39;
            }
            uVar16 = (int)uVar31 + iVar14;
            iVar14 = iVar14 + 1;
            uVar31 = (ulong)(uVar16 & uVar46);
            ppppppcVar39 = ppppppcVar23 + uVar31 * 2;
            uVar16 = *(uint *)(ppppppcVar23 + uVar31 * 2);
            if (uVar15 == uVar16) goto LAB_00a967a8;
          } while (uVar16 != 0xffffffff);
          if (ppppppcVar30 == (code ******)0x0) goto LAB_00a967a8;
        }
        *(uint *)ppppppcVar30 = uVar15;
        ppppppcVar30[1] = (code *****)pppppppcVar36[1];
        pppppppcVar36[1] = (code ******)0x0;
        *(uint *)(pppppppcVar19 + 0x17) = *(uint *)(pppppppcVar19 + 0x17) + 1;
        if ((((uint)pppppppcVar36[1] >> 2 & 1) != 0) &&
           (puVar20 = (undefined8 *)((ulong)pppppppcVar36[1] & 0xfffffffffffffff8),
           puVar20 != (undefined8 *)0x0)) {
          if ((undefined8 *)*puVar20 != puVar20 + 2) {
            free((undefined8 *)*puVar20);
          }
          operator_delete(puVar20);
        }
      }
    }
    operator_delete(unaff_x26);
LAB_00a96848:
    ppppppcVar23 = pppppppcVar19[0x16];
    uVar16 = *(uint *)(pppppppcVar19 + 0x18);
    uVar15 = *(uint *)(pppppppcVar19 + 0x17) + 1;
  }
  if (uVar16 == 0) goto LAB_00a96638;
  iVar35 = (int)unaff_x19;
  uVar31 = (ulong)(uVar16 - 1 & iVar35 * 0x25);
  pppppppcVar36 = (code *******)(ppppppcVar23 + uVar31 * 2);
  iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
  unaff_x27 = pppppppcVar19;
  if ((iVar35 != iVar14) && (iVar14 != -1)) {
    iVar37 = 1;
    pppppppcVar29 = (code *******)0x0;
    do {
      if ((pppppppcVar29 == (code *******)0x0) && (iVar14 == -2)) {
        pppppppcVar29 = pppppppcVar36;
      }
      uVar46 = (int)uVar31 + iVar37;
      iVar37 = iVar37 + 1;
      uVar31 = (ulong)(uVar46 & uVar16 - 1);
      pppppppcVar36 = (code *******)(ppppppcVar23 + uVar31 * 2);
      iVar14 = *(int *)(ppppppcVar23 + uVar31 * 2);
      if (iVar35 == iVar14) goto LAB_00a96888;
    } while (iVar14 != -1);
    if (pppppppcVar29 != (code *******)0x0) goto LAB_00a9645c;
  }
LAB_00a96888:
  pppppppcVar29 = pppppppcVar36;
  goto LAB_00a9645c;
LAB_00a965f4:
  do {
    if (ppppppcVar23 != (code ******)0x0) {
      *(undefined4 *)ppppppcVar23 = 0xffffffff;
    }
    ppppppcVar23 = ppppppcVar23 + 2;
  } while (ppppppcVar39 != ppppppcVar23);
  goto LAB_00a966e8;
LAB_00a95bcc:
  do {
    if (*(code *)unaff_x28 == (code)0x0) {
      if (((ulong)*unaff_x28 & 0x1000000) != 0) {
        uVar15 = *(uint *)((long)unaff_x28 + 4);
        ppppppcVar23 = unaff_x27[0x16];
        if (*(uint *)(unaff_x27 + 0x18) != 0) {
          uVar16 = *(uint *)(unaff_x27 + 0x18) - 1;
          uVar31 = (ulong)(uVar15 * 0x25 & uVar16);
          if (uVar15 == *(uint *)(ppppppcVar23 + uVar31 * 2)) {
LAB_00a95c10:
            local_8 = (code ******)ppppppcVar23[uVar31 * 2 + 1];
            if (((uint)local_8 >> 2 & 1) == 0) {
              pppppppcVar36 = (code *******)((ulong)local_8 & 0xfffffffffffffff8);
LAB_00a960c4:
              if (pppppppcVar36 != (code *******)0x0) {
                pppppppcVar19 = unaff_x24 + 1;
                bVar10 = false;
                unaff_x19 = pppppppcVar36;
                pppppppcVar29 = unaff_x24;
                goto LAB_00a95c80;
              }
            }
            else {
              uVar31 = (ulong)local_8 & 0xfffffffffffffff8;
              unaff_x19 = (code *******)0x0;
              if (uVar31 == 0) {
switchD_00a7cd0c_caseD_9b:
                pppppppcVar36 = (code *******)0x0;
              }
              else {
                plVar24 = operator_new(0x30);
                *plVar24 = (long)(plVar24 + 2);
                *(undefined4 *)(plVar24 + 1) = 0;
                *(undefined4 *)((long)plVar24 + 0xc) = 4;
                if (*(int *)(uVar31 + 8) != 0) {
                  FUN_00a94a38(plVar24,uVar31);
                }
                local_8 = (code ******)((ulong)plVar24 | 4);
                pppppppcVar36 = (code *******)((ulong)plVar24 & 0xfffffffffffffff8);
                if (((uint)(code ******)((ulong)plVar24 | 4) >> 2 & 1) == 0) goto LAB_00a960c4;
                unaff_x19 = pppppppcVar36;
              }
              bVar10 = true;
              pppppppcVar29 = (code *******)*pppppppcVar36;
              pppppppcVar19 = pppppppcVar29 + *(uint *)(pppppppcVar36 + 1);
              if (pppppppcVar29 != pppppppcVar19) {
LAB_00a95c80:
                pppppppcVar36 = unaff_x19;
                local_98 = unaff_x27;
                local_90 = unaff_x24;
                do {
                  pppppppcStack_18 = (code *******)*pppppppcVar29;
                  if (param_23._4_4_ <= (uint)param_23) {
                    FUN_00ffe354(ppppppcStack_70,pppppppcStack_68,0,8);
                  }
                  pppppppcVar29 = pppppppcVar29 + 1;
                  param_22[(uint)param_23] = (code ******)pppppppcStack_18;
                  param_23._0_4_ = (uint)param_23 + 1;
                } while (pppppppcVar19 != pppppppcVar29);
                unaff_x24 = local_90;
                unaff_x27 = local_98;
                if ((!bVar10) || (pppppppcVar36 == (code *******)0x0)) goto LAB_00a95d3c;
              }
              if ((code *******)*pppppppcVar36 != pppppppcVar36 + 2) {
                local_98 = pppppppcVar36;
                free(*pppppppcVar36);
                pppppppcVar36 = local_98;
              }
              operator_delete(pppppppcVar36);
            }
          }
          else if (*(uint *)(ppppppcVar23 + uVar31 * 2) != 0xffffffff) {
            iVar14 = 1;
            do {
              uVar46 = (int)uVar31 + iVar14;
              iVar14 = iVar14 + 1;
              uVar31 = (ulong)(uVar46 & uVar16);
              if (uVar15 == *(uint *)(ppppppcVar23 + uVar31 * 2)) goto LAB_00a95c10;
            } while (*(uint *)(ppppppcVar23 + uVar31 * 2) != 0xffffffff);
            unaff_x28 = unaff_x28 + 4;
            if (unaff_x22 == unaff_x28) break;
            goto LAB_00a95bcc;
          }
        }
      }
    }
LAB_00a95d3c:
    unaff_x28 = unaff_x28 + 4;
  } while (unaff_x22 != unaff_x28);
  pppppppcVar36 = pppppppcStack_a0;
LAB_00a95d4c:
  unaff_x28 = in_stack_ffffffffffffff88;
  unaff_x26 = (code *******)0x1;
  pppppppcStack_a0 = (code *******)((long)param_10 + (ulong)(uint)param_11 * 4);
  if (param_10 != pppppppcStack_a0) {
    unaff_x19 = local_b0;
    unaff_x25 = param_10;
    local_98 = pppppppcVar36;
    local_90 = unaff_x20;
    do {
      while( true ) {
        pppppppcVar29 = (code *******)*unaff_x28;
        unaff_x24 = (code *******)(unaff_x23[5] + (ulong)*(uint *)unaff_x25 * 4);
        unaff_x22 = (code *******)(ulong)*(uint *)((long)unaff_x24 + 4);
switchD_00a7cd0c_caseD_22:
        ppuVar18 = (undefined **)((ulong)unaff_x22 & 0xffff);
        if (pppppppcVar29 == (code *******)0x0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xa960b0);
          (*pcVar7)();
        }
        pppppppcVar36 = (code *******)pppppppcVar29[7];
        param_4 = (code *******)(ulong)*(uint *)(pppppppcVar29[1] + (long)ppuVar18 * 3 + 2);
switchD_00a7cd0c_caseD_7a:
        lVar48 = ((ulong)param_4 >> 4 & 0xfffffff) * 2;
        puVar2 = (ushort *)((long)pppppppcVar36 + lVar48 + 2);
        uVar15 = (uint)*(ushort *)((long)pppppppcVar36 + lVar48) +
                 (int)ppuVar18 * ((uint)param_4 & 0xf);
        uVar5 = (ushort)uVar15;
        if (puVar2 != (ushort *)0x0) break;
LAB_00a95d80:
        unaff_x25 = (code *******)((long)unaff_x25 + 4);
        if (pppppppcStack_a0 == unaff_x25) goto LAB_00a95ecc;
      }
      uVar31 = (long)unaff_x26 << (uVar15 & 0x3f) & (ulong)unaff_x27[0x13][uVar5 >> 6];
      while (uVar31 == 0) {
        uVar15 = (uint)uVar5 + (uint)*puVar2;
        uVar5 = (ushort)uVar15;
        if (*puVar2 == 0) goto LAB_00a95d80;
        puVar2 = puVar2 + 1;
        if (puVar2 == (ushort *)0x0) goto LAB_00a95d80;
        uVar31 = (long)unaff_x26 << (uVar15 & 0x3f) & (ulong)unaff_x27[0x13][uVar5 >> 6];
      }
      unaff_x20 = (code *******)unaff_x23[1];
      if (unaff_x19 == unaff_x20) goto LAB_00a95d80;
      iVar14 = FUN_00a5a418(unaff_x20,(ulong)unaff_x22 & 0xffffffff,1,unaff_x21);
      param_5 = unaff_x21;
      while( true ) {
        unaff_x21 = param_5;
        if (iVar14 != -1) break;
        if (unaff_x20 == (code *******)0x0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xa960b8);
          (*pcVar7)();
        }
        if (((uint)*unaff_x20 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)unaff_x20 + 0x36) >> 3 & 1) != 0) {
            unaff_x20 = (code *******)unaff_x20[1];
          }
        }
        ppuVar18 = (undefined **)unaff_x20[1];
        if (unaff_x19 == (code *******)ppuVar18) goto LAB_00a95d80;
        param_4 = (code *******)0x1;
        pppppppcVar29 = (code *******)((ulong)unaff_x22 & 0xffffffff);
        unaff_x20 = (code *******)ppuVar18;
switchD_00a7cd0c_caseD_2b:
        iVar14 = FUN_00a5a418(ppuVar18,pppppppcVar29,param_4,param_5);
        param_5 = unaff_x21;
      }
switchD_00a7cd0c_caseD_b5:
      ppuVar18 = (undefined **)unaff_x20;
switchD_00a7cd0c_caseD_18:
      unaff_x25 = (code *******)((long)unaff_x25 + 4);
      FUN_00a5e760(ppuVar18,(ulong)unaff_x22 & 0xffffffff,unaff_x21);
      *(byte *)((long)unaff_x24 + 3) = *(byte *)((long)unaff_x24 + 3) | 4;
      bVar10 = pppppppcStack_a0 == unaff_x25;
switchD_00a7cd0c_caseD_aa:
    } while (!bVar10);
LAB_00a95ecc:
    pppppppcVar36 = local_98;
    unaff_x20 = local_90;
  }
  lVar48 = 0;
  uVar25 = FUN_00a24180(pppppppcVar36);
  FUN_00a8e240(unaff_x23,pppppppcVar36,uVar25,ppppppcStack_70);
  if ((*pppppppcVar36[7][2])[0xe] != (code ***)&LAB_005bb30c) {
    lVar48 = (*(code *)(*pppppppcVar36[7][2])[0xe])();
  }
  pppppppcVar22 = (code *******)((long)param_13 + (ulong)(uint)param_14 * 4);
  pppppppcVar19 = param_10;
  for (pppppppcVar29 = param_13; param_10 = pppppppcVar19, pppppppcVar29 != pppppppcVar22;
      pppppppcVar29 = (code *******)((long)pppppppcVar29 + 4)) {
    if (lVar48 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xa960c0);
      (*pcVar7)();
    }
    sVar44 = (short)*(uint *)pppppppcVar29;
    psVar47 = (short *)(*(long *)(lVar48 + 0x38) +
                       (ulong)*(uint *)(*(long *)(lVar48 + 8) + (ulong)*(uint *)pppppppcVar29 * 0x18
                                       + 4) * 2);
    do {
      if (psVar47 == (short *)0x0) break;
      FUN_00a249dc(pppppppcVar36,sVar44,0xffffffff);
      sVar4 = *psVar47;
      sVar44 = sVar4 + sVar44;
      psVar47 = psVar47 + 1;
    } while (sVar4 != 0);
    pppppppcVar19 = param_10;
  }
  pppppppcVar29 = (code *******)((long)pppppppcVar19 + (ulong)(uint)param_11 * 4);
  if (pppppppcVar19 != pppppppcVar29) {
    pppppppcStack_a0 = (code *******)&local_8;
    do {
      while( true ) {
        uVar3 = *(undefined2 *)((long)unaff_x23[5] + (ulong)*(uint *)pppppppcVar19 * 0x20 + 4);
        cVar11 = FUN_00a24b68(pppppppcVar36,uVar3,0xffffffff);
        if (cVar11 == '\0') break;
LAB_00a95fbc:
        pppppppcVar19 = (code *******)((long)pppppppcVar19 + 4);
        if (pppppppcVar29 == pppppppcVar19) goto LAB_00a96038;
      }
      local_8 = (code ******)CONCAT62(local_8._2_6_,uVar3);
      local_8 = (code ******)CONCAT44(0xffffffff,(undefined4)local_8);
      ppppppcVar23 = pppppppcVar36[0x14];
      if (ppppppcVar23 == pppppppcVar36[0x15]) {
        FUN_0060afc0(pppppppcVar36 + 0x13,pppppppcStack_a0);
        goto LAB_00a95fbc;
      }
      ppppppcVar39 = (code ******)0x0;
      if (ppppppcVar23 != (code ******)0x0) {
        *ppppppcVar23 = (code *****)local_8;
        ppppppcVar39 = pppppppcVar36[0x14];
      }
      pppppppcVar19 = (code *******)((long)pppppppcVar19 + 4);
      pppppppcVar36[0x14] = ppppppcVar39 + 1;
    } while (pppppppcVar29 != pppppppcVar19);
  }
LAB_00a96038:
  do {
    cVar11 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(0x13bb038,0x10);
    if (bVar10) {
      cVar11 = ExclusiveMonitorsStatus();
      DAT_013bb038 = DAT_013bb038 + 1;
    }
  } while (cVar11 != '\0');
  if (DAT_013bb03c == '\0') {
    FUN_01002ae4();
  }
  if (param_22 != pppppppcStack_68) {
    free(param_22);
  }
  if (param_13 != pppppppcStack_b8) {
    free(param_13);
  }
  if (param_10 != local_c0) {
    free(param_10);
  }
  uStack_50 = (code *******)CONCAT44(1,(uint)uStack_50);
  goto LAB_00a9512c;
switchD_00a7cd0c_caseD_66:
  *(undefined2 *)pppppppcVar29 = 0xa29;
  ppppppcVar23 = unaff_x19[3];
  unaff_x19[3] = (code ******)((long)ppppppcVar23 + 2);
  return (code *******)((long)ppppppcVar23 + 2);
switchD_00a7cd0c_caseD_44:
  if ((code *******)ppuVar18 != (code *******)0x0) {
    if (*(uint *)(ppuVar18 + 0x20) != 0) {
      uVar16 = *(uint *)(ppuVar18 + 0x20) - 1;
      uVar31 = (ulong)((uVar15 >> 4 ^ uVar15 >> 9) & uVar16);
      pppppppcVar36 = *(code ********)((long)ppuVar18[0x1e] + uVar31 * 2 * 8);
      if (unaff_x19 == pppppppcVar36) {
LAB_00a98af8:
        lVar48 = FUN_010210a8();
        FUN_009ec9b0(unaff_x20[0x47]);
        FUN_00af1240(auStack_e6 + -0x12,lVar48);
        puVar26 = *(undefined1 **)(lVar48 + 0x18);
        if (puVar26 < *(undefined1 **)(lVar48 + 0x10)) {
          *(undefined1 **)(lVar48 + 0x18) = puVar26 + 1;
          *puVar26 = 9;
        }
        else {
          FUN_0101f140(lVar48,9);
        }
      }
      else if (pppppppcVar36 != (code *******)&DAT_fffffffffffffff8) {
        iVar14 = 1;
        do {
          uVar15 = (int)uVar31 + iVar14;
          iVar14 = iVar14 + 1;
          uVar31 = (ulong)(uVar15 & uVar16);
          pppppppcVar36 = *(code ********)((long)ppuVar18[0x1e] + uVar31 * 2 * 8);
          if (unaff_x19 == pppppppcVar36) goto LAB_00a98af8;
        } while (pppppppcVar36 != (code *******)&DAT_fffffffffffffff8);
      }
    }
  }
  FUN_010210a8();
  pppppppcVar36 = (code *******)FUN_00a5e65c();
  return pppppppcVar36;
LAB_00a94ad4:
  unaff_x22 = (code *******)0x53e6880;
  memmove(*ppuVar18,*unaff_x20,0x53e6880);
  param_4 = (code *******)(ulong)*(uint *)(unaff_x20 + 1);
switchD_00a7cd0c_caseD_eb:
  ppppppcVar23 = (code ******)((long)unaff_x22 + (long)*unaff_x20);
  ppppppcVar39 = *unaff_x20 + (long)param_4;
  if (ppppppcVar23 == ppppppcVar39) {
    *(uint *)(unaff_x19 + 1) = (uint)unaff_x21;
  }
  else {
    memcpy((code *)((long)unaff_x22 + (long)*unaff_x19),ppppppcVar23,
           (long)ppppppcVar39 - (long)ppppppcVar23);
    *(uint *)(unaff_x19 + 1) = (uint)unaff_x21;
  }
  return unaff_x19;
switchD_00a7cd0c_caseD_9c:
  unaff_x19[0x120] = (code ******)0x0;
  unaff_x19[0x121] = (code ******)0x0;
switchD_00a7cd0c_caseD_51:
  unaff_x19[0x122] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x123) = 0;
  unaff_x19[0x124] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x126) = 0;
  unaff_x19[0x13f] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x140) = 0;
  *(uint *)((long)unaff_x19 + 0xa0c) = 0;
  unaff_x19[0x142] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x143) = 0;
  *(uint *)((long)unaff_x19 + 0xa1c) = 0;
  *(code *)(unaff_x19 + 0x144) = (code)0x0;
  *(code *)((long)unaff_x19 + 0xa21) = (code)0x0;
  unaff_x19[0x145] = (code ******)0x0;
  unaff_x19[0x146] = (code ******)0x0;
  unaff_x19[0x147] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x149) = 0;
  unaff_x19[0x152] = (code ******)pppppppcVar36;
  *(uint *)((long)unaff_x19 + 0xa9c) = 0xa7cd10;
  unaff_x19[0x164] = (code ******)param_4;
  cVar12 = SUB81(unaff_x22,0);
  *(code *)(unaff_x19 + 0x165) = cVar12;
  unaff_x19[0x16a] = (code ******)param_5;
  *(uint *)((long)unaff_x19 + 0xb5c) = 0xa7cd10;
  unaff_x19[0x177] = (code ******)(unaff_x19 + 0x179);
  *(uint *)((long)unaff_x19 + 0xbc4) = 0xa7cd10;
  *(uint *)(unaff_x19 + 0x153) = 0;
  unaff_x19[0x15c] = (code ******)0x0;
  unaff_x19[0x15d] = (code ******)0x0;
  unaff_x19[0x15e] = (code ******)0x0;
  unaff_x19[0x15f] = (code ******)0x0;
  unaff_x19[0x160] = (code ******)0x0;
  unaff_x19[0x162] = (code ******)0x0;
  unaff_x19[0x163] = (code ******)0x0;
  *(code *)((long)unaff_x19 + 0xb29) = (code)0x0;
  *(code *)((long)unaff_x19 + 0xb2a) = (code)0x0;
  unaff_x19[0x166] = (code ******)0x0;
  unaff_x19[0x167] = (code ******)0x0;
  unaff_x19[0x168] = (code ******)0x0;
  unaff_x19[0x169] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x16b) = 0;
  unaff_x19[0x174] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x175) = 0;
  *(uint *)(unaff_x19 + 0x178) = 0;
  unaff_x19[0x17d] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x17e) = 0;
  unaff_x19[0x17f] = (code ******)0x0;
  unaff_x19[0x180] = (code ******)0x0;
  unaff_x19[0x181] = (code ******)0x0;
  unaff_x19[0x182] = (code ******)0x0;
  unaff_x19[0x183] = (code ******)0x0;
  unaff_x19[0x184] = (code ******)0x0;
  unaff_x19[0x185] = (code ******)0x0;
  unaff_x19[0x188] = (code ******)(unaff_x19 + 0x18a);
  *(uint *)((long)unaff_x19 + 0xc4c) = 0xa7cd10;
  unaff_x19[0x192] = (code ******)(unaff_x19 + 0x194);
  *(uint *)((long)unaff_x19 + 0xc9c) = 0xa7cd10;
  unaff_x19[0x1a4] = (code ******)(unaff_x19 + 0x185);
  *(code *)(unaff_x19 + 0x1a5) = cVar12;
  unaff_x19[0x1aa] = (code ******)(unaff_x19 + 0x1ac);
  *(uint *)((long)unaff_x19 + 0xd5c) = 0xa7cd10;
  unaff_x19[0x1b7] = (code ******)(unaff_x19 + 0x1b9);
  *(uint *)((long)unaff_x19 + 0xdc4) = 0xa7cd10;
  unaff_x19[0x186] = (code ******)0x0;
  unaff_x19[0x187] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x189) = 0;
  *(uint *)(unaff_x19 + 0x193) = 0;
  unaff_x19[0x19c] = (code ******)0x0;
  unaff_x19[0x19d] = (code ******)0x0;
  unaff_x19[0x19e] = (code ******)0x0;
  unaff_x19[0x19f] = (code ******)0x0;
  unaff_x19[0x1a0] = (code ******)0x0;
  unaff_x19[0x1a2] = (code ******)0x0;
  unaff_x19[0x1a3] = (code ******)0x0;
  *(code *)((long)unaff_x19 + 0xd29) = (code)0x0;
  *(code *)((long)unaff_x19 + 0xd2a) = (code)0x0;
  unaff_x19[0x1a6] = (code ******)0x0;
  unaff_x19[0x1a7] = (code ******)0x0;
  unaff_x19[0x1a8] = (code ******)0x0;
  unaff_x19[0x1a9] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1ab) = 0;
  unaff_x19[0x1b4] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1b5) = 0;
  *(uint *)(unaff_x19 + 0x1b8) = 0;
  unaff_x19[0x1bd] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1be) = 0;
  unaff_x19[0x1bf] = (code ******)0x0;
  unaff_x19[0x1c5] = (code ******)ppuVar18;
  *(uint *)((long)unaff_x19 + 0xe34) = 0xa7cd10;
  unaff_x19[0x1cf] = (code ******)(unaff_x19 + 0x1d1);
  *(uint *)((long)unaff_x19 + 0xe84) = 0xa7cd10;
  unaff_x19[0x1e1] = (code ******)(unaff_x19 + 0x1c2);
  *(code *)(unaff_x19 + 0x1e2) = cVar12;
  unaff_x19[0x1e7] = (code ******)(unaff_x19 + 0x1e9);
  *(uint *)((long)unaff_x19 + 0xf44) = 0xa7cd10;
  unaff_x19[500] = (code ******)(unaff_x19 + 0x1f6);
  unaff_x19[0x1c0] = (code ******)0x0;
  unaff_x19[0x1c1] = (code ******)0x0;
  unaff_x19[0x1c2] = (code ******)0x0;
  unaff_x19[0x1c3] = (code ******)0x0;
  unaff_x19[0x1c4] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1c6) = 0;
  *(uint *)(unaff_x19 + 0x1d0) = 0;
  unaff_x19[0x1d9] = (code ******)0x0;
  unaff_x19[0x1da] = (code ******)0x0;
  unaff_x19[0x1db] = (code ******)0x0;
  unaff_x19[0x1dc] = (code ******)0x0;
  unaff_x19[0x1dd] = (code ******)0x0;
  unaff_x19[0x1df] = (code ******)0x0;
  unaff_x19[0x1e0] = (code ******)0x0;
  *(code *)((long)unaff_x19 + 0xf11) = (code)0x0;
  *(code *)((long)unaff_x19 + 0xf12) = (code)0x0;
  unaff_x19[0x1e3] = (code ******)0x0;
  unaff_x19[0x1e4] = (code ******)0x0;
  unaff_x19[0x1e5] = (code ******)0x0;
  unaff_x19[0x1e6] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1e8) = 0;
  unaff_x19[0x1f1] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1f2) = 0;
  *(uint *)(unaff_x19 + 0x1f5) = 0;
  *(uint *)((long)unaff_x19 + 0xfac) = 0xa7cd10;
  unaff_x19[0x1fa] = (code ******)0x0;
  *(uint *)(unaff_x19 + 0x1fb) = 0;
  unaff_x19[0x1fc] = (code ******)0x0;
  unaff_x19[0x1fd] = (code ******)0x0;
  unaff_x19[0x1fe] = (code ******)0x0;
  *(code *)(unaff_x19 + 0x1ff) = (code)0x0;
  return unaff_x19;
LAB_00a9a458:
  do {
    uVar16 = *(byte *)((long)unaff_x20[5] + uVar31 * 8 + 3) - 6;
    if ((uVar16 & 0xff) < 6) {
      pppppppcVar36 = (code *******)((long)(int)uVar16 + 1);
      if (((code *******)((ulong)puStack_58 & 0xffffffff) <= pppppppcVar36) &&
         ((code *******)((ulong)puStack_58 & 0xffffffff) < pppppppcVar36)) {
        if ((code *******)((ulong)puStack_58 >> 0x20) < pppppppcVar36) {
          pppppppcStack_a0 = pppppppcVar36;
          FUN_00ffe354(local_c0,pppppppcStack_a8,pppppppcVar36,8);
          pppppppcVar36 = pppppppcStack_a0;
        }
        for (pppppppcVar29 = (code *******)(&uStack_50 + ((ulong)puStack_58 & 0xffffffff));
            pppppppcVar29 != (code *******)(&uStack_50 + (long)pppppppcVar36);
            pppppppcVar29 = pppppppcVar29 + 1) {
          if (pppppppcVar29 != (code *******)0x0) {
            *(byte *)pppppppcVar29 = (byte)*(code *)pppppppcVar29 & 0xfc;
            *pppppppcVar29 = (code ******)((ulong)*pppppppcVar29 & 3);
          }
        }
        puStack_58 = (undefined8 *)CONCAT44(puStack_58._4_4_,(int)pppppppcVar36);
      }
      ppppppcVar23 = (code ******)
                     FUN_00a985e8(unaff_x19[6],
                                  *(undefined4 *)((long)unaff_x28[5] + uVar31 * 0x20 + 4));
      if (((ulong)ppppppcVar23 & 0xfffffffffffffffc) == 0) {
        FUN_00a98bc8();
LAB_00a9aa38:
        uVar15 = (uint)*(ushort *)((long)unaff_x20 + 2);
      }
      else {
        ppppppcVar39 = (code ******)(&uStack_50)[(int)uVar16];
        if (((ulong)ppppppcVar39 & 0xfffffffffffffffc) == 0) {
          (&uStack_50)[(int)uVar16] = ppppppcVar23;
          uVar15 = (uint)*(ushort *)((long)unaff_x20 + 2);
        }
        else {
          if (((((uint)ppppppcVar23 ^ (uint)(byte)*(code *)(&uStack_50 + (int)uVar16)) & 3) == 0) &&
             ((((ulong)ppppppcVar39 ^ (ulong)ppppppcVar23) & 0xfffffffffffffffc) == 0))
          goto LAB_00a9aa38;
          FUN_00a98bc8();
          uVar15 = (uint)*(ushort *)((long)unaff_x20 + 2);
        }
      }
    }
    uVar16 = (int)uVar31 + 1;
    uVar31 = (ulong)uVar16;
  } while (uVar16 < uVar15);
LAB_00a9a520:
  uVar15 = *(uint *)(unaff_x28 + 6);
  uVar31 = 0;
  if (uVar15 != 0) {
    do {
      if ((*(code *)(unaff_x28[5] + uVar31 * 4) == (code)0x0) &&
         (0 < *(int *)((long)unaff_x28[5] + uVar31 * 0x20 + 4))) {
        FUN_00a98bc8();
        uVar15 = *(uint *)(unaff_x28 + 6);
      }
      uVar16 = (int)uVar31 + 1;
      uVar31 = (ulong)uVar16;
    } while (uVar16 < uVar15);
  }
  if ((code *******)&uStack_50 != local_c0 + 2) {
    free(&uStack_50);
  }
LAB_00a9a590:
  ppppppcStack_70 = (code ******)0x0;
  pppppppcStack_68 = (code *******)0x0;
  if (((*unaff_x19[4])[0x6c] != (code ****)&LAB_006617a4) &&
     (cVar11 = (*(code *)(*unaff_x19[4])[0x6c])(), cVar11 == '\0')) {
    FUN_00a98a6c();
  }
  pppppppcVar36 = (code *******)(ulong)(*(ushort *)unaff_x28[3] - 0xf);
  if (0x6a < *(ushort *)unaff_x28[3] - 0xf) {
    return pppppppcVar36;
  }
  pppppppcVar29 =
       (code *******)
       ((long)(short)(&switchD_00a9a5dc::switchdataD_01296d84)[(long)pppppppcVar36] * 4 + 0xa9a5e0);
  switch(pppppppcVar36) {
  case (code *******)0x0:
    if (*(uint *)(unaff_x19 + 7) != 0) {
      return (code *******)(ulong)*(uint *)(unaff_x19 + 7);
    }
    ppppppcVar23 = unaff_x28[5];
    ppppppcVar39 = unaff_x19[6];
    pppppppcVar36 = (code *******)FUN_00a985e8(ppppppcVar39,*(uint *)((long)ppppppcVar23 + 4));
    uVar15 = *(uint *)((long)ppppppcVar23 + 0x24);
    local_80 = pppppppcVar36;
    uVar31 = FUN_00a985e8(ppppppcVar39,uVar15);
    if ((uVar31 & 0xfffffffffffffffc) == 0) {
LAB_00a9b528:
      if (((ulong)local_80 & 0xfffffffffffffffc) == 0) {
        return local_80;
      }
LAB_00a9a798:
      uVar15 = *(uint *)((long)ppppppcVar23 + 0x24);
      ppppppcVar39 = unaff_x19[6];
    }
    else if ((((ulong)pppppppcVar36 & 0xfffffffffffffffc) != 0) &&
            (((((byte)local_80 ^ (byte)uVar31) & 3) != 0 ||
             ((((ulong)pppppppcVar36 ^ uVar31) & 0xfffffffffffffffc) != 0)))) {
      FUN_00a98a6c();
      uVar25 = FUN_010210a8();
      uVar25 = FUN_005debd0(uVar25,"Def = ");
      FUN_00ff2ea8(&local_80,uVar25);
      uVar25 = FUN_005debd0(uVar25,", Src = ");
      FUN_00ff2ea8(local_40 + -4,uVar25);
      FUN_005debd0(uVar25,"\n");
      if ((uVar31 & 0xfffffffffffffffc) == 0) goto LAB_00a9b528;
      goto LAB_00a9a798;
    }
    iVar14 = FUN_00b37b7c(unaff_x19[5],uVar15,ppppppcVar39);
    pppppppcVar29 =
         (code *******)FUN_00b37b7c(unaff_x19[5],*(uint *)((long)ppppppcVar23 + 4),unaff_x19[6]);
    uVar31 = (ulong)pppppppcVar29 & 0xffffffff;
    if (((iVar14 != (int)pppppppcVar29) &&
        (pppppppcVar29 = (code *******)((ulong)(*(uint *)ppppppcVar23 >> 8) & 0xfff),
        (int)pppppppcVar29 == 0)) &&
       (pppppppcVar29 = (code *******)((ulong)(*(uint *)(ppppppcVar23 + 4) >> 8) & 0xfff),
       (int)pppppppcVar29 == 0)) {
      FUN_00a98a6c();
      uVar25 = FUN_010210a8();
      uVar25 = FUN_005debd0(uVar25,"Def Size = ");
      uVar25 = FUN_0101f034(uVar25,uVar31);
      uVar25 = FUN_005debd0(uVar25,", Src Size = ");
      uVar25 = FUN_0101f034(uVar25,iVar14);
      pppppppcVar29 = (code *******)FUN_005debd0(uVar25,"\n");
    }
    break;
  case (code *******)0x8:
    ppppppcVar23 = unaff_x28[5];
    if (((*(code *)ppppppcVar23 == (code)0x1) && (*(code *)(ppppppcVar23 + 4) == (code)0x1)) &&
       (*(code *)(ppppppcVar23 + 8) == (code)0x1)) {
      pppppppcVar29 = (code *******)0x1;
    }
    else {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x1e:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    pppppppcVar36 = (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4))
    ;
    local_80 = pppppppcVar36;
    if (((ulong)pppppppcVar36 & 0xfffffffffffffffc) != 0) {
      ppppppcVar30 = ppppppcVar39 + 4;
      ppppppcVar45 = ppppppcVar39 + (ulong)*(uint *)(unaff_x28 + 6) * 4;
      lVar48 = (long)ppppppcVar45 - (long)ppppppcVar30;
      if (0 < lVar48 >> 7) {
        do {
          local_80._0_1_ = (byte)pppppppcVar36;
          pppppppcVar29 = pppppppcVar36;
          if (*(code *)ppppppcVar30 == (code)0x0) {
            if (((int)*(uint *)((long)ppppppcVar30 + 4) < 0) &&
               (uVar15 = *(uint *)((long)ppppppcVar30 + 4) & 0x7fffffff,
               uVar15 < *(uint *)(ppppppcVar23 + 0x27))) {
              ppppcVar38 = ppppppcVar23[0x26][uVar15];
              uVar42 = (ulong)((uint)ppppcVar38 & 1);
              uVar43 = (ulong)ppppcVar38 >> 1 & 1;
              uVar31 = (ulong)ppppcVar38 >> 2;
            }
            else {
              uVar31 = 0;
              uVar43 = 0;
              uVar42 = 0;
            }
            uVar43 = uVar42 | uVar43 << 1 | uVar31 << 2;
            ppppppcVar40 = ppppppcVar30;
            if (((uVar31 == 0) || ((((uint)(byte)local_80 ^ (uint)uVar43) & 3) != 0)) ||
               (((uVar43 ^ (ulong)pppppppcVar36) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          ppppppcVar40 = ppppppcVar30 + 4;
          if (*(code *)(ppppppcVar30 + 4) == (code)0x0) {
            if (((int)*(uint *)((long)ppppppcVar30 + 0x24) < 0) &&
               (uVar15 = *(uint *)((long)ppppppcVar30 + 0x24) & 0x7fffffff,
               uVar15 < *(uint *)(ppppppcVar23 + 0x27))) {
              ppppcVar38 = ppppppcVar23[0x26][uVar15];
              uVar42 = (ulong)((uint)ppppcVar38 & 1);
              uVar43 = (ulong)ppppcVar38 >> 1 & 1;
              uVar31 = (ulong)ppppcVar38 >> 2;
            }
            else {
              uVar31 = 0;
              uVar43 = 0;
              uVar42 = 0;
            }
            uVar43 = uVar42 | uVar43 << 1 | uVar31 << 2;
            if (((uVar31 == 0) || ((((uint)(byte)local_80 ^ (uint)uVar43) & 3) != 0)) ||
               (((uVar43 ^ (ulong)pppppppcVar36) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          ppppppcVar40 = ppppppcVar30 + 8;
          if (*(code *)(ppppppcVar30 + 8) == (code)0x0) {
            if (((int)*(uint *)((long)ppppppcVar30 + 0x44) < 0) &&
               (uVar15 = *(uint *)((long)ppppppcVar30 + 0x44) & 0x7fffffff,
               uVar15 < *(uint *)(ppppppcVar23 + 0x27))) {
              ppppcVar38 = ppppppcVar23[0x26][uVar15];
              uVar42 = (ulong)((uint)ppppcVar38 & 1);
              uVar43 = (ulong)ppppcVar38 >> 1 & 1;
              uVar31 = (ulong)ppppcVar38 >> 2;
            }
            else {
              uVar31 = 0;
              uVar43 = 0;
              uVar42 = 0;
            }
            local_98 = (code *******)(uVar42 | uVar43 << 1 | uVar31 << 2);
            if (((uVar31 == 0) || ((((byte)local_80 ^ (uint)local_98) & 3) != 0)) ||
               ((((ulong)local_98 ^ (ulong)pppppppcVar36) & 0xfffffffffffffffc) != 0))
            goto LAB_00a9abc4;
          }
          ppppppcVar40 = ppppppcVar30 + 0xc;
          if (*(code *)(ppppppcVar30 + 0xc) == (code)0x0) {
            if (((int)*(uint *)((long)ppppppcVar30 + 100) < 0) &&
               (uVar15 = *(uint *)((long)ppppppcVar30 + 100) & 0x7fffffff,
               uVar15 < *(uint *)(ppppppcVar23 + 0x27))) {
              ppppcVar38 = ppppppcVar23[0x26][uVar15];
              uVar42 = (ulong)((uint)ppppcVar38 & 1);
              uVar43 = (ulong)ppppcVar38 >> 1 & 1;
              uVar31 = (ulong)ppppcVar38 >> 2;
            }
            else {
              uVar31 = 0;
              uVar43 = 0;
              uVar42 = 0;
            }
            uVar43 = uVar42 | uVar43 << 1 | uVar31 << 2;
            if (((uVar31 == 0) || ((((uint)(byte)local_80 ^ (uint)uVar43) & 3) != 0)) ||
               (((uVar43 ^ (ulong)pppppppcVar36) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          ppppppcVar30 = ppppppcVar30 + 0x10;
        } while (ppppppcVar30 != ppppppcVar39 + (lVar48 >> 7) * 0x10 + 4);
        lVar48 = (long)ppppppcVar45 - (long)ppppppcVar30;
      }
      lVar48 = lVar48 >> 5;
      if (lVar48 == 2) {
        local_c0 = (code *******)(local_40 + -4);
LAB_00a9b63c:
        bVar13 = FUN_00a971dc(local_c0,ppppppcVar30);
        pppppppcVar36 = (code *******)(ulong)bVar13;
        ppppppcVar40 = ppppppcVar30;
        pppppppcVar29 = local_80;
        if (bVar13 != 0) {
          ppppppcVar40 = ppppppcVar30 + 4;
LAB_00a9b440:
          bVar13 = FUN_00a971dc(local_c0,ppppppcVar40);
          pppppppcVar36 = (code *******)(ulong)bVar13;
          pppppppcVar29 = local_80;
          if (bVar13 != 0) {
            return pppppppcVar36;
          }
        }
      }
      else {
        ppppppcVar40 = ppppppcVar30;
        if (lVar48 != 3) {
          if (lVar48 != 1) {
            return pppppppcVar36;
          }
          local_c0 = (code *******)(local_40 + -4);
          goto LAB_00a9b440;
        }
        local_c0 = (code *******)(local_40 + -4);
        bVar13 = FUN_00a971dc(local_c0,ppppppcVar30);
        pppppppcVar36 = (code *******)(ulong)bVar13;
        pppppppcVar29 = local_80;
        if (bVar13 != 0) {
          ppppppcVar30 = ppppppcVar30 + 4;
          goto LAB_00a9b63c;
        }
      }
LAB_00a9abc4:
      local_80 = pppppppcVar29;
      if (ppppppcVar45 == ppppppcVar40) {
        return pppppppcVar36;
      }
    }
    pppppppcVar29 = (code *******)FUN_00a98a6c();
    break;
  case (code *******)0x22:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    local_80 = (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4));
    uVar15 = *(uint *)(unaff_x28 + 6);
    FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + (ulong)(uVar15 - 1) * 0x20 + 4));
    if (uVar15 == 1) {
      uVar16 = 0;
    }
    else {
      bVar13 = (byte)local_80;
      uVar31 = 0;
      while( true ) {
        uVar43 = FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + uVar31 * 0x20 + 4));
        if (((((uint)bVar13 ^ (uint)uVar43) & 3) != 0) ||
           (((uVar43 ^ (ulong)local_80) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c();
          uVar15 = *(uint *)(unaff_x28 + 6);
        }
        uVar46 = (int)uVar31 + 1;
        uVar31 = (ulong)uVar46;
        uVar16 = uVar15 - 1;
        if (uVar16 <= uVar46) break;
        ppppppcVar23 = unaff_x19[6];
        ppppppcVar39 = unaff_x28[5];
      }
    }
    uVar15 = FUN_00a98480(local_40 + -4);
    iVar14 = FUN_00a98480(&local_80);
    pppppppcVar29 = (code *******)(ulong)(iVar14 * uVar16);
    if (uVar15 != iVar14 * uVar16) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x24:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    uVar31 = FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4));
    pppppppcVar29 =
         (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 0x24));
    if ((((uVar31 & 0xfffffffffffffffc) != 0) && (((uint)uVar31 >> 1 & 1) != 0)) ||
       ((((ulong)pppppppcVar29 & 0xfffffffffffffffc) != 0 && (((uint)pppppppcVar29 >> 1 & 1) != 0)))
       ) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x25:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar30 = unaff_x19[6];
    ppppppcVar23 = (code ******)FUN_00a985e8(ppppppcVar30,*(undefined4 *)((long)ppppppcVar39 + 4));
    local_80 = (code *******)ppppppcVar23;
    uVar31 = FUN_00a985e8(ppppppcVar30,*(undefined4 *)((long)ppppppcVar39 + 0x24));
    if (((((ulong)ppppppcVar23 & 0xfffffffffffffffc) == 0) || (((byte)local_80 >> 1 & 1) == 0)) ||
       (((uVar31 & 0xfffffffffffffffc) != 0 && (((byte)uVar31 >> 1 & 1) != 0)))) {
      FUN_00a98a6c();
    }
    uVar15 = *(uint *)(unaff_x28 + 6);
    if (2 < uVar15) {
      uVar31 = 2;
      do {
        ppppppcVar23 = unaff_x28[5];
        ppppppcVar39 = unaff_x19[6];
        uVar43 = FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar23 + 0x24));
        uVar42 = FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar23 + uVar31 * 0x20 + 4));
        if (((((uint)uVar42 ^ (uint)uVar43) & 3) != 0) ||
           (((uVar43 ^ uVar42) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c();
          uVar15 = *(uint *)(unaff_x28 + 6);
        }
        uVar16 = (int)uVar31 + 1;
        uVar31 = (ulong)uVar16;
      } while (uVar16 < uVar15);
    }
    uVar16 = FUN_00a98480(&local_80);
    iVar14 = FUN_00a98480(local_40 + -4);
    uVar15 = (uVar15 - 1) * iVar14;
    pppppppcVar29 = (code *******)(ulong)uVar15;
    if (uVar16 != uVar15) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x26:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    pppppppcVar36 = (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4))
    ;
    local_88 = pppppppcVar36;
    local_80 = (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 0x24));
    if (((((ulong)pppppppcVar36 & 0xfffffffffffffffc) == 0) || (((byte)local_88 >> 1 & 1) == 0)) ||
       ((((ulong)local_80 & 0xfffffffffffffffc) != 0 && (((byte)local_80 >> 1 & 1) != 0)))) {
      FUN_00a98a6c();
    }
    unaff_x20 = (code *******)(ulong)*(uint *)(unaff_x28 + 6);
    unaff_x21 = (code *******)0x2;
    if (2 < *(uint *)(unaff_x28 + 6)) goto LAB_00a9ae88;
LAB_00a9aeec:
    uVar15 = FUN_00a98480(&local_80);
    FUN_00a98514(&local_88);
    pppppppcVar36 = (code *******)FUN_00a98480(local_40 + -4);
    if ((uint)pppppppcVar36 < uVar15) {
      return pppppppcVar36;
    }
    pppppppcVar36 = (code *******)FUN_00a98a6c();
    return pppppppcVar36;
  case (code *******)0x27:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    uVar31 = FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4));
    pppppppcVar29 =
         (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 0x24));
    uVar43 = (ulong)pppppppcVar29 >> 2;
    if (((((uVar31 & 0xfffffffffffffffc) == 0) || (((uint)uVar31 >> 1 & 1) == 0)) ||
        (((ulong)pppppppcVar29 & 0xfffffffffffffffc) == 0)) || (((uint)pppppppcVar29 >> 1 & 1) == 0)
       ) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    uVar15 = *(uint *)(unaff_x28 + 6);
    if (2 < uVar15) {
      uVar42 = 2;
      do {
        ppppppcVar23 = unaff_x28[5];
        ppppppcVar39 = unaff_x19[6];
        uVar27 = FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar23 + 0x24));
        uVar28 = FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar23 + uVar42 * 0x20 + 4));
        if (((((uint)uVar28 ^ (uint)uVar27) & 3) != 0) ||
           (pppppppcVar29 = (code *******)(uVar27 ^ uVar28),
           ((ulong)pppppppcVar29 & 0xfffffffffffffffc) != 0)) {
          pppppppcVar29 = (code *******)FUN_00a98a6c();
          uVar15 = *(uint *)(unaff_x28 + 6);
        }
        uVar16 = (int)uVar42 + 1;
        uVar42 = (ulong)uVar16;
      } while (uVar16 < uVar15);
    }
    if ((uint)(ushort)uVar43 * (uVar15 - 1) != ((uint)(uVar31 >> 2) & 0xffff)) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x2a:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar30 = unaff_x19[6];
    ppppppcVar23 = (code ******)FUN_00a985e8(ppppppcVar30,*(undefined4 *)((long)ppppppcVar39 + 4));
    local_80 = (code *******)ppppppcVar23;
    pppppppcVar29 =
         (code *******)FUN_00a985e8(ppppppcVar30,*(undefined4 *)((long)ppppppcVar39 + 0x24));
    if ((((ulong)ppppppcVar23 & 0xfffffffffffffffc) != 0) &&
       (((ulong)pppppppcVar29 & 0xfffffffffffffffc) != 0)) {
      if ((((byte)local_80 & 3) == 1) != (((byte)pppppppcVar29 & 3) == 1)) {
        FUN_00a98a6c();
      }
      iVar14 = FUN_00a98480(local_40 + -4);
      pppppppcVar29 = (code *******)FUN_00a98480(&local_80);
      if (iVar14 != (int)pppppppcVar29) {
        pppppppcVar29 = (code *******)FUN_00a98a6c();
      }
    }
    break;
  case (code *******)0x2d:
  case (code *******)0x30:
    auVar49 = FUN_005f5e38();
    pppppppcVar29 = auVar49._0_8_;
    if (auVar49._8_8_ != 1) {
      pppppppcVar29 = (code *******)FUN_00a98a6c();
    }
    break;
  case (code *******)0x42:
  case (code *******)0x43:
  case (code *******)0x48:
  case (code *******)0x49:
  case (code *******)0x69:
  case (code *******)0x6a:
    if (*(uint *)(unaff_x28 + 6) < (uint)*(ushort *)((long)unaff_x20 + 2)) {
      return (code *******)(ulong)*(ushort *)((long)unaff_x20 + 2);
    }
    ppppppcVar30 = unaff_x28[5];
    ppppppcVar39 = unaff_x19[6];
    ppppppcVar23 = (code ******)FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar30 + 4));
    local_90 = (code *******)ppppppcVar23;
    local_88 = (code *******)FUN_00a985e8(ppppppcVar39,*(undefined4 *)((long)ppppppcVar30 + 0x24));
    if (((ulong)ppppppcVar23 & 0xfffffffffffffffc) == 0) {
      return local_88;
    }
    if (((ulong)local_88 & 0xfffffffffffffffc) == 0) {
      return local_88;
    }
    uVar31 = (ulong)local_90 & 2;
    if (((ulong)local_90 & 2) == 0) {
      local_80 = (code *******)ppppppcVar23;
    }
    else {
      local_80 = (code *******)FUN_00a98514(&local_90);
    }
    uVar15 = (uint)(byte)local_88;
    if (((byte)local_88 >> 1 & 1) == 0) {
      pppppppcVar36 = local_88;
    }
    else {
      pppppppcVar36 = (code *******)FUN_00a98514(&local_88);
    }
    if (((((ulong)local_80 & 0xfffffffffffffffc) != 0) && (((byte)local_80 & 3) == 1)) ||
       ((((ulong)pppppppcVar36 & 0xfffffffffffffffc) != 0 && (((byte)pppppppcVar36 & 3) == 1)))) {
      FUN_00a98a6c();
      uVar15 = (uint)(byte)local_88;
    }
    if (uVar31 == 0) {
      if ((uVar15 >> 1 & 1) == 0) goto LAB_00a9b598;
    }
    else if ((uVar15 >> 1 & 1) != 0) {
      if (((uint)((ulong)local_90 >> 2) & 0xffff) != ((uint)((ulong)local_88 >> 2) & 0xffff)) {
        FUN_00a98a6c();
      }
LAB_00a9b598:
      uVar15 = FUN_00a98480(&local_80);
      pppppppcVar36 = (code *******)FUN_00a98480(local_40 + -4);
      if ((*(short *)unaff_x28[3] == 0x52) || (*(short *)unaff_x28[3] == 0x79)) {
        if (uVar15 < (uint)pppppppcVar36) {
          return pppppppcVar36;
        }
        pppppppcVar36 = (code *******)FUN_00a98a6c();
        return pppppppcVar36;
      }
      if ((uint)pppppppcVar36 < uVar15) {
        return pppppppcVar36;
      }
      pppppppcVar36 = (code *******)FUN_00a98a6c();
      return pppppppcVar36;
    }
    pppppppcVar29 = (code *******)FUN_00a98a6c();
    break;
  case (code *******)0x4d:
  case (code *******)0x4e:
    ppppppcVar39 = unaff_x28[5];
    ppppppcVar23 = unaff_x19[6];
    uVar31 = FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 4));
    pppppppcVar36 =
         (code *******)FUN_00a985e8(ppppppcVar23,*(undefined4 *)((long)ppppppcVar39 + 0x44));
    if ((uVar31 & 0xfffffffffffffffc) == 0) {
      if (((ulong)pppppppcVar36 & 0xfffffffffffffffc) == 0) {
        return pppppppcVar36;
      }
      if (((uint)pppppppcVar36 >> 1 & 1) == 0) {
        return pppppppcVar36;
      }
    }
    else {
      bVar10 = ((ulong)pppppppcVar36 & 0xfffffffffffffffc) == 0;
      if (((uint)uVar31 >> 1 & 1) == 0) {
        if (bVar10) {
          return pppppppcVar36;
        }
        iVar14 = 0;
      }
      else {
        if (bVar10) goto LAB_00a9b064;
        iVar14 = 1;
      }
      pppppppcVar29 = (code *******)((ulong)pppppppcVar36 >> 1 & 1);
      if ((int)pppppppcVar29 == iVar14) {
        if (((uint)uVar31 >> 1 & 1) == 0) {
          return pppppppcVar29;
        }
        if ((uint)(ushort)((ulong)pppppppcVar36 >> 2) == ((uint)(uVar31 >> 2) & 0xffff)) {
          return pppppppcVar29;
        }
      }
    }
LAB_00a9b064:
    pppppppcVar29 = (code *******)FUN_00a98a6c();
  }
  return pppppppcVar29;
switchD_00a7cd0c_caseD_ca:
  unaff_x19[3] = (code ******)((long)unaff_x19[3] + 0xf);
  FUN_009f9fe8();
  pppppppcVar36 = (code *******)unaff_x19[3];
  if (pppppppcVar36 < unaff_x19[2]) {
    unaff_x19[3] = (code ******)((long)pppppppcVar36 + 1);
    *(code *)pppppppcVar36 = (code)0xa;
    return pppppppcVar36;
  }
  pppppppcVar36 = (code *******)FUN_0101f140();
  return pppppppcVar36;
}

