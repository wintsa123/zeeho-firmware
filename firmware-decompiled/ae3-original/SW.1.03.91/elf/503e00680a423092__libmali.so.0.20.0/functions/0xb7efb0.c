// 功能：功能未能确认；可见对 memcmp、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00b7efb0
// address: 0xb7efb0
// body: available
// range: 0xb7efb0-0xb80663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b80330) */
/* WARNING: Removing unreachable block (ram,0x00b803a8) */
/* WARNING: Removing unreachable block (ram,0x00b80380) */
/* WARNING: Removing unreachable block (ram,0x00b80394) */
/* WARNING: Removing unreachable block (ram,0x00b8039c) */
/* WARNING: Removing unreachable block (ram,0x00b803bc) */

void FUN_00b7efb0(long *param_1,long param_2)

{
  string *psVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  allocator *paVar9;
  void *__s1;
  int *piVar10;
  void *__s2;
  size_t sVar11;
  int *piVar12;
  long *plVar13;
  byte bVar14;
  string *psVar15;
  long *plVar16;
  int *piVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined1 auStack_a8 [6];
  char local_a2;
  char local_a1;
  undefined8 local_a0;
  char local_98;
  undefined7 uStack_97;
  int *local_90;
  int *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012fa770,1,0,&local_90,(string *)&local_78);
  if (cVar4 != '\0') {
    FUN_00b77768(param_1,param_2,1,&local_98);
    (**(code **)(*param_1 + 0x80))(param_1,local_78);
  }
  local_78 = (long *)((ulong)local_78 & 0xffffffff00000000);
  FUN_00b77694(param_1,"alignment",param_2 + 0x10,(string *)&local_78,0,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"exposesReturnsTwice",param_2 + 0x14,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"legalized",param_2 + 0x15,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"regBankSelected",param_2 + 0x16,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"selected",param_2 + 0x17,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"failedISel",param_2 + 0x18,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"tracksRegLiveness",param_2 + 0x19,(string *)&local_78,&local_90);
  local_78 = (long *)((ulong)local_78 & 0xffffffffffffff00);
  FUN_00b78948(param_1,"hasWinCFI",param_2 + 0x1a,(string *)&local_78,&local_90);
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    piVar17 = *(int **)(param_2 + 0x20);
    piVar12 = *(int **)(param_2 + 0x28);
    if (((long)piVar12 - (long)piVar17 >> 3) * -0x71c71c71c71c71c7 ==
        ((long)local_70 - (long)local_78 >> 3) * -0x71c71c71c71c71c7) {
      if (piVar17 != piVar12) {
        cVar4 = '\0';
        psVar15 = (string *)(local_78 + 3);
        if (*piVar17 == (int)*local_78) {
          do {
            cVar6 = std::operator==((string *)(piVar17 + 6),psVar15);
            cVar4 = '\0';
            if ((cVar6 == '\0') ||
               (cVar4 = std::operator==((string *)(piVar17 + 0xc),psVar15 + 0x18), cVar4 == '\0'))
            goto LAB_00b7f15c;
            piVar17 = piVar17 + 0x12;
            if (piVar12 == piVar17) goto LAB_00b7f15c;
            psVar1 = psVar15 + 0x30;
            psVar15 = psVar15 + 0x48;
          } while (*piVar17 == *(int *)psVar1);
          cVar4 = '\0';
        }
      }
    }
    else {
      cVar4 = '\0';
    }
  }
LAB_00b7f15c:
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"registers",0,cVar4,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      FUN_00b79fe4(param_2 + 0x20,(string *)&local_78);
    }
  }
  else {
    FUN_00b7d750(param_1,param_2 + 0x20,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  plVar16 = local_70;
  plVar19 = local_78;
  if (local_78 != local_70) {
    do {
      while ((undefined8 *)(plVar19[6] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar8 = (undefined8 *)(plVar19[3] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f1fc;
LAB_00b7f1c0:
        plVar19 = plVar19 + 9;
        if (plVar16 == plVar19) goto LAB_00b7f20c;
      }
      FUN_00b72028((undefined8 *)(plVar19[6] + -0x18),&local_90);
      puVar8 = (undefined8 *)(plVar19[3] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f1c0;
LAB_00b7f1fc:
      plVar19 = plVar19 + 9;
      FUN_00b72028(puVar8,&local_90);
    } while (plVar16 != plVar19);
LAB_00b7f20c:
    plVar16 = local_78;
  }
  if (plVar16 != (long *)0x0) {
    operator_delete(plVar16);
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    puVar8 = *(undefined8 **)(param_2 + 0x38);
    puVar18 = *(undefined8 **)(param_2 + 0x40);
    if (((long)puVar18 - (long)puVar8 >> 4) * -0x5555555555555555 ==
        ((long)local_70 - (long)local_78 >> 4) * -0x5555555555555555) {
      if (puVar8 != puVar18) {
        psVar15 = (string *)(local_78 + 3);
        do {
          sVar11 = *(size_t *)((long)*puVar8 + -0x18);
          if (sVar11 != *(size_t *)((long)*(void **)(psVar15 + -0x18) + -0x18)) {
            cVar4 = '\0';
            break;
          }
          iVar7 = memcmp((void *)*puVar8,*(void **)(psVar15 + -0x18),sVar11);
          if (iVar7 != 0) goto LAB_00b7fc30;
          cVar4 = std::operator==((string *)(puVar8 + 3),psVar15);
          if (cVar4 == '\0') break;
          puVar8 = puVar8 + 6;
          psVar15 = psVar15 + 0x30;
        } while (puVar18 != puVar8);
      }
    }
    else {
LAB_00b7fc30:
      cVar4 = '\0';
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"liveins",0,cVar4,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      FUN_00b7a3a8(param_2 + 0x38,(string *)&local_78);
    }
  }
  else {
    FUN_00b7ddd0(param_1,param_2 + 0x38,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  plVar16 = local_70;
  plVar19 = local_78;
  if (local_78 != local_70) {
    do {
      while ((undefined8 *)(plVar19[3] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar8 = (undefined8 *)(*plVar19 + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f2e0;
LAB_00b7f2a4:
        plVar19 = plVar19 + 6;
        if (plVar16 == plVar19) goto LAB_00b7f2f0;
      }
      FUN_00b72028((undefined8 *)(plVar19[3] + -0x18),&local_90);
      puVar8 = (undefined8 *)(*plVar19 + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f2a4;
LAB_00b7f2e0:
      plVar19 = plVar19 + 6;
      FUN_00b72028(puVar8,&local_90);
    } while (plVar16 != plVar19);
LAB_00b7f2f0:
    plVar16 = local_78;
  }
  if (plVar16 != (long *)0x0) {
    operator_delete(plVar16);
  }
  local_60 = local_60 & 0xffffffffffffff00;
  local_98 = '\x01';
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar14 = 0;
  if (cVar4 != '\0') {
    bVar14 = *(byte *)(param_2 + 0x68) ^ 1;
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 == '\0') {
    if (*(char *)(param_2 + 0x68) == '\0') {
      *(undefined8 *)(param_2 + 0x50) = 0;
      *(undefined8 *)(param_2 + 0x58) = 0;
      *(undefined8 *)(param_2 + 0x60) = 0;
      *(undefined1 *)(param_2 + 0x68) = 1;
      local_90 = (int *)0x0;
      local_88 = (int *)0x0;
      local_80 = 0;
      FUN_00b7343c(&local_90);
      goto LAB_00b7f374;
    }
LAB_00b7fae0:
    cVar4 = (**(code **)(*param_1 + 0x78))
                      (param_1,"calleeSavedRegisters",0,bVar14,&local_98,&local_90);
    if (cVar4 == '\0') goto LAB_00b7f37c;
    FUN_00b7c92c(param_1,param_2 + 0x50,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
LAB_00b7f388:
    if ((char)local_60 != '\0') {
      FUN_00b7343c((string *)&local_78);
    }
  }
  else {
LAB_00b7f374:
    if (*(char *)(param_2 + 0x68) != '\0') goto LAB_00b7fae0;
LAB_00b7f37c:
    if (local_98 == '\0') goto LAB_00b7f388;
    lVar2 = param_2 + 0x50;
    if ((char)local_60 != '\0') {
      if (*(char *)(param_2 + 0x68) == '\0') {
        FUN_00b77b80(lVar2);
        *(undefined1 *)(param_2 + 0x68) = 1;
      }
      else {
        FUN_00b77900(lVar2,(string *)&local_78);
      }
      goto LAB_00b7f388;
    }
    if (*(char *)(param_2 + 0x68) != '\0') {
      FUN_00b7343c(lVar2);
      *(undefined1 *)(param_2 + 0x68) = 0;
      goto LAB_00b7f388;
    }
  }
  local_8 = 0;
  local_50 = 0;
  local_48 = 0;
  local_38 = 0;
  local_10 = 0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  local_60 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_58 = &DAT_0140e830;
  local_30 = &DAT_0140e830;
  local_18 = &DAT_0140e830;
  local_40 = 0xffffffff;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar5 = 0;
    if ((((*(int *)(param_2 + 0x70) == (int)local_78) && (*(long **)(param_2 + 0x78) == local_70))
        && (*(long *)(param_2 + 0x80) == local_68)) &&
       (*(short *)(param_2 + 0x88) == (short)local_60)) {
      cVar4 = std::operator==((string *)(param_2 + 0x90),(string *)&local_58);
      uVar5 = 0;
      if (((cVar4 != '\0') && (uVar5 = 0, *(long *)(param_2 + 0xa8) == local_40)) &&
         ((*(ulong *)(param_2 + 0xb0) & 0xffffffff00ffffff) == (local_38 & 0xffffffff00ffffff))) {
        cVar4 = std::operator==((string *)(param_2 + 0xb8),(string *)&local_30);
        uVar5 = 0;
        if (cVar4 != '\0') {
          uVar5 = std::operator==((string *)(param_2 + 0xd0),(string *)&local_18);
        }
      }
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"frameInfo",0,uVar5,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 == '\0') goto LAB_00b7f44c;
    *(string *)(param_2 + 0x70) = local_78._0_1_;
    *(undefined1 *)(param_2 + 0x71) = local_78._1_1_;
    *(undefined1 *)(param_2 + 0x72) = local_78._2_1_;
    *(undefined1 *)(param_2 + 0x73) = local_78._3_1_;
    *(long **)(param_2 + 0x78) = local_70;
    *(undefined4 *)(param_2 + 0x80) = (undefined4)local_68;
    *(undefined4 *)(param_2 + 0x84) = local_68._4_4_;
    *(char *)(param_2 + 0x88) = (char)local_60;
    *(undefined1 *)(param_2 + 0x89) = local_60._1_1_;
    std::string::assign((string *)(param_2 + 0x90),(string *)&local_58);
    *(undefined8 *)(param_2 + 0x98) = local_50;
    *(undefined8 *)(param_2 + 0xa0) = local_48;
    *(undefined4 *)(param_2 + 0xa8) = (undefined4)local_40;
    *(undefined4 *)(param_2 + 0xac) = local_40._4_4_;
    *(undefined1 *)(param_2 + 0xb0) = (undefined1)local_38;
    *(undefined1 *)(param_2 + 0xb1) = local_38._1_1_;
    *(undefined1 *)(param_2 + 0xb2) = local_38._2_1_;
    *(undefined4 *)(param_2 + 0xb4) = local_38._4_4_;
    std::string::assign((string *)(param_2 + 0xb8),(string *)&local_30);
    *(undefined8 *)(param_2 + 0xc0) = local_28;
    *(undefined8 *)(param_2 + 200) = uStack_20;
    std::string::assign((string *)(param_2 + 0xd0),(string *)&local_18);
    *(undefined8 *)(param_2 + 0xd8) = local_10;
    *(undefined8 *)(param_2 + 0xe0) = local_8;
    puVar8 = (undefined8 *)(local_18 + -0x18);
    if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f460;
LAB_00b7fa2c:
    FUN_00b72028(puVar8,&local_90);
    puVar8 = (undefined8 *)(local_30 + -0x18);
    if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) {
LAB_00b7fa48:
      FUN_00b72028(puVar8,&local_90);
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_00b79ac0(param_1,param_2 + 0x70);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
LAB_00b7f44c:
    puVar8 = (undefined8 *)(local_18 + -0x18);
    if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7fa2c;
LAB_00b7f460:
    puVar8 = (undefined8 *)(local_30 + -0x18);
    if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7fa48;
  }
  if ((undefined8 *)(local_58 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_58 + -0x18,&local_90);
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    piVar17 = *(int **)(param_2 + 0xe8);
    piVar12 = *(int **)(param_2 + 0xf0);
    if (((long)piVar12 - (long)piVar17 >> 5) * -0x3333333333333333 ==
        ((long)local_70 - (long)local_78 >> 5) * -0x3333333333333333) {
      if (((piVar17 == piVar12) || (cVar4 = '\0', *piVar17 != (int)*local_78)) ||
         ((piVar17[6] != (int)local_78[3] ||
          ((*(long *)(piVar17 + 8) != local_78[4] ||
           (plVar16 = local_78, *(long *)(piVar17 + 10) != local_78[5])))))) goto LAB_00b7f4b0;
      while ((*(ulong *)(piVar17 + 0xc) & 0xffffffffffffff) == (plVar16[6] & 0xffffffffffffffU)) {
        cVar6 = std::operator==((string *)(piVar17 + 0xe),(string *)(plVar16 + 7));
        cVar4 = '\0';
        if (cVar6 == '\0') goto LAB_00b7f4b0;
        if ((char)piVar17[0x14] != (char)plVar16[10]) break;
        cVar6 = std::operator==((string *)(piVar17 + 0x16),(string *)(plVar16 + 0xb));
        cVar4 = '\0';
        if (cVar6 == '\0') goto LAB_00b7f4b0;
        cVar6 = std::operator==((string *)(piVar17 + 0x1c),(string *)(plVar16 + 0xe));
        cVar4 = '\0';
        if ((cVar6 == '\0') ||
           (cVar4 = std::operator==((string *)(piVar17 + 0x22),(string *)(plVar16 + 0x11)),
           cVar4 == '\0')) goto LAB_00b7f4b0;
        piVar10 = piVar17 + 0x28;
        if (piVar12 == piVar10) goto LAB_00b7f4b0;
        if (*piVar10 != (int)plVar16[0x14]) {
          cVar4 = '\0';
          goto LAB_00b7f4b0;
        }
        if ((piVar17[0x2e] != (int)plVar16[0x17]) || (*(long *)(piVar17 + 0x30) != plVar16[0x18]))
        break;
        plVar19 = (long *)(piVar17 + 0x32);
        plVar13 = plVar16 + 0x19;
        piVar17 = piVar10;
        plVar16 = plVar16 + 0x14;
        if (*plVar19 != *plVar13) break;
      }
    }
    cVar4 = '\0';
  }
LAB_00b7f4b0:
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"fixedStack",0,cVar4,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      FUN_00b7adc4(param_2 + 0xe8,(string *)&local_78);
    }
  }
  else {
    FUN_00b7a714(param_1,param_2 + 0xe8,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  plVar16 = local_70;
  plVar19 = local_78;
  if (local_78 != local_70) {
    do {
      while ((undefined8 *)(plVar19[0x11] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar8 = (undefined8 *)(plVar19[0xe] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f570;
LAB_00b7f50c:
        puVar8 = (undefined8 *)(plVar19[0xb] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f58c;
LAB_00b7f520:
        puVar8 = (undefined8 *)(plVar19[7] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f5ac;
LAB_00b7f538:
        plVar19 = plVar19 + 0x14;
        if (plVar16 == plVar19) goto LAB_00b7f5bc;
      }
      FUN_00b72028((undefined8 *)(plVar19[0x11] + -0x18),&local_90);
      puVar8 = (undefined8 *)(plVar19[0xe] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f50c;
LAB_00b7f570:
      FUN_00b72028(puVar8,&local_90);
      puVar8 = (undefined8 *)(plVar19[0xb] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f520;
LAB_00b7f58c:
      FUN_00b72028(puVar8,&local_90);
      puVar8 = (undefined8 *)(plVar19[7] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f538;
LAB_00b7f5ac:
      plVar19 = plVar19 + 0x14;
      FUN_00b72028(puVar8,&local_90);
    } while (plVar16 != plVar19);
LAB_00b7f5bc:
    plVar16 = local_78;
  }
  if (plVar16 != (long *)0x0) {
    operator_delete(plVar16);
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    piVar17 = *(int **)(param_2 + 0x100);
    piVar12 = *(int **)(param_2 + 0x108);
    if (((long)piVar12 - (long)piVar17 >> 3) * -0x70a3d70a3d70a3d7 ==
        ((long)local_70 - (long)local_78 >> 3) * -0x70a3d70a3d70a3d7) {
      plVar16 = local_78;
      if (piVar17 != piVar12) {
        while( true ) {
          if (*piVar17 != (int)*plVar16) goto LAB_00b7fbf0;
          cVar6 = std::operator==((string *)(piVar17 + 6),(string *)(plVar16 + 3));
          cVar4 = '\0';
          if (cVar6 == '\0') break;
          if ((((piVar17[0xc] != (int)plVar16[6]) || (*(long *)(piVar17 + 0xe) != plVar16[7])) ||
              (*(long *)(piVar17 + 0x10) != plVar16[8])) ||
             ((*(ulong *)(piVar17 + 0x12) & 0xffffffffff) != (plVar16[9] & 0xffffffffffU)))
          goto LAB_00b7fbf0;
          cVar6 = std::operator==((string *)(piVar17 + 0x14),(string *)(plVar16 + 10));
          cVar4 = '\0';
          if (cVar6 == '\0') break;
          if ((char)piVar17[0x1a] != (char)plVar16[0xd]) goto LAB_00b7fbf0;
          if (((char)piVar17[0x1e] == '\0') || ((char)plVar16[0xf] == '\0')) {
            bVar3 = (char)plVar16[0xf] == (char)piVar17[0x1e];
          }
          else {
            bVar3 = *(long *)(piVar17 + 0x1c) == plVar16[0xe];
          }
          cVar4 = '\0';
          if (!bVar3) break;
          cVar6 = std::operator==((string *)(piVar17 + 0x20),(string *)(plVar16 + 0x10));
          cVar4 = '\0';
          if (cVar6 == '\0') break;
          cVar6 = std::operator==((string *)(piVar17 + 0x26),(string *)(plVar16 + 0x13));
          cVar4 = '\0';
          if ((cVar6 == '\0') ||
             (cVar4 = std::operator==((string *)(piVar17 + 0x2c),(string *)(plVar16 + 0x16)),
             cVar4 == '\0')) break;
          piVar17 = piVar17 + 0x32;
          plVar16 = plVar16 + 0x19;
          if (piVar12 == piVar17) break;
        }
      }
    }
    else {
LAB_00b7fbf0:
      cVar4 = '\0';
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"stack",0,cVar4,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      FUN_00b7b4ac(param_2 + 0x100,(string *)&local_78);
    }
  }
  else {
    FUN_00b7e5a8(param_1,param_2 + 0x100,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  plVar19 = local_70;
  plVar16 = local_78;
  if (local_78 != local_70) {
    do {
      while ((undefined8 *)(plVar16[0x16] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar8 = (undefined8 *)(plVar16[0x13] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f6c8;
LAB_00b7f650:
        puVar8 = (undefined8 *)(plVar16[0x10] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f6e4;
LAB_00b7f664:
        puVar8 = (undefined8 *)(plVar16[10] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f700;
LAB_00b7f678:
        puVar8 = (undefined8 *)(plVar16[3] + -0x18);
        if (puVar8 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f71c;
LAB_00b7f68c:
        plVar16 = plVar16 + 0x19;
        if (plVar19 == plVar16) goto LAB_00b7f730;
      }
      FUN_00b72028((undefined8 *)(plVar16[0x16] + -0x18),&local_90);
      puVar8 = (undefined8 *)(plVar16[0x13] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f650;
LAB_00b7f6c8:
      FUN_00b72028(puVar8,&local_90);
      puVar8 = (undefined8 *)(plVar16[0x10] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f664;
LAB_00b7f6e4:
      FUN_00b72028(puVar8,&local_90);
      puVar8 = (undefined8 *)(plVar16[10] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f678;
LAB_00b7f700:
      FUN_00b72028(puVar8,&local_90);
      puVar8 = (undefined8 *)(plVar16[3] + -0x18);
      if (puVar8 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7f68c;
LAB_00b7f71c:
      plVar16 = plVar16 + 0x19;
      FUN_00b72028(puVar8,&local_90);
    } while (plVar19 != plVar16);
LAB_00b7f730:
    plVar19 = local_78;
  }
  if (plVar19 != (long *)0x0) {
    operator_delete(plVar19);
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 != '\0') {
    piVar17 = *(int **)(param_2 + 0x118);
    piVar12 = *(int **)(param_2 + 0x120);
    plVar16 = local_78;
    if (((long)piVar12 - (long)piVar17 >> 3) * 0x6db6db6db6db6db7 ==
        ((long)local_70 - (long)local_78 >> 3) * 0x6db6db6db6db6db7) {
      for (; piVar17 != piVar12; piVar17 = piVar17 + 0xe) {
        if (*piVar17 != (int)*plVar16) goto LAB_00b7fc78;
        cVar4 = std::operator==((string *)(piVar17 + 6),(string *)(plVar16 + 3));
        if (cVar4 == '\0') break;
        if ((*(ulong *)(piVar17 + 0xc) & 0xffffffffff) != (plVar16[6] & 0xffffffffffU))
        goto LAB_00b7fc78;
        plVar16 = plVar16 + 7;
      }
    }
    else {
LAB_00b7fc78:
      cVar4 = '\0';
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"constants",0,cVar4,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      FUN_00b7ba64(param_2 + 0x118,(string *)&local_78);
    }
  }
  else {
    FUN_00b7ebd8(param_1,param_2 + 0x118,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  plVar19 = local_70;
  plVar16 = local_78;
  if (local_78 != local_70) {
    do {
      while( true ) {
        plVar13 = plVar16 + 3;
        plVar16 = plVar16 + 7;
        if ((undefined8 *)(*plVar13 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_00b72028((undefined8 *)(*plVar13 + -0x18),&local_90);
        if (plVar19 == plVar16) goto LAB_00b7f7e0;
      }
    } while (plVar19 != plVar16);
LAB_00b7f7e0:
    plVar19 = local_78;
  }
  if (plVar19 != (long *)0x0) {
    operator_delete(plVar19);
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if ((cVar4 != '\0') && (*(long *)(param_2 + 0x140) == *(long *)(param_2 + 0x138)))
  goto LAB_00b7f880;
  local_70 = (long *)0x0;
  local_78 = (long *)CONCAT44(local_78._4_4_,5);
  local_68 = 0;
  local_60 = 0;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x130) == (int)local_78) {
      uVar5 = FUN_00b732e8(param_2 + 0x138,&local_70);
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"jumpTable",0,uVar5,&local_a2,&local_a0);
  if (cVar4 == '\0') {
    if (local_a2 != '\0') {
      *(int *)(param_2 + 0x130) = (int)local_78;
      FUN_00b795c0(param_2 + 0x138,&local_70);
    }
  }
  else {
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_011bbf30,1,0,&local_98,&local_90);
    if (cVar4 != '\0') {
      lVar2 = param_2 + 0x130;
      (**(code **)(*param_1 + 0xa0))(param_1);
      FUN_00b73280(param_1,lVar2,"block-address",0);
      FUN_00b73280(param_1,lVar2,"gp-rel64-block-address",1);
      FUN_00b73280(param_1,lVar2,"gp-rel32-block-address",2);
      FUN_00b73280(param_1,lVar2,"label-difference32",3);
      FUN_00b73280(param_1,lVar2,"inline",4);
      FUN_00b73280(param_1,lVar2,"custom32",5);
      (**(code **)(*param_1 + 0xb8))(param_1);
      (**(code **)(*param_1 + 0x80))(param_1,local_90);
    }
    local_90 = (int *)0x0;
    local_88 = (int *)0x0;
    local_80 = 0;
    cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar4 != '\0') {
      piVar17 = *(int **)(param_2 + 0x138);
      piVar12 = *(int **)(param_2 + 0x140);
      if (((long)piVar12 - (long)piVar17 >> 4) * -0x5555555555555555 ==
          ((long)local_88 - (long)local_90 >> 4) * -0x5555555555555555) {
        if (piVar17 != piVar12) {
          piVar10 = local_90;
          if (*piVar17 != *local_90) goto LAB_00b80520;
          do {
            plVar16 = *(long **)(piVar17 + 6);
            plVar13 = *(long **)(piVar17 + 8);
            plVar19 = *(long **)(piVar10 + 6);
            if (((long)plVar13 - (long)plVar16 >> 3) * -0x5555555555555555 !=
                (*(long *)(piVar10 + 8) - (long)plVar19 >> 3) * -0x5555555555555555)
            goto LAB_00b80520;
            if (plVar16 != plVar13) {
              __s1 = (void *)*plVar16;
              __s2 = (void *)*plVar19;
              sVar11 = *(size_t *)((long)__s2 + -0x18);
              if (*(size_t *)((long)__s1 + -0x18) != sVar11) goto LAB_00b80520;
              while( true ) {
                iVar7 = memcmp(__s1,__s2,sVar11);
                if (iVar7 != 0) goto LAB_00b80520;
                plVar16 = plVar16 + 3;
                plVar19 = plVar19 + 3;
                if (plVar13 == plVar16) break;
                __s1 = (void *)*plVar16;
                __s2 = (void *)*plVar19;
                sVar11 = *(size_t *)((long)__s1 + -0x18);
                if (sVar11 != *(size_t *)((long)__s2 + -0x18)) {
                  cVar4 = '\0';
                  goto LAB_00b802c0;
                }
              }
            }
            piVar17 = piVar17 + 0xc;
            piVar10 = piVar10 + 0xc;
            if (piVar12 == piVar17) goto LAB_00b802c0;
          } while (*piVar17 == *piVar10);
          cVar4 = '\0';
        }
      }
      else {
LAB_00b80520:
        cVar4 = '\0';
      }
    }
LAB_00b802c0:
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"entries",0,cVar4,&local_a1,&local_98);
    if (cVar4 == '\0') {
      if (local_a1 != '\0') {
        FUN_00b795c0(param_2 + 0x138,&local_90);
      }
    }
    else {
      FUN_00b7ce50(param_1,param_2 + 0x138,0,auStack_a8);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_97,local_98));
    }
    piVar12 = local_88;
    piVar17 = local_90;
    if (local_90 != local_88) {
      do {
        plVar16 = *(long **)(piVar17 + 6);
        plVar19 = *(long **)(piVar17 + 8);
        if (plVar16 != plVar19) {
          do {
            paVar9 = (allocator *)(*plVar16 + -0x18);
            if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar10 = (int *)(*plVar16 + -8);
              do {
                iVar7 = *piVar10;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = iVar7 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar7 < 1) {
                std::string::_Rep::_M_destroy(paVar9);
              }
            }
            plVar16 = plVar16 + 3;
          } while (plVar19 != plVar16);
          plVar19 = *(long **)(piVar17 + 6);
        }
        if (plVar19 != (long *)0x0) {
          operator_delete(plVar19);
        }
        piVar17 = piVar17 + 0xc;
      } while (piVar12 != piVar17);
      piVar12 = local_90;
    }
    if (piVar12 != (int *)0x0) {
      operator_delete(piVar12);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_a0);
  }
  FUN_00b73528(&local_70);
LAB_00b7f880:
  psVar15 = (string *)(param_2 + 0x150);
  local_70 = (long *)0x0;
  local_68 = 0;
  local_78 = (long *)&DAT_0140e830;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar5 = std::operator==(psVar15,(string *)&local_78);
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012a3000,0,uVar5,&local_98,&local_90);
  if (cVar4 == '\0') {
    if (local_98 != '\0') {
      std::string::assign(psVar15,(string *)&local_78);
      *(long **)(param_2 + 0x158) = local_70;
      *(long *)(param_2 + 0x160) = local_68;
    }
  }
  else {
    FUN_00b7bd58(param_1,psVar15,0,&local_a0);
    (**(code **)(*param_1 + 0x80))(param_1,local_90);
  }
  if ((undefined8 *)((long)local_78 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00b72028((undefined8 *)((long)local_78 + -0x18),&local_90);
  return;
}

