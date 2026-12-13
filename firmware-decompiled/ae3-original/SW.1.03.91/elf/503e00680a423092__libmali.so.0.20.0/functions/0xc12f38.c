// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c12f38
// address: 0xc12f38
// body: available
// range: 0xc12f38-0xc135ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c12f38(long *param_1,undefined8 param_2,undefined8 *param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 *local_90;
  long local_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar7 = FUN_00ea1bbc(param_2,*param_3);
  lVar8 = FUN_00e98624();
  bVar1 = (param_4 | *(byte *)((long)param_3 + 0x11) >> 1 & 1 ^ 1) ^ 1;
  lVar13 = lVar7;
  if (*(char *)(lVar7 + 8) == '\x10') {
    lVar13 = **(long **)(lVar7 + 0x10);
  }
  uVar2 = *(uint *)(lVar13 + 8);
  uVar9 = FUN_00eff740(param_3);
  if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
    puVar15 = param_3 + uVar3 * -3;
  }
  else {
    puVar15 = (undefined8 *)param_3[-1];
    uVar3 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
  }
  uVar9 = uVar9 | 4;
  if (puVar15 + uVar3 * 3 != puVar15 + 3) {
    puVar16 = puVar15 + 6;
    do {
      uVar17 = uVar9 >> 2 & 1;
      plVar18 = (long *)puVar16[-3];
      uVar9 = uVar9 & 0xfffffffffffffff8;
      if ((uVar17 == 0) || (uVar10 = uVar9, uVar9 == 0)) {
        uVar10 = FUN_00f056cc(uVar9,plVar18);
      }
      uVar10 = FUN_0074a0f0(param_2,uVar10);
      uVar10 = uVar10 & 0xffffffffffffffffU >> ((ulong)(0x40 - (uVar2 >> 8)) & 0x3f);
      if (*(byte *)(plVar18 + 2) < 0x11) {
        cVar6 = FUN_00e8fdc0(plVar18);
        if (cVar6 != '\0') goto LAB_00c13100;
        if ((uVar17 != 0) || (uVar9 == 0)) {
          uVar11 = FUN_00e985c8(lVar7,uVar10,0);
          uVar12 = FUN_00e9addc(plVar18,lVar7,1);
          uVar11 = FUN_00e9b0e8(uVar12,uVar11,bVar1,0);
          auVar19 = FUN_00f0c9c8(param_3);
          local_7 = 3;
          local_8 = 5;
          local_10 = ".offs";
          local_18 = (undefined8 **)local_30;
          local_30 = auVar19;
          lVar8 = FUN_00c12dcc(param_1,lVar8,uVar11,&local_18);
          goto LAB_00c13100;
        }
        if (*(char *)(*plVar18 + 8) == '\x10') {
          plVar18 = (long *)FUN_00e99134(plVar18);
        }
        if (*(uint *)(plVar18 + 4) < 0x41) {
          uVar17 = plVar18[3];
        }
        else {
          uVar17 = *(ulong *)plVar18[3];
        }
        lVar13 = FUN_00ea0920(param_2,uVar9);
        lVar13 = *(long *)(lVar13 + (uVar17 & 0xffffffff) * 8 + 0x10);
        if (lVar13 != 0) {
          uVar11 = FUN_00e985c8(lVar7,lVar13,0);
          auVar19 = FUN_00f0c9c8(param_3);
          local_7 = 3;
          local_8 = 5;
          local_10 = ".offs";
          local_18 = (undefined8 **)local_30;
          local_30 = auVar19;
          lVar8 = FUN_00c12dcc(param_1,lVar8,uVar11,&local_18);
        }
LAB_00c131e8:
        uVar9 = FUN_00f056cc(uVar9,puVar16[-3]);
        cVar6 = *(char *)(uVar9 + 8);
        if ((cVar6 - 0xeU & 0xfd) != 0) goto LAB_00c13120;
LAB_00c1320c:
        uVar9 = *(ulong *)(uVar9 + 0x18) | 4;
      }
      else {
        if (lVar7 == *plVar18) {
          auVar19 = local_30;
        }
        else {
          auVar20 = FUN_00f0c9c8(plVar18);
          local_20 = 5;
          local_1f = 3;
          local_30._8_8_ = &DAT_012a5f40;
          auVar19._8_8_ = &DAT_012a5f40;
          auVar19._0_8_ = local_40;
          local_40 = auVar20;
          if (lVar7 != *plVar18) {
            local_30._0_8_ = local_40;
            if (*(byte *)(plVar18 + 2) < 0x11) {
              plVar14 = (long *)FUN_00e9addc(plVar18,lVar7,1);
              plVar18 = (long *)FUN_00d82e4c(plVar14,param_1[0xc],0);
              auVar19._8_8_ = local_30._8_8_;
              auVar19._0_8_ = local_30._0_8_;
              if (plVar18 == (long *)0x0) {
                plVar18 = plVar14;
              }
            }
            else {
              local_8 = 1;
              local_7 = 1;
              plVar18 = (long *)FUN_00ed5990(plVar18,lVar7,1,&local_18,0);
              FUN_00c11a74(plVar18,local_30,param_1[1],param_1[2]);
              FUN_00c12a00(param_1 + 8,plVar18);
              FUN_003b8320(param_1,plVar18);
              auVar19._8_8_ = local_30._8_8_;
              auVar19._0_8_ = local_30._0_8_;
            }
          }
        }
        local_90 = local_40;
        if (uVar10 != 1) {
          local_30 = auVar19;
          lVar13 = FUN_00e985c8(lVar7,uVar10,0);
          auVar19 = FUN_00f0c9c8(param_3);
          local_1f = 3;
          local_20 = 5;
          local_30._0_8_ = local_90;
          local_30._8_8_ = &LAB_012a5f48;
          local_40 = auVar19;
          if ((*(byte *)(plVar18 + 2) < 0x11) && (*(byte *)(lVar13 + 0x10) < 0x11)) {
            plVar14 = (long *)FUN_00e9b0e8(plVar18,lVar13,bVar1,0);
            plVar18 = (long *)FUN_00d82e4c(plVar14,param_1[0xc],0);
            auVar19._8_8_ = local_30._8_8_;
            auVar19._0_8_ = local_30._0_8_;
            if (plVar18 == (long *)0x0) {
              plVar18 = plVar14;
            }
          }
          else {
            local_8 = 1;
            local_7 = 1;
            plVar18 = (long *)FUN_00ed403c(0x10,plVar18,lVar13,&local_18,0);
            plVar14 = (long *)param_1[2];
            if (param_1[1] != 0) {
              FUN_00e7cee0(param_1[1] + 0x28,plVar18);
              if (plVar18 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xc135dc);
                _DAT_00000008 = plVar14;
                (*pcVar4)();
              }
              lVar13 = *plVar14;
              plVar18[4] = (long)plVar14;
              plVar18[3] = lVar13;
              *(long **)(lVar13 + 8) = plVar18 + 3;
              *plVar14 = (long)(plVar18 + 3);
            }
            FUN_00f115ec(plVar18,local_30,1);
            FUN_00c12a00(param_1 + 8,plVar18);
            lVar13 = *param_1;
            if (lVar13 == 0) {
LAB_00c133cc:
              auVar19._8_8_ = local_30._8_8_;
              auVar19._0_8_ = local_30._0_8_;
            }
            else {
              plVar14 = plVar18 + 6;
              local_48 = lVar13;
              FUN_00ef4498(&local_48,lVar13,2);
              if (plVar14 != &local_48) {
                if (plVar18[6] != 0) {
                  FUN_00ef1b74(plVar14);
                }
                *plVar14 = local_48;
                if (local_48 != 0) {
                  FUN_00ef4ba0(&local_48,local_48,plVar14);
                }
                goto LAB_00c133cc;
              }
              if (local_48 == 0) goto LAB_00c133cc;
              FUN_00ef1b74(plVar14);
              auVar19._8_8_ = local_30._8_8_;
              auVar19._0_8_ = local_30._0_8_;
            }
            if (bVar1 != 0) {
              FUN_00ecde84(plVar18,1);
              auVar19._8_8_ = local_30._8_8_;
              auVar19._0_8_ = local_30._0_8_;
            }
          }
        }
        local_30 = auVar19;
        auVar19 = FUN_00f0c9c8(param_3);
        local_1f = 3;
        local_20 = 5;
        local_30._0_8_ = local_90;
        local_30._8_8_ = ".offs";
        local_40 = auVar19;
        if ((*(byte *)(plVar18 + 2) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) {
          lVar13 = FUN_00e9b090(plVar18,lVar8,0,0);
          lVar8 = FUN_00d82e4c(lVar13,param_1[0xc],0);
          if (lVar8 == 0) {
            lVar8 = lVar13;
          }
        }
        else {
          local_8 = 1;
          local_7 = 1;
          lVar8 = FUN_00ed403c(0xc,plVar18,lVar8,&local_18,0);
          plVar18 = (long *)param_1[2];
          if (param_1[1] != 0) {
            FUN_00e7cee0(param_1[1] + 0x28,lVar8);
            if (lVar8 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xc135e4);
              _DAT_00000008 = plVar18;
              (*pcVar4)();
            }
            lVar13 = *plVar18;
            *(long **)(lVar8 + 0x20) = plVar18;
            *(long *)(lVar8 + 0x18) = lVar13;
            *(long *)(lVar13 + 8) = lVar8 + 0x18;
            *plVar18 = lVar8 + 0x18;
          }
          FUN_00f115ec(lVar8,local_30,1);
          FUN_00c12a00(param_1 + 8,lVar8);
          FUN_003b8320(param_1,lVar8);
        }
LAB_00c13100:
        if ((uVar17 == 0) || (uVar9 == 0)) goto LAB_00c131e8;
        cVar6 = *(char *)(uVar9 + 8);
        if ((cVar6 - 0xeU & 0xfd) == 0) goto LAB_00c1320c;
LAB_00c13120:
        if (cVar6 != '\r') {
          uVar9 = 0;
        }
      }
      bVar5 = puVar15 + uVar3 * 3 != puVar16;
      puVar16 = puVar16 + 3;
    } while (bVar5);
  }
  return lVar8;
}

