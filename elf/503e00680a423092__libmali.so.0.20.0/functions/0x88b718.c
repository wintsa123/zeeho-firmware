// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0088b718
// address: 0x88b718
// body: available
// range: 0x88b718-0x88c263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0088b718(long *param_1,long param_2,ulong param_3,undefined2 param_4,char param_5)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  code *pcVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffdf0;
  undefined6 uVar22;
  undefined8 uVar21;
  uint local_170;
  ulong local_120;
  ulong local_110;
  uint local_f4;
  char local_5d;
  uint local_5c;
  undefined8 local_58;
  byte local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (2 < (int)param_1[2]) goto switchD_0088bbb0_caseD_19;
  lVar9 = (param_3 & 0xffffffff) * 0x10;
  local_50 = *(byte *)(*(long *)(param_2 + 0x28) + lVar9);
  local_48 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
  if (local_50 != 0) {
    bVar3 = local_50;
    if ((byte)(local_50 - 0xe) < 0x69) {
      switch(local_50) {
      default:
        goto switchD_0088bbe4_caseD_19;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        goto switchD_0088bbb0_caseD_65;
      }
    }
    goto LAB_0088b7b0;
  }
  cVar4 = FUN_00b44b3c(&local_50);
  if (cVar4 != '\0') {
    bVar3 = FUN_00b45f20(&local_50);
LAB_0088b7b0:
    if (bVar3 == 9) goto switchD_0088bbb0_caseD_65;
  }
switchD_0088bbe4_caseD_19:
  if (local_50 == 0) {
    cVar4 = FUN_00b44b3c(&local_50);
    if (cVar4 != '\0') {
      bVar3 = FUN_00b45f20(&local_50);
      goto LAB_0088bb60;
    }
  }
  else {
    bVar3 = local_50;
    if ((byte)(local_50 - 0xe) < 0x69) {
      switch(local_50) {
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        goto switchD_0088bbb0_caseD_65;
      }
    }
    else {
LAB_0088bb60:
      if (bVar3 == 10) goto switchD_0088bbb0_caseD_65;
    }
  }
  goto switchD_0088bbb0_caseD_19;
switchD_0088bbb0_caseD_65:
  uVar6 = *(undefined8 *)(*param_1 + 0x20);
  iVar5 = FUN_00b2edc4(param_1[1],CONCAT71(uStack_4f,local_50),local_48,uVar6);
  if (iVar5 != 0) {
    local_5c = FUN_00b2ee84(param_1[1],CONCAT71(uStack_4f,local_50),local_48,uVar6);
    local_5d = '\0';
    pcVar13 = *(code **)(*(long *)param_1[1] + 0x610);
    if (pcVar13 != (code *)&LAB_0062b2b4) {
      auVar15 = (*pcVar13)((long *)param_1[1],param_2,param_3,*param_1,iVar5,&local_5c,&local_5d,
                           param_5);
      local_110 = auVar15._8_8_;
      lVar10 = auVar15._0_8_;
      uVar11 = local_110 & 0xffffffff;
      auVar19._8_8_ = uVar11;
      auVar19._0_8_ = lVar10;
      if (lVar10 != 0) {
        FUN_0087c148(param_1,lVar10);
        uVar2 = local_5c;
        if (local_5c != 0) {
          if (local_5d == '\0') {
            local_20 = *(long *)(param_2 + 0x40);
            uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar9);
            uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
            if (local_20 != 0) {
              FUN_00ef4498(&local_20,local_20,2);
            }
            local_18 = *(undefined4 *)(param_2 + 0x3c);
            local_170 = 1;
            auVar15 = FUN_007e3bb4(0xc008000000000000,*param_1,&local_20,uVar1,uVar6,0);
            FUN_007e3bb4(0xbfe0000000000000,*param_1,&local_20,uVar1,uVar6,0);
            uVar14 = param_3;
            uVar11 = local_110;
            while( true ) {
              uVar14 = uVar14 & 0xffffffff00000000 | param_3 & 0xffffffff;
              uVar11 = uVar11 & 0xffffffff00000000;
              uVar22 = (undefined6)((ulong)in_stack_fffffffffffffdf0 >> 0x10);
              auVar16 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,param_2,uVar14);
              uVar7 = auVar16._0_8_;
              FUN_0087c148(param_1,uVar7);
              auVar17 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,uVar7,auVar16._8_8_);
              FUN_0087c148(param_1,auVar17._0_8_);
              uVar21 = CONCAT62(uVar22,param_4);
              uVar8 = FUN_007e3d8c(*param_1,0x52,&local_20,uVar1,uVar6,auVar17._0_8_,auVar17._8_8_,
                                   auVar15._0_8_,auVar15,uVar21);
              FUN_0087c148(param_1,uVar8);
              uVar22 = (undefined6)((ulong)uVar21 >> 0x10);
              if ((param_5 == '\0') && (uVar2 <= local_170)) {
                uVar21 = CONCAT62(uVar22,param_4);
                auVar19 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,uVar7,auVar16._8_8_);
              }
              else {
                uVar21 = CONCAT62(uVar22,param_4);
                auVar19 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,auVar19._0_8_,
                                       uVar11 | auVar19._8_8_ & 0xffffffff);
              }
              local_120 = local_120 & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
              FUN_0087c148(param_1,auVar19._0_8_);
              in_stack_fffffffffffffdf0 = CONCAT62((int6)((ulong)uVar21 >> 0x10),param_4);
              auVar19 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,auVar19._0_8_,local_120);
              uVar20 = (undefined4)((ulong)uVar8 >> 0x20);
              FUN_0087c148(param_1,auVar19._0_8_);
              if (uVar2 <= local_170) break;
              local_170 = local_170 + 1;
            }
          }
          else {
            local_20 = *(long *)(param_2 + 0x40);
            uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar9);
            uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
            local_f4 = 0;
            FUN_00620e6c(&local_20);
            local_18 = *(undefined4 *)(param_2 + 0x3c);
            auVar16 = FUN_007e3bb4(0x3ff8000000000000,*param_1,&local_20,uVar1,uVar6,0);
            uVar22 = (undefined6)((ulong)in_stack_fffffffffffffdf0 >> 0x10);
            auVar17 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6);
            FUN_0087c148(param_1,auVar17._0_8_);
            auVar18 = FUN_007e3d8c(*param_1,0x53,&local_20,uVar1,uVar6,auVar17._0_8_,auVar17._8_8_,
                                   param_3,param_2,param_3,CONCAT62(uVar22,param_4));
            FUN_0087c148(param_1,auVar18._0_8_);
            do {
              uVar14 = auVar15._8_8_;
              uVar11 = uVar14 & 0xffffffff00000000 | uVar11;
              local_f4 = local_f4 + 1;
              uVar7 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,auVar15._0_8_,uVar11);
              FUN_0087c148(param_1,uVar7);
              uVar7 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,auVar18._0_8_,
                                   auVar17._8_8_ & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff);
              FUN_0087c148(param_1,uVar7);
              uVar7 = FUN_007e3d8c(*param_1,0x53,&local_20,uVar1,uVar6,auVar16._0_8_,auVar16._8_8_);
              FUN_0087c148(param_1,uVar7);
              auVar19 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,auVar15._0_8_,uVar11);
              uVar8 = auVar19._0_8_;
              uVar20 = (undefined4)((ulong)uVar7 >> 0x20);
              auVar15._8_8_ = uVar14 & 0xffffffff00000000;
              auVar15._0_8_ = uVar8;
              uVar11 = auVar19._8_8_ & 0xffffffff;
              auVar19._8_8_ = uVar11;
              auVar19._0_8_ = uVar8;
              FUN_0087c148(param_1,uVar8);
            } while (uVar2 != local_f4);
            if (param_5 == '\0') {
              lVar10 = param_2;
              auVar15 = FUN_007e3d8c(*param_1,0x54,&local_20,uVar1,uVar6,uVar8,
                                     uVar14 & 0xffffffff00000000 | uVar11);
              uVar20 = (undefined4)((ulong)lVar10 >> 0x20);
              auVar19._8_8_ = auVar15._8_8_ & 0xffffffff;
              auVar19._0_8_ = auVar15._0_8_;
              FUN_0087c148(param_1,auVar15._0_8_);
            }
          }
          uVar11 = auVar19._8_8_;
          auVar15._8_8_ = local_110;
          auVar15._0_8_ = auVar19._0_8_;
          if (local_20 != 0) {
            FUN_00ef1b74(&local_20);
          }
          if (param_5 == '\0') {
            local_30 = *(long *)(param_2 + 0x40);
            cVar4 = *(char *)(*(long *)(param_2 + 0x28) + lVar9);
            local_38 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
            local_40 = cVar4;
            FUN_00620e6c(&local_30);
            local_28 = *(undefined4 *)(param_2 + 0x3c);
            auVar15 = FUN_0086450c(param_1,param_1[1],CONCAT71(uStack_3f,local_40),local_38);
            if (cVar4 == '\0') {
              cVar4 = FUN_00b44b3c(&local_40);
            }
            else {
              cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
            }
            uVar12 = 0x95;
            if (cVar4 == '\0') {
              uVar12 = 0x94;
            }
            local_58 = FUN_00e788cc(**(long **)(*param_1 + 0x20) + 0x70,0xffffffff,
                                    "denormal-fp-math",0x10);
            auVar19 = FUN_00e769f8(&local_58);
            if ((auVar19._8_8_ == 4) && (iVar5 = memcmp(auVar19._0_8_,&LAB_0128c9a0,4), iVar5 == 0))
            {
              lVar9 = FUN_007c5d7c(CONCAT71(uStack_3f,local_40),local_38);
              lVar10 = FUN_00fcdc28();
              if (lVar9 == lVar10) {
                FUN_00fd3200(&local_18,lVar10,0);
              }
              else {
                FUN_00fce134(&local_18,lVar9,0);
              }
              if (CONCAT44(uStack_14,local_18) == lVar10) {
                FUN_00fd4700(&local_18,0);
              }
              else {
                FUN_00fd1cbc(&local_18,0);
              }
              auVar19 = FUN_007e3b60(*param_1,&local_20,&local_30,CONCAT71(uStack_3f,local_40),
                                     local_38,0);
              FUN_007e3bb4(0,*param_1,&local_30,CONCAT71(uStack_3f,local_40),local_38,0);
              auVar16 = FUN_007df47c(*param_1,0xb1,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                     param_2,param_3,0);
              auVar15 = FUN_0062f480(*param_1,&local_30,auVar15._0_8_,auVar15._8_8_,auVar16._0_8_,
                                     auVar16._8_8_,auVar19._0_8_,auVar19._8_8_,CONCAT44(uVar20,0x14)
                                    );
              auVar19 = FUN_007e15d4(*param_1,uVar12,&local_30,CONCAT71(uStack_3f,local_40),local_38
                                     ,auVar15._0_8_,auVar15._8_8_);
              FUN_0087c148(param_1,auVar16._0_8_);
              FUN_0087c148(param_1,auVar15._0_8_);
              FUN_0087c148(param_1,auVar19._0_8_);
              FUN_005deeac(&local_18);
            }
            else {
              auVar19 = FUN_007e3bb4(0,*param_1,&local_30,CONCAT71(uStack_3f,local_40),local_38,0);
              auVar15 = FUN_0062f480(*param_1,&local_30,auVar15._0_8_,auVar15._8_8_,param_2,param_3,
                                     auVar19._0_8_,auVar19._8_8_,CONCAT44(uVar20,0x11));
              auVar19 = FUN_007e15d4(*param_1,uVar12,&local_30,CONCAT71(uStack_3f,local_40),local_38
                                     ,auVar15._0_8_,auVar15._8_8_);
              FUN_0087c148(param_1,auVar15._0_8_);
              FUN_0087c148(param_1,auVar19._0_8_);
            }
            uVar11 = auVar19._8_8_;
            local_110 = local_110 & 0xffffffff00000000;
            auVar16._8_8_ = local_110;
            auVar16._0_8_ = auVar19._0_8_;
            auVar15._8_8_ = local_110;
            auVar15._0_8_ = auVar19._0_8_;
            if (local_30 != 0) {
              FUN_00ef1b74(&local_30);
              auVar15 = auVar16;
            }
          }
        }
        local_110 = auVar15._8_8_;
        uVar6 = auVar15._0_8_;
        uVar11 = local_110 & 0xffffffff00000000 | uVar11 & 0xffffffff;
        goto LAB_0088b760;
      }
    }
  }
switchD_0088bbb0_caseD_19:
  uVar6 = 0;
  uVar11 = 0;
LAB_0088b760:
  auVar17._8_8_ = uVar11;
  auVar17._0_8_ = uVar6;
  return auVar17;
}

