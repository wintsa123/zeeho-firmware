// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d67780
// address: 0xd67780
// body: available
// range: 0xd67780-0xd679e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00d67780(long *param_1,ulong param_2,byte *param_3,undefined8 param_4,undefined8 param_5,
                   long param_6,long param_7,long param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *unaff_x27;
  long *unaff_x28;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  char local_18;
  undefined7 uStack_17;
  byte local_8 [8];
  
  local_38 = param_2;
  lVar8 = FUN_00c3dc08(&local_38);
  if ((uint)((int)((long)(lVar8 - ((local_38 & 0xfffffffffffffff8) +
                                  ((ulong)*(uint *)((local_38 & 0xfffffffffffffff8) + 0x14) &
                                  0xfffffff) * -0x18)) >> 3) * -0x55555555) < 0x33) {
    pbVar14 = *(byte **)param_3;
    pbVar7 = pbVar14 + (ulong)*(uint *)(param_3 + 8) * 8;
    if (pbVar14 != pbVar7) {
      pbVar18 = &switchD_00d67854::switchdataD_012aa8f4;
      do {
        pbVar17 = *(byte **)pbVar14;
        cVar5 = FUN_00ec8d54(pbVar17);
        if (cVar5 != '\0') goto LAB_00d677e4;
        uVar3 = pbVar17[0x20] & 0xf;
        lVar11 = 0xd67858;
        lVar8 = (long)(char)(&switchD_00d67854::switchdataD_012aa8f4)[uVar3] * 4 + 0xd67858;
switchD_00d67854_switchD:
        pbVar6 = (byte *)0x0;
        pbVar9 = (byte *)0x0;
        pbVar16 = param_3;
        switch(uVar3) {
        case 1:
        case 3:
        case 5:
          goto switchD_00d67854_caseD_1;
        case 0xc:
          do {
            *(long *)pbVar6 = lVar8;
            *(long *)(pbVar6 + 8) = lVar11;
            *(long *)pbVar17 = lVar8;
            *(long *)(pbVar17 + 8) = lVar11;
            while( true ) {
              while( true ) {
                pbVar16 = param_3;
                lVar11 = *(long *)(pbVar16 + 8);
                lVar8 = *unaff_x28;
                lVar12 = unaff_x28[1];
                lVar13 = unaff_x28[2];
                *(long *)pbVar14 = *(long *)pbVar16;
                *(long *)(pbVar14 + 8) = lVar11;
                *(long *)(pbVar14 + 0x10) = *(long *)(pbVar16 + 0x10);
                param_1[2] = lVar13;
                *param_1 = lVar8;
                param_1[1] = lVar12;
                cVar5 = FUN_00d62b34(pbVar14,param_1);
                if (cVar5 == '\0') break;
                param_3 = pbVar16 + 0x18;
              }
              do {
                pbVar9 = unaff_x27;
                pbVar17 = pbVar9 + -0x18;
                lVar8 = *unaff_x28;
                lVar11 = unaff_x28[1];
                param_1[2] = unaff_x28[2];
                *param_1 = lVar8;
                param_1[1] = lVar11;
                lVar8 = *(long *)(pbVar9 + -0x10);
                *(long *)pbVar14 = *(long *)pbVar17;
                *(long *)(pbVar14 + 8) = lVar8;
                *(long *)(pbVar14 + 0x10) = *(long *)(pbVar9 + -8);
                cVar5 = FUN_00d62b34(param_1,pbVar14);
                unaff_x27 = pbVar17;
              } while (cVar5 != '\0');
              if (pbVar16 < pbVar17) break;
              FUN_00d67534(pbVar16,pbVar7,pbVar18);
              pbVar7 = pbVar16 + -(long)unaff_x28;
              if ((long)pbVar7 < 0x198) {
                return pbVar7;
              }
              if (pbVar18 == (byte *)0x0) {
                pbVar18 = local_8;
                pbVar7 = (byte *)(((long)pbVar7 >> 3) * -0x5555555555555555 + -2 >> 1);
                pbVar17 = (byte *)(unaff_x28 + (long)pbVar7 * 3);
                while( true ) {
                  param_7 = *(long *)pbVar17;
                  param_8 = *(long *)(pbVar17 + 8);
                  param_6 = *(long *)(pbVar17 + 0x10);
switchD_00d67854_caseD_e:
                  *(long *)(pbVar18 + 0x10) = param_6;
                  pbVar17 = pbVar17 + -0x18;
                  *(long *)pbVar18 = param_7;
                  *(long *)(pbVar18 + 8) = param_8;
                  *(long *)pbVar14 = param_7;
                  *(long *)(pbVar14 + 8) = param_8;
                  *(long *)(pbVar14 + 0x10) = param_6;
                  FUN_00d672b0();
                  if (pbVar7 == (byte *)0x0) break;
                  pbVar7 = pbVar7 + -1;
                }
                do {
                  pbVar17 = pbVar16 + -0x18;
                  lVar13 = *(long *)(pbVar16 + -8);
                  lVar11 = unaff_x28[1];
                  lVar8 = *(long *)pbVar17;
                  lVar12 = *(long *)(pbVar16 + -0x10);
                  *(long *)pbVar17 = *unaff_x28;
                  *(long *)(pbVar16 + -0x10) = lVar11;
                  *(long *)(pbVar16 + -8) = unaff_x28[2];
                  *(long *)(pbVar18 + 0x10) = lVar13;
                  *(long *)pbVar18 = lVar8;
                  *(long *)(pbVar18 + 8) = lVar12;
                  *(long *)pbVar14 = lVar8;
                  *(long *)(pbVar14 + 8) = lVar12;
                  *(long *)(pbVar14 + 0x10) = lVar13;
                  pbVar7 = (byte *)FUN_00d672b0();
                  pbVar16 = pbVar17;
                } while (0x2f < (long)pbVar17 - (long)unaff_x28);
                return pbVar7;
              }
              pbVar18 = pbVar18 + -1;
              FUN_00d666b8();
              param_3 = &switchD_00d679d8::switchdataD_012aa900;
              pbVar7 = pbVar16;
              unaff_x27 = pbVar16;
            }
            lVar12 = *(long *)(pbVar9 + -0x10);
            lVar8 = *(long *)pbVar16;
            lVar11 = *(long *)(pbVar16 + 8);
            *(long *)pbVar16 = *(long *)pbVar17;
            *(long *)(pbVar16 + 8) = lVar12;
            lVar12 = *(long *)(pbVar16 + 0x10);
            param_3 = pbVar16 + 0x18;
            *(long *)(pbVar16 + 0x10) = *(long *)(pbVar9 + -8);
            pbVar6 = local_8;
            *(long *)(pbVar9 + -8) = lVar12;
          } while( true );
        case 0xd:
        case 0xf:
          goto switchD_00d67854_switchD;
        case 0xe:
          goto switchD_00d67854_caseD_e;
        }
        switch(uVar3) {
        case 2:
        case 4:
        case 9:
        case 10:
          goto switchD_00d67854_caseD_1;
        }
        if ((*(uint *)(*(long *)(pbVar17 + 0x18) + 8) >> 8 != 0) ||
           (lVar8 = FUN_00d6a5b8(*param_1,pbVar17), *(char *)(lVar8 + 400) == '\0'))
        goto LAB_00d677e4;
        pbVar14 = pbVar14 + 8;
      } while (pbVar7 != pbVar14);
      puVar10 = *(undefined8 **)param_3;
      puVar1 = puVar10 + *(uint *)(param_3 + 8);
      if (puVar1 != puVar10) {
        do {
          lVar8 = FUN_00d6a5b8(*param_1,*puVar10);
          if (*(char *)(lVar8 + 400) == '\0') {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd679e8);
            (*pcVar4)();
          }
          puVar15 = *(undefined8 **)(lVar8 + 0x30);
          puVar2 = puVar15 + (ulong)*(uint *)(lVar8 + 0x38) * 3;
          for (; puVar15 != puVar2; puVar15 = puVar15 + 3) {
            while( true ) {
              local_60 = *puVar15;
              uStack_58 = puVar15[1];
              local_50 = puVar15[2];
              FUN_00e565ac(&local_30,&local_60,local_38);
              if (local_8[0] == 0) break;
              puVar15 = puVar15 + 3;
              FUN_00d64aac(param_1[3],local_30,uStack_28,0);
              FUN_00d64aac(param_1[3],local_20,CONCAT71(uStack_17,local_18),0);
              FUN_00d642d8(param_1[3],local_30,uStack_28,local_20,CONCAT71(uStack_17,local_18),0);
              if (puVar2 == puVar15) goto LAB_00d67960;
            }
          }
LAB_00d67960:
          puVar15 = *(undefined8 **)(lVar8 + 0x100);
          puVar2 = puVar15 + (ulong)*(uint *)(lVar8 + 0x108) * 2;
          for (; puVar15 != puVar2; puVar15 = puVar15 + 2) {
            while (FUN_00e5669c(&local_30,*puVar15,puVar15[1],local_38), local_18 != '\0') {
              puVar15 = puVar15 + 2;
              FUN_00d64aac(param_1[3],local_30,uStack_28,local_20);
              if (puVar2 == puVar15) goto LAB_00d679b8;
            }
          }
LAB_00d679b8:
          puVar10 = puVar10 + 1;
        } while (puVar1 != puVar10);
      }
    }
    pbVar9 = (byte *)0x1;
  }
  else {
LAB_00d677e4:
    pbVar9 = (byte *)0x0;
  }
switchD_00d67854_caseD_1:
  return pbVar9;
}

