// 功能：功能未能确认；可见对 operator_delete__、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f100ec
// address: 0xf100ec
// body: available
// range: 0xf100ec-0xf108e3 inclusive
// range: 0xf1ab18-0xf1acff inclusive
// range: 0xf1b424-0xf1b44f inclusive
// range: 0xf1b6b0-0xf1b6e7 inclusive
// range: 0xf1b9d4-0xf1b9f3 inclusive
// range: 0xf1be2c-0xf1be43 inclusive
// range: 0xf1bec0-0xf1c023 inclusive
// range: 0xf1c2b0-0xf1c2eb inclusive
// range: 0xf1c3d8-0xf1c3e7 inclusive
// range: 0xf1c574-0xf1c603 inclusive
// range: 0xf1ca5c-0xf1ca83 inclusive
// range: 0xf2b2b0-0xf2b2b7 inclusive
// range: 0xf2d1ac-0xf2d477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2b2b4 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f2d148) */
/* WARNING: Removing unreachable block (ram,0x00f2d128) */
/* WARNING: Removing unreachable block (ram,0x00f2cb84) */
/* WARNING: Removing unreachable block (ram,0x00f2cc60) */
/* WARNING: Removing unreachable block (ram,0x00f2cc38) */
/* WARNING: Removing unreachable block (ram,0x00f2cc4c) */
/* WARNING: Removing unreachable block (ram,0x00f2cc54) */
/* WARNING: Removing unreachable block (ram,0x00f2dc5c) */
/* WARNING: Removing unreachable block (ram,0x00f2b64c) */
/* WARNING: Removing unreachable block (ram,0x00f2b6c4) */
/* WARNING: Removing unreachable block (ram,0x00f10814) */
/* WARNING: Removing unreachable block (ram,0x00f2d118) */
/* WARNING: Removing unreachable block (ram,0x00f2ce0c) */
/* WARNING: Removing unreachable block (ram,0x00f2ce94) */
/* WARNING: Removing unreachable block (ram,0x00f2ce64) */
/* WARNING: Removing unreachable block (ram,0x00f2ce78) */
/* WARNING: Removing unreachable block (ram,0x00f2ce88) */
/* WARNING: Removing unreachable block (ram,0x00f2cea8) */
/* WARNING: Removing unreachable block (ram,0x00f2d138) */
/* WARNING: Removing unreachable block (ram,0x00f2b6d4) */
/* WARNING: Removing unreachable block (ram,0x00f10804) */
/* WARNING: Removing unreachable block (ram,0x00f2b5f0) */
/* WARNING: Removing unreachable block (ram,0x00f2b5fc) */
/* WARNING: Removing unreachable block (ram,0x00f2b604) */
/* WARNING: Removing unreachable block (ram,0x00f2b60c) */
/* WARNING: Removing unreachable block (ram,0x00f2b614) */
/* WARNING: Removing unreachable block (ram,0x00f2b61c) */
/* WARNING: Removing unreachable block (ram,0x00f2b63c) */

string * FUN_00f100ec(string *param_1,undefined8 param_2,string *param_3,char *param_4,
                     string *param_5,string *param_6,string *param_7,string *param_8,string *param_9
                     ,string *param_10,string *param_11,char *param_12,string *param_13,
                     char *param_14,string *param_15,ulong param_16,char *param_17,string *param_18,
                     string *param_19,string *param_20,char *param_21,string *param_22,
                     void *param_23,string *param_24,char *param_25,char *param_26,char *param_27,
                     char *param_28,string *param_29,undefined8 param_30,long param_31)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  string *psVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  short sVar10;
  uint uVar11;
  int iVar13;
  int iVar14;
  uint uVar12;
  string *psVar15;
  allocator *paVar16;
  string *extraout_x0;
  ulong uVar17;
  string *extraout_x0_00;
  string *extraout_x0_01;
  string *extraout_x0_02;
  string *extraout_x0_03;
  long lVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  long *plVar21;
  string *extraout_x0_04;
  string *extraout_x0_05;
  string *extraout_x0_06;
  void *pvVar22;
  string *psVar23;
  undefined8 *puVar24;
  string *psVar25;
  long extraout_x1;
  int *piVar26;
  byte bVar27;
  long lVar28;
  long lVar29;
  string *psVar30;
  char cVar31;
  undefined4 uVar32;
  ulong uVar33;
  string *psVar34;
  long *plVar35;
  string *psVar36;
  ulong *puVar37;
  ulong uVar38;
  ulong *puVar39;
  ulong in_x9;
  char *__src;
  size_t sVar40;
  undefined **unaff_x20;
  long lVar41;
  byte *pbVar42;
  uint uVar43;
  string *unaff_x21;
  uint uVar44;
  string *unaff_x22;
  undefined **unaff_x23;
  undefined8 *puVar45;
  string *unaff_x24;
  string sVar46;
  string *unaff_x25;
  string *unaff_x26;
  undefined **unaff_x27;
  string *unaff_x28;
  string *unaff_x30;
  undefined1 auVar47 [16];
  undefined1 auVar48 [12];
  int iStack0000000000000018;
  int iStack000000000000001c;
  undefined8 uStack00000000000000d0;
  undefined1 in_stack_000000e0;
  undefined1 uStack00000000000000e1;
  string *in_stack_000000f0;
  string *in_stack_000000f8;
  undefined8 uStack_18;
  string *local_8;
  
  auVar47._8_8_ = param_10;
  auVar47._0_8_ = unaff_x27;
  sVar46 = param_1[0x10];
  psVar15 = (string *)(ulong)(byte)sVar46;
  bVar7 = sVar46 == (string)0x59;
switchD_00f10128_caseD_f10114:
  psVar23 = (string *)0xf1012c;
  lVar28 = (long)(short)(&switchD_00f10128::switchdataD_012f9fd0)[(ulong)psVar15 & 0xffffffff] * 4;
  psVar15 = (string *)(lVar28 + 0xf1012c);
  uVar12 = (uint)param_3;
  uVar11 = (uint)param_1;
  uVar43 = (uint)unaff_x21;
  uVar44 = (uint)unaff_x22;
  psVar36 = psVar23;
  psVar30 = (string *)param_4;
  psVar34 = (string *)unaff_x27;
  psVar5 = unaff_x28;
  psVar25 = unaff_x30;
  switch(psVar15) {
  case (string *)0xefbfe8:
    if (bVar7) {
      if (unaff_x28 != (string *)0x0) {
        psVar15 = (string *)FUN_00ef1b74();
        return psVar15;
      }
    }
    else {
      if (*(long *)(param_1 + 0x30) != 0) {
        psVar15 = (string *)FUN_00ef1b74();
      }
      *(string **)(param_1 + 0x30) = unaff_x28;
      if (unaff_x28 != (string *)0x0) {
        psVar15 = (string *)FUN_00ef4ba0();
        return psVar15;
      }
    }
    return psVar15;
  case (string *)0xefc020:
    uRam0000000000f1012c = 0xf9401e60;
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    return psVar15;
  case (string *)0xeff7e8:
    if (bVar7) {
      unaff_x25 = (string *)&param_19;
      unaff_x23 = &param_23;
      local_8 = (string *)&DAT_012f9b4c;
      do {
        uVar12 = *(uint *)(psVar15 + 0x20);
        unaff_x26 = psVar15 + 0x18;
        if (uVar12 < 0x41) {
          bVar7 = *(long *)(psVar15 + 0x18) == 0;
        }
        else {
          uVar11 = FUN_00fd9f6c(unaff_x26);
          bVar7 = uVar12 == uVar11;
        }
        uVar17 = (ulong)param_1 >> 2 & 1;
        if (bVar7) {
          param_1 = (string *)((ulong)param_1 & 0xfffffffffffffff8);
          if ((uVar17 == 0) || (param_1 == (string *)0x0)) goto LAB_00eff878;
          sVar46 = param_1[8];
          if (((char)sVar46 - 0xeU & 0xfd) != 0) goto LAB_00eff898;
LAB_00eff910:
          param_1 = (string *)(*(ulong *)(param_1 + 0x18) | 4);
          psVar15 = (string *)unaff_x20;
        }
        else {
          if (uVar17 == 0) {
            param_1 = (string *)((ulong)param_1 & 0xfffffffffffffff8);
            if (param_1 == (string *)0x0) {
              FUN_00fda6e8(unaff_x25,unaff_x26,*(undefined4 *)(unaff_x22 + 8));
              uVar32 = *(undefined4 *)(unaff_x22 + 8);
              goto LAB_00effd00;
            }
            if (0x40 < uVar12) goto LAB_00eff994;
switchD_00f10128_caseD_eff820:
            uVar17 = *(ulong *)unaff_x26;
          }
          else {
            param_1 = (string *)((ulong)param_1 & 0xfffffffffffffff8);
            FUN_00fda6e8(unaff_x25,unaff_x26,*(undefined4 *)(unaff_x22 + 8));
            uVar32 = *(undefined4 *)(unaff_x22 + 8);
            unaff_x26 = param_1;
            if (param_1 == (string *)0x0) {
LAB_00effd00:
              param_9 = (string *)CONCAT44(param_9._4_4_,uVar32);
              param_1 = (string *)0x0;
              unaff_x26 = (string *)FUN_00f056cc(0,*unaff_x20);
            }
            param_9 = (string *)0x1;
            if ((byte)unaff_x26[8] - 1 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00effa0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              psVar15 = (string *)
                        (*(code *)((long)(char)local_8[(byte)unaff_x26[8] - 1] * 4 + 0xeffa10))();
              return psVar15;
            }
LAB_00eff994:
            uVar17 = **(ulong **)unaff_x26;
          }
          lVar28 = FUN_00ea0920();
          uVar12 = *(uint *)(unaff_x22 + 8);
          uVar17 = *(ulong *)(lVar28 + (uVar17 & 0xffffffff) * 8 + 0x10);
          param_24 = (string *)CONCAT44(param_24._4_4_,uVar12);
          if (uVar12 < 0x41) {
            param_23 = (void *)(uVar17 & 0xffffffffffffffffU >> (-uVar12 & 0x3f));
          }
          else {
            FUN_00fd8a88(unaff_x23,uVar17,0);
          }
          FUN_00fd8f54();
          if ((0x40 < (uint)param_24) && (param_23 != (void *)0x0)) {
            operator_delete__(param_23);
          }
LAB_00eff878:
          param_1 = (string *)FUN_00f056cc(param_1,*unaff_x20);
          sVar46 = param_1[8];
          if (((char)sVar46 - 0xeU & 0xfd) == 0) goto LAB_00eff910;
LAB_00eff898:
          psVar15 = (string *)unaff_x20;
          if (sVar46 != (string)0xd) {
            param_1 = (string *)0x0;
          }
        }
        unaff_x20 = (undefined **)(psVar15 + 0x18);
        if (unaff_x21 == (string *)unaff_x20) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
          return (string *)0x1;
        }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        psVar15 = *(string **)(psVar15 + 0x18);
      } while (psVar15[0x10] == (string)0xd);
    }
    return (string *)0x0;
  case (string *)0xeff820:
    goto switchD_00f10128_caseD_eff820;
  case (string *)0xf0b92c:
    do {
      lVar41 = (long)param_5 - (long)param_4;
      if (*(long *)(psVar15 + lVar41) == 0xf1012c) {
        psVar34 = psVar15 + lVar41;
        psVar36 = *(string **)(psVar15 + lVar41);
        goto LAB_00f0b968;
      }
      while( true ) {
        param_5 = param_5 + 0x18;
        if (param_5 == param_6) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
          return psVar15;
        }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        if ((*(byte *)(lVar28 + 0xf10143) >> 6 & 1) == 0) break;
        psVar34 = param_5 + *(long *)(lVar28 + 0xf10124);
        if (*(long *)(param_5 + *(long *)(lVar28 + 0xf10124)) == 0xf1012c) {
          psVar36 = psVar23;
LAB_00f0b968:
          if (psVar36 != (string *)0x0) {
            uVar17 = *(ulong *)(psVar34 + 0x10);
            *(undefined8 *)(uVar17 & 0xfffffffffffffffc) = *(undefined8 *)(psVar34 + 8);
            lVar41 = *(long *)(psVar34 + 8);
            if (lVar41 != 0) {
              *(ulong *)(lVar41 + 0x10) =
                   *(ulong *)(lVar41 + 0x10) & 3 | uVar17 & 0xfffffffffffffffc;
            }
          }
          *(string **)psVar34 = param_3;
          if (param_3 != (string *)0x0) {
            lVar41 = *(long *)(param_3 + 8);
            *(long *)(psVar34 + 8) = lVar41;
            if (lVar41 != 0) {
              *(ulong *)(lVar41 + 0x10) = *(ulong *)(lVar41 + 0x10) & 3 | (ulong)(psVar34 + 8);
            }
            *(ulong *)(psVar34 + 0x10) = in_x9 | *(ulong *)(psVar34 + 0x10) & 3;
            *(string **)(param_3 + 8) = psVar34;
          }
        }
      }
      param_4 = (char *)(((ulong)*(uint *)(lVar28 + 0xf10140) & 0xfffffff) *
                        ((ulong)param_8 & 0xffffffff));
    } while( true );
  case (string *)0xf0bce4:
    param_1[0x17] = (string)((byte)param_3 & 0x3f);
    FUN_00f0b808();
    return param_1;
  case (string *)0xf10114:
    goto switchD_00f10128_caseD_f10114;
  case (string *)0xf1012c:
    psVar15 = *(string **)(param_1 + 0x38);
    psVar23 = param_1 + 0x48;
  case (string *)0xf10134:
    if (psVar15 != psVar23) {
      free(psVar15);
    }
switchD_00f10128_caseD_f10140:
    psVar15 = param_1;
switchD_00f10128_caseD_f10144:
    FUN_00ecdb24(psVar15);
    goto LAB_00f10148;
  default:
    goto switchD_00f10128_caseD_f10140;
  case (string *)0xf10144:
    goto switchD_00f10128_caseD_f10144;
  case (string *)0xf10154:
    break;
  case (string *)0xf1016c:
    unaff_x20 = *(undefined ***)(param_1 + 0x20);
    if ((string *)unaff_x20 == (string *)0x0) goto switchD_00f10128_caseD_f10244;
    unaff_x21 = *(string **)((long)unaff_x20 + 0x20);
    if (unaff_x21 != (string *)0x0) {
      unaff_x22 = *(string **)(unaff_x21 + 0x20);
      if (unaff_x22 != (string *)0x0) {
        unaff_x23 = *(undefined ***)(unaff_x22 + 0x20);
        if ((string *)unaff_x23 != (string *)0x0) {
          unaff_x24 = *(string **)((long)unaff_x23 + 0x20);
          if (unaff_x24 != (string *)0x0) {
            unaff_x25 = *(string **)(unaff_x24 + 0x20);
            if (unaff_x25 != (string *)0x0) {
              unaff_x26 = *(string **)(unaff_x25 + 0x20);
              if (unaff_x26 != (string *)0x0) {
                psVar15 = *(string **)(unaff_x26 + 0x20);
                if (psVar15 != (string *)0x0) {
                  lVar28 = *(long *)(psVar15 + 0x20);
                  if (lVar28 != 0) {
                    FUN_00edbe1c(lVar28);
                    FUN_00f0bd44(lVar28);
                  }
                  unaff_x27 = (undefined **)psVar15;
                  goto switchD_00f10128_caseD_f101c8;
                }
                goto LAB_00f101d4;
              }
              goto switchD_00f10128_caseD_f101e4;
            }
            goto LAB_00f101f4;
          }
          goto LAB_00f10204;
        }
        goto LAB_00f10214;
      }
      goto LAB_00f10224;
    }
    goto LAB_00f10234;
  case (string *)0xf101c8:
switchD_00f10128_caseD_f101c8:
    FUN_00f0ff88(psVar15);
    FUN_00f0bd44(unaff_x27);
LAB_00f101d4:
    FUN_00f0ff88(unaff_x26);
    FUN_00f0bd44(unaff_x26);
switchD_00f10128_caseD_f101e4:
    FUN_00f0ff88(unaff_x25);
    FUN_00f0bd44(unaff_x25);
LAB_00f101f4:
    FUN_00f0ff88(unaff_x24);
    FUN_00f0bd44(unaff_x24);
LAB_00f10204:
    FUN_00f0ff88(unaff_x23);
    FUN_00f0bd44(unaff_x23);
LAB_00f10214:
    FUN_00f0ff88(unaff_x22);
    FUN_00f0bd44(unaff_x22);
LAB_00f10224:
    FUN_00f0ff88(unaff_x21);
switchD_00f10128_caseD_f1022c:
    FUN_00f0bd44(unaff_x21);
LAB_00f10234:
    FUN_00f0ff88(unaff_x20);
    FUN_00f0bd44(unaff_x20);
    goto switchD_00f10128_caseD_f10244;
  case (string *)0xf101e4:
    goto switchD_00f10128_caseD_f101e4;
  case (string *)0xf1022c:
    goto switchD_00f10128_caseD_f1022c;
  case (string *)0xf10244:
    goto switchD_00f10128_caseD_f10244;
  case (string *)0xf10258:
    psVar15 = (string *)(**(code **)(param_1 + 0x18))(param_1);
    break;
  case (string *)0xf10268:
    FUN_00e967b8(param_1);
    FUN_00f0ff88(param_1);
    psVar15 = (string *)FUN_00f0bd44(param_1);
    break;
  case (string *)0xf10284:
    unaff_x20 = &PTR___progname_013b6000;
    psVar15 = (string *)(*(long *)(param_1 + 0x20) + -0x18);
    if (psVar15 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
      param_4 = (char *)(*(long *)(param_1 + 0x20) + -8);
      psVar23 = (string *)0xffffffff;
      do {
        param_3 = (string *)(ulong)*(uint *)param_4;
switchD_00f10128_caseD_f107e4:
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(param_4,0x10);
        if (bVar7) {
          *(int *)param_4 = (int)param_3 + (int)psVar23;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if ((int)param_3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)psVar15);
      }
    }
    paVar16 = (allocator *)(*(long *)(param_1 + 0x18) + -0x18);
    if (paVar16 != *(allocator **)((long)unaff_x20 + 0x1b0)) {
      piVar26 = (int *)(*(long *)(param_1 + 0x18) + -8);
      do {
        iVar13 = *piVar26;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar26,0x10);
        if (bVar7) {
          *piVar26 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy(paVar16);
      }
    }
    if (((byte)param_1[0x11] & 1) != 0) {
      FUN_00f0f7d0(param_1);
    }
    sVar46 = param_1[0x17];
    if (((byte)sVar46 >> 4 & 1) != 0) {
      FUN_00efa6fc(param_1);
      sVar46 = param_1[0x17];
    }
    if (((byte)sVar46 >> 5 & 1) != 0) {
      lVar28 = *(long *)**(undefined8 **)param_1;
      uVar12 = *(uint *)(lVar28 + 0x1b8);
      lVar28 = *(long *)(lVar28 + 0x1a8);
      if (uVar12 == 0) {
LAB_00f10764:
        lVar41 = lVar28 + (ulong)uVar12 * 0x10;
      }
      else {
        uVar17 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar11 >> 9) & uVar12 - 1);
        lVar41 = lVar28 + uVar17 * 0x10;
        psVar15 = *(string **)(lVar28 + uVar17 * 0x10);
        if (param_1 != psVar15) {
          if (psVar15 != (string *)&DAT_fffffffffffffff8) {
            iVar13 = 1;
            do {
              uVar43 = (int)uVar17 + iVar13;
              iVar13 = iVar13 + 1;
              uVar17 = (ulong)(uVar43 & uVar12 - 1);
              lVar41 = lVar28 + uVar17 * 0x10;
              psVar15 = *(string **)(lVar28 + uVar17 * 0x10);
              if (param_1 == psVar15) goto LAB_00f10300;
            } while (psVar15 != (string *)&DAT_fffffffffffffff8);
          }
          goto LAB_00f10764;
        }
      }
LAB_00f10300:
      if (*(void **)(lVar41 + 8) == (void *)0x0) {
        puVar24 = (undefined8 *)**(undefined8 **)param_1;
      }
      else {
        free(*(void **)(lVar41 + 8));
        puVar24 = (undefined8 *)**(undefined8 **)param_1;
        if (((byte)param_1[0x17] >> 5 & 1) == 0) goto LAB_00f10370;
      }
      psVar23 = (string *)*puVar24;
      param_4 = *(char **)(psVar23 + 0x1a8);
      if (*(int *)(psVar23 + 0x1b8) != 0) {
        uVar12 = *(int *)(psVar23 + 0x1b8) - 1;
        param_3 = (string *)(ulong)uVar12;
        psVar15 = (string *)(ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar12);
        psVar34 = (string *)(param_4 + (long)psVar15 * 0x10);
        if (param_1 == *(string **)(param_4 + (long)psVar15 * 0x10)) {
LAB_00f10350:
          *(undefined8 *)psVar34 = 0xfffffffffffffff0;
          *(int *)(psVar23 + 0x1b0) = *(int *)(psVar23 + 0x1b0) + -1;
          *(int *)(psVar23 + 0x1b4) = *(int *)(psVar23 + 0x1b4) + 1;
        }
        else if (*(string **)(param_4 + (long)psVar15 * 0x10) != (string *)&DAT_fffffffffffffff8) {
          param_5 = (string *)0x1;
          goto switchD_00f10128_caseD_f10830;
        }
      }
    }
    goto LAB_00f10370;
  case (string *)0xf1037c:
    if ((0x40 < *(uint *)(param_1 + 0x20)) && (*(void **)(param_1 + 0x18) != (void *)0x0)) {
      operator_delete__(*(void **)(param_1 + 0x18));
    }
    if (((byte)param_1[0x11] & 1) != 0) {
      FUN_00f0f7d0(param_1);
    }
    sVar46 = param_1[0x17];
    if (((byte)sVar46 >> 4 & 1) != 0) {
      FUN_00efa6fc(param_1);
      sVar46 = param_1[0x17];
    }
    if (((byte)sVar46 >> 5 & 1) != 0) {
      psVar23 = *(string **)param_1;
      psVar15 = *(string **)psVar23;
      goto switchD_00f10128_caseD_f103b0;
    }
    goto LAB_00f10148;
  case (string *)0xf103b0:
switchD_00f10128_caseD_f103b0:
    uVar12 = *(uint *)(*(long *)psVar15 + 0x1b8);
    lVar28 = *(long *)(*(long *)psVar15 + 0x1a8);
    if (uVar12 == 0) {
LAB_00f106dc:
      lVar41 = lVar28 + (ulong)uVar12 * 0x10;
    }
    else {
      uVar17 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar12 - 1);
      lVar41 = lVar28 + uVar17 * 0x10;
      psVar15 = *(string **)(lVar28 + uVar17 * 0x10);
      if (param_1 != psVar15) {
        if (psVar15 != (string *)&DAT_fffffffffffffff8) {
          iVar13 = 1;
          do {
            uVar43 = (int)uVar17 + iVar13;
            iVar13 = iVar13 + 1;
            uVar17 = (ulong)(uVar43 & uVar12 - 1);
            lVar41 = lVar28 + uVar17 * 0x10;
            psVar15 = *(string **)(lVar28 + uVar17 * 0x10);
            if (param_1 == psVar15) goto LAB_00f103e4;
          } while (psVar15 != (string *)&DAT_fffffffffffffff8);
        }
        goto LAB_00f106dc;
      }
    }
LAB_00f103e4:
    if (*(void **)(lVar41 + 8) == (void *)0x0) {
      puVar24 = *(undefined8 **)psVar23;
    }
    else {
      free(*(void **)(lVar41 + 8));
      puVar24 = (undefined8 *)**(undefined8 **)param_1;
      if (((byte)param_1[0x17] >> 5 & 1) == 0) goto LAB_00f10148;
    }
    psVar15 = (string *)*puVar24;
    param_4 = *(char **)(psVar15 + 0x1a8);
    if (*(int *)(psVar15 + 0x1b8) != 0) {
      uVar12 = *(int *)(psVar15 + 0x1b8) - 1;
      param_3 = (string *)(ulong)uVar12;
      psVar23 = (string *)(ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar12);
      psVar34 = (string *)(param_4 + (long)psVar23 * 0x10);
      if (param_1 == *(string **)(param_4 + (long)psVar23 * 0x10)) {
LAB_00f10434:
        *(undefined8 *)psVar34 = 0xfffffffffffffff0;
        goto switchD_00f10128_caseD_f1043c;
      }
      if (*(string **)(param_4 + (long)psVar23 * 0x10) != (string *)&DAT_fffffffffffffff8) {
        param_5 = (string *)0x1;
        do {
          iVar13 = (int)param_5;
          param_5 = (string *)(ulong)(iVar13 + 1);
          psVar23 = (string *)(ulong)((int)psVar23 + iVar13 & (uint)param_3);
switchD_00f10128_caseD_f108ac:
          psVar34 = (string *)(param_4 + (long)psVar23 * 0x10);
          if (param_1 == *(string **)(param_4 + (long)psVar23 * 0x10)) goto LAB_00f10434;
          bVar7 = *(string **)(param_4 + (long)psVar23 * 0x10) == (string *)&DAT_fffffffffffffff8;
switchD_00f10128_caseD_f108c4:
        } while (!bVar7);
      }
    }
LAB_00f10148:
    psVar15 = (string *)FUN_00f0bd44(param_1);
    break;
  case (string *)0xf1043c:
switchD_00f10128_caseD_f1043c:
    *(int *)(psVar15 + 0x1b0) = *(int *)(psVar15 + 0x1b0) + -1;
    *(int *)(psVar15 + 0x1b4) = *(int *)(psVar15 + 0x1b4) + 1;
    goto LAB_00f10148;
  case (string *)0xf10458:
    unaff_x25 = *(string **)(param_1 + 0x20);
    psVar15 = (string *)FUN_00fcdc28();
    if (unaff_x25 == psVar15) {
      unaff_x26 = *(string **)(param_1 + 0x28);
      goto switchD_00f10128_caseD_f105e8;
    }
    FUN_00fce240(param_1 + 0x20);
    goto switchD_00f10128_caseD_f10244;
  case (string *)0xf10478:
    FUN_00ec5498(param_1);
    psVar15 = (string *)FUN_00f0bd44(param_1);
    break;
  case (string *)0xf1048c:
    psVar15 = param_1;
  case (string *)0xf10490:
    FUN_00f0ff88(psVar15);
    operator_delete(param_1);
    psVar15 = extraout_x0_00;
    break;
  case (string *)0xf104a0:
    FUN_00ec9450(param_1);
    FUN_00e967b8(param_1);
    if (((byte)param_1[0x11] & 1) != 0) {
      FUN_00f0f7d0(param_1);
    }
    sVar46 = param_1[0x17];
    if (((byte)sVar46 >> 4 & 1) != 0) {
      FUN_00efa6fc(param_1);
      sVar46 = param_1[0x17];
    }
    if (((byte)sVar46 >> 5 & 1) != 0) {
      psVar23 = *(string **)param_1;
      uVar12 = *(uint *)(**(long **)psVar23 + 0x1b8);
      param_3 = (string *)(ulong)uVar12;
      param_4 = *(char **)(**(long **)psVar23 + 0x1a8);
      if (uVar12 != 0) {
        psVar15 = (string *)(ulong)(uVar11 >> 4);
        param_7 = (string *)(ulong)(uVar12 - 1);
        goto switchD_00f10128_caseD_f104e4;
      }
      goto LAB_00f10720;
    }
    goto LAB_00f10570;
  case (string *)0xf104e4:
switchD_00f10128_caseD_f104e4:
    psVar15 = (string *)(ulong)(((uint)psVar15 ^ uVar11 >> 9) & (uint)param_7);
    lVar28 = ((ulong)psVar15 & 0xfffffff) * 0x10;
    param_5 = (string *)(param_4 + lVar28);
    param_6 = *(string **)(param_4 + lVar28);
    bVar7 = param_1 == param_6;
  case (string *)0xf104fc:
    if (!bVar7) {
      if (param_6 != (string *)&DAT_fffffffffffffff8) {
        param_5 = (string *)0x1;
        do {
          iVar13 = (int)param_5;
          psVar15 = (string *)(ulong)((int)psVar15 + iVar13 & (uint)param_7);
          param_5 = (string *)(param_4 + (long)psVar15 * 0x10);
          if (param_1 == *(string **)(param_4 + (long)psVar15 * 0x10)) goto LAB_00f10500;
          bVar7 = *(string **)(param_4 + (long)psVar15 * 0x10) == (string *)&DAT_fffffffffffffff8;
          param_5 = (string *)(ulong)(iVar13 + 1);
switchD_00f10128_caseD_f1071c:
        } while (!bVar7);
      }
LAB_00f10720:
      param_5 = (string *)(param_4 + ((ulong)param_3 & 0xffffffff) * 0x10);
    }
LAB_00f10500:
    if (*(void **)(param_5 + 8) == (void *)0x0) {
      puVar24 = *(undefined8 **)psVar23;
LAB_00f1051c:
      psVar15 = (string *)*puVar24;
      lVar28 = *(long *)(psVar15 + 0x1a8);
      if (*(int *)(psVar15 + 0x1b8) != 0) {
        uVar12 = *(int *)(psVar15 + 0x1b8) - 1;
        uVar17 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar12);
        lVar41 = uVar17 * 0x10;
        if (param_1 == *(string **)(lVar28 + lVar41)) {
LAB_00f10550:
          *(undefined8 *)(lVar28 + lVar41) = 0xfffffffffffffff0;
          *(int *)(psVar15 + 0x1b0) = *(int *)(psVar15 + 0x1b0) + -1;
          psVar23 = (string *)(ulong)(*(int *)(psVar15 + 0x1b4) + 1);
switchD_00f10128_caseD_f1056c:
          *(int *)(psVar15 + 0x1b4) = (int)psVar23;
        }
        else if (*(string **)(lVar28 + lVar41) != (string *)&DAT_fffffffffffffff8) {
          iVar13 = 1;
          do {
            uVar11 = (int)uVar17 + iVar13;
            iVar13 = iVar13 + 1;
            uVar17 = (ulong)(uVar11 & uVar12);
            lVar41 = uVar17 * 0x10;
            if (param_1 == *(string **)(lVar28 + lVar41)) goto LAB_00f10550;
          } while (*(string **)(lVar28 + lVar41) != (string *)&DAT_fffffffffffffff8);
        }
      }
    }
    else {
      free(*(void **)(param_5 + 8));
      puVar24 = (undefined8 *)**(undefined8 **)param_1;
      if (((byte)param_1[0x17] >> 5 & 1) != 0) goto LAB_00f1051c;
    }
LAB_00f10570:
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | 1;
    psVar15 = (string *)FUN_00f0bd44(param_1);
    break;
  case (string *)0xf1056c:
    goto switchD_00f10128_caseD_f1056c;
  case (string *)0xf1058c:
    FUN_00e7d3e8(param_1);
    operator_delete(param_1);
    psVar15 = extraout_x0_01;
    break;
  case (string *)0xf105a0:
    FUN_00ef1c04(param_1);
    operator_delete(param_1);
    psVar15 = extraout_x0_02;
    break;
  case (string *)0xf105e8:
switchD_00f10128_caseD_f105e8:
    if (unaff_x26 != (string *)0x0) {
      unaff_x23 = (undefined **)(unaff_x26 + *(long *)(unaff_x26 + -8) * 0x20);
      while (psVar15 = (string *)unaff_x23, unaff_x26 != (string *)unaff_x23) {
        while (unaff_x23 = (undefined **)(psVar15 + -0x20),
              unaff_x25 != *(string **)(psVar15 + -0x18)) {
          FUN_00fce240(psVar15 + -0x18);
          psVar15 = (string *)unaff_x23;
          if (unaff_x26 == (string *)unaff_x23) goto LAB_00f1061c;
        }
        unaff_x24 = *(string **)(psVar15 + -0x10);
        if (unaff_x24 != (string *)0x0) {
          unaff_x21 = unaff_x24 + *(long *)(unaff_x24 + -8) * 0x20;
          while (psVar15 = unaff_x21, unaff_x24 != unaff_x21) {
            while (unaff_x21 = psVar15 + -0x20, unaff_x25 != *(string **)(psVar15 + -0x18)) {
              FUN_00fce240(psVar15 + -0x18);
              psVar15 = unaff_x21;
              if (unaff_x24 == unaff_x21) goto LAB_00f10660;
            }
            lVar28 = *(long *)(psVar15 + -0x10);
            if (lVar28 != 0) {
              for (lVar41 = lVar28 + *(long *)(lVar28 + -8) * 0x20; lVar28 != lVar41;
                  lVar41 = lVar41 + -0x20) {
                FUN_005deeac(lVar41 + -0x18);
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
              }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
              psVar15 = (string *)(lVar28 + -8);
switchD_00f10128_caseD_f1069c:
              operator_delete__(psVar15);
            }
          }
LAB_00f10660:
          operator_delete__(unaff_x24 + -8);
        }
      }
LAB_00f1061c:
      operator_delete__(unaff_x26 + -8);
    }
switchD_00f10128_caseD_f10244:
    FUN_00f0ff88(param_1);
    psVar15 = (string *)FUN_00f0bd44(param_1);
    break;
  case (string *)0xf1069c:
    goto switchD_00f10128_caseD_f1069c;
  case (string *)0xf1071c:
    goto switchD_00f10128_caseD_f1071c;
  case (string *)0xf107e4:
    goto switchD_00f10128_caseD_f107e4;
  case (string *)0xf10830:
switchD_00f10128_caseD_f10830:
    do {
      iVar13 = (int)param_5;
      param_5 = (string *)(ulong)(iVar13 + 1);
      psVar15 = (string *)(ulong)((int)psVar15 + iVar13 & (uint)param_3);
      psVar34 = (string *)(param_4 + (long)psVar15 * 0x10);
      if (param_1 == *(string **)(param_4 + (long)psVar15 * 0x10)) goto LAB_00f10350;
    } while (*(string **)(param_4 + (long)psVar15 * 0x10) != (string *)&DAT_fffffffffffffff8);
LAB_00f10370:
    operator_delete(param_1);
    psVar15 = extraout_x0;
    break;
  case (string *)0xf108ac:
    goto switchD_00f10128_caseD_f108ac;
  case (string *)0xf108c4:
    goto switchD_00f10128_caseD_f108c4;
  case (string *)0xf1092c:
    psVar23 = *(string **)((long)unaff_x23 + 0xf1012c);
    if (psVar23 != (string *)unaff_x20) {
      if (psVar23 != (string *)&DAT_fffffffffffffff8) {
        iVar13 = 1;
        psVar34 = (string *)0x0;
        do {
          if ((psVar34 == (string *)0x0) && (psVar23 == (string *)&DAT_fffffffffffffff0)) {
            psVar34 = psVar15;
          }
          uVar11 = (int)param_4 + iVar13;
          iVar13 = iVar13 + 1;
          param_4 = (char *)(ulong)(uVar11 & uVar12);
          psVar15 = (string *)((long)unaff_x23 + (long)param_4 * 0x10);
          psVar23 = *(string **)((long)unaff_x23 + (long)param_4 * 0x10);
          if (psVar23 == (string *)unaff_x20) goto LAB_00f10938;
        } while (psVar23 != (string *)&DAT_fffffffffffffff8);
        if (psVar34 != (string *)0x0) {
          psVar15 = psVar34;
        }
      }
      param_4 = (char *)(ulong)(uVar43 << 2);
      param_5 = (string *)(ulong)(*(int *)(param_1 + 0x958) + 1);
      goto switchD_00f10128_caseD_f10bc4;
    }
LAB_00f10938:
    param_1 = *(string **)(psVar15 + 8);
    goto LAB_00f1093c;
  case (string *)0xf10948:
    goto switchD_00f10128_caseD_f10948;
  case (string *)0xf10994:
    goto switchD_00f10128_caseD_f10994;
  case (string *)0xf10a50:
    goto switchD_00f10128_caseD_f10a50;
  case (string *)0xf10a98:
    goto switchD_00f10128_caseD_f10a98;
  case (string *)0xf10ab0:
    goto switchD_00f10128_caseD_f10ab0;
  case (string *)0xf10b00:
    goto switchD_00f10128_caseD_f10b00;
  case (string *)0xf10b18:
    goto switchD_00f10128_caseD_f10b18;
  case (string *)0xf10b78:
    goto switchD_00f10128_caseD_f10b78;
  case (string *)0xf10bc4:
switchD_00f10128_caseD_f10bc4:
    iVar13 = (int)param_5;
    if ((int)param_4 - uVar43 <= (uint)(iVar13 * 4)) {
      uVar12 = uVar43 * 2 - 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_1 + 0x960) = uVar12;
      psVar15 = operator_new((ulong)uVar12 << 4);
      goto switchD_00f10128_caseD_f10c94;
    }
    psVar23 = psVar15;
    if ((uVar43 - *(int *)(param_1 + 0x95c)) - iVar13 <= uVar43 >> 3) {
      uVar17 = (ulong)param_3 & 0xffffffff | ((ulong)param_3 & 0xffffffff) >> 1;
      uVar17 = uVar17 | uVar17 >> 2;
      uVar17 = uVar17 | uVar17 >> 4;
      uVar17 = uVar17 | uVar17 >> 8;
      uVar12 = ((uint)uVar17 | (uint)(uVar17 >> 0x10)) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_1 + 0x960) = uVar12;
      puVar24 = operator_new((ulong)uVar12 << 4);
      *(undefined8 **)(param_1 + 0x950) = puVar24;
      if ((string *)unaff_x23 == (string *)0x0) {
        uVar12 = *(uint *)(param_1 + 0x960);
        *(undefined4 *)(param_1 + 0x958) = 0;
        *(undefined4 *)(param_1 + 0x95c) = 0;
        puVar45 = puVar24 + (ulong)uVar12 * 2;
        if (puVar24 != puVar45) {
          do {
            if (puVar24 != (undefined8 *)0x0) {
              *puVar24 = 0xfffffffffffffff8;
            }
            puVar24 = puVar24 + 2;
          } while (puVar45 != puVar24);
          goto LAB_00f10ef0;
        }
        iVar13 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x958) = 0;
        *(undefined4 *)(param_1 + 0x95c) = 0;
        puVar45 = puVar24 + (ulong)*(uint *)(param_1 + 0x960) * 2;
        for (; psVar15 = (string *)unaff_x23, puVar24 != puVar45; puVar24 = puVar24 + 2) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
          if (puVar24 != (undefined8 *)0x0) {
            *puVar24 = 0xfffffffffffffff8;
          }
        }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        for (; psVar15 != (string *)((long)unaff_x23 + ((ulong)unaff_x21 & 0xffffffff) * 0x10);
            psVar15 = psVar15 + 0x10) {
          uVar17 = *(ulong *)psVar15;
          if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
            lVar28 = *(long *)(param_1 + 0x950);
            if (*(int *)(param_1 + 0x960) == 0) {
LAB_00f10d4c:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xf10d58);
              uRam0000000000000000 = uVar17;
              (*pcVar6)();
            }
            uVar12 = *(int *)(param_1 + 0x960) - 1;
            uVar33 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar12);
            puVar37 = (ulong *)(lVar28 + uVar33 * 0x10);
            uVar38 = *(ulong *)(lVar28 + uVar33 * 0x10);
            if ((uVar17 != uVar38) && (uVar38 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar39 = (ulong *)0x0;
              do {
                if ((puVar39 == (ulong *)0x0) && (uVar38 == 0xfffffffffffffff0)) {
                  puVar39 = puVar37;
                }
                uVar11 = (int)uVar33 + iVar13;
                iVar13 = iVar13 + 1;
                uVar33 = (ulong)(uVar11 & uVar12);
                puVar37 = (ulong *)(lVar28 + uVar33 * 0x10);
                uVar38 = *(ulong *)(lVar28 + uVar33 * 0x10);
                if (uVar17 == uVar38) goto LAB_00f10e00;
              } while (uVar38 != 0xfffffffffffffff8);
              if (puVar39 != (ulong *)0x0) {
                puVar37 = puVar39;
              }
            }
LAB_00f10e00:
            *puVar37 = uVar17;
            puVar37[1] = *(ulong *)(psVar15 + 8);
            *(int *)(param_1 + 0x958) = *(int *)(param_1 + 0x958) + 1;
          }
        }
        operator_delete(unaff_x23);
LAB_00f10ef0:
        puVar24 = *(undefined8 **)(param_1 + 0x950);
        uVar12 = *(uint *)(param_1 + 0x960);
        iVar13 = *(int *)(param_1 + 0x958) + 1;
      }
      if (uVar12 == 0) goto LAB_00f10ed8;
      uVar17 = (ulong)(uVar12 - 1 & uVar44);
      psVar15 = (string *)(puVar24 + (uVar17 & 0xfffffff) * 2);
      psVar34 = (string *)puVar24[(uVar17 & 0xfffffff) * 2];
      psVar23 = psVar15;
      if ((psVar34 != (string *)unaff_x20) && (psVar34 != (string *)&DAT_fffffffffffffff8)) {
        iVar14 = 1;
        psVar36 = (string *)0x0;
        do {
          if ((psVar36 == (string *)0x0) && (psVar34 == (string *)&DAT_fffffffffffffff0)) {
            psVar36 = psVar15;
          }
          uVar11 = (int)uVar17 + iVar14;
          iVar14 = iVar14 + 1;
          uVar17 = (ulong)(uVar11 & uVar12 - 1);
          psVar15 = (string *)(puVar24 + uVar17 * 2);
          psVar34 = (string *)puVar24[uVar17 * 2];
          psVar23 = psVar15;
          if (psVar34 == (string *)unaff_x20) goto LAB_00f10be8;
        } while (psVar34 != (string *)&DAT_fffffffffffffff8);
        psVar23 = psVar36;
        if (psVar36 == (string *)0x0) {
          psVar23 = psVar15;
        }
      }
    }
    goto LAB_00f10be8;
  case (string *)0xf10c48:
    goto switchD_00f10128_caseD_f10c48;
  case (string *)0xf10c94:
switchD_00f10128_caseD_f10c94:
    *(string **)(param_1 + 0x950) = psVar15;
    if ((string *)unaff_x23 != (string *)0x0) {
      psVar23 = (string *)(ulong)*(uint *)(param_1 + 0x960);
      *(undefined4 *)(param_1 + 0x958) = 0;
      param_5 = (string *)((long)unaff_x23 + ((ulong)unaff_x21 & 0xffffffff) * 0x10);
      goto switchD_00f10128_caseD_f10cac;
    }
    uVar12 = *(uint *)(param_1 + 0x960);
    *(undefined4 *)(param_1 + 0x958) = 0;
    *(undefined4 *)(param_1 + 0x95c) = 0;
    psVar23 = psVar15 + (ulong)uVar12 * 0x10;
    if (psVar15 != psVar23) {
      do {
        if (psVar15 != (string *)0x0) {
          *(undefined8 *)psVar15 = 0xfffffffffffffff8;
        }
        psVar15 = psVar15 + 0x10;
      } while (psVar23 != psVar15);
      goto LAB_00f10e50;
    }
    iVar13 = 1;
    goto LAB_00f10e60;
  case (string *)0xf10cac:
switchD_00f10128_caseD_f10cac:
    *(undefined4 *)(param_1 + 0x95c) = 0;
    psVar23 = psVar15 + (long)psVar23 * 0x10;
    for (; psVar15 != psVar23; psVar15 = psVar15 + 0x10) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (psVar15 != (string *)0x0) {
        *(undefined8 *)psVar15 = 0xfffffffffffffff8;
      }
    }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    psVar15 = (string *)unaff_x23;
    if ((string *)unaff_x23 != param_5) {
      do {
        uVar17 = *(ulong *)psVar15;
        if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
          lVar28 = *(long *)(param_1 + 0x950);
          if (*(int *)(param_1 + 0x960) == 0) goto LAB_00f10d4c;
          uVar12 = *(int *)(param_1 + 0x960) - 1;
          uVar33 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar12);
          param_7 = (string *)(lVar28 + uVar33 * 0x10);
          uVar38 = *(ulong *)(lVar28 + uVar33 * 0x10);
          if ((uVar17 != uVar38) && (uVar38 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            psVar23 = (string *)0x0;
            do {
              if ((psVar23 == (string *)0x0) && (uVar38 == 0xfffffffffffffff0)) {
                psVar23 = param_7;
              }
              uVar11 = (int)uVar33 + iVar13;
              iVar13 = iVar13 + 1;
              uVar33 = (ulong)(uVar11 & uVar12);
              param_7 = (string *)(lVar28 + uVar33 * 0x10);
              uVar38 = *(ulong *)(lVar28 + uVar33 * 0x10);
              if (uVar17 == uVar38) goto LAB_00f10d08;
            } while (uVar38 != 0xfffffffffffffff8);
            if (psVar23 != (string *)0x0) {
              param_7 = psVar23;
            }
          }
LAB_00f10d08:
          *(ulong *)param_7 = uVar17;
switchD_00f10128_caseD_f10d0c:
          *(undefined8 *)(param_7 + 8) = *(undefined8 *)(psVar15 + 8);
          *(int *)(param_1 + 0x958) = *(int *)(param_1 + 0x958) + 1;
        }
        psVar15 = psVar15 + 0x10;
      } while (param_5 != psVar15);
    }
    operator_delete(unaff_x23);
LAB_00f10e50:
    psVar15 = *(string **)(param_1 + 0x950);
    uVar12 = *(uint *)(param_1 + 0x960);
    iVar13 = *(int *)(param_1 + 0x958) + 1;
LAB_00f10e60:
    if (uVar12 == 0) {
LAB_00f10ed8:
      *(int *)(param_1 + 0x958) = iVar13;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf10ee8);
      (*pcVar6)();
    }
    uVar17 = (ulong)(uVar12 - 1 & ((uint)((ulong)unaff_x20 >> 4) & 0xfffffff ^ (uint)unaff_x20 >> 9)
                    );
    psVar23 = psVar15 + uVar17 * 0x10;
    psVar34 = *(string **)(psVar15 + uVar17 * 0x10);
    if ((psVar34 != (string *)unaff_x20) && (psVar34 != (string *)&DAT_fffffffffffffff8)) {
      iVar14 = 1;
      psVar36 = (string *)0x0;
      do {
        if ((psVar36 == (string *)0x0) && (psVar34 == (string *)&DAT_fffffffffffffff0)) {
          psVar36 = psVar23;
        }
        uVar11 = (int)uVar17 + iVar14;
        iVar14 = iVar14 + 1;
        uVar17 = (ulong)(uVar11 & uVar12 - 1);
        psVar23 = psVar15 + uVar17 * 0x10;
        psVar34 = *(string **)(psVar15 + uVar17 * 0x10);
        if (psVar34 == (string *)unaff_x20) goto LAB_00f10be8;
      } while (psVar34 != (string *)&DAT_fffffffffffffff8);
      if (psVar36 != (string *)0x0) {
        psVar23 = psVar36;
      }
    }
LAB_00f10be8:
    *(int *)(param_1 + 0x958) = iVar13;
    if (*(long *)psVar23 != -8) {
      *(int *)(param_1 + 0x95c) = *(int *)(param_1 + 0x95c) + -1;
    }
    *(undefined ***)psVar23 = unaff_x20;
    param_1 = (string *)0x0;
    *(undefined8 *)(psVar23 + 8) = 0;
LAB_00f1093c:
    psVar15 = *(string **)(param_1 + 0x10);
    bVar7 = psVar15 == (string *)0x0;
switchD_00f10128_caseD_f10948:
    unaff_x30 = (string *)0x0;
    uStack_18 = psVar15;
    if ((bVar7 || psVar15 == (string *)&DAT_fffffffffffffff8) ||
       (psVar15 == (string *)&DAT_fffffffffffffff0)) {
      psVar25 = (string *)0x0;
      psVar15 = (string *)0x0;
      unaff_x23 = (undefined **)((long)register0x00000008 + -0x28);
    }
    else {
      unaff_x23 = (undefined **)((long)register0x00000008 + -0x28);
      psVar15 = (string *)(*(ulong *)param_1 & 0xfffffffffffffff8);
      psVar23 = *(string **)psVar15;
      *(undefined ***)psVar15 = unaff_x23;
      unaff_x30 = psVar23;
switchD_00f10128_caseD_f10994:
      psVar25 = (string *)0x0;
      if (psVar23 != (string *)0x0) {
        *(ulong *)psVar23 = *(ulong *)psVar23 & 7 | (ulong)((long)unaff_x23 + 8);
        psVar25 = unaff_x30;
      }
    }
    unaff_x20 = (undefined **)
                (ulong)(unaff_x24 != (string *)&DAT_fffffffffffffff0 &&
                       (unaff_x24 != (string *)0x0 && unaff_x24 != (string *)&DAT_fffffffffffffff8))
    ;
    unaff_x22 = (string *)&DAT_fffffffffffffff0;
    unaff_x21 = (string *)&LAB_009b523c;
    unaff_x25 = (string *)((long)unaff_x23 + 8);
    do {
      psVar15 = (string *)((ulong)psVar15 & 0xfffffffffffffff8);
      *(string **)psVar15 = psVar25;
switchD_00f10128_caseD_f10a50:
      if (unaff_x30 == (string *)0x0) {
        param_3 = *(string **)**(undefined8 **)uStack_18;
        param_4 = *(char **)(param_3 + 0x950);
        if (param_4 <= psVar15) {
          param_6 = (string *)(ulong)*(uint *)(param_3 + 0x960);
          psVar23 = uStack_18;
          if (psVar15 < (string *)(param_4 + (long)param_6 * 0x10)) {
switchD_00f10128_caseD_f10b00:
            if ((int)param_6 != 0) {
              uVar12 = (int)param_6 - 1;
              param_6 = (string *)(ulong)uVar12;
              psVar15 = (string *)
                        (ulong)(((uint)((ulong)psVar23 >> 4) & 0xfffffff ^ (uint)psVar23 >> 9) &
                               uVar12);
              param_5 = (string *)((long)psVar15 << 4);
switchD_00f10128_caseD_f10b18:
              psVar34 = (string *)(param_4 + (long)param_5);
              if (psVar23 != *(string **)(param_4 + (long)param_5)) {
                if (*(string **)(param_4 + (long)param_5) == (string *)&DAT_fffffffffffffff8)
                goto LAB_00f10b48;
                param_5 = (string *)0x1;
                while( true ) {
                  iVar13 = (int)param_5;
                  param_5 = (string *)(ulong)(iVar13 + 1);
                  psVar15 = (string *)(ulong)((int)psVar15 + iVar13 & (uint)param_6);
                  psVar34 = (string *)(param_4 + (long)psVar15 * 0x10);
                  if (psVar23 == *(string **)(param_4 + (long)psVar15 * 0x10)) break;
                  if (*(string **)(param_4 + (long)psVar15 * 0x10) ==
                      (string *)&DAT_fffffffffffffff8) goto LAB_00f10b48;
switchD_00f10128_caseD_f10c48:
                }
              }
              *(string **)psVar34 = unaff_x22;
              *(int *)(param_3 + 0x958) = *(int *)(param_3 + 0x958) + -1;
              *(int *)(param_3 + 0x95c) = *(int *)(param_3 + 0x95c) + 1;
              psVar23 = uStack_18;
            }
LAB_00f10b48:
            psVar23[0x11] = (string)((byte)psVar23[0x11] & 0xfe);
          }
        }
      }
      else {
        *(ulong *)unaff_x30 = (ulong)psVar15 | *(ulong *)unaff_x30 & 7;
      }
      unaff_x28 = param_1 + 8;
      psVar23 = *(string **)unaff_x28;
      *(undefined ***)(param_1 + 8) = unaff_x23;
      psVar25 = psVar23;
      if (psVar23 == (string *)0x0) {
        uVar12 = (uint)(*(ulong *)param_1 >> 1) & 3;
        if (uVar12 == 1) goto switchD_00f10128_caseD_f10ab0;
        psVar15 = unaff_x28;
        if (uVar12 != 3) goto LAB_00f10b70;
LAB_00f109f4:
        psVar23 = *(string **)(param_1 + 0x10);
        if (unaff_x24 != psVar23) {
          if ((psVar23 != (string *)0x0 && psVar23 != (string *)&DAT_fffffffffffffff8) &&
             (psVar23 != (string *)&DAT_fffffffffffffff0)) {
            FUN_00f0f6e0(param_1);
          }
          *(string **)(param_1 + 0x10) = unaff_x24;
          if ((int)unaff_x20 != 0) {
            FUN_00f0ea28(param_1);
          }
        }
      }
      else {
        psVar15 = (string *)(*(ulong *)psVar23 & 7);
switchD_00f10128_caseD_f10a98:
        *(ulong *)psVar23 = (ulong)psVar15 | (ulong)unaff_x25;
        uVar12 = (uint)(*(ulong *)param_1 >> 1) & 3;
        if (uVar12 == 1) {
switchD_00f10128_caseD_f10ab0:
          psVar15 = unaff_x28;
          if (*(string **)(*(long *)(param_1 + -8) + 0x10) != unaff_x21) {
            (*(code *)*(string **)(*(long *)(param_1 + -8) + 0x10))(param_1 + -8);
          }
        }
        else {
          psVar15 = unaff_x28;
          if (uVar12 == 3) goto LAB_00f109f4;
        }
      }
      if (psVar25 == (string *)0x0) goto LAB_00f10b70;
      param_1 = psVar25;
      unaff_x30 = psVar25;
    } while( true );
  case (string *)0xf10d0c:
    goto switchD_00f10128_caseD_f10d0c;
  case (string *)0xf13964:
    do {
      iVar13 = (int)psVar23;
      if (iVar13 == *(int *)(psVar15 + 4)) {
        psVar15 = param_3 + 0x14;
        break;
      }
      if (iVar13 == *(int *)(psVar15 + 8)) {
        psVar15 = param_3 + 0x18;
        break;
      }
      if (iVar13 == *(int *)(psVar15 + 0xc)) {
        psVar15 = param_3 + 0x1c;
        break;
      }
      param_3 = psVar15;
LAB_00f1398c:
      uVar12 = (uint)psVar23;
      param_4 = param_4 + -1;
      psVar15 = param_3 + 0x10;
      if ((string *)param_4 == (string *)0x0) goto LAB_00f13998;
    } while (uVar12 != *(uint *)(param_3 + 0x10));
LAB_00f139c4:
    if (param_6 != psVar15) {
      param_14 = (char *)CONCAT62(param_14._2_6_,0x105);
      _iStack0000000000000018 = (char *)unaff_x24;
      FUN_00f12934(*(undefined8 *)unaff_x26,unaff_x26 + 0x48);
      sVar46 = unaff_x25[0x10];
      goto LAB_00f13724;
    }
LAB_00f138b4:
    do {
      sVar46 = unaff_x25[0x10];
LAB_00f13724:
      do {
        if ((byte)sVar46 < 4) {
          lVar28 = *(long *)(unaff_x25 + 0x28);
          lVar41 = *(long *)(unaff_x26 + 8);
          if (lVar28 != lVar41) {
            _iStack0000000000000018 = "Referencing global in another module!";
            param_14 = (char *)CONCAT62(param_14._2_6_,0x100);
            param_14 = (char *)CONCAT71(param_14._1_7_,3);
            FUN_00f12934(*(undefined8 *)unaff_x26,unaff_x26 + 0x48,&stack0x00000018);
            lVar18 = *(long *)unaff_x26;
            if (lVar18 != 0) {
              if (local_8 != (string *)0x0) {
                FUN_00f1304c();
                lVar18 = *(long *)unaff_x26;
              }
              FUN_00f12a24(lVar18,lVar41);
              FUN_00f1304c();
              FUN_00f12a24(*(undefined8 *)unaff_x26,lVar28);
            }
            goto LAB_00f137ec;
          }
        }
        else {
          auVar47 = FUN_0094f5a4(unaff_x25);
          puVar45 = auVar47._8_8_;
          puVar24 = auVar47._0_8_;
          if (puVar24 != puVar45) {
            do {
              while (psVar15 = (string *)*puVar24, 0x10 < (byte)psVar15[0x10]) {
LAB_00f1374c:
                puVar24 = puVar24 + 3;
                if (puVar45 == puVar24) goto LAB_00f137e4;
              }
              _iStack0000000000000018 = (char *)psVar15;
              auVar48 = FUN_005deaf0(param_1,psVar15);
              plVar21 = auVar48._0_8_;
              if (*(long *)(unaff_x26 + 0x310) == *(long *)(unaff_x26 + 0x318)) {
                plVar35 = (long *)(*(long *)(unaff_x26 + 0x310) +
                                  (ulong)*(uint *)(param_1 + 0x14) * 8);
              }
              else {
                plVar35 = (long *)(*(long *)(unaff_x26 + 0x318) +
                                  (ulong)*(uint *)(param_1 + 0x10) * 8);
              }
              if (plVar21 != plVar35) {
                lVar28 = *plVar21;
                while ((lVar28 + 2U < 2 && (plVar21 = plVar21 + 1, plVar21 != plVar35))) {
                  lVar28 = *plVar21;
                }
              }
              if ((auVar48._8_4_ & 0xff) == 0) goto LAB_00f1374c;
              if (param_16._4_4_ <= (uint)param_16) {
                FUN_00ffe354();
              }
              puVar24 = puVar24 + 3;
              *(undefined **)(param_15 + (ulong)(uint)param_16 * 8) = *unaff_x23;
              param_16 = CONCAT44(param_16._4_4_,(uint)param_16 + 1);
            } while (puVar45 != puVar24);
          }
        }
LAB_00f137e4:
        if ((uint)param_16 == 0) {
LAB_00f137ec:
          if (param_15 == unaff_x21 + 0x10) {
            return param_15;
          }
          free(param_15);
          return extraout_x0_03;
        }
        unaff_x25 = *(string **)(param_15 + (param_16 & 0xffffffff) * 8 + -8);
        param_16 = CONCAT44(param_16._4_4_,(uint)param_16 + -1);
        sVar46 = unaff_x25[0x10];
      } while (sVar46 != (string)0x5);
      sVar10 = *(short *)(unaff_x25 + 0x12);
      if (sVar10 == 0x30) {
        cVar8 = FUN_00ed4cf4(0x30,*(undefined8 *)
                                   (unaff_x25 +
                                   ((ulong)*(uint *)(unaff_x25 + 0x14) & 0xfffffff) * -0x18),
                             *(undefined8 *)unaff_x25);
        if (cVar8 == '\0') {
          _iStack0000000000000018 = "Invalid bitcast";
          param_14 = (char *)CONCAT62(param_14._2_6_,0x100);
          param_14 = (char *)CONCAT71(param_14._1_7_,3);
          FUN_00f12934(*(undefined8 *)unaff_x26,unaff_x26 + 0x48);
          if (*(long *)unaff_x26 == 0) goto LAB_00f138b4;
          FUN_00f1304c();
          sVar46 = unaff_x25[0x10];
          goto LAB_00f13724;
        }
        sVar10 = *(short *)(unaff_x25 + 0x12);
      }
      if ((ushort)(sVar10 - 0x2eU) < 2) {
        if (sVar10 == 0x2f) {
          lVar28 = *(long *)unaff_x25;
          param_10 = unaff_x22;
        }
        else {
          lVar28 = **(long **)(unaff_x25 + ((ulong)*(uint *)(unaff_x25 + 0x14) & 0xfffffff) * -0x18)
          ;
          param_10 = (string *)unaff_x20;
        }
        param_11 = (string *)&DAT_00000030;
        if (*(char *)(lVar28 + 8) == '\x10') {
          lVar28 = **(long **)(lVar28 + 0x10);
        }
        psVar15 = *(string **)(*(long *)(unaff_x26 + 0x38) + 0x180);
        lVar41 = (ulong)*(uint *)(*(long *)(unaff_x26 + 0x38) + 0x188) * 4;
        param_4 = (char *)(lVar41 >> 4);
        param_6 = psVar15 + lVar41;
        uVar12 = *(uint *)(lVar28 + 8) >> 8;
        psVar23 = (string *)(ulong)uVar12;
        if ((string *)param_4 != (string *)0x0) {
          if (uVar12 == *(uint *)psVar15) goto LAB_00f139c4;
          if (uVar12 == *(uint *)(psVar15 + 4)) {
            psVar15 = psVar15 + 4;
            goto LAB_00f139c4;
          }
          if (uVar12 == *(uint *)(psVar15 + 8)) {
            psVar15 = psVar15 + 8;
          }
          else {
            param_3 = psVar15;
            if (uVar12 != *(uint *)(psVar15 + 0xc)) goto LAB_00f1398c;
            psVar15 = psVar15 + 0xc;
          }
          goto LAB_00f139c4;
        }
LAB_00f13998:
        lVar28 = (long)param_6 - (long)psVar15 >> 2;
        if (lVar28 == 2) {
LAB_00f13a9c:
          if (uVar12 == *(uint *)psVar15) goto LAB_00f139c4;
          psVar15 = psVar15 + 4;
        }
        else {
          if (lVar28 == 3) {
            if (uVar12 != *(uint *)psVar15) {
              psVar15 = psVar15 + 4;
              goto LAB_00f13a9c;
            }
            goto LAB_00f139c4;
          }
          if (lVar28 != 1) {
            sVar46 = unaff_x25[0x10];
            goto LAB_00f13724;
          }
        }
        if (uVar12 == *(uint *)psVar15) goto LAB_00f139c4;
        sVar46 = unaff_x25[0x10];
        goto LAB_00f13724;
      }
    } while( true );
  case (string *)0xf14dc0:
    lVar41 = *(long *)psVar15;
    if (lVar41 == 0) {
      psVar23 = (string *)0x1;
      *(undefined1 *)(lVar28 + 0xf10174) = 1;
    }
    else {
      FUN_01011af4(0xf1012c,lVar41);
      puVar19 = *(undefined1 **)(lVar41 + 0x18);
      if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
        *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
        *puVar19 = 10;
        psVar23 = *(string **)psVar15;
      }
      else {
        FUN_0101f140(lVar41,10);
        psVar23 = *(string **)psVar15;
      }
      *(undefined1 *)(lVar28 + 0xf10174) = 1;
      if ((psVar23 != (string *)0x0) && (*(long *)param_3 != 0)) {
        psVar15 = (string *)FUN_00f1304c(psVar15);
        return psVar15;
      }
    }
    return psVar23;
  case (string *)0xf161a4:
    puVar19 = *(undefined1 **)((long)unaff_x20 + 0x18);
    if (puVar19 < *(undefined1 **)((long)unaff_x20 + 0x10)) {
      *(undefined1 **)((long)unaff_x20 + 0x18) = puVar19 + 1;
      *puVar19 = 10;
      lVar28 = *(long *)param_1;
    }
    else {
      FUN_0101f140();
      lVar28 = *(long *)param_1;
    }
    param_1[0x48] = (string)0x1;
    if (lVar28 == 0) {
      return (string *)0x0;
    }
    psVar15 = (string *)FUN_00f1304c(param_1);
    return psVar15;
  case (string *)0xf182c0:
    param_1 = *(string **)unaff_x21;
    psVar23 = (string *)0x1;
    psVar15 = (string *)(lVar28 + 0xf1096c);
    param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
    param_19 = (string *)CONCAT71(param_19._1_7_,3);
    param_17 = (char *)psVar15;
  case (string *)0xf182dc:
    if (param_1 == (string *)0x0) {
      unaff_x21[0x48] = SUB81(psVar23,0);
    }
    else {
switchD_00f10128_caseD_f182e0:
      FUN_01011af4(&param_17,param_1);
      puVar19 = *(undefined1 **)(param_1 + 0x18);
      if (puVar19 < *(undefined1 **)(param_1 + 0x10)) {
        *(undefined1 **)(param_1 + 0x18) = puVar19 + 1;
        *puVar19 = 10;
        lVar28 = *(long *)unaff_x21;
      }
      else {
        FUN_0101f140(param_1,10);
        lVar28 = *(long *)unaff_x21;
      }
      unaff_x21[0x48] = (string)0x1;
      psVar15 = (string *)0x0;
      if (lVar28 != 0) {
        psVar15 = (string *)FUN_00f1304c();
      }
    }
    return psVar15;
  case (string *)0xf182e0:
    goto switchD_00f10128_caseD_f182e0;
  case (string *)0xf1b6c0:
switchD_00f10128_caseD_f1b6c0:
    FUN_00f13e54();
    if (*(long *)unaff_x21 != 0) {
      FUN_00f13df8();
      FUN_00f13df8();
      goto switchD_00f10128_caseD_f1b6e4;
    }
LAB_00f1ab18:
    param_1 = (string *)((ulong)*(uint *)((long)unaff_x27 + 8) * -8);
LAB_00f1ab20:
    param_1 = (string *)((long)unaff_x27 + (long)param_1);
    if ((string *)unaff_x27 != param_1) {
      do {
        while (pbVar42 = *(byte **)param_1, pbVar42 == (byte *)0x0) {
LAB_00f1ab50:
          param_1 = param_1 + 8;
          if ((string *)unaff_x27 == param_1) goto LAB_00f1ab94;
        }
        bVar9 = *pbVar42;
        if (bVar9 == 2) {
          local_8 = (string *)0x12fc3f0;
          param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
          param_10 = (string *)CONCAT71(param_10._1_7_,3);
          FUN_00f12934(*(undefined8 *)unaff_x21,unaff_x21 + 0x48,&local_8);
          if (*(long *)unaff_x21 == 0) {
            return (string *)0x0;
          }
          FUN_00f13df8();
          psVar15 = (string *)FUN_00f13df8();
          return psVar15;
        }
        if (0x1a < bVar9 - 4) {
          if (bVar9 == 1) {
            if (*(long **)(pbVar42 + 0x80) == (long *)0x0) {
              local_8 = (string *)0x12fc418;
              param_10 = (string *)CONCAT71(CONCAT61(param_10._2_6_,1),3);
              FUN_00f12934(*(undefined8 *)unaff_x21,unaff_x21 + 0x48,&local_8);
              if (*(long *)unaff_x21 != 0) {
                FUN_00f13df8();
              }
            }
            else if (*(char *)(**(long **)(pbVar42 + 0x80) + 8) == '\b') {
              local_8 = (string *)0x12fc430;
              param_10 = (string *)CONCAT71(CONCAT61(param_10._2_6_,1),3);
              FUN_00f12934(*(undefined8 *)unaff_x21,unaff_x21 + 0x48,&local_8);
              if (*(long *)unaff_x21 != 0) {
                FUN_00f13df8();
                FUN_00f1304c();
              }
            }
          }
          goto LAB_00f1ab50;
        }
        param_1 = param_1 + 8;
        FUN_00f1ccfc();
      } while ((string *)unaff_x27 != param_1);
    }
LAB_00f1ab94:
    if (((byte)*(string *)((long)unaff_x27 + 1) & 0x7f) == 2) {
      local_8 = (string *)0x12fc460;
    }
    else {
      if (*(int *)((long)unaff_x27 + 0xc) == 0) {
        return (string *)0x0;
      }
      local_8 = (string *)0x12fc658;
    }
    param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
    param_10 = (string *)CONCAT71(param_10._1_7_,3);
    psVar15 = (string *)FUN_00f15a74();
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    return psVar15;
  case (string *)0xf1b6e4:
switchD_00f10128_caseD_f1b6e4:
    goto LAB_00f1ab18;
  case (string *)0xf1b9d4:
    if (uVar12 != 4) {
      local_8 = (string *)0x12fc040;
      param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
      param_10 = (string *)CONCAT71(param_10._1_7_,3);
      goto switchD_00f10128_caseD_f1b6c0;
    }
    if ((*(byte **)(param_4 + 0x28) == (byte *)0x0) || (**(byte **)(param_4 + 0x28) - 0xb < 4)) {
      uVar12 = *(uint *)((long)unaff_x27 + 0x1c);
      if (((uVar12 & 0x6000) == 0x6000) || ((uVar12 & 0xc00000) == 0xc00000)) {
        local_8 = (string *)0x12fc488;
        param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
        param_10 = (string *)CONCAT71(param_10._1_7_,3);
        FUN_00f13e54();
        if (*(long *)unaff_x21 != 0) {
          FUN_00f13df8();
        }
      }
      else if (((uVar12 >> 0xb & 1) == 0) ||
              ((((string *)unaff_x20 != (string *)0x0 && (*(int *)((long)unaff_x20 + 8) == 1)) &&
               (*(short *)(*(long *)((long)unaff_x20 + -8) + 2) == 0x21)))) {
        if (*(long *)(param_4 + 0x30) != 0) {
          FUN_00f13fec();
          psVar15 = (string *)(ulong)*(ushort *)((long)unaff_x27 + 2);
          param_1 = (string *)((ulong)*(uint *)((long)unaff_x27 + 8) * -8);
          param_4 = (char *)((long)unaff_x27 + (long)param_1);
        }
        if (((int)psVar15 != 2) && ((int)psVar15 != 0x17)) {
LAB_00f1bfdc:
          if ((*(char **)(param_4 + 0x40) != (char *)0x0) &&
             ((**(char **)(param_4 + 0x40) != '\f' || (*(short *)((long)unaff_x27 + 2) != 0x33)))) {
            local_8 = (string *)0x12fc4c0;
            param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
            param_10 = (string *)CONCAT71(param_10._1_7_,3);
            FUN_00f13e54();
            param_1 = (string *)((ulong)*(uint *)((long)unaff_x27 + 8) * -8);
          }
          goto LAB_00f1ab20;
        }
        if (*(string *)unaff_x27 == (string)0xf) {
          if (*(long *)param_4 != 0) goto LAB_00f1c2d4;
          param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
          param_10 = (string *)CONCAT71(param_10._1_7_,3);
        }
        else {
          lVar28 = *(long *)param_4;
          if ((lVar28 == 0) || (*(long *)(lVar28 + (ulong)*(uint *)(lVar28 + 8) * -8) == 0)) {
            param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
            param_10 = (string *)CONCAT71(param_10._1_7_,3);
          }
          else {
LAB_00f1c2d4:
            FUN_00ef0c6c();
            if (extraout_x1 != 0) {
              param_1 = (string *)((ulong)*(uint *)((long)unaff_x27 + 8) * -8);
              param_4 = (char *)((long)unaff_x27 + (long)param_1);
              goto LAB_00f1bfdc;
            }
            param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
            param_10 = (string *)CONCAT71(param_10._1_7_,3);
          }
        }
        local_8 = (string *)0x12fc4a0;
        FUN_00f13e54();
        if (*(long *)unaff_x21 != 0) {
          FUN_00f13df8();
          FUN_00f13df8();
        }
      }
      else {
        local_8 = (string *)0x12fc008;
        param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
        param_10 = (string *)CONCAT71(param_10._1_7_,3);
        FUN_00f13e54();
        if (*(long *)unaff_x21 != 0) {
          FUN_00f13df8();
        }
      }
    }
    else {
      param_10 = (string *)CONCAT62(param_10._2_6_,0x100);
      local_8 = (string *)0x12fbff0;
      param_10 = (string *)CONCAT71(param_10._1_7_,3);
      FUN_00f13e54();
      if (*(long *)unaff_x21 != 0) {
        FUN_00f13df8();
        FUN_00f13df8();
      }
    }
    goto LAB_00f1ab18;
  case (string *)0xf261e8:
    iVar13 = FUN_007f1fe0();
    if (iVar13 == 0) {
      uVar20 = *(undefined8 *)unaff_x28;
      param_26 = "gc.statepoint: insufficient arguments";
LAB_00f24c3c:
      param_28 = (char *)CONCAT62(param_28._2_6_,0x100);
      param_28 = (char *)CONCAT71(param_28._1_7_,3);
      FUN_00f12934(uVar20,unaff_x28 + 0x48,&param_26);
    }
    else {
      lVar28 = *(long *)(unaff_x24 + ((ulong)*(uint *)(unaff_x24 + 0x14) & 0xfffffff) * -0x18 + 0x48
                        );
      if (*(char *)(lVar28 + 0x10) != '\r') {
        uVar20 = *(undefined8 *)unaff_x28;
        param_26 = "gc.statement: number of call arguments must be constant integer";
        goto LAB_00f24c3c;
      }
      if (*(uint *)(lVar28 + 0x20) < 0x41) {
        iVar13 = (int)*(undefined8 *)(lVar28 + 0x18);
      }
      else {
        iVar13 = (int)**(undefined8 **)(lVar28 + 0x18);
      }
      uVar12 = FUN_007f1fe0();
      if (uVar12 <= iVar13 + 5U) {
        uVar20 = *(undefined8 *)unaff_x28;
        param_26 = "gc.statepoint: mismatch in number of call arguments";
        goto LAB_00f24c3c;
      }
      lVar28 = *(long *)(unaff_x24 +
                        (ulong)(iVar13 + 5U) * 0x18 +
                        ((ulong)*(uint *)(unaff_x24 + 0x14) & 0xfffffff) * -0x18);
      if (*(char *)(lVar28 + 0x10) != '\r') {
        uVar20 = *(undefined8 *)unaff_x28;
        param_26 = "gc.statepoint: number of transition arguments must be a constant integer";
        goto LAB_00f24c3c;
      }
      puVar24 = *(undefined8 **)(lVar28 + 0x18);
      if (0x40 < *(uint *)(lVar28 + 0x20)) {
        puVar24 = (undefined8 *)*puVar24;
      }
      uVar12 = iVar13 + 6 + (int)puVar24;
      lVar28 = *(long *)(unaff_x24 +
                        (ulong)uVar12 * 0x18 +
                        ((ulong)*(uint *)(unaff_x24 + 0x14) & 0xfffffff) * -0x18);
      if (*(char *)(lVar28 + 0x10) != '\r') {
        uVar20 = *(undefined8 *)unaff_x28;
        param_26 = "gc.statepoint: number of deoptimization arguments must be a constant integer";
        goto LAB_00f24c3c;
      }
      if (*(uint *)(lVar28 + 0x20) < 0x41) {
        iVar13 = (int)*(undefined8 *)(lVar28 + 0x18);
      }
      else {
        iVar13 = (int)**(undefined8 **)(lVar28 + 0x18);
      }
      iVar13 = uVar12 + 1 + iVar13;
      iVar14 = FUN_007f1fe0();
      if (((int)uVar44 < iVar13) || (iVar14 <= (int)uVar44)) {
        param_26 = 
        "gc.relocate: statepoint base index doesn\'t fall within the \'gc parameters\' section of the statepoint call"
        ;
      }
      else if (((int)unaff_x23 < iVar13) || (iVar14 <= (int)unaff_x23)) {
        param_26 = 
        "gc.relocate: statepoint derived index doesn\'t fall within the \'gc parameters\' section of the statepoint call"
        ;
      }
      else {
        plVar21 = (long *)FUN_00c3bac4();
        lVar28 = *plVar21;
        if (*(char *)(lVar28 + 8) == '\x10') {
          lVar28 = **(long **)(lVar28 + 0x10);
        }
        if (*(char *)(lVar28 + 8) == '\x0f') {
          lVar41 = (long)*unaff_x27;
          plVar21 = (long *)FUN_00c3bac4();
          lVar28 = *plVar21;
          bVar7 = *(char *)(lVar28 + 8) == '\x10';
          if (bVar7 == (*(char *)(lVar41 + 8) == '\x10')) {
            if (bVar7) {
              lVar28 = **(long **)(lVar28 + 0x10);
              uVar12 = *(uint *)(**(long **)(lVar41 + 0x10) + 8);
            }
            else {
              uVar12 = *(uint *)(lVar41 + 8);
            }
            if (uVar12 >> 8 == *(uint *)(lVar28 + 8) >> 8) {
              if (param_15 + -0x18 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
                FUN_00f121c8(param_15 + -0x18,&param_26);
              }
              goto LAB_00f24760;
            }
            param_26 = "gc.relocate: relocating a pointer shouldn\'t change its address space";
          }
          else {
            param_26 = "gc.relocate: vector relocates to vector and pointer to pointer";
          }
        }
        else {
          param_26 = "gc.relocate: relocated value must be a gc pointer";
        }
      }
      param_28 = (char *)CONCAT62(param_28._2_6_,0x100);
      param_28 = (char *)CONCAT71(param_28._1_7_,3);
      FUN_00f16180();
    }
    if (param_15 + -0x18 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f121c8(param_15 + -0x18,&param_26);
    }
LAB_00f24760:
    if (param_29 != param_1 + 0x10) {
      free(param_29);
    }
    if ((string *)uStack00000000000000d0 != unaff_x21 + 0x10) {
      free(uStack00000000000000d0);
    }
    iVar13 = FUN_00770d8c();
    if (iVar13 != 0) {
      iVar14 = 0;
      bVar3 = false;
      bVar4 = false;
      bVar7 = false;
      do {
        FUN_00f12e34(&param_29);
        iVar1 = *(int *)(param_31 + 8);
        if (iVar1 == 0) {
          if (bVar7) {
            uStack00000000000000d0 = "Multiple deopt operand bundles";
LAB_00f23c70:
            uStack00000000000000e1 = 1;
            in_stack_000000e0 = 3;
            psVar15 = (string *)FUN_00f16180();
            return psVar15;
          }
          bVar7 = true;
        }
        else if (iVar1 == 2) {
          if (bVar3) {
            uStack00000000000000d0 = "Multiple gc-transition operand bundles";
            goto LAB_00f23c70;
          }
          bVar3 = true;
        }
        else if (iVar1 == 1) {
          if (bVar4) {
            uStack00000000000000d0 = "Multiple funclet operand bundles";
LAB_00f24340:
            uStack00000000000000e1 = 1;
            in_stack_000000e0 = 3;
            psVar15 = (string *)FUN_00f16180();
            return psVar15;
          }
          if (CONCAT44(param_30._4_4_,
                       CONCAT22(param_30._2_2_,CONCAT11(param_30._1_1_,(undefined1)param_30))) != 1)
          {
            uStack00000000000000d0 = "Expected exactly one funclet bundle operand";
            goto LAB_00f24340;
          }
          if (1 < (byte)(*(char *)(*(long *)param_29 + 0x10) + 0xb6U)) {
            uStack00000000000000d0 = "Funclet bundle operands should correspond to a FuncletPadInst"
            ;
            goto LAB_00f24340;
          }
          bVar4 = true;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar13);
    }
    FUN_00ecdb68();
    lVar28 = FUN_00efcf20();
    if ((((lVar28 == 0) || (*(long *)((long)unaff_x27 + -0x18) == 0)) ||
        (*(char *)(*(long *)((long)unaff_x27 + -0x18) + 0x10) != '\0')) ||
       ((lVar28 = FUN_00efcf20(), lVar28 == 0 || (*(long *)((long)unaff_x27 + 0x30) != 0)))) {
      psVar15 = (string *)FUN_00f201f8();
    }
    else {
      lVar41 = *(long *)unaff_x28;
      uStack00000000000000e1 = 1;
      uStack00000000000000d0 =
           "inlinable function call in a function with debug info must have a !dbg location";
      in_stack_000000e0 = 3;
      lVar28 = 0;
      if (lVar41 != 0) {
        FUN_01011af4(&uStack00000000000000d0,lVar41);
        puVar19 = *(undefined1 **)(lVar41 + 0x18);
        if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
          *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
          *puVar19 = 10;
          lVar28 = *(long *)unaff_x28;
        }
        else {
          FUN_0101f140(lVar41,10);
          lVar28 = *(long *)unaff_x28;
        }
      }
      unaff_x28[0x49] = (string)0x1;
      psVar15 = (string *)(ulong)((byte)unaff_x28[0x4a] | (byte)unaff_x28[0x48]);
      unaff_x28[0x48] = (string)((byte)unaff_x28[0x4a] | (byte)unaff_x28[0x48]);
      if (lVar28 != 0) {
        psVar15 = (string *)FUN_00f1304c();
      }
    }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    return psVar15;
  case (string *)0xf28660:
    while (!bVar7) {
      uVar17 = *(ulong *)(param_1 + -8);
      uVar33 = *(ulong *)param_1;
      psVar15 = param_1;
      if (uVar33 < uVar17) {
        do {
          psVar23 = psVar15 + -8;
          *(ulong *)psVar15 = uVar17;
          uVar17 = *(ulong *)(psVar15 + -0x10);
          psVar15 = psVar23;
        } while (uVar33 < uVar17);
      }
      else {
        psVar23 = param_1;
      }
      param_1 = param_1 + 8;
      *(ulong *)psVar23 = uVar33;
      bVar7 = unaff_x25 == param_1;
    }
    auVar47 = FUN_00e7d928();
    param_10 = auVar47._8_8_;
    if (param_10 == (string *)auVar47._0_8_) {
LAB_00f28a94:
      if ((string *)param_27 != (string *)((long)unaff_x23 + 0x10)) {
        free(param_27);
      }
      if ((string *)param_17 != unaff_x24 + 0x10) {
        free(param_17);
      }
      psVar15 = *(string **)(unaff_x21 + 0x30);
      while( true ) {
        if (unaff_x21 + 0x28 == psVar15) {
          return psVar15;
        }
        if (psVar15 == (string *)0x0) break;
        if (unaff_x21 != *(string **)(psVar15 + 0x10)) {
          param_29 = (string *)CONCAT62(param_29._2_6_,0x100);
          param_27 = "Instruction has bogus parent pointer!";
          param_29 = (string *)CONCAT71(param_29._1_7_,3);
          psVar15 = (string *)FUN_00f12934(*(undefined8 *)unaff_x22,unaff_x22 + 0x48,&param_27);
          return psVar15;
        }
        psVar15 = *(string **)(psVar15 + 8);
      }
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf284a0);
      (*pcVar6)();
    }
    unaff_x25 = (string *)((ulong)*(uint *)(auVar47._0_8_ + 0x14) & 0xfffffff);
    if ((int)unaff_x25 == 0) {
LAB_00f28ac8:
      param_14 = 
      "PHI nodes must have at least one entry.  If the block is dead, the PHI should be removed!";
      goto LAB_00f28970;
    }
    if ((int)param_18 != (int)unaff_x25) goto switchD_00f10128_caseD_f28ae8;
    unaff_x28 = (string *)&DAT_00000018;
    param_1 = (string *)&DAT_00000008;
    do {
      param_10 = auVar47._8_8_;
      lVar28 = auVar47._0_8_;
      psVar15 = (string *)(ulong)param_28._4_4_;
      param_28 = (char *)((ulong)param_28._4_4_ << 0x20);
      if (psVar15 < unaff_x25) {
        FUN_00768f64();
        auVar47._8_8_ = param_10;
        auVar47._0_8_ = lVar28;
        psVar15 = (string *)((ulong)param_28 & 0xffffffff);
        unaff_x25 = (string *)((ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff);
      }
      else {
switchD_00f10128_caseD_f286b4:
        psVar15 = (string *)0x0;
      }
      if ((int)unaff_x25 != 0) {
        unaff_x26 = (string *)0x0;
        unaff_x20 = (undefined **)0x0;
        do {
          param_10 = auVar47._8_8_;
          unaff_x27 = auVar47._0_8_;
          if (((byte)*(string *)((long)unaff_x27 + 0x17) >> 6 & 1) == 0) {
            lVar28 = (long)unaff_x27 -
                     ((ulong)*(uint *)((long)unaff_x27 + 0x14) & 0xfffffff) *
                     ((ulong)unaff_x28 & 0xffffffff);
            param_8 = *(string **)
                       (unaff_x26 + lVar28 +
                       (long)(param_1 +
                             (ulong)*(uint *)((long)unaff_x27 + 0x38) *
                             ((ulong)unaff_x28 & 0xffffffff)));
            param_7 = *(string **)(lVar28 + (long)unaff_x26 * 3);
          }
          else {
            param_8 = *(string **)
                       (unaff_x26 + *(long *)((long)unaff_x27 + -8) +
                       (long)(param_1 +
                             (ulong)*(uint *)((long)unaff_x27 + 0x38) *
                             ((ulong)unaff_x28 & 0xffffffff)));
            param_7 = *(string **)(*(long *)((long)unaff_x27 + -8) + (long)unaff_x26 * 3);
          }
          if (param_28._4_4_ <= (uint)psVar15) {
            param_9 = param_8;
            local_8 = param_7;
            FUN_00768f64();
            psVar15 = (string *)((ulong)param_28 & 0xffffffff);
            param_7 = local_8;
            param_8 = param_9;
          }
          psVar15 = (string *)((ulong)psVar15 & 0xffffffff);
switchD_00f10128_caseD_f28704:
          auVar47._8_8_ = param_10;
          auVar47._0_8_ = unaff_x27;
          if ((string *)(param_27 + (long)psVar15 * 0x10) != (string *)0x0) {
            *(string **)(param_27 + (long)psVar15 * 0x10) = param_8;
            *(string **)((string *)(param_27 + (long)psVar15 * 0x10) + 8) = param_7;
            psVar15 = (string *)((ulong)param_28 & 0xffffffff);
          }
          unaff_x20 = (undefined **)((long)unaff_x20 + 1);
          psVar15 = psVar15 + 1;
          param_28 = (char *)CONCAT44(param_28._4_4_,(int)psVar15);
          unaff_x26 = unaff_x26 + 8;
        } while ((int)unaff_x25 != (int)unaff_x20);
      }
      psVar23 = (string *)param_27;
      param_10 = auVar47._8_8_;
      iVar13 = (int)psVar15;
      uVar17 = ((ulong)psVar15 & 0xffffffff) * 0x10;
      psVar15 = (string *)(param_27 + uVar17);
      if ((string *)param_27 != psVar15) {
        FUN_00f28110(param_27,psVar15,(0x3f - LZCOUNT((long)uVar17 >> 4)) * 2);
        if (uVar17 < 0x110) {
          FUN_00f12384(psVar23,psVar15);
          iVar13 = (int)param_28;
        }
        else {
          psVar34 = psVar23 + 0x100;
          FUN_00f12384(psVar23,psVar34);
          for (; psVar15 != psVar34; psVar34 = psVar34 + 0x10) {
            FUN_00f12280(psVar34);
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
          }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
          iVar13 = (int)param_28;
        }
      }
      if (iVar13 != 0) {
        iVar14 = 0;
        lVar28 = *(long *)param_27;
        psVar15 = (string *)param_17;
        psVar23 = (string *)param_27;
        do {
          psVar34 = psVar23 + 0x10;
          if (*(long *)psVar15 != lVar28) {
            param_14 = "PHI node entries do not match predecessors!";
            param_16 = CONCAT62(param_16._2_6_,0x100);
            param_16 = CONCAT71(param_16._1_7_,3);
            local_8 = psVar15;
            FUN_00f12934(*(undefined8 *)unaff_x22,unaff_x22 + 0x48,&param_14);
            if (*(long *)unaff_x22 != 0) {
              FUN_00f1304c();
              if (*(long *)psVar23 != 0) {
                FUN_00f1304c();
              }
              lVar28 = *(long *)local_8;
joined_r0x00f289ec:
              if (lVar28 != 0) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
                FUN_00f1304c();
              }
            }
            goto LAB_00f288c4;
          }
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar13) break;
          lVar28 = *(long *)psVar34;
          if (((iVar14 != 0) && (lVar28 == *(long *)psVar15)) &&
             (*(long *)(psVar23 + 0x18) != *(long *)(psVar23 + 8))) {
            param_14 = 
            "PHI node has multiple entries for the same basic block with different incoming values!"
            ;
            param_16 = CONCAT62(param_16._2_6_,0x100);
            param_16 = CONCAT71(param_16._1_7_,3);
            FUN_00f12934(*(undefined8 *)unaff_x22,unaff_x22 + 0x48,&param_14);
            if (*(long *)unaff_x22 != 0) {
              FUN_00f1304c();
              if (*(long *)psVar34 != 0) {
                FUN_00f1304c();
              }
              if (*(long *)(psVar23 + 0x18) != 0) {
                FUN_00f1304c();
              }
              lVar28 = *(long *)(psVar23 + 8);
              goto joined_r0x00f289ec;
            }
            goto LAB_00f288c4;
          }
          psVar15 = psVar15 + 8;
          psVar23 = psVar34;
        } while( true );
      }
      lVar28 = *(long *)(auVar47._0_8_ + 0x20);
      if (lVar28 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xf284a8);
        (*pcVar6)();
      }
      lVar41 = 0;
      if (*(char *)(lVar28 + -8) == 'N') {
        lVar41 = lVar28 + -0x18;
      }
      auVar47._8_8_ = param_10;
      auVar47._0_8_ = lVar41;
      if (param_10 == (string *)lVar41) goto LAB_00f28a94;
      unaff_x25 = (string *)((ulong)*(uint *)(lVar41 + 0x14) & 0xfffffff);
      if ((int)unaff_x25 == 0) goto LAB_00f28ac8;
    } while ((int)param_18 == (int)unaff_x25);
LAB_00f28958:
    param_14 = "PHINode should have one entry for each predecessor of its parent basic block!";
LAB_00f28970:
    param_10 = auVar47._8_8_;
    _iStack0000000000000018 = auVar47._0_8_;
    param_16 = CONCAT62(param_16._2_6_,0x100);
    param_16 = CONCAT71(param_16._1_7_,3);
    FUN_00f168a4();
LAB_00f288c4:
    if ((string *)param_27 != (string *)((long)unaff_x23 + 0x10)) {
      free(param_27);
    }
    if ((string *)param_17 == unaff_x24 + 0x10) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      return (string *)param_17;
    }
    free(param_17);
    return extraout_x0_04;
  case (string *)0xf286b4:
    goto switchD_00f10128_caseD_f286b4;
  case (string *)0xf28704:
    goto switchD_00f10128_caseD_f28704;
  case (string *)0xf28ae8:
switchD_00f10128_caseD_f28ae8:
    goto LAB_00f28958;
  case (string *)0xf296cc:
    goto switchD_00f10128_caseD_f296cc;
  case (string *)0xf29700:
switchD_00f10128_caseD_f29700:
    psVar30 = (string *)0x3;
    psVar23 = param_1 + 0x48;
    param_19 = (string *)((ulong)CONCAT61(param_19._2_6_,(char)param_5) << 8);
    param_3 = unaff_x21;
    param_17 = param_4;
switchD_00f10128_caseD_f29714:
    param_19 = (string *)CONCAT71(param_19._1_7_,(char)psVar30);
    FUN_00f12934(psVar15,psVar23);
    if (*(long *)param_1 != 0) {
      FUN_00f1304c(param_1,unaff_x25);
      FUN_00f1304c(param_1,unaff_x28);
    }
LAB_00f28cc4:
    do {
      unaff_x27 = unaff_x20;
      if (unaff_x22 == (string *)unaff_x20) {
        do {
          psVar15 = param_9;
          if (unaff_x26 == param_9) {
            FUN_00f277ac(param_1);
            FUN_009b65bc(param_1 + 0x98);
            *(undefined4 *)(param_1 + 0x588) = 0;
            *(undefined8 *)(param_1 + 0x2a0) = 0;
            param_1[0x2a8] = (string)0x0;
            if ((*(int *)(param_1 + 0x2e8) != 0) || (*(int *)(param_1 + 0x2ec) != 0)) {
              uVar12 = *(uint *)(param_1 + 0x2f0);
              if ((uVar12 <= (uint)(*(int *)(param_1 + 0x2e8) * 4)) || (uVar12 < 0x41)) {
                puVar45 = *(undefined8 **)(param_1 + 0x2e0);
                puVar24 = puVar45 + (ulong)uVar12 * 2;
                for (; puVar45 != puVar24; puVar45 = puVar45 + 2) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
                  *puVar45 = 0xfffffffffffffff8;
                }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
                sVar46 = param_1[0x48];
                *(undefined4 *)(param_1 + 0x2e8) = 0;
                *(undefined4 *)(param_1 + 0x2ec) = 0;
                *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_1 + 0x2f8);
LAB_00f28d34:
                return (string *)(ulong)((byte)sVar46 ^ 1);
              }
              FUN_00f190c0(param_1 + 0x2e0);
            }
            sVar46 = param_1[0x48];
            *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_1 + 0x2f8);
            goto LAB_00f28d34;
          }
          param_3 = *(string **)(param_9 + 8);
          psVar23 = param_9 + -0x18;
          unaff_x22 = param_9 + 0x10;
          param_9 = param_3;
          FUN_00f283c0(param_1,psVar23);
          unaff_x27 = *(undefined ***)(psVar15 + 0x18);
        } while ((string *)unaff_x27 == unaff_x22);
      }
      unaff_x25 = (string *)((long)unaff_x27 + -0x18);
      unaff_x20 = *(undefined ***)((long)unaff_x27 + 8);
      uVar17 = (ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff;
      iVar13 = (int)uVar17;
      if (iVar13 != 0) {
        param_3 = (string *)(ulong)(iVar13 - 1);
        psVar15 = unaff_x25 + -(uVar17 * ((ulong)unaff_x23 & 0xffffffff));
        if (((byte)*(string *)((long)unaff_x27 + -1) >> 6 & 1) != 0) goto switchD_00f28dd4_default;
        param_3 = psVar15 + (long)(param_3 + 1) * 0x18;
        do {
          if (*(long *)psVar15 == 0) goto LAB_00f28c98;
          psVar15 = psVar15 + 0x18;
        } while (psVar15 != param_3);
      }
LAB_00f28d50:
      switch(*(string *)((long)unaff_x27 + -8)) {
      case (string)0x19:
        goto switchD_00f28dd4_caseD_19;
      case (string)0x1a:
        if (iVar13 == 3) {
          param_11 = (string *)CONCAT44(param_11._4_4_,3);
          cVar8 = FUN_00f04408(**(undefined8 **)((long)unaff_x27 + -0x60),1);
          if (cVar8 == '\0') {
            param_17 = "Branch condition is not \'i1\' type!";
            param_19._0_2_ = CONCAT11(1,(char)param_11);
            lVar28 = *(long *)((long)unaff_x27 + -0x60);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if ((*(long *)param_1 != 0) && (FUN_00f1304c(param_1,unaff_x25), lVar28 != 0)) {
              FUN_00f1304c(param_1,lVar28);
            }
            goto LAB_00f28cc4;
          }
        }
        FUN_00f217b4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x1b:
        FUN_00f2191c(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x1c:
        FUN_00f21b84(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x1d:
        FUN_00f23bbc(param_1,unaff_x25);
        lVar28 = FUN_00e7d184(*(undefined8 *)((long)unaff_x27 + -0x48));
        uVar12 = *(byte *)(lVar28 + 0x10) - 0x18;
        if (uVar12 < 0x34) {
          if ((0x31 < uVar12) || (uVar12 == 10)) goto LAB_00f299e4;
        }
        else if (uVar12 == 0x41) {
LAB_00f299e4:
          FUN_00f217b4(param_1,unaff_x25);
          goto LAB_00f28cc4;
        }
        param_17 = "The unwind destination does not have an exception handling instruction!";
        param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
        param_19 = (string *)CONCAT71(param_19._1_7_,3);
        param_3 = unaff_x21;
        FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
        if (*(long *)param_1 != 0) {
          FUN_00f1304c(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x1e:
        lVar28 = FUN_00ecdb68(unaff_x25);
        if ((*(ushort *)(lVar28 + 0x12) >> 3 & 1) == 0) {
          param_17 = "ResumeInst needs to be in a function with a personality.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        if (*(long *)(param_1 + 0x2a0) == 0) {
          *(undefined8 *)(param_1 + 0x2a0) = **(undefined8 **)((long)unaff_x27 + -0x30);
        }
        else if (*(long *)(param_1 + 0x2a0) != **(long **)((long)unaff_x27 + -0x30)) {
          param_17 = 
          "The resume instruction should have a consistent result type inside a function.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        FUN_00f217b4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x1f:
        FUN_00f217b4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x20:
        lVar28 = uVar17 * ((ulong)unaff_x23 & 0xffffffff);
        lVar41 = *(long *)(unaff_x25 + -lVar28);
        if (*(char *)(lVar41 + 0x10) == 'J') {
          if (((*(ushort *)((long)unaff_x27 + -6) & 1) == 0) ||
             (*(long *)(unaff_x25 + (0x18 - lVar28)) == 0)) {
LAB_00f2a8d0:
            FUN_00f217b4(param_1,unaff_x25);
          }
          else {
            lVar28 = FUN_00e7d184();
            uVar12 = *(byte *)(lVar28 + 0x10) - 0x18;
            if (uVar12 < 0x34) {
              if ((0x31 < uVar12) || (uVar12 == 10)) goto LAB_00f2a8c8;
            }
            else if (uVar12 == 0x41) {
LAB_00f2a8c8:
              if (*(byte *)(lVar28 + 0x10) != 0x59) goto LAB_00f2a8d0;
            }
            param_17 = "CleanupReturnInst must unwind to an EH block which is not a landingpad.";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        else {
          param_17 = "CleanupReturnInst needs to be provided a CleanupPad";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
            FUN_00f1304c(param_1,lVar41);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x21:
        unaff_x28 = *(string **)((long)unaff_x27 + -0x48);
        if (unaff_x28[0x10] != (string)0x4b) {
          psVar15 = *(string **)param_1;
          param_4 = "CatchReturnInst needs to be provided a CatchPad";
          param_5 = (string *)0x1;
          goto switchD_00f10128_caseD_f29700;
        }
        FUN_00f217b4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x22:
        if ((*(ushort *)(*(long *)(*(long *)((long)unaff_x27 + 0x10) + 0x38) + 0x12) >> 3 & 1) == 0)
        {
          psVar15 = *(string **)param_1;
          param_5 = (string *)0x1;
          param_17 = "CatchSwitchInst needs to be in a function with a personality.";
switchD_00f10128_caseD_f299ac:
          param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,(char)param_5),3);
          param_3 = unaff_x21;
          FUN_00f12934(psVar15,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          psVar15 = (string *)FUN_00e7d184();
          if (psVar15 == unaff_x25) {
            if (((byte)*(string *)((long)unaff_x27 + -1) & 0x40) == 0) {
              psVar23 = unaff_x25 +
                        -(((ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff) *
                         ((ulong)unaff_x23 & 0xffffffff));
            }
            else {
              psVar23 = *(string **)((long)unaff_x27 + -0x20);
            }
            param_14 = *(char **)psVar23;
            if ((*(string *)(param_14 + 0x10) != (string)0x10) &&
               (1 < (byte)((char)*(string *)(param_14 + 0x10) + 0xb6U))) {
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_17 = "CatchSwitchInst has an invalid parent.";
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x24;
              FUN_00f15110(param_1);
              goto LAB_00f28cc4;
            }
            if ((*(ushort *)((long)unaff_x27 + -6) & 1) == 0) {
LAB_00f2abe4:
              bVar7 = false;
              uVar17 = (ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff;
              iVar13 = (int)uVar17 + -1;
            }
            else {
              if (((byte)*(string *)((long)unaff_x27 + -1) & 0x40) == 0) {
                lVar28 = (long)psVar15 -
                         ((ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff) *
                         ((ulong)unaff_x23 & 0xffffffff);
              }
              else {
                lVar28 = *(long *)((long)unaff_x27 + -0x20);
              }
              if (*(long *)(lVar28 + 0x18) != 0) {
                lVar28 = FUN_00e7d184();
                uVar12 = *(byte *)(lVar28 + 0x10) - 0x18;
                if (uVar12 < 0x34) {
                  if ((0x31 < uVar12) || (uVar12 == 10)) goto LAB_00f2af64;
                }
                else if (uVar12 == 0x41) {
LAB_00f2af64:
                  if (*(byte *)(lVar28 + 0x10) != 0x59) {
                    psVar23 = (string *)FUN_00f12674();
                    if ((string *)param_14 == psVar23) {
                      param_17 = (char *)psVar15;
                      puVar24 = (undefined8 *)FUN_00f26fb8(param_1 + 0x2e0);
                      *puVar24 = psVar15;
                    }
                    if ((*(ushort *)((long)unaff_x27 + -6) & 1) == 0) goto LAB_00f2abe4;
                    goto LAB_00f2af98;
                  }
                }
                param_17 = "CatchSwitchInst must unwind to an EH block which is not a landingpad.";
                param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
                param_19 = (string *)CONCAT71(param_19._1_7_,3);
                param_3 = unaff_x21;
                FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
                if (*(long *)param_1 != 0) {
                  FUN_00f1304c(param_1,unaff_x25);
                }
                goto LAB_00f28cc4;
              }
LAB_00f2af98:
              bVar7 = true;
              uVar17 = (ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff;
              iVar13 = (int)uVar17 + -2;
            }
            if (iVar13 == 0) {
              lVar28 = *(long *)param_1;
              param_3 = (string *)0x3;
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_17 = "CatchSwitchInst cannot have empty handler list";
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              if (lVar28 == 0) {
                param_1[0x48] = (string)0x1;
              }
              else {
                FUN_01011af4();
                puVar19 = *(undefined1 **)(lVar28 + 0x18);
                if (puVar19 < *(undefined1 **)(lVar28 + 0x10)) {
                  *(undefined1 **)(lVar28 + 0x18) = puVar19 + 1;
                  *puVar19 = 10;
                  lVar28 = *(long *)param_1;
                }
                else {
                  FUN_0101f140(lVar28,10);
                  lVar28 = *(long *)param_1;
                }
                param_1[0x48] = (string)0x1;
                if (lVar28 != 0) {
                  FUN_00f1304c(param_1,unaff_x25);
                }
              }
              goto LAB_00f28cc4;
            }
            if (((byte)*(string *)((long)unaff_x27 + -1) >> 6 & 1) == 0) {
              lVar28 = uVar17 * ((ulong)unaff_x23 & 0xffffffff);
              lVar41 = (long)psVar15 - lVar28;
              param_3 = (string *)(lVar41 + 0x18);
              if (bVar7) {
                param_3 = (string *)(lVar41 + 0x30);
              }
            }
            else {
              lVar41 = *(long *)((long)unaff_x27 + -0x20);
              lVar28 = uVar17 * ((ulong)unaff_x23 & 0xffffffff);
              param_3 = (string *)(lVar41 + 0x18);
              if (bVar7) {
                param_3 = (string *)(lVar41 + 0x30);
              }
            }
            psVar23 = (string *)(lVar41 + lVar28);
            if (param_3 == (string *)(lVar41 + lVar28)) goto LAB_00f2ae54;
            goto LAB_00f2adb4;
          }
          param_17 = "CatchSwitchInst not the first non-PHI instruction in the block.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          psVar15 = *(string **)param_1;
switchD_00f10128_caseD_f296cc:
          if (psVar15 != (string *)0x0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x23:
        lVar28 = *(long *)((long)unaff_x27 + -0x18);
        if (lVar28 == **(long **)((long)unaff_x27 + -0x30)) {
          cVar8 = *(char *)(lVar28 + 8);
          if (cVar8 == '\x10') {
            cVar8 = *(char *)(**(long **)(lVar28 + 0x10) + 8);
          }
          if ((byte)(cVar8 - 1U) < 6) {
            FUN_00f201f8(param_1,unaff_x25);
          }
          else {
            param_17 = "FNeg operator only works with float types!";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        else {
          param_17 = "Unary operators must have same type foroperands and result!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x24:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x25:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x26:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x27:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x28:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x29:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2a:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2b:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2c:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2d:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2e:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x2f:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x30:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x31:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x32:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x33:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x34:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x35:
        FUN_00f21ce0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x36:
        param_17 = (char *)param_10;
        param_18 = param_10;
        param_20 = (string *)((ulong)param_20 & 0xffffffff00000000);
        param_19 = (string *)0x4;
        if (*(uint *)(*(long *)((long)unaff_x27 + -0x18) + 8) >> 8 ==
            *(uint *)(*(long *)(param_1 + 0x38) + 4)) {
          cVar8 = FUN_00780fb8(*(undefined8 *)((long)unaff_x27 + 0x20));
          if (cVar8 == '\0') {
            uVar20 = *(undefined8 *)param_1;
            param_14 = &DAT_01301090;
            param_16 = CONCAT62(param_16._2_6_,0x100);
          }
          else if (*(char *)(**(long **)((long)unaff_x27 + -0x30) + 8) == '\v') {
            param_3 = (string *)0x20000000;
            if ((uint)(1 << (ulong)(*(ushort *)((long)unaff_x27 + -6) & 0x1f)) >> 1 < 0x20000001) {
              if ((*(ushort *)((long)unaff_x27 + -6) >> 6 & 1) != 0) {
                FUN_00f13b78(param_1,unaff_x25);
              }
              FUN_00f201f8(param_1,unaff_x25);
              if ((string *)param_17 != param_18) {
                free(param_18);
              }
              goto LAB_00f28cc4;
            }
            uVar20 = *(undefined8 *)param_1;
            param_16 = CONCAT62(param_16._2_6_,0x100);
            param_14 = "huge alignment values are unsupported";
          }
          else {
            uVar20 = *(undefined8 *)param_1;
            param_14 = "Alloca array size must have integer type";
            param_16 = CONCAT62(param_16._2_6_,0x100);
          }
        }
        else {
          uVar20 = *(undefined8 *)param_1;
          param_14 = "Allocation instruction pointer not in the stack address space!";
          param_16 = CONCAT62(param_16._2_6_,0x100);
        }
        param_16 = CONCAT71(param_16._1_7_,3);
        param_3 = unaff_x24;
        FUN_00f12934(uVar20,param_1 + 0x48);
        if (*(long *)param_1 != 0) {
          FUN_00f1304c(param_1,unaff_x25);
        }
        if ((string *)param_17 != param_18) {
          free(param_18);
        }
        goto LAB_00f28cc4;
      case (string)0x37:
        if (*(char *)(**(long **)((long)unaff_x27 + -0x30) + 8) != '\x0f') {
          param_17 = "Load operand must be a pointer.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        lVar28 = *(long *)((long)unaff_x27 + -0x18);
        if (0x20000000 <
            (uint)((1 << ((ulong)(*(ushort *)((long)unaff_x27 + -6) >> 1) & 0x1f)) >> 1)) {
          param_17 = "huge alignment values are unsupported";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        param_11 = (string *)CONCAT44(param_11._4_4_,1);
        cVar8 = FUN_00780fb8(lVar28,0);
        if (cVar8 == '\0') {
          param_17 = "loading unsized types is not allowed";
          param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,(char)param_11),3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        cVar8 = FUN_00eced74(unaff_x25);
        sVar46 = SUB81(param_11,0);
        if (cVar8 == '\0') {
          if (*(string *)((long)unaff_x27 + 0x20) != (string)0x1) {
            param_17 = "Non-atomic load cannot have SynchronizationScope specified";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,sVar46),3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
            goto LAB_00f28cc4;
          }
        }
        else {
          if (((*(ushort *)((long)unaff_x27 + -6) & 0xffff7fff) >> 7 & 7) - 5 < 2) {
            param_17 = "Load cannot have Release ordering";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,sVar46),3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
            goto LAB_00f28cc4;
          }
          if (((int)param_11 <<
              ((ulong)((*(ushort *)((long)unaff_x27 + -6) & 0xffff7fff) >> 1) & 0x1f)) >> 1 == 0) {
            param_17 = "Atomic load must specify explicit alignment";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,sVar46),3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
            goto LAB_00f28cc4;
          }
          if (((*(byte *)(lVar28 + 8) & 0xfb) != 0xb) && (5 < (byte)(*(byte *)(lVar28 + 8) - 1))) {
            lVar41 = *(long *)param_1;
            param_17 = "atomic load operand must have integer, pointer, or floating point type!";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,sVar46),3);
            if (lVar41 == 0) {
              param_1[0x48] = sVar46;
            }
            else {
              FUN_01011af4();
              puVar19 = *(undefined1 **)(lVar41 + 0x18);
              if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
                *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
                *puVar19 = 10;
                lVar41 = *(long *)param_1;
              }
              else {
                FUN_0101f140(lVar41,10);
                lVar41 = *(long *)param_1;
              }
              param_1[0x48] = (string)0x1;
              if (lVar41 != 0) {
                puVar19 = *(undefined1 **)(lVar41 + 0x18);
                if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
                  *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
                  *puVar19 = 0x20;
                }
                else {
                  lVar41 = FUN_0101f140(lVar41,0x20);
                }
                param_3 = (string *)0x0;
                FUN_00e6a750(lVar28,lVar41,0,0);
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
            goto LAB_00f28cc4;
          }
          param_3 = unaff_x25;
          FUN_00f130d4(param_1,lVar28);
        }
        FUN_00f201f8(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x38:
        if (*(char *)(**(long **)((long)unaff_x27 + -0x30) + 8) != '\x0f') {
          param_17 = "Store operand must be a pointer.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        lVar28 = *(long *)(**(long **)((long)unaff_x27 + -0x30) + 0x18);
        if (lVar28 != **(long **)((long)unaff_x27 + -0x48)) {
          param_17 = "Stored value type does not match pointer operand type!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if ((*(long *)param_1 != 0) && (FUN_00f1304c(param_1,unaff_x25), lVar28 != 0)) {
            lVar41 = *(long *)param_1;
            puVar19 = *(undefined1 **)(lVar41 + 0x18);
            if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
              *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
              *puVar19 = 0x20;
            }
            else {
              lVar41 = FUN_0101f140(lVar41,0x20);
            }
            param_3 = (string *)0x0;
            FUN_00e6a750(lVar28,lVar41,0,0);
          }
          goto LAB_00f28cc4;
        }
        if (0x20000000 <
            (uint)((1 << ((ulong)(*(ushort *)((long)unaff_x27 + -6) >> 1) & 0x1f)) >> 1)) {
          param_17 = "huge alignment values are unsupported";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        param_11 = (string *)CONCAT44(param_11._4_4_,1);
        cVar8 = FUN_00780fb8(lVar28,0);
        if (cVar8 == '\0') {
          param_17 = "storing unsized types is not allowed";
          param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,(char)param_11),3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        cVar8 = FUN_00eced74(unaff_x25);
        uVar2 = SUB81(param_11,0);
        if (cVar8 == '\0') {
          if (*(string *)((long)unaff_x27 + 0x20) != (string)0x1) {
            param_17 = "Non-atomic store cannot have SynchronizationScope specified";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,uVar2),3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
            goto LAB_00f28cc4;
          }
        }
        else {
          if (((*(ushort *)((long)unaff_x27 + -6) & 0xffff7fff) >> 7 & 5) == 4) {
            param_17 = "Store cannot have Acquire ordering";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,uVar2),3);
            param_3 = unaff_x24;
            param_14 = (char *)unaff_x25;
            FUN_00f16c38(param_1);
            goto LAB_00f28cc4;
          }
          if (((int)param_11 <<
              ((ulong)((*(ushort *)((long)unaff_x27 + -6) & 0xffff7fff) >> 1) & 0x1f)) >> 1 == 0) {
            param_17 = "Atomic store must specify explicit alignment";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,uVar2),3);
            param_3 = unaff_x24;
            param_14 = (char *)unaff_x25;
            FUN_00f16c38(param_1);
            goto LAB_00f28cc4;
          }
          if ((5 < (byte)(*(byte *)(lVar28 + 8) - 1)) && ((*(byte *)(lVar28 + 8) & 0xfb) != 0xb)) {
            lVar41 = *(long *)param_1;
            param_17 = "atomic store operand must have integer, pointer, or floating point type!";
            param_19 = (string *)CONCAT71(CONCAT61(param_19._2_6_,uVar2),3);
            if (lVar41 == 0) {
              param_1[0x48] = (string)0x1;
            }
            else {
              FUN_01011af4();
              puVar19 = *(undefined1 **)(lVar41 + 0x18);
              if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
                *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
                *puVar19 = 10;
                lVar41 = *(long *)param_1;
              }
              else {
                FUN_0101f140(lVar41,10);
                lVar41 = *(long *)param_1;
              }
              param_1[0x48] = (string)0x1;
              if (lVar41 != 0) {
                puVar19 = *(undefined1 **)(lVar41 + 0x18);
                if (puVar19 < *(undefined1 **)(lVar41 + 0x10)) {
                  *(undefined1 **)(lVar41 + 0x18) = puVar19 + 1;
                  *puVar19 = 0x20;
                }
                else {
                  lVar41 = FUN_0101f140(lVar41,0x20);
                }
                param_3 = (string *)0x0;
                FUN_00e6a750(lVar28,lVar41,0,0);
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
            goto LAB_00f28cc4;
          }
          param_3 = unaff_x25;
          FUN_00f130d4(param_1,lVar28);
        }
        FUN_00f201f8(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x39:
        FUN_00f21f20(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x3a:
        if ((*(ushort *)((long)unaff_x27 + -6) >> 1 & 0x3fff) - 4 < 4) {
          FUN_00f201f8(param_1,unaff_x25);
        }
        else {
          param_17 = 
          "fence instructions may only have acquire, release, acq_rel, or seq_cst ordering.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x3b:
        FUN_00f2250c(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x3c:
        FUN_00f227c4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x3d:
        FUN_00f22b08(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x3e:
        FUN_00f22c68(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x3f:
        FUN_00f22dc4(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x40:
        FUN_00f22f24(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x41:
        lVar28 = *(long *)((long)unaff_x27 + -0x18);
        param_3 = (string *)**(undefined8 **)((long)unaff_x27 + -0x30);
        cVar8 = *(char *)(lVar28 + 8);
        if ((cVar8 == '\x10') != (param_3[8] == (string)0x10)) {
          param_17 = "FPToSI source and dest must both be vector or scalar";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        if (cVar8 == '\x10') {
          if ((byte)(*(char *)(**(long **)(param_3 + 0x10) + 8) - 1U) < 6) {
            if (*(char *)(**(long **)(lVar28 + 0x10) + 8) != '\v') goto LAB_00f2a48c;
            param_3 = *(string **)(param_3 + 0x20);
            if (param_3 == *(string **)(lVar28 + 0x20)) goto LAB_00f2a3f8;
            param_17 = "FPToSI source and dest vector length mismatch";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
            goto LAB_00f28cc4;
          }
        }
        else if ((byte)((char)param_3[8] - 1U) < 6) {
          if (cVar8 == '\v') {
LAB_00f2a3f8:
            FUN_00f201f8(param_1,unaff_x25);
          }
          else {
LAB_00f2a48c:
            param_17 = "FPToSI result must be integer or integer vector";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
          goto LAB_00f28cc4;
        }
        param_17 = "FPToSI source must be FP or FP vector";
        param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
        param_19 = (string *)CONCAT71(param_19._1_7_,3);
        param_3 = unaff_x21;
        FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
        if (*(long *)param_1 != 0) {
          FUN_00f1304c(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x42:
        FUN_00f23068(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x43:
        FUN_00f231ac(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x44:
        FUN_00f232f0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x45:
        FUN_00f23458(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x46:
        FUN_00f235c0(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x47:
        FUN_00f23868(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x48:
        param_3 = *(string **)((long)unaff_x27 + -0x18);
        cVar8 = FUN_00ed4cf4(0x30,*(undefined8 *)((long)unaff_x27 + -0x30));
        if (cVar8 == '\0') {
          param_17 = "Invalid bitcast";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          FUN_00f201f8(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x49:
        lVar28 = *(long *)((long)unaff_x27 + -0x18);
        lVar41 = **(long **)((long)unaff_x27 + -0x30);
        bVar9 = *(byte *)(lVar41 + 8);
        param_3 = (string *)(ulong)bVar9;
        bVar27 = bVar9;
        if (bVar9 == 0x10) {
          bVar27 = *(byte *)(**(long **)(lVar41 + 0x10) + 8);
        }
        if (bVar27 == 0xf) {
          cVar8 = *(char *)(lVar28 + 8);
          cVar31 = cVar8;
          if (cVar8 == '\x10') {
            cVar31 = *(char *)(**(long **)(lVar28 + 0x10) + 8);
          }
          if (cVar31 == '\x0f') {
            lVar18 = lVar41;
            if (bVar9 == 0x10) {
              lVar18 = **(long **)(lVar41 + 0x10);
            }
            lVar29 = lVar28;
            if (cVar8 == '\x10') {
              lVar29 = **(long **)(lVar28 + 0x10);
            }
            if (*(uint *)(lVar18 + 8) >> 8 == *(uint *)(lVar29 + 8) >> 8) {
              param_17 = "AddrSpaceCast must be between different address spaces";
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
              FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
              if (*(long *)param_1 != 0) {
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
            else if ((bVar9 == 0x10) &&
                    ((int)*(undefined8 *)(lVar41 + 0x20) != (int)*(undefined8 *)(lVar28 + 0x20))) {
              param_17 = "AddrSpaceCast vector pointer number of elements mismatch";
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
              FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
              if (*(long *)param_1 != 0) {
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
            else {
              FUN_00f201f8(param_1,unaff_x25);
            }
          }
          else {
            param_17 = "AddrSpaceCast result must be a pointer";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        else {
          param_17 = "AddrSpaceCast source must be a pointer";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x4a:
        if ((*(ushort *)(*(long *)(*(long *)((long)unaff_x27 + 0x10) + 0x38) + 0x12) >> 3 & 1) == 0)
        {
          param_17 = "CleanupPadInst needs to be in a function with a personality.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          psVar15 = (string *)FUN_00e7d184();
          if (psVar15 == unaff_x25) {
            if ((*(char *)(*(long *)((long)unaff_x27 + -0x30) + 0x10) == '\x10') ||
               ((byte)(*(char *)(*(long *)((long)unaff_x27 + -0x30) + 0x10) + 0xb6U) < 2)) {
              FUN_00f17ff0(param_1,psVar15);
              FUN_00f27174(param_1,psVar15);
            }
            else {
              param_17 = "CleanupPadInst has an invalid parent.";
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
              FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
              if (*(long *)param_1 != 0) {
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
          }
          else {
            param_17 = "CleanupPadInst not the first non-PHI instruction in the block.";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        goto LAB_00f28cc4;
      case (string)0x4b:
        if ((*(ushort *)(*(long *)(*(long *)((long)unaff_x27 + 0x10) + 0x38) + 0x12) >> 3 & 1) == 0)
        {
          param_17 = "CatchPadInst needs to be in a function with a personality.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          lVar28 = *(long *)((long)unaff_x27 + -0x30);
          if (*(char *)(lVar28 + 0x10) == '\"') {
            psVar15 = (string *)FUN_00e7d184();
            if (unaff_x25 == psVar15) {
              FUN_00f17ff0(param_1,unaff_x25);
              FUN_00f27174(param_1,unaff_x25);
            }
            else {
              param_17 = "CatchPadInst not the first non-PHI instruction in the block.";
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
              FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
              if (*(long *)param_1 != 0) {
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
          }
          else {
            param_17 = "CatchPadInst needs to be directly nested in a CatchSwitchInst.";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,lVar28);
            }
          }
        }
        goto LAB_00f28cc4;
      case (string)0x4c:
        lVar28 = **(long **)((long)unaff_x27 + -0x48);
        if (lVar28 == **(long **)((long)unaff_x27 + -0x30)) {
          cVar8 = *(char *)(lVar28 + 8);
          if (cVar8 == '\x10') {
            cVar8 = *(char *)(**(long **)(lVar28 + 0x10) + 8);
          }
          if ((cVar8 == '\v') || (cVar8 == '\x0f')) {
            if ((*(ushort *)((long)unaff_x27 + -6) & 0xffff7fff) - 0x20 < 10) {
              FUN_00f201f8(param_1,unaff_x25);
            }
            else {
              psVar15 = *(string **)param_1;
              param_17 = "Invalid predicate in ICmp instruction!";
              psVar23 = param_1 + 0x48;
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
switchD_00f10128_caseD_f2a6f8:
              psVar36 = unaff_x25;
              FUN_00f12934(psVar15,psVar23);
              if (*(long *)param_1 != 0) {
                psVar15 = param_1;
switchD_00f10128_caseD_f2a70c:
                FUN_00f1304c(psVar15,psVar36);
              }
            }
          }
          else {
            param_17 = "Invalid operand types for ICmp instruction";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        else {
          param_17 = "Both operands to ICmp instruction are not of the same type!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x4d:
        lVar28 = **(long **)((long)unaff_x27 + -0x48);
        if (lVar28 == **(long **)((long)unaff_x27 + -0x30)) {
          cVar8 = *(char *)(lVar28 + 8);
          if (cVar8 == '\x10') {
            cVar8 = *(char *)(**(long **)(lVar28 + 0x10) + 8);
          }
          if ((byte)(cVar8 - 1U) < 6) {
            if ((*(ushort *)((long)unaff_x27 + -6) & 0x7fff) < 0x10) {
              FUN_00f201f8(param_1,unaff_x25);
            }
            else {
              param_17 = "Invalid predicate in FCmp instruction!";
              param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
              param_19 = (string *)CONCAT71(param_19._1_7_,3);
              param_3 = unaff_x21;
              FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
              if (*(long *)param_1 != 0) {
                FUN_00f1304c(param_1,unaff_x25);
              }
            }
          }
          else {
            param_17 = "Invalid operand types for FCmp instruction";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
            }
          }
        }
        else {
          param_17 = "Both operands to FCmp instruction are not of the same type!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x4e:
        lVar41 = *(long *)((long)unaff_x27 + 0x10);
        lVar28 = *(long *)(lVar41 + 0x30);
        if ((lVar28 == 0) || (unaff_x25 != (string *)(lVar28 + -0x18))) {
          if (*unaff_x27 == (undefined *)0x0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xf28dc0);
            (*pcVar6)();
          }
          if (*(char *)((long)*unaff_x27 + -8) != 'N') {
            param_17 = "PHI nodes not grouped at top of basic block!";
            param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
            param_19 = (string *)CONCAT71(param_19._1_7_,3);
            param_3 = unaff_x21;
            FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
            if (*(long *)param_1 != 0) {
              FUN_00f1304c(param_1,unaff_x25);
              FUN_00f1304c(param_1,lVar41);
            }
            goto LAB_00f28cc4;
          }
        }
        param_7 = *(string **)((long)unaff_x27 + -0x18);
        if (param_7[8] == (string)0xa) {
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_17 = "PHI nodes cannot have token type!";
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          goto LAB_00f28cc4;
        }
        psVar15 = (string *)(ulong)(byte)*(string *)((long)unaff_x27 + -1);
        param_5 = (string *)(uVar17 * ((ulong)unaff_x23 & 0xffffffff));
switchD_00f10128_caseD_f29de0:
        if (((uint)psVar15 >> 6 & 1) == 0) {
          psVar15 = unaff_x25 + -(long)param_5;
        }
        else {
          psVar15 = *(string **)((long)unaff_x27 + -0x20);
        }
        param_5 = psVar15 + (long)param_5;
        break;
      case (string)0x4f:
        lVar28 = *(long *)((long)unaff_x27 + -0x30);
        if ((lVar28 == 0) || (*(char *)(lVar28 + 0x10) != '\0')) {
LAB_00f29d5c:
          FUN_00f26f74(param_1,unaff_x25);
          goto LAB_00f28cc4;
        }
        uVar12 = *(uint *)(lVar28 + 0x24);
        if (uVar12 == 0x8e) {
          FUN_00f26f74(param_1,unaff_x25);
          goto LAB_00f28cc4;
        }
        if (uVar12 < 0x8f) {
          if (uVar12 == 0x23) {
            FUN_00f26f74(param_1,unaff_x25);
            goto LAB_00f28cc4;
          }
          if (uVar12 < 0x24) {
            if (uVar12 == 0) goto LAB_00f29d5c;
          }
          else {
            if (uVar12 == 0x24) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
            if (uVar12 == 0x25) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
          }
        }
        else {
          if (uVar12 == 0xdd) {
            FUN_00f26f74(param_1,unaff_x25);
            goto LAB_00f28cc4;
          }
          if (uVar12 < 0xde) {
            if (uVar12 == 0x90) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
            if (uVar12 == 0x92) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
          }
          else {
            if (uVar12 == 0xde) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
            if (uVar12 == 0xdf) {
              FUN_00f26f74(param_1,unaff_x25);
              goto LAB_00f28cc4;
            }
          }
        }
        FUN_00f26f74(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x50:
        FUN_00f23b10(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x51:
        FUN_00f13d48(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x52:
        FUN_00f13d48(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x53:
        FUN_00f201f8(param_1,unaff_x25);
        goto LAB_00f28cc4;
      case (string)0x54:
        cVar8 = FUN_00ed35f4(*(undefined8 *)((long)unaff_x27 + -0x48),
                             *(undefined8 *)((long)unaff_x27 + -0x30));
        if (cVar8 == '\0') {
          psVar15 = *(string **)param_1;
          param_17 = "Invalid extractelement operands!";
          psVar23 = param_1 + 0x48;
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
switchD_00f10128_caseD_f29ae8:
          FUN_00f12934(psVar15,psVar23);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          FUN_00f201f8(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x55:
        param_3 = *(string **)((long)unaff_x27 + -0x30);
        cVar8 = FUN_00ed36a0(*(undefined8 *)((long)unaff_x27 + -0x60),
                             *(undefined8 *)((long)unaff_x27 + -0x48));
        if (cVar8 == '\0') {
          param_17 = "Invalid insertelement operands!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          FUN_00f201f8(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x56:
        param_3 = *(string **)((long)unaff_x27 + -0x30);
        cVar8 = FUN_00ed377c(*(undefined8 *)((long)unaff_x27 + -0x60),
                             *(undefined8 *)((long)unaff_x27 + -0x48));
        if (cVar8 == '\0') {
          param_17 = "Invalid shufflevector operands!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        else {
          FUN_00f201f8(param_1,unaff_x25);
        }
        goto LAB_00f28cc4;
      case (string)0x57:
        param_3 = (string *)(ulong)*(uint *)((long)unaff_x27 + 0x28);
        lVar28 = FUN_00ed3fd0(**(undefined8 **)((long)unaff_x27 + -0x30),
                              *(undefined8 *)((long)unaff_x27 + 0x20));
        if (*(long *)((long)unaff_x27 + -0x18) == lVar28) {
          FUN_00f201f8(param_1,unaff_x25);
        }
        else {
          param_17 = "Invalid ExtractValueInst operands!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x58:
        param_3 = (string *)(ulong)*(uint *)((long)unaff_x27 + 0x28);
        lVar28 = FUN_00ed3fd0(**(undefined8 **)((long)unaff_x27 + -0x48),
                              *(undefined8 *)((long)unaff_x27 + 0x20));
        if (**(long **)((long)unaff_x27 + -0x30) == lVar28) {
          FUN_00f201f8(param_1,unaff_x25);
        }
        else {
          param_17 = "Invalid InsertValueInst operands!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
        }
        goto LAB_00f28cc4;
      case (string)0x59:
        if ((iVar13 == 0) && ((*(ushort *)((long)unaff_x27 + -6) & 1) == 0)) {
          param_17 = "LandingPadInst needs at least one clause or to be a cleanup.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        FUN_00f17ff0(param_1,unaff_x25);
        if (*(long *)(param_1 + 0x2a0) == 0) {
          *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)((long)unaff_x27 + -0x18);
        }
        else if (*(long *)(param_1 + 0x2a0) != *(long *)((long)unaff_x27 + -0x18)) {
          param_17 = 
          "The landingpad instruction should have a consistent result type inside a function.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        if ((*(ushort *)(*(long *)(*(long *)((long)unaff_x27 + 0x10) + 0x38) + 0x12) >> 3 & 1) == 0)
        {
          param_17 = "LandingPadInst needs to be in a function with a personality.";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
        psVar15 = (string *)FUN_00e7df68();
        if (unaff_x25 != psVar15) {
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_17 = "LandingPadInst not the first non-PHI instruction in the block.";
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x24;
          param_14 = (char *)unaff_x25;
          FUN_00f16ccc(param_1);
          goto LAB_00f28cc4;
        }
        iVar13 = (int)((ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff);
        if (iVar13 == 0) goto LAB_00f2b064;
        uVar17 = (ulong)(iVar13 - 1);
        psVar15 = unaff_x25 +
                  -(((ulong)*(uint *)((long)unaff_x27 + -4) & 0xfffffff) *
                   ((ulong)unaff_x23 & 0xffffffff));
        if (((byte)*(string *)((long)unaff_x27 + -1) >> 6 & 1) == 0) {
          param_3 = psVar15 + (uVar17 + 1) * 0x18;
          goto LAB_00f2a9a4;
        }
        param_3 = *(string **)((long)unaff_x27 + -0x20);
        psVar15 = param_3 + (uVar17 + 1) * 0x18;
        goto LAB_00f2b008;
      default:
switchD_00f28dd4_default:
        psVar15 = *(string **)((long)unaff_x27 + -0x20);
        param_3 = psVar15 + (long)(param_3 + 1) * 0x18;
        do {
          if (*(long *)psVar15 == 0) goto LAB_00f28c98;
          psVar15 = psVar15 + 0x18;
        } while (psVar15 != param_3);
        goto LAB_00f28d50;
      }
      for (; psVar15 != param_5; psVar15 = psVar15 + 0x18) {
        param_3 = (string *)**(undefined8 **)psVar15;
        if (param_7 != param_3) {
          param_17 = "PHI node operands are not the same type as the result!";
          param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
          param_19 = (string *)CONCAT71(param_19._1_7_,3);
          param_3 = unaff_x21;
          FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
          if (*(long *)param_1 != 0) {
            FUN_00f1304c(param_1,unaff_x25);
          }
          goto LAB_00f28cc4;
        }
      }
      FUN_00f201f8(param_1,unaff_x25);
    } while( true );
  case (string *)0xf29714:
    goto switchD_00f10128_caseD_f29714;
  case (string *)0xf299ac:
    goto switchD_00f10128_caseD_f299ac;
  case (string *)0xf29ae8:
    goto switchD_00f10128_caseD_f29ae8;
  case (string *)0xf29de0:
    goto switchD_00f10128_caseD_f29de0;
  case (string *)0xf2a6f8:
    goto switchD_00f10128_caseD_f2a6f8;
  case (string *)0xf2a70c:
    goto switchD_00f10128_caseD_f2a70c;
  case (string *)0xf2b2b0:
    free(param_3);
    return extraout_x0_05;
  case (string *)0xf2b2c8:
    pvVar22 = *(void **)(lVar28 + 0xf10184);
    *(undefined8 *)param_1 = 0x7100041fd3410810;
    if (*(void **)(param_1 + 0x50) != pvVar22) {
      free(pvVar22);
    }
    operator_delete(param_1);
    return extraout_x0_06;
  case (string *)0xf2b5e0:
    if ((byte)sVar46 < 0x5a) {
      std::string::_Rep::_M_destroy((allocator *)psVar15);
    }
    unaff_x24 = *(string **)(unaff_x21 + 0x98);
    if (*(long *)(uStack_18 + -0x18) == 0) goto LAB_00f2b488;
    pvVar22 = operator_new(0x10);
    FUN_00ffc408(pvVar22,uStack_18,*(undefined8 *)(uStack_18 + -0x18),0);
    puVar24 = operator_new(0x20);
    *(undefined4 *)(puVar24 + 1) = 1;
    *(undefined4 *)((long)puVar24 + 0xc) = 1;
    *puVar24 = &PTR_LAB_01395300;
    puVar24[3] = pvVar22;
    *(void **)unaff_x24 = pvVar22;
    unaff_x25 = *(string **)(unaff_x24 + 8);
    *(undefined8 **)(unaff_x24 + 8) = puVar24;
    if (unaff_x25 != (string *)0x0) {
      psVar15 = unaff_x25 + 8;
      do {
        iVar13 = *(int *)psVar15;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
        if (bVar7) {
          *(int *)psVar15 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (iVar13 == 1) {
        if (*(code **)(*(long *)unaff_x25 + 0x10) == FUN_00f2b238) {
          pvVar22 = *(void **)(unaff_x25 + 0x18);
          FUN_00ffc498(pvVar22);
          operator_delete(pvVar22);
        }
        else {
          (**(code **)(*(long *)unaff_x25 + 0x10))(unaff_x25);
        }
        psVar15 = unaff_x25 + 0xc;
        do {
          iVar13 = *(int *)psVar15;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
          if (bVar7) {
            *(int *)psVar15 = iVar13 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        if (iVar13 == 1) goto switchD_00f10128_caseD_f2b6b0;
      }
    }
    goto LAB_00f2b57c;
  case (string *)0xf2b6b0:
switchD_00f10128_caseD_f2b6b0:
    (**(code **)(*(long *)unaff_x25 + 0x18))(unaff_x25);
LAB_00f2b57c:
    psVar15 = (string *)(*(long *)(param_1 + 0x1b0) + 0x18);
    cVar8 = FUN_00ffc4c4(*(undefined8 *)unaff_x24,(string *)((long)register0x00000008 + -0x10));
    if (cVar8 == '\0') {
      local_8 = psVar15;
      std::string::reserve((string *)&local_8,*(long *)(uStack_18 + -0x18) + 0x1c);
      std::string::append((string *)&local_8,"Invalid regular expression \'",0x1c);
      std::string::append((string *)&local_8,(string *)unaff_x23);
      plVar21 = (long *)std::string::append((string *)&local_8,"\' in -pass-remarks: ");
      param_9 = (string *)*plVar21;
      *plVar21 = (long)psVar15;
      plVar21 = (long *)std::string::append((string *)&param_9,
                                            (string *)((long)register0x00000008 + -0x10));
      param_10 = (string *)*plVar21;
      *plVar21 = (long)psVar15;
                    /* WARNING: Subroutine does not return */
      FUN_00fec364();
    }
LAB_00f2b488:
    *(uint *)(unaff_x21 + 0x10) = uVar44;
    if ((allocator *)(uStack_18 + -0x18) != *(allocator **)(param_1 + 0x1b0)) {
      psVar15 = uStack_18 + -8;
      do {
        iVar13 = *(int *)psVar15;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
        if (bVar7) {
          *(int *)psVar15 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(uStack_18 + -0x18));
      }
    }
    return (string *)0x0;
  case (string *)0xf2b9ac:
    FUN_0101f054();
    return param_1;
  case (string *)0xf2b9e0:
    FUN_0101f094(*(undefined8 *)(lVar28 + 0xf10134));
    return param_1;
  case (string *)0xf2bae8:
    uRam0000000000f1012c = 0xf9401e60;
    return psVar15;
  case (string *)0xf2bedc:
    psVar15 = (string *)0x3;
                    /* WARNING (jumptable): Read-only address (ram,0x00f1012c) is written */
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    uRam0000000000f1012c = uVar12;
switchD_00f10128_caseD_f2bee4:
    return psVar15;
  case (string *)0xf2bee4:
    goto switchD_00f10128_caseD_f2bee4;
  case (string *)0xf2cae8:
    param_15 = (string *)CONCAT44(*(undefined4 *)(unaff_x28 + 0x34),param_15._0_4_);
    std::string::string(psVar15,(string *)0xf1012c);
    std::string::string(unaff_x24 + 0x10,unaff_x28 + 0x40);
    psVar15 = *(string **)(unaff_x28 + 0x48);
    psVar23 = *(string **)(unaff_x28 + 0x50);
    param_18 = (string *)0x0;
    uVar17 = (long)psVar23 - (long)psVar15;
    param_19 = (string *)0x0;
    param_20 = (string *)0x0;
    if ((long)uVar17 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar17 >> 3)) goto LAB_00f2d164;
      param_1 = operator_new(uVar17);
      psVar15 = *(string **)(unaff_x28 + 0x48);
      psVar23 = *(string **)(unaff_x28 + 0x50);
    }
    param_20 = param_1 + uVar17;
    param_18 = param_1;
    param_19 = param_1;
    if (psVar15 == psVar23) {
      bVar9 = (byte)param_15 >> 4 & 1;
    }
    else {
      do {
        if (param_1 != (string *)0x0) {
          std::string::string(param_1,psVar15);
        }
        psVar15 = psVar15 + 8;
        param_1 = param_1 + 8;
      } while (psVar23 != psVar15);
      bVar9 = (byte)param_15 >> 4 & 1;
      psVar15 = param_18;
      param_19 = param_1;
      if (param_1 != param_18) {
        do {
          while( true ) {
            paVar16 = (allocator *)(*(long *)psVar15 + -0x18);
            if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f2cb88:
            psVar15 = psVar15 + 8;
            if (param_1 == psVar15) goto LAB_00f2cbdc;
          }
          piVar26 = (int *)(*(long *)psVar15 + -8);
          do {
            iVar13 = *piVar26;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar26,0x10);
            if (bVar7) {
              *piVar26 = iVar13 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (0 < iVar13) goto LAB_00f2cb88;
          psVar15 = psVar15 + 8;
          std::string::_Rep::_M_destroy(paVar16);
        } while (param_1 != psVar15);
LAB_00f2cbdc:
        param_1 = param_18;
      }
    }
    unaff_x27 = &PTR___progname_013b6000;
    if (param_1 != (string *)0x0) {
      operator_delete(param_1);
    }
    if ((allocator *)(param_17 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      psVar15 = (string *)(param_17 + -8);
      do {
        iVar13 = *(int *)psVar15;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
        if (bVar7) {
          *(int *)psVar15 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(param_17 + -0x18));
      }
    }
    uVar17 = (ulong)param_21;
    if ((allocator *)(param_16 - 0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar26 = (int *)(param_16 - 8);
      do {
        iVar13 = *piVar26;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar26,0x10);
        if (bVar7) {
          *piVar26 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(param_16 - 0x18));
        uVar17 = (ulong)param_21;
      }
    }
    if (bVar9 != 0) {
      return (string *)0x0;
    }
    lVar28 = *(long *)(unaff_x21 + 8);
    unaff_x28 = (string *)&param_21;
    param_21._1_1_ = (byte)(uVar17 >> 8);
    psVar23 = (string *)0x0;
    param_21._0_2_ =
         CONCAT11(param_21._1_1_ & 0xc0 |
                  *(byte *)(lVar28 + 0x31) & 1 | (*(byte *)(lVar28 + 0x31) >> 1 & 1) << 1 |
                  (*(byte *)(lVar28 + 0x31) >> 2 & 1) << 2 |
                  (*(byte *)(lVar28 + 0x31) >> 3 & 1) << 3 |
                  (*(byte *)(lVar28 + 0x31) >> 4 & 1) << 4 |
                  (*(byte *)(lVar28 + 0x31) >> 5 & 1) << 5,
                  *(byte *)(lVar28 + 0x30) & 1 | (*(byte *)(lVar28 + 0x30) >> 1 & 1) << 1 |
                  (*(byte *)(lVar28 + 0x30) >> 2 & 1) << 2 |
                  (*(byte *)(lVar28 + 0x30) >> 3 & 1) << 3 |
                  (*(byte *)(lVar28 + 0x30) >> 4 & 1) << 4 |
                  (*(byte *)(lVar28 + 0x30) >> 5 & 1) << 5 |
                  (*(byte *)(lVar28 + 0x30) >> 6 & 1) << 6 | *(byte *)(lVar28 + 0x30) & 0x80);
    uVar20 = CONCAT62((int6)(uVar17 >> 0x10),param_21._0_2_);
    param_21 = (char *)CONCAT44(*(undefined4 *)(lVar28 + 0x34),(int)uVar20);
    std::string::string((string *)&param_22,(string *)(lVar28 + 0x38));
    std::string::string((string *)&param_23,(string *)(lVar28 + 0x40));
    psVar34 = *(string **)(lVar28 + 0x50);
    psVar15 = *(string **)(lVar28 + 0x48);
    param_24 = (string *)0x0;
    uVar17 = (long)psVar34 - (long)psVar15;
    param_25 = (char *)0x0;
    param_26 = (char *)0x0;
    if ((long)uVar17 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar17 >> 3)) {
LAB_00f2d164:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      psVar23 = operator_new(uVar17);
      psVar34 = *(string **)(lVar28 + 0x50);
      psVar15 = *(string **)(lVar28 + 0x48);
    }
    param_26 = (char *)(psVar23 + uVar17);
    param_24 = psVar23;
    param_25 = (char *)psVar23;
    if (psVar15 == psVar34) {
      unaff_x20 = (undefined **)((ulong)param_21 >> 3 & 1);
    }
    else {
      do {
        if (psVar23 != (string *)0x0) {
          std::string::string(psVar23,psVar15);
        }
        psVar15 = psVar15 + 8;
        psVar23 = psVar23 + 8;
      } while (psVar34 != psVar15);
      unaff_x20 = (undefined **)((ulong)param_21 >> 3 & 1);
      psVar15 = param_24;
      param_25 = (char *)psVar23;
      if (psVar23 != param_24) {
        do {
          paVar16 = (allocator *)(*(long *)psVar15 + -0x18);
          psVar34 = psVar15;
          if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar26 = (int *)(*(long *)psVar15 + -8);
            do {
              iVar13 = *piVar26;
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar26,0x10);
              if (bVar7) {
                *piVar26 = iVar13 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar13 < 1) {
              _iStack0000000000000018 = (char *)psVar15;
              std::string::_Rep::_M_destroy(paVar16);
              psVar34 = (string *)_iStack0000000000000018;
            }
          }
          psVar15 = psVar34 + 8;
        } while (psVar23 != psVar34 + 8);
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        psVar23 = param_24;
      }
    }
    if (psVar23 != (string *)0x0) {
      operator_delete(psVar23);
    }
  case (string *)0xf2cec0:
    if ((allocator *)((long)param_23 - 0x18U) != *(allocator **)((long)unaff_x27 + 0x1b0)) {
      piVar26 = (int *)((long)param_23 - 8);
      do {
        iVar13 = *piVar26;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar26,0x10);
        if (bVar7) {
          *piVar26 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((long)param_23 - 0x18U));
      }
    }
    if ((allocator *)(param_22 + -0x18) != *(allocator **)((long)unaff_x27 + 0x1b0)) {
      psVar15 = param_22 + -8;
      do {
        iVar13 = *(int *)psVar15;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
        if (bVar7) {
          *(int *)psVar15 = iVar13 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(param_22 + -0x18));
      }
    }
    if ((int)unaff_x20 != 0) {
      bVar9 = FUN_00f5035c();
      return (string *)(ulong)bVar9;
    }
    param_14 = (char *)param_10;
    FUN_01002488(*(undefined8 *)(unaff_x21 + 0xd0));
    puVar24 = *(undefined8 **)(unaff_x21 + 0x140);
    puVar45 = *(undefined8 **)(unaff_x21 + 0x138);
    while (puVar24 != puVar45) {
      puVar24 = puVar24 + -1;
      uVar17 = (ulong)param_23 >> 0x10;
      param_23 = (void *)CONCAT62((int6)uVar17,0x100);
      param_21 = "while in macro instantiation";
      param_23 = (void *)CONCAT71(param_23._1_7_,3);
      param_15 = (string *)0x0;
      param_16 = 0;
      FUN_01002488(*(undefined8 *)(unaff_x21 + 0xd0),*(undefined8 *)*puVar24,3,unaff_x28);
    }
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    return (string *)0x0;
  case (string *)0xf2d1ac:
    if (unaff_x25 == psVar15) {
      param_10 = (string *)&param_22;
    }
    else {
      param_10 = (string *)&param_22;
      param_9 = (string *)&param_31;
      _iStack0000000000000018 = (char *)&param_18;
      do {
        param_28 = *(char **)unaff_x25;
        param_29 = param_9;
        param_30._0_1_ = 0;
        param_30._1_1_ = 0;
        param_30._2_2_ = 0;
        param_30._4_4_ = 0x40;
        uVar12 = *(uint *)(unaff_x25 + 0x10);
        if ((uVar12 != 0) && ((string *)&param_29 != unaff_x25 + 8)) {
          sVar40 = (size_t)uVar12;
          if (0x40 < sVar40) {
            FUN_00ffe354((string *)&param_29,param_9,sVar40,1);
            sVar40 = (size_t)*(uint *)(unaff_x25 + 0x10);
          }
          if (sVar40 != 0) {
            memcpy(param_29,*(void **)(unaff_x25 + 8),sVar40);
          }
          param_30._0_1_ = (undefined1)uVar12;
          param_30._1_1_ = (undefined1)(uVar12 >> 8);
          param_30._2_2_ = (undefined2)(uVar12 >> 0x10);
        }
        in_stack_000000f0 = *(string **)(unaff_x25 + 0x58);
        in_stack_000000f8 = *(string **)(unaff_x25 + 0x60);
        param_22 = (string *)&param_29;
        param_24 = (string *)CONCAT62(param_24._2_6_,0x106);
        if (*(code **)(*(long *)param_1 + 0x80) == FUN_00f2c748) {
          param_1[0x20] = (string)0x1;
          param_18 = in_stack_000000f0;
          param_19 = in_stack_000000f8;
          FUN_01002488(*(undefined8 *)(param_1 + 0xd0),param_28,0,param_10,_iStack0000000000000018,1
                       ,0,0,1);
          puVar24 = *(undefined8 **)(param_1 + 0x140);
          puVar45 = *(undefined8 **)(param_1 + 0x138);
          while (puVar24 != puVar45) {
            puVar24 = puVar24 + -1;
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
            uVar17 = (ulong)param_27 >> 0x10;
            param_27 = (char *)CONCAT62((int6)uVar17,0x100);
            param_25 = "while in macro instantiation";
            param_27 = (char *)CONCAT71(param_27._1_7_,3);
            param_20 = (string *)0x0;
            param_21 = (char *)0x0;
            FUN_01002488(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)*puVar24,3,&param_25,
                         &param_20,1,0,0,1);
          }
        }
        else {
          (**(code **)(*(long *)param_1 + 0x80))
                    (param_1,param_28,param_10,in_stack_000000f0,in_stack_000000f8);
        }
        if (param_29 != param_9) {
          free(param_29);
        }
        unaff_x25 = unaff_x25 + 0x68;
      } while (param_11 != unaff_x25);
      lVar41 = *(long *)(param_1 + 0x10);
      lVar28 = lVar41 + (ulong)*(uint *)(param_1 + 0x18) * 0x68;
      while (lVar18 = lVar28, lVar41 != lVar28) {
        while( true ) {
          lVar28 = lVar18 + -0x68;
          if (*(void **)(lVar18 + -0x60) == (void *)(lVar18 + -0x50)) break;
          free(*(void **)(lVar18 + -0x60));
          lVar18 = lVar28;
          if (lVar41 == lVar28) goto LAB_00f2d340;
        }
      }
    }
LAB_00f2d340:
    *(undefined4 *)(param_1 + 0x18) = 0;
    param_23 = (void *)param_16;
    param_22 = param_15;
    psVar15 = (string *)
              FUN_01002488(*(undefined8 *)(param_1 + 0xd0),param_13,3,param_14,param_10,1,0,0,1);
    puVar24 = *(undefined8 **)(param_1 + 0x140);
    puVar45 = *(undefined8 **)(param_1 + 0x138);
    if (puVar24 != puVar45) {
      do {
        puVar24 = puVar24 + -1;
        param_30._1_1_ = 1;
        param_28 = "while in macro instantiation";
        param_30._0_1_ = 3;
        param_25 = (char *)0x0;
        param_26 = (char *)0x0;
        psVar15 = (string *)
                  FUN_01002488(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)*puVar24,3,&param_28,
                               &param_25,1,0,0,1);
      } while (puVar45 != puVar24);
    }
    return psVar15;
  case (string *)0xf2d6dc:
    goto switchD_00f10128_caseD_f2d6dc;
  case (string *)0xf2d6e0:
    goto switchD_00f10128_caseD_f2d6e0;
  case (string *)0xf2d9e0:
switchD_00f10128_caseD_f2d9e0:
    sVar46 = SUB81(unaff_x25,0);
    if (bVar7) {
      unaff_x28 = unaff_x28 + 1;
      sVar46 = param_1[(long)unaff_x28];
    }
    lVar28 = *(long *)psVar23;
    uVar17 = lVar28 + 1;
    if ((*(ulong *)(psVar23 + 8) < uVar17) || (0 < *(int *)(param_4 + -8))) {
      std::string::reserve(psVar15,uVar17);
      lVar28 = *(long *)(param_22 + -0x18);
      param_4 = (char *)param_22;
    }
    *(string *)(param_4 + lVar28) = sVar46;
    unaff_x28 = unaff_x28 + 1;
    if (param_22 + -0x18 != *(string **)((long)unaff_x23 + 0x1b0)) {
      *(undefined4 *)(param_22 + -8) = 0;
      *(ulong *)(param_22 + -0x18) = uVar17;
      param_22[uVar17] = (string)0x0;
    }
    psVar23 = param_22 + -0x18;
    psVar15 = unaff_x21;
    if (unaff_x20 <= unaff_x28) {
LAB_00f2da0c:
      FUN_0101f278();
      if ((allocator *)(param_22 + -0x18) != *(allocator **)((long)unaff_x23 + 0x1b0)) {
        psVar15 = param_22 + -8;
        do {
          iVar13 = *(int *)psVar15;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(psVar15,0x10);
          if (bVar7) {
            *(int *)psVar15 = iVar13 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
        if (iVar13 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(param_22 + -0x18));
        }
      }
LAB_00f2d838:
      psVar34 = psVar34 + 0x28;
      if (unaff_x24 == psVar34) {
        unaff_x27 = (undefined **)param_14;
LAB_00f2d624:
        psVar15 = param_9;
        if (unaff_x27 < param_9) {
          psVar15 = (string *)unaff_x27;
        }
        unaff_x27 = (undefined **)((long)unaff_x27 + -(long)psVar15);
        param_13 = param_13 + (long)psVar15;
        if ((string *)unaff_x27 == (string *)0x0) {
          return (string *)0x0;
        }
        if ((param_10._4_4_ != 0) && (local_8[0x2c4] != (string)0x0)) {
          psVar15 = (string *)0x1;
          unaff_x20 = (undefined **)0x0;
          do {
            if (param_13[(long)unaff_x20] == (string)0x24) {
              if ((string *)unaff_x27 == psVar15) goto LAB_00f2d668;
              sVar46 = param_13[(long)psVar15];
              if ((((byte)sVar46 == 0x6e) || (sVar46 == (string)0x24)) || ((byte)sVar46 - 0x30 < 10)
                 ) goto LAB_00f2d5e0;
            }
            else if ((string *)unaff_x27 == psVar15) goto LAB_00f2d66c;
            unaff_x20 = (undefined **)((long)unaff_x20 + 1);
            psVar15 = psVar15 + 1;
          } while( true );
        }
        unaff_x20 = (undefined **)0x0;
        while (param_13[(long)unaff_x20] != (string)0x5c) {
          unaff_x20 = (undefined **)((long)unaff_x20 + 1);
          if (unaff_x27 == unaff_x20) goto code_r0x00f2d918;
        }
        if ((string *)unaff_x27 != (string *)((long)unaff_x20 + 1)) goto LAB_00f2d5e0;
LAB_00f2d668:
        psVar15 = (string *)unaff_x27;
        goto LAB_00f2d66c;
      }
      goto LAB_00f2d7b8;
    }
    goto LAB_00f2d9d4;
  case (string *)0xf2e2b0:
    uRam0000000000f1012c = 0xf9401e60;
    return (string *)param_4;
  }
  return psVar15;
LAB_00f28c98:
  param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
  param_17 = (char *)local_8;
  param_19 = (string *)CONCAT71(param_19._1_7_,3);
  param_3 = unaff_x24;
  param_14 = (char *)unaff_x25;
  FUN_00f14c94(param_1);
  goto LAB_00f28cc4;
LAB_00f2b008:
  do {
    cVar8 = *(char *)(**(long **)param_3 + 8);
    if (cVar8 == '\x0e') {
      if (((char)(*(long **)param_3)[2] - 6U & 0xfb) != 0) goto LAB_00f2b030;
    }
    else if (cVar8 != '\x0f') goto LAB_00f2a9c0;
    param_3 = param_3 + 0x18;
  } while (param_3 != psVar15);
  goto LAB_00f2b064;
  while (psVar15 = psVar15 + 0x18, psVar15 != param_3) {
LAB_00f2a9a4:
    cVar8 = *(char *)(**(long **)psVar15 + 8);
    if (cVar8 == '\x0e') {
      if (((char)(*(long **)psVar15)[2] - 6U & 0xfb) != 0) goto LAB_00f2b030;
    }
    else if (cVar8 != '\x0f') goto LAB_00f2a9c0;
  }
LAB_00f2b064:
  FUN_00f201f8(param_1,unaff_x25);
  goto LAB_00f28cc4;
LAB_00f2b030:
  param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
  param_17 = "Filter operand is not an array of constants!";
  param_19 = (string *)CONCAT71(param_19._1_7_,3);
  param_3 = unaff_x24;
  param_14 = (char *)unaff_x25;
  FUN_00f16ccc(param_1);
  goto LAB_00f28cc4;
LAB_00f2a9c0:
  param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
  param_17 = "Catch operand does not have pointer type!";
  param_19 = (string *)CONCAT71(param_19._1_7_,3);
  param_3 = unaff_x24;
  param_14 = (char *)unaff_x25;
  FUN_00f16ccc(param_1);
  goto LAB_00f28cc4;
  while( true ) {
    param_3 = param_11 + 0x18;
    psVar23 = (string *)_iStack0000000000000018;
    if ((string *)_iStack0000000000000018 == param_3) break;
LAB_00f2adb4:
    param_11 = param_3;
    _iStack0000000000000018 = (char *)psVar23;
    lVar28 = FUN_00ccf374(*(undefined8 *)param_3);
    lVar41 = FUN_00e7d184();
    if (*(char *)(lVar41 + 0x10) != 'K') {
      param_17 = "CatchSwitchInst handlers must be catchpads";
      param_19 = (string *)CONCAT62(param_19._2_6_,0x100);
      param_19 = (string *)CONCAT71(param_19._1_7_,3);
      param_3 = unaff_x21;
      FUN_00f12934(*(undefined8 *)param_1,param_1 + 0x48);
      if ((*(long *)param_1 != 0) && (FUN_00f1304c(param_1,unaff_x25), lVar28 != 0)) {
        FUN_00f1304c(param_1,lVar28);
      }
      goto LAB_00f28cc4;
    }
  }
LAB_00f2ae54:
  FUN_00f17ff0(param_1,psVar15);
  FUN_00f217b4(param_1,psVar15);
  goto LAB_00f28cc4;
switchD_00f28dd4_caseD_19:
  FUN_00f21840(param_1,unaff_x25);
  goto LAB_00f28cc4;
code_r0x00f2d918:
  psVar15 = (string *)unaff_x27;
LAB_00f2d66c:
  psVar23 = psVar15;
  if (unaff_x27 < psVar15) {
    psVar23 = (string *)unaff_x27;
  }
  if ((string *)(*(long *)(unaff_x22 + 0x10) - (long)*(void **)(unaff_x22 + 0x18)) < psVar23) {
    FUN_0101f278();
  }
  else if (psVar23 != (string *)0x0) {
    memcpy(*(void **)(unaff_x22 + 0x18),param_13,(size_t)psVar23);
    *(string **)(unaff_x22 + 0x18) = psVar23 + *(long *)(unaff_x22 + 0x18);
  }
  if (psVar15 == (string *)unaff_x27) {
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
    return (string *)0x0;
  }
  unaff_x20 = (undefined **)psVar15;
  goto joined_r0x00f2d5e8;
LAB_00f2d5e0:
  psVar15 = (string *)unaff_x20;
  if ((string *)unaff_x20 != (string *)0x0) goto LAB_00f2d66c;
joined_r0x00f2d5e8:
                    /* WARNING: Read-only address (ram,0x00f1012c) is written */
  if ((param_10._4_4_ != 0) && (local_8[0x2c4] != (string)0x0)) {
    sVar46 = (param_13 + (long)unaff_x20)[1];
    if (sVar46 == (string)0x24) {
      puVar19 = *(undefined1 **)(unaff_x22 + 0x18);
      if (puVar19 < *(undefined1 **)(unaff_x22 + 0x10)) {
        *(undefined1 **)(unaff_x22 + 0x18) = puVar19 + 1;
        *puVar19 = 0x24;
      }
      else {
        FUN_0101f140();
      }
    }
    else if ((byte)sVar46 == 0x6e) {
      FUN_0101f034();
    }
    else {
      uVar12 = (byte)sVar46 - 0x30;
      if ((string *)(ulong)uVar12 < param_18) {
        lVar28 = (ulong)uVar12 * 0x18;
        lVar41 = *(long *)(param_16 + lVar28 + 8);
        for (lVar28 = *(long *)(param_16 + lVar28); lVar28 != lVar41; lVar28 = lVar28 + 0x28) {
          sVar40 = *(size_t *)(lVar28 + 0x10);
          if ((ulong)(*(long *)(unaff_x22 + 0x10) - (long)*(void **)(unaff_x22 + 0x18)) < sVar40) {
            FUN_0101f278();
          }
          else if (sVar40 != 0) {
            memcpy(*(void **)(unaff_x22 + 0x18),*(void **)(lVar28 + 8),sVar40);
            *(size_t *)(unaff_x22 + 0x18) = *(long *)(unaff_x22 + 0x18) + sVar40;
          }
        }
      }
    }
    param_9 = (string *)((long)unaff_x20 + 2);
    goto LAB_00f2d624;
  }
  param_1 = (string *)(ulong)((int)unaff_x20 + 1);
  unaff_x23 = (undefined **)(ulong)(byte)param_13[(long)param_1];
  unaff_x26 = param_1;
  if (((iStack0000000000000018 == 0) || (param_13[(long)param_1] != (string)0x40)) ||
     (param_9 = (string *)(ulong)((int)unaff_x20 + 2), (string *)unaff_x27 == param_9)) {
    while( true ) {
      unaff_x26 = (string *)(ulong)((int)unaff_x26 + 1);
      iVar14 = (int)unaff_x23;
      iVar13 = isalnum(iVar14);
      if (iVar13 == 0) {
        psVar23 = (string *)(ulong)(iVar14 == 0x5f);
        psVar15 = (string *)(ulong)(iVar14 == 0x24);
        unaff_x21 = param_1;
        unaff_x28 = param_13;
switchD_00f10128_caseD_f2d6dc:
        bVar7 = (int)unaff_x23 == 0x2e;
        psVar5 = unaff_x28;
switchD_00f10128_caseD_f2d6e0:
        param_13 = psVar5;
        if (((int)psVar23 == 0 && (int)psVar15 == 0) && (!bVar7)) {
          param_9 = unaff_x21;
          goto LAB_00f2d6f0;
        }
      }
      psVar15 = (string *)((ulong)unaff_x26 & 0xffffffff);
      if ((string *)unaff_x27 == psVar15) break;
      unaff_x23 = (undefined **)(ulong)(byte)param_13[(long)psVar15];
      param_1 = psVar15;
    }
    psVar15 = (string *)((long)unaff_x20 + 1);
    psVar34 = param_13 + (long)psVar15;
    psVar23 = param_1 + ~(ulong)unaff_x20;
    param_9 = param_1;
    if (psVar23 == (string *)0x1) goto LAB_00f2d884;
LAB_00f2d70c:
    if (iStack000000000000001c == 0) goto LAB_00f2db7c;
    if (psVar23 == (string *)0x0) {
      uVar12 = 0;
      psVar15 = param_15 + 8;
      do {
        lVar28 = *(long *)psVar15;
        psVar15 = psVar15 + 0x30;
        if (lVar28 == 0) {
          if (uVar12 != param_11._4_4_) goto LAB_00f2d764;
          goto LAB_00f2daac;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_11._4_4_);
    }
    else {
LAB_00f2d718:
      uVar12 = 0;
      uVar11 = param_11._4_4_;
      psVar15 = param_15;
      do {
        if ((psVar23 == *(string **)(psVar15 + 8)) &&
           (iVar13 = memcmp(*(void **)psVar15,psVar34,(size_t)psVar23), iVar13 == 0)) break;
        uVar12 = uVar12 + 1;
        psVar15 = psVar15 + 0x30;
      } while (uVar12 < uVar11);
    }
  }
  else {
LAB_00f2d6f0:
    psVar15 = (string *)((long)unaff_x20 + 1);
    psVar23 = param_9 + ~(ulong)unaff_x20;
    psVar34 = param_13 + (long)psVar15;
    if (psVar23 != (string *)0x1) goto LAB_00f2d70c;
LAB_00f2d884:
    if (param_13[(long)psVar15] == (string)0x40) {
      param_9 = (string *)((long)unaff_x20 + 2);
      FUN_0101f034();
      goto LAB_00f2d624;
    }
    if (iStack000000000000001c != 0) goto LAB_00f2d718;
LAB_00f2db7c:
    uVar12 = 0;
  }
  if (uVar12 == param_11._4_4_) {
LAB_00f2daac:
    if ((*psVar34 == (string)0x28) && ((param_13 + (long)unaff_x20)[2] == (string)0x29)) {
      param_9 = (string *)((long)unaff_x20 + 3);
    }
    else {
      puVar19 = *(undefined1 **)(unaff_x22 + 0x18);
      if (puVar19 < *(undefined1 **)(unaff_x22 + 0x10)) {
        *(undefined1 **)(unaff_x22 + 0x18) = puVar19 + 1;
        *puVar19 = 0x5c;
        psVar15 = unaff_x22;
      }
      else {
        psVar15 = (string *)FUN_0101f140();
      }
      if ((string *)(*(long *)(psVar15 + 0x10) - (long)*(void **)(psVar15 + 0x18)) < psVar23) {
        FUN_0101f278(psVar15,psVar34,psVar23);
      }
      else if (psVar23 != (string *)0x0) {
        memcpy(*(void **)(psVar15 + 0x18),psVar34,(size_t)psVar23);
        *(string **)(psVar15 + 0x18) = psVar23 + *(long *)(psVar15 + 0x18);
      }
    }
    goto LAB_00f2d624;
  }
LAB_00f2d764:
  uVar17 = (ulong)param_11 >> 0x20;
  param_11 = (string *)((ulong)param_11 & 0xffffffff00000000);
  if ((int)param_19 != 0) {
    param_11 = (string *)CONCAT44((int)uVar17,(uint)(param_19._4_4_ == uVar12));
  }
  psVar34 = *(string **)(param_16 + (ulong)uVar12 * 0x18);
  unaff_x24 = *(string **)(param_16 + (ulong)uVar12 * 0x18 + 8);
  if (psVar34 == unaff_x24) goto LAB_00f2d624;
  unaff_x23 = &PTR___progname_013b6000;
  unaff_x21 = (string *)param_17;
  param_14 = (char *)unaff_x27;
LAB_00f2d7b8:
  if (local_8[0x2c7] == (string)0x0) {
    __src = *(char **)(psVar34 + 8);
    iVar13 = *(int *)psVar34;
LAB_00f2d7e4:
    if ((iVar13 == 3) && ((int)param_11 == 0)) {
      uVar17 = *(ulong *)(psVar34 + 0x10);
      if (uVar17 == 0) {
        lVar28 = 0;
LAB_00f2da6c:
        uVar33 = uVar17 - 1;
      }
      else {
        lVar28 = 1;
        uVar33 = 1;
        if (1 < uVar17 - 1) goto LAB_00f2da6c;
      }
      pvVar22 = *(void **)(unaff_x22 + 0x18);
      if (uVar17 < uVar33) {
        uVar33 = uVar17;
      }
      sVar40 = uVar33 - lVar28;
      __src = __src + lVar28;
      if ((ulong)(*(long *)(unaff_x22 + 0x10) - (long)pvVar22) < sVar40) goto LAB_00f2d8cc;
      goto LAB_00f2d834;
    }
  }
  else {
    __src = *(char **)(psVar34 + 8);
    if (*__src == '%') {
      iVar13 = *(int *)psVar34;
      if (iVar13 == 4) {
        FUN_0101f054();
        goto LAB_00f2d838;
      }
      goto LAB_00f2d7e4;
    }
    iVar13 = *(int *)psVar34;
    if (*__src != '<') goto LAB_00f2d7e4;
    if (iVar13 == 3) goto LAB_00f2d93c;
  }
  pvVar22 = *(void **)(unaff_x22 + 0x18);
  sVar40 = *(size_t *)(psVar34 + 0x10);
  if ((ulong)(*(long *)(unaff_x22 + 0x10) - (long)pvVar22) < sVar40) {
LAB_00f2d8cc:
    FUN_0101f278();
    goto LAB_00f2d838;
  }
LAB_00f2d834:
  if (sVar40 != 0) {
    memcpy(pvVar22,__src,sVar40);
    *(size_t *)(unaff_x22 + 0x18) = *(long *)(unaff_x22 + 0x18) + sVar40;
  }
  goto LAB_00f2d838;
LAB_00f2d93c:
  uVar17 = *(ulong *)(psVar34 + 0x10);
  if (uVar17 == 0) {
    lVar28 = 0;
  }
  else {
    lVar28 = 1;
    uVar33 = 1;
    if (uVar17 - 1 < 2) goto LAB_00f2d958;
  }
  uVar33 = uVar17 - 1;
LAB_00f2d958:
  psVar23 = *(string **)((long)unaff_x23 + 0x1b0);
  if (uVar17 < uVar33) {
    uVar33 = uVar17;
  }
  param_1 = (string *)(__src + lVar28);
  param_22 = psVar23 + 0x18;
  unaff_x20 = (undefined **)(uVar33 - lVar28);
  if ((string *)unaff_x20 != (string *)0x0) goto code_r0x00f2d978;
  goto LAB_00f2da0c;
code_r0x00f2d978:
  unaff_x28 = (string *)0x0;
  psVar15 = unaff_x21;
LAB_00f2d9d4:
  unaff_x25 = (string *)(ulong)(byte)param_1[(long)unaff_x28];
  bVar7 = param_1[(long)unaff_x28] == (string)0x21;
  param_4 = (char *)param_22;
  unaff_x21 = psVar15;
  goto switchD_00f10128_caseD_f2d9e0;
LAB_00f10b70:
  bVar7 = uStack_18 == (string *)0x0;
  psVar15 = uStack_18;
switchD_00f10128_caseD_f10b78:
  if ((!bVar7 && psVar15 != (string *)&DAT_fffffffffffffff8) &&
     (psVar15 != (string *)&DAT_fffffffffffffff0)) {
    psVar15 = (string *)FUN_00f0f6e0(unaff_x23);
  }
  return psVar15;
}

