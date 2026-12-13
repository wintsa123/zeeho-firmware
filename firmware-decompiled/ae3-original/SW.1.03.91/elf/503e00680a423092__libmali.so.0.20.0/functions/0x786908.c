// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00786908
// address: 0x786908
// body: available
// range: 0x786908-0x788ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00786908(long param_1,long *******param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar9;
  undefined8 *puVar15;
  long lVar16;
  long ****pppplVar17;
  long *******ppppppplVar18;
  ulong uVar19;
  long *plVar20;
  long ******pppppplVar21;
  long ******pppppplVar22;
  long *******ppppppplVar23;
  undefined8 uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long *****ppppplVar28;
  undefined8 uVar29;
  long *****ppppplVar30;
  long lVar31;
  undefined8 *puVar32;
  undefined1 auVar33 [16];
  undefined8 *local_330;
  long local_310;
  uint local_2e8 [2];
  undefined8 local_2e0;
  int local_2d8;
  undefined1 local_2d0 [16];
  long *local_2b8;
  uint local_2b0;
  undefined4 local_2ac;
  long local_2a8 [4];
  long *******local_288;
  undefined1 *local_280;
  int local_278;
  undefined4 local_274;
  undefined1 auStack_270 [32];
  undefined8 local_250;
  undefined1 *local_248;
  long *local_240;
  undefined1 auStack_238 [32];
  undefined8 local_218;
  undefined8 local_210;
  long *******local_208;
  long ****local_200;
  long local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  long *******local_1d0;
  long ******local_1c8;
  long *******local_1c0;
  long ****local_1b8;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  char local_18;
  
  bVar3 = *(byte *)(param_2 + 2);
  uVar10 = (uint)bVar3;
  if (bVar3 == 0x4f) {
    pppppplVar21 = param_2[-3];
    if ((pppppplVar21 == (long ******)0x0) || (*(char *)(pppppplVar21 + 2) != '\0'))
    goto switchD_00786a18_caseD_1b;
    if ((*(byte *)((long)pppppplVar21 + 0x21) >> 5 & 1) == 0) goto code_r0x00786a04;
    uVar10 = *(uint *)((long)pppppplVar21 + 0x24);
    if (0x563 < uVar10) {
      if (uVar10 == 0x5eb) goto LAB_00787f98;
      if (uVar10 < 0x5ec) {
        if (uVar10 < 0x588) {
          if (uVar10 < 0x585) {
            if (uVar10 == 0x569) {
              FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
              local_250 = (long *******)CONCAT44(local_250._4_4_,0x20);
              FUN_00782f24(&local_1d0,param_1 + 0x28,&local_250);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
              if (local_18 != '\0') {
                local_218 = (long *******)((ulong)local_218 & 0xffffffff00000000);
                FUN_00786364(param_1,param_2,0x569,&local_1d0,&local_218,1);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
              }
              goto LAB_007869a8;
            }
            if (uVar10 < 0x56a) {
              if (uVar10 == 0x566) {
                FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                local_218 = (long *******)CONCAT44(local_218._4_4_,0x20);
                FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                if (local_18 == '\0') {
                  FUN_007824a0(param_1,param_2);
                  auVar33._8_8_ = local_2d0._8_8_;
                  auVar33._0_8_ = local_2d0._0_8_;
                }
                else {
                  FUN_00785f54(param_1,param_2,&local_1d0,0x5fb);
                  auVar33._8_8_ = local_2d0._8_8_;
                  auVar33._0_8_ = local_2d0._0_8_;
                }
              }
              else {
                if (uVar10 < 0x567) {
                  if (uVar10 == 0x564) {
                    FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                    local_218 = (long *******)CONCAT44(local_218._4_4_,0x20);
                    FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                    uVar24 = 0x5f9;
                  }
                  else {
                    if (uVar10 != 0x565) goto switchD_00786a18_caseD_1b;
                    FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                    local_218 = (long *******)CONCAT44(local_218._4_4_,0x20);
                    FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                    uVar24 = 0x5fa;
                  }
                }
                else if (uVar10 == 0x567) {
                  FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                  local_218 = (long *******)CONCAT44(local_218._4_4_,0x20);
                  FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                  uVar24 = 0x5fc;
                }
                else {
                  if (uVar10 != 0x568) goto switchD_00786a18_caseD_1b;
                  FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                  local_218 = (long *******)CONCAT44(local_218._4_4_,0x20);
                  FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                  uVar24 = 0x5fd;
                }
                FUN_00786354(param_1,param_2,&local_1d0,uVar24);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
              }
              goto LAB_007869a8;
            }
            if (0x583 < uVar10) goto LAB_007883ac;
            if ((uVar10 < 0x582) && (0x56b < uVar10)) goto switchD_00786a18_caseD_1b;
            goto LAB_00787f98;
          }
        }
        else {
          if (uVar10 == 0x5a9) {
            FUN_0078366c(&local_1d0,param_2,0x80,param_1 + 0xe8);
            local_218 = (long *******)0x2000000020;
            local_210 = (long ******)CONCAT44(local_210._4_4_,0x20);
            FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
            auVar33._8_8_ = local_2d0._8_8_;
            auVar33._0_8_ = local_2d0._0_8_;
joined_r0x0078838c:
            if (local_18 != '\0') {
              FUN_00785678(param_1,param_2,&local_1d0);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
            }
            goto LAB_007869a8;
          }
          if (uVar10 < 0x5aa) {
            if (0x58e < uVar10) {
              if (uVar10 != 0x596) {
                if (uVar10 != 0x597) goto switchD_00786a18_caseD_1b;
                uVar10 = *(uint *)((long)param_2 + 0x14);
                iVar12 = FUN_00f04d88(*param_2);
                iVar8 = FUN_00f04d88(*param_2[((ulong)uVar10 & 0xfffffff) * -3]);
                if (((iVar8 - 8U & 0xfffffff7) == 0) && (iVar12 == 0x10)) {
                  iVar8 = iVar8 * 2;
                  iVar12 = 0x20;
                }
                FUN_0078366c(&local_1d0,param_2,iVar12,param_1 + 0xe8);
                local_250 = (long *******)CONCAT44(local_250._4_4_,iVar8);
                FUN_00782f24(&local_1d0,param_1 + 0x28,&local_250);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
                if (local_18 != '\0') {
                  local_218 = (long *******)((ulong)local_218 & 0xffffffff00000000);
                  FUN_00786364(param_1,param_2,0x597,&local_1d0,&local_218,1);
                  auVar33._8_8_ = local_2d0._8_8_;
                  auVar33._0_8_ = local_2d0._0_8_;
                }
                goto LAB_007869a8;
              }
              goto LAB_00787ebc;
            }
            if (uVar10 < 0x589) goto LAB_007883ac;
          }
          else {
            if (uVar10 == 0x5e5) goto LAB_00787f98;
            if (uVar10 < 0x5e6) {
              if (uVar10 != 0x5aa) {
                if (uVar10 != 0x5bb) goto switchD_00786a18_caseD_1b;
                FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
                local_218 = (long *******)0x2000000020;
                FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
                goto joined_r0x00787d88;
              }
              FUN_0078366c(&local_1d0,param_2,0x80,param_1 + 0xe8);
              local_218 = (long *******)0x2000000020;
              local_210 = (long ******)0x2000000020;
              FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
              goto joined_r0x0078838c;
            }
          }
        }
      }
      else if (uVar10 < 0x645) {
        if (uVar10 < 0x643) {
          if (uVar10 < 0x63c) {
            if (0x639 < uVar10) goto LAB_00788238;
            if (uVar10 < 0x5f0) goto switchD_00786a18_caseD_1b;
            if (uVar10 < 0x5f2) goto LAB_007883ac;
            if (uVar10 != 0x5f5) goto switchD_00786a18_caseD_1b;
          }
          else {
            if (uVar10 == 0x63e) {
              ppppplVar30 = *param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
              ppppplVar28 = *(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)
                             [3];
              uVar13 = FUN_00f04d88(*param_2);
              FUN_0078366c(&local_1d0,param_2,uVar13,param_1 + 0xe8);
              uVar13 = FUN_00f04d88(ppppplVar30);
              local_218 = (long *******)CONCAT44(local_218._4_4_,uVar13);
              uVar13 = FUN_00f04d88(ppppplVar28);
              local_218 = (long *******)CONCAT44(uVar13,(undefined4)local_218);
              FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
joined_r0x00787d88:
              if (local_18 != '\0') {
                local_250._4_4_ = (undefined4)((ulong)local_250 >> 0x20);
                local_250 = (long *******)CONCAT44(local_250._4_4_,1);
                FUN_00786364(param_1,param_2,uVar10,&local_1d0,&local_250,1);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
              }
              goto LAB_007869a8;
            }
            if (0x63d < uVar10) {
              if (0x640 < uVar10) goto switchD_00786a18_caseD_1b;
              goto LAB_00788238;
            }
          }
          goto LAB_00787f98;
        }
      }
      else {
        if (uVar10 == 0x64e) goto LAB_00787f98;
        if (uVar10 < 0x64f) {
          if (uVar10 < 0x64d) {
            if (0x647 < uVar10) goto LAB_00787ebc;
            if (uVar10 < 0x646) goto switchD_00786a18_caseD_1b;
          }
        }
        else if (uVar10 < 0x655) {
          if (0x652 < uVar10) goto LAB_00787f98;
          if (uVar10 != 0x64f) goto switchD_00786a18_caseD_1b;
        }
        else if (uVar10 != 0x656) {
          if ((uVar10 < 0x656) || (4 < uVar10 - 0x65a)) goto switchD_00786a18_caseD_1b;
LAB_00787ebc:
          uVar9 = *(uint *)((long)param_2 + 0x14);
          iVar12 = FUN_00f04d88(*param_2);
          iVar8 = FUN_00f04d88(*param_2[((ulong)uVar9 & 0xfffffff) * -3]);
          if (((iVar8 - 8U & 0xfffffff7) == 0) && (iVar12 == 0x10)) {
            iVar8 = iVar8 * 2;
            iVar12 = 0x20;
          }
          FUN_0078366c(&local_1d0,param_2,iVar12,param_1 + 0xe8);
          local_250 = (long *******)CONCAT44(local_250._4_4_,iVar8);
          FUN_00782f24(&local_1d0,param_1 + 0x28,&local_250);
          auVar33._8_8_ = local_2d0._8_8_;
          auVar33._0_8_ = local_2d0._0_8_;
          if (local_18 != '\0') {
            local_218 = (long *******)((ulong)local_218 & 0xffffffff00000000);
            FUN_00786364(param_1,param_2,uVar10,&local_1d0,&local_218,1);
            auVar33._8_8_ = local_2d0._8_8_;
            auVar33._0_8_ = local_2d0._0_8_;
          }
          goto LAB_007869a8;
        }
      }
      goto LAB_00788238;
    }
    if (0x55b < uVar10) goto LAB_00787ebc;
    if (uVar10 == 0x525) {
LAB_007883ac:
      ppppplVar30 = *param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      ppppplVar28 = *(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
      uVar13 = FUN_00f04d88(*param_2);
      FUN_0078366c(&local_1d0,param_2,uVar13,param_1 + 0xe8);
      uVar13 = FUN_00f04d88(ppppplVar30);
      local_218 = (long *******)CONCAT44(local_218._4_4_,uVar13);
      uVar13 = FUN_00f04d88(ppppplVar28);
      local_218 = (long *******)CONCAT44(uVar13,(undefined4)local_218);
LAB_00788280:
      FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
      auVar33._8_8_ = local_2d0._8_8_;
      auVar33._0_8_ = local_2d0._0_8_;
      if (local_18 != '\0') {
        FUN_00786364(param_1,param_2,uVar10,&local_1d0,0,0);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
      }
      goto LAB_007869a8;
    }
    if (uVar10 < 0x526) {
      if (uVar10 < 0x7e) {
        if (0x7b < uVar10) {
          return;
        }
        if (uVar10 < 0x69) {
          if ((uVar10 < 0x67) && (uVar10 != 0x1f)) {
            if (uVar10 < 0x20) {
              if ((uVar10 != 5) && (uVar10 != 8)) goto switchD_00786a18_caseD_1b;
            }
            else {
              if (uVar10 == 0x20) goto LAB_00788238;
              if (uVar10 != 0x21) goto switchD_00786a18_caseD_1b;
            }
          }
        }
        else if ((uVar10 < 0x6a) || ((0x6b < uVar10 && (1 < uVar10 - 0x6d))))
        goto switchD_00786a18_caseD_1b;
      }
      else if (uVar10 < 0x520) {
        if (0x51d < uVar10) goto LAB_00788238;
        if (uVar10 != 0xd5) {
          if (uVar10 < 0xd6) {
            if (uVar10 != 0xbf) goto switchD_00786a18_caseD_1b;
          }
          else if (uVar10 < 0x51b) goto switchD_00786a18_caseD_1b;
        }
      }
      else if (0x521 < uVar10) {
LAB_00788238:
        ppppplVar28 = *param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        uVar13 = FUN_00f04d88(*param_2);
        FUN_0078366c(&local_1d0,param_2,uVar13,param_1 + 0xe8);
        uVar13 = FUN_00f04d88(ppppplVar28);
        local_218 = (long *******)CONCAT44(local_218._4_4_,uVar13);
        goto LAB_00788280;
      }
    }
    else if (uVar10 < 0x537) {
      if (0x534 < uVar10) goto LAB_00788238;
      if (uVar10 != 0x52f) {
        if (uVar10 < 0x530) {
          if (uVar10 < 0x52c) {
            if (0x528 < uVar10) {
              FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
              local_218 = (long *******)0x2000000020;
              local_210 = (long ******)0x2000000020;
              FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
              if (local_18 != '\0') {
                local_250 = (long *******)CONCAT44(local_250._4_4_,2);
                FUN_00786364(param_1,param_2,uVar10,&local_1d0,&local_250,1);
                auVar33._8_8_ = local_2d0._8_8_;
                auVar33._0_8_ = local_2d0._0_8_;
              }
              goto LAB_007869a8;
            }
            if (uVar10 != 0x526) goto switchD_00786a18_caseD_1b;
            goto LAB_00788238;
          }
          if (uVar10 != 0x52c) goto switchD_00786a18_caseD_1b;
        }
        else {
          if (0x533 < uVar10) goto LAB_007883ac;
          if (uVar10 < 0x532) goto LAB_007882d4;
        }
      }
    }
    else if (uVar10 < 0x544) {
      if (0x541 < uVar10) goto LAB_007883ac;
      if (uVar10 < 0x538) goto switchD_00786a18_caseD_1b;
      if (uVar10 < 0x53a) goto LAB_00788238;
      if (3 < uVar10 - 0x53d) goto switchD_00786a18_caseD_1b;
    }
    else if (uVar10 != 0x54d) {
      if (uVar10 < 0x54e) {
        if (uVar10 < 0x547) goto switchD_00786a18_caseD_1b;
        goto LAB_00788238;
      }
      if (uVar10 == 0x550) {
LAB_007882d4:
        FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
        local_218 = (long *******)0x2000000020;
        local_210 = (long ******)CONCAT44(local_210._4_4_,0x20);
        FUN_00782f24(&local_1d0,param_1 + 0x28,&local_218);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
        if (local_18 != '\0') {
          local_250 = (long *******)0x200000001;
          FUN_00786364(param_1,param_2,uVar10,&local_1d0,&local_250,2);
          auVar33._8_8_ = local_2d0._8_8_;
          auVar33._0_8_ = local_2d0._0_8_;
        }
        goto LAB_007869a8;
      }
      if (uVar10 < 0x550) goto switchD_00786a18_caseD_1b;
    }
LAB_00787f98:
    FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
    lVar26 = -0x48;
    if (*(char *)(param_2 + 2) != '\x1d') {
      lVar26 = -0x18;
    }
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      lVar31 = FUN_00f0bbd4(param_2);
      if (*(char *)((long)param_2 + 0x17) < '\0') {
        auVar33 = FUN_00f0bbd4(param_2);
        lVar16 = auVar33._0_8_ + auVar33._8_8_;
      }
      else {
        lVar16 = 0;
      }
      if ((int)(lVar16 - lVar31 >> 4) != 0) {
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x788680);
          (*pcVar6)();
        }
        lVar31 = FUN_00f0bbd4(param_2);
        iVar8 = *(int *)(lVar31 + 8);
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x788754);
          (*pcVar6)();
        }
        auVar33 = FUN_00f0bbd4(param_2);
        lVar26 = lVar26 + (ulong)(uint)(*(int *)(auVar33._0_8_ + auVar33._8_8_ + -4) - iVar8) *
                          -0x18;
      }
    }
    local_218 = (long *******)&local_208;
    local_210 = (long ******)0x400000000;
    uVar9 = (int)((long)(lVar26 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 0x18) >> 3)
            * -0x55555555;
    uVar27 = (ulong)uVar9;
    if (4 < uVar27) {
      FUN_00ffe354(&local_218,local_218,uVar27,4);
    }
    ppppppplVar18 = (long *******)((long)local_218 + uVar27 * 4);
    local_210 = (long ******)CONCAT44(local_210._4_4_,uVar9);
    if (ppppppplVar18 != local_218) {
      ppppppplVar23 = (long *******)((long)local_218 + 4);
      uVar25 = (ulong)((long)ppppppplVar18 - (long)ppppppplVar23) >> 2;
      uVar19 = -((ulong)local_218 >> 2 & 3) & 3;
      uVar27 = uVar25 + 1;
      if (uVar27 < uVar19) {
        uVar19 = uVar27;
      }
      if (uVar27 < 7) {
        uVar19 = uVar27;
LAB_00788054:
        *(undefined4 *)local_218 = 0x20;
        if (uVar19 != 1) {
          *(undefined4 *)((long)local_218 + 4) = 0x20;
          ppppppplVar23 = local_218 + 1;
          if (uVar19 != 2) {
            *(undefined4 *)(local_218 + 1) = 0x20;
            ppppppplVar23 = (long *******)((long)local_218 + 0xc);
            if (uVar19 != 3) {
              *(undefined4 *)((long)local_218 + 0xc) = 0x20;
              ppppppplVar23 = local_218 + 2;
              if (uVar19 != 4) {
                *(undefined4 *)(local_218 + 2) = 0x20;
                ppppppplVar23 = (long *******)((long)local_218 + 0x14);
                if (uVar19 == 6) {
                  *(undefined4 *)((long)local_218 + 0x14) = 0x20;
                  ppppppplVar23 = local_218 + 3;
                }
              }
            }
          }
        }
        if (uVar19 == uVar27) goto LAB_00788128;
      }
      else {
        if (uVar19 != 0) goto LAB_00788054;
        ppppppplVar23 = local_218;
      }
      uVar1 = ((uVar27 - uVar19) - 4 >> 2) + 1;
      if (2 < uVar25 - uVar19) {
        uVar25 = 0;
        puVar15 = (undefined8 *)((long)local_218 + uVar19 * 4);
        do {
          puVar15[1] = 0x2000000020;
          *puVar15 = 0x2000000020;
          uVar25 = uVar25 + 1;
          puVar15 = puVar15 + 2;
        } while (uVar25 < uVar1);
        ppppppplVar23 = ppppppplVar23 + uVar1 * 2;
        if (uVar27 - uVar19 == uVar1 * 4) goto LAB_00788128;
      }
      *(undefined4 *)ppppppplVar23 = 0x20;
      if ((ppppppplVar18 != (long *******)((long)ppppppplVar23 + 4)) &&
         (*(undefined4 *)((long)ppppppplVar23 + 4) = 0x20, ppppppplVar18 != ppppppplVar23 + 1)) {
        *(undefined4 *)(ppppppplVar23 + 1) = 0x20;
      }
    }
LAB_00788128:
    FUN_00782f24(&local_1d0,param_1 + 0x28,local_218);
    if (local_18 != '\0') {
      FUN_00786364(param_1,param_2,uVar10,&local_1d0,0,0);
    }
LAB_00787888:
    auVar33._8_8_ = local_2d0._8_8_;
    auVar33._0_8_ = local_2d0._0_8_;
    if ((long ********)local_218 != &local_208) {
      free(local_218);
      auVar33._8_8_ = local_2d0._8_8_;
      auVar33._0_8_ = local_2d0._0_8_;
    }
    goto LAB_007869a8;
  }
  if (bVar3 - 0x24 < 0x12) {
    uVar9 = 0x20;
    if (uVar10 - 0x2a < 2) {
      puVar15 = (undefined8 *)FUN_007809bc(param_2);
      uVar9 = FUN_00f04d88(*puVar15);
    }
    iVar8 = FUN_00f04d88(*param_2);
    uVar10 = uVar9;
    if (iVar8 == 1) {
      uVar11 = FUN_00783e30(param_1,param_2);
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar9 / uVar11;
      }
    }
    FUN_0078366c(&local_1d0,param_2,uVar10,param_1 + 0xe8);
    local_2e0 = (long *******)CONCAT44(uVar10,uVar10);
    FUN_00783144(&local_1d0,param_1 + 0x28,&local_2e0);
    auVar33._8_8_ = local_2d0._8_8_;
    auVar33._0_8_ = local_2d0._0_8_;
    if (local_18 != '\0') {
      if ((int)local_1b8 + (int)local_1c8 == 1) {
        FUN_00780f44(param_2 + -6,**(undefined8 **)CONCAT44(uStack_1a4,local_1a8));
        FUN_00780f44(param_2 + -3,**(undefined8 **)(CONCAT44(uStack_1a4,local_1a8) + 0x30));
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
      }
      else {
        FUN_007808e4(&local_218,param_2,0,0);
        bVar3 = *(byte *)(param_2 + 2);
        local_250 = (long *******)0x0;
        local_2b8 = local_2a8;
        local_2b0 = 0;
        local_2ac = 4;
        FUN_00781b14(&local_2b8,(int)local_1b8 + (int)local_1c8,&local_250);
        cVar7 = FUN_006983d4(param_2);
        if (cVar7 != '\0') {
          local_1f0 = FUN_00ecdfec(param_2);
        }
        if ((int)local_1b8 + (int)local_1c8 != 0) {
          uVar10 = 0;
          do {
            plVar20 = local_2b8;
            lVar26 = *(long *)(*(long *)CONCAT44(uStack_1a4,local_1a8) + (ulong)uVar10 * 8);
            lVar31 = *(long *)(((long *)CONCAT44(uStack_1a4,local_1a8))[6] + (ulong)uVar10 * 8);
            auVar33 = FUN_00f0c9c8(param_2);
            local_278 = CONCAT22(local_278._2_2_,0x100);
            local_278 = CONCAT31(local_278._1_3_,5);
            local_288 = (long *******)local_2d0;
            local_2d0 = auVar33;
            if ((*(byte *)(lVar26 + 0x10) < 0x11) && (*(byte *)(lVar31 + 0x10) < 0x11)) {
              lVar16 = FUN_00e9b02c(bVar3 - 0x18,lVar26,lVar31,0,0);
              if (lVar16 == 0) goto LAB_00786ae4;
            }
            else {
LAB_00786ae4:
              local_240 = (long *)CONCAT62(local_240._2_6_,0x101);
              lVar16 = FUN_00ed403c(bVar3 - 0x18,lVar26,lVar31,&local_250,0);
              cVar7 = FUN_006983d4();
              uVar13 = local_1f0;
              if (cVar7 != '\0') {
                if (local_1f8 != 0) {
                  FUN_00efbf54(lVar16,3);
                }
                FUN_00ecdf6c(lVar16,uVar13);
              }
              ppppppplVar18 = local_208;
              if (local_210 != (long ******)0x0) {
                FUN_00e7cee0(local_210 + 5,lVar16);
                if (lVar16 == 0) {
                  _DAT_00000008 = SUB84(ppppppplVar18,0);
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0x787848);
                  (*pcVar6)();
                }
                pppppplVar21 = *ppppppplVar18;
                *(long ********)(lVar16 + 0x20) = ppppppplVar18;
                *(long *******)(lVar16 + 0x18) = pppppplVar21;
                pppppplVar21[1] = (long *****)(lVar16 + 0x18);
                *ppppppplVar18 = (long ******)(lVar16 + 0x18);
              }
              FUN_00f115ec(lVar16,&local_288,1);
              FUN_003b8320(&local_218,lVar16);
            }
            plVar20[uVar10] = lVar16;
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uint)((int)local_1b8 + (int)local_1c8));
        }
        local_280 = auStack_270;
        local_278 = 0;
        local_274 = 4;
        if (local_2b0 == 0) {
          local_248 = auStack_238;
          local_240 = (long *)0x400000000;
          local_288 = param_2;
          local_250 = param_2;
        }
        else {
          local_288 = param_2;
          FUN_0078328c(&local_280,&local_2b8);
          local_248 = auStack_238;
          local_250 = local_288;
          local_240 = (long *)0x400000000;
          if (local_278 != 0) {
            FUN_0078328c(&local_248,&local_280);
          }
        }
        FUN_007846d4(local_2d0,param_1 + 0x28,&local_250,&local_248);
        if (local_248 != auStack_238) {
          free(local_248);
        }
        if (local_280 != auStack_270) {
          free(local_280);
        }
        if (local_2b8 != local_2a8) {
          free(local_2b8);
        }
        auVar33 = local_2d0;
        if (local_218 != (long *******)0x0) {
          FUN_00ef1b74(&local_218);
          auVar33 = local_2d0;
        }
      }
    }
    goto LAB_007869a8;
  }
  if (0xc < uVar10 - 0x3d) {
code_r0x00786a04:
    switch(uVar10) {
    case 0x19:
      uVar27 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      if ((int)uVar27 == 0) {
        return;
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        ppppppplVar18 = param_2 + uVar27 * -3;
      }
      else {
        ppppppplVar18 = (long *******)param_2[-1];
      }
      pppppplVar21 = *ppppppplVar18;
      if (0x17 < *(byte *)(pppppplVar21 + 2)) {
        uVar10 = *(uint *)(param_1 + 0x38);
        lVar26 = *(long *)(param_1 + 0x28);
        if (uVar10 == 0) {
          return;
        }
        uVar9 = ((uint)((ulong)pppppplVar21 >> 4) & 0xfffffff ^ (uint)pppppplVar21 >> 9) &
                uVar10 - 1;
        lVar31 = (ulong)uVar9 * 0x38;
        if (pppppplVar21 != *(long *******)(lVar26 + lVar31)) {
          if (*(long *******)(lVar26 + lVar31) == (long ******)&DAT_fffffffffffffff8) {
            return;
          }
          iVar8 = 1;
          while( true ) {
            uVar9 = uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = uVar9 & uVar10 - 1;
            lVar31 = (ulong)uVar9 * 0x38;
            if (pppppplVar21 == *(long *******)(lVar26 + lVar31)) break;
            if (*(long *******)(lVar26 + lVar31) == (long ******)&DAT_fffffffffffffff8) {
              return;
            }
          }
        }
        lVar31 = lVar26 + lVar31;
        if (lVar31 == lVar26 + (ulong)uVar10 * 0x38) {
          return;
        }
        if (*(uint *)(lVar31 + 0x10) < 2) {
          pppppplVar21 = (long ******)**(undefined8 **)(lVar31 + 8);
        }
        else {
          local_1b8 = (long ****)FUN_00f0e9b0(param_2);
          local_1d0 = (long *******)0x0;
          local_1c8 = param_2[5];
          local_1c0 = param_2 + 3;
          local_218 = (long *******)param_2[6];
          local_1b0 = 0;
          local_1a8 = 0;
          local_1a0 = 0;
          local_198 = 0;
          if (local_218 == (long *******)0x0) {
            local_1d0 = (long *******)0x0;
          }
          else {
            FUN_00ef4498(&local_218,local_218,2);
            if (local_1d0 != (long *******)0x0) {
              FUN_00ef1b74(&local_1d0);
            }
            local_1d0 = local_218;
            if (local_218 != (long *******)0x0) {
              FUN_00ef4ba0(&local_218,local_218,&local_1d0);
            }
          }
          ppppplVar28 = *pppppplVar21;
          uVar29 = *(undefined8 *)(lVar31 + 8);
          uVar13 = *(undefined4 *)(lVar31 + 0x10);
          lVar26 = FUN_00ecdb68(param_2);
          uVar24 = FUN_00efe4a4(*(undefined8 *)(lVar26 + 0x28));
          pppppplVar21 = (long ******)
                         FUN_00781c64(&local_1d0,ppppplVar28,uVar29,uVar13,param_1 + 0xe8,uVar24);
          if (local_1d0 != (long *******)0x0) {
            FUN_00ef1b74(&local_1d0);
          }
        }
      }
      local_330 = &local_218;
      pppppplVar22 = param_2[5];
      pppplVar17 = (long ****)FUN_00e7ced4(pppppplVar22);
      local_1c0 = (long *******)(pppppplVar22 + 5);
      local_1d0 = (long *******)0x0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_1c8 = pppppplVar22;
      local_1b8 = pppplVar17;
      lVar26 = FUN_00f0bbf8(0x38,pppppplVar21 != (long ******)0x0);
      FUN_00ed1ee4(lVar26,pppplVar17,pppppplVar21,0);
      ppppppplVar18 = local_1c0;
      local_208 = (long *******)CONCAT62(local_208._2_6_,0x101);
      if (local_1c8 != (long ******)0x0) {
        FUN_00e7cee0(local_1c8 + 5,lVar26);
        ppppplVar28 = (long *****)*ppppppplVar18;
        *(long ******)(lVar26 + 0x18) = ppppplVar28;
        *(long ********)(lVar26 + 0x20) = ppppppplVar18;
        ppppplVar28[1] = (long ****)(lVar26 + 0x18);
        *ppppppplVar18 = (long ******)(lVar26 + 0x18);
      }
      FUN_00f115ec(lVar26,local_330,1);
      if (local_1d0 != (long *******)0x0) {
        local_250 = local_1d0;
        puVar15 = (undefined8 *)(lVar26 + 0x30);
        FUN_00ef4498(&local_250,local_1d0,2);
        if (puVar15 != &local_250) {
          if (*(long *)(lVar26 + 0x30) != 0) {
            FUN_00ef1b74(puVar15);
          }
          *(long ********)(lVar26 + 0x30) = local_250;
          if (local_250 != (long *******)0x0) {
            FUN_00ef4ba0(&local_250,local_250,puVar15);
            goto LAB_00787200;
          }
        }
        if (local_250 != (long *******)0x0) {
          FUN_00ef1b74(&local_250);
        }
      }
LAB_00787200:
      FUN_00f11284(param_2,lVar26);
      FUN_00ecdbac(param_2);
      if (local_1d0 == (long *******)0x0) {
        return;
      }
      FUN_00ef1b74(&local_1d0);
      return;
    case 0x1a:
      lVar26 = FUN_007817b8(param_1 + 0x28,
                            param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
      if (lVar26 == *(long *)(param_1 + 0x28) + (ulong)*(uint *)(param_1 + 0x38) * 0x38) {
        return;
      }
      FUN_007808e4(&local_1d0,param_2,0,0);
      pppppplVar22 = param_2[-6];
      pppppplVar21 = param_2[-3];
      uVar24 = **(undefined8 **)(lVar26 + 8);
      lVar26 = FUN_00f0bbf8(0x38,3);
      FUN_00ed2624(lVar26,pppppplVar21,pppppplVar22,uVar24,0);
      local_208 = (long *******)CONCAT62(local_208._2_6_,0x101);
      if (local_1c8 == (long ******)0x0) {
        FUN_00f115ec(lVar26,&local_218,1);
        local_250 = local_1d0;
      }
      else {
        FUN_00e7cee0(local_1c8 + 5,lVar26);
        pppppplVar21 = *local_1c0;
        *(long *******)(lVar26 + 0x18) = pppppplVar21;
        *(long ********)(lVar26 + 0x20) = local_1c0;
        pppppplVar21[1] = (long *****)(lVar26 + 0x18);
        *local_1c0 = (long ******)(lVar26 + 0x18);
        FUN_00f115ec(lVar26,&local_218,1);
        local_250 = local_1d0;
      }
      local_1d0 = local_250;
      if (local_250 != (long *******)0x0) {
        puVar15 = (undefined8 *)(lVar26 + 0x30);
        FUN_00ef4498(&local_250,local_250,2);
        if (puVar15 != &local_250) {
          if (*(long *)(lVar26 + 0x30) != 0) {
            FUN_00ef1b74(puVar15);
          }
          *(long ********)(lVar26 + 0x30) = local_250;
          if (local_250 != (long *******)0x0) {
            FUN_00ef4ba0(&local_250,local_250,puVar15);
            goto LAB_00787058;
          }
        }
        if (local_250 != (long *******)0x0) {
          FUN_00ef1b74(&local_250);
        }
      }
LAB_00787058:
      FUN_00ecdbac(param_2);
      if (local_1d0 == (long *******)0x0) {
        return;
      }
      FUN_00ef1b74(&local_1d0);
      return;
    case 0x37:
      uVar10 = FUN_00f04b50(*param_2);
      if (0x80 < uVar10) {
        puVar15 = (undefined8 *)FUN_007809bc(param_2);
        uVar13 = FUN_00f04d88(*puVar15);
        FUN_0078366c(&local_1d0,param_2,0x80,param_1 + 0xe8);
        local_218 = (long *******)CONCAT44(local_218._4_4_,uVar13);
        FUN_00783144(&local_1d0,param_1 + 0x28,&local_218);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
        if (local_18 != '\0') {
          FUN_00211a60(param_1,param_2,&local_1d0);
          auVar33._8_8_ = local_2d0._8_8_;
          auVar33._0_8_ = local_2d0._0_8_;
        }
        goto LAB_007869a8;
      }
      break;
    case 0x38:
      puVar15 = (undefined8 *)FUN_007809bc(param_2);
      uVar10 = FUN_00f04b50(*puVar15);
      if (uVar10 < 0x81) break;
      FUN_0078366c(&local_1d0,param_2,0x80,param_1 + 0xe8);
      uVar13 = FUN_00f04b50(local_1c0);
      local_288 = (long *******)CONCAT44(local_288._4_4_,uVar13);
      local_210 = (long ******)0x500000000;
      local_218 = (long *******)&local_208;
      if ((int)local_1c8 != 0) {
        iVar8 = 0;
        uVar10 = 0;
        while( true ) {
          iVar8 = iVar8 + 1;
          *(undefined4 *)((long)local_218 + (ulong)uVar10 * 4) = local_288._0_4_;
          uVar10 = (uint)local_210 + 1;
          local_210 = (long ******)CONCAT44(local_210._4_4_,uVar10);
          if (iVar8 == (int)local_1c8) break;
          if (local_210._4_4_ <= uVar10) {
            FUN_00ffe354(&local_218,&local_208,0,4);
            uVar10 = (uint)local_210;
          }
        }
      }
      if ((int)local_1b8 != 0) {
        uVar13 = FUN_00f04b50(local_1b0);
        local_250 = (long *******)CONCAT44(local_250._4_4_,uVar13);
        FUN_00781848(&local_218,&local_250);
      }
      puVar15 = (undefined8 *)FUN_0078098c(param_2);
      uVar13 = FUN_00f04d88(*puVar15);
      local_250 = (long *******)CONCAT44(local_250._4_4_,uVar13);
      FUN_00781848(&local_218,&local_250);
      FUN_00783144(&local_1d0,param_1 + 0x28,local_218);
      if (local_18 != '\0') {
        FUN_00211a60(param_1,param_2,&local_1d0);
        FUN_00ecdbac(param_2);
      }
      goto LAB_00787888;
    case 0x4c:
    case 0x4d:
      plVar20 = (long *)FUN_007809bc(param_2);
      lVar26 = *plVar20;
      FUN_00ecdb60(param_2);
      uVar24 = FUN_00efe4a4();
      if (*(char *)(lVar26 + 8) == '\x10') {
        lVar26 = **(long **)(lVar26 + 0x10);
      }
      uVar9 = FUN_005c7e10(uVar24,lVar26);
      uVar10 = 0;
      if (uVar9 != 0) {
        uVar10 = 0x20 / uVar9;
      }
      FUN_0078366c(&local_1d0,param_2,uVar10,param_1 + 0xe8);
      local_218 = (long *******)0x2000000020;
      FUN_00783144(&local_1d0,param_1 + 0x28,&local_218);
      auVar33._8_8_ = local_2d0._8_8_;
      auVar33._0_8_ = local_2d0._0_8_;
      if (local_18 != '\0') {
        FUN_0078507c(param_1,param_2,&local_1d0);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
      }
      goto LAB_007869a8;
    case 0x50:
      puVar15 = (undefined8 *)FUN_0078098c(param_2);
      iVar8 = FUN_00f04d88(*puVar15);
      if (iVar8 != 0) {
        iVar12 = 0;
        if (iVar8 != 0) {
          iVar12 = 0x20 / iVar8;
        }
        local_2d8 = 0x20;
        local_2e0 = (long *******)CONCAT44(0x20,iVar12);
        if (iVar8 == 1) {
          iVar8 = FUN_00783e30(param_1,param_2);
          local_2d8 = 0;
          if (iVar8 != 0) {
            local_2d8 = 0x20 / iVar8;
          }
          local_2e0 = (long *******)CONCAT44(local_2d8,local_2d8);
        }
        FUN_0078366c(&local_1d0,param_2,local_2d8,param_1 + 0xe8);
        FUN_00783144(&local_1d0,param_1 + 0x28,&local_2e0);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
        if (local_18 != '\0') {
          if ((int)local_1b8 + (int)local_1c8 == 1) {
            FUN_00780f44(param_2 + -9,**(undefined8 **)CONCAT44(uStack_1a4,local_1a8));
            FUN_00780f44(param_2 + -6,**(undefined8 **)(CONCAT44(uStack_1a4,local_1a8) + 0x30));
            FUN_00780f44(param_2 + -3,**(undefined8 **)(CONCAT44(uStack_1a4,local_1a8) + 0x60));
            auVar33._8_8_ = local_2d0._8_8_;
            auVar33._0_8_ = local_2d0._0_8_;
          }
          else {
            local_2b8 = local_2a8;
            local_218 = (long *******)0x0;
            local_2ac = 4;
            local_2b0 = 0;
            FUN_00781b14(&local_2b8,(int)local_1b8 + (int)local_1c8,&local_218);
            FUN_007808e4(&local_218,param_2,0,0);
            if ((int)local_1b8 + (int)local_1c8 != 0) {
              uVar27 = 0;
              do {
                plVar20 = (long *)CONCAT44(uStack_1a4,local_1a8);
                if (*(char *)(*param_2[-9] + 1) == '\x10') {
                  lVar26 = ((long *)*plVar20)[uVar27];
                }
                else {
                  lVar26 = *(long *)*plVar20;
                }
                puVar15 = *(undefined8 **)(plVar20[6] + uVar27 * 8);
                lVar31 = *(long *)(plVar20[0xc] + uVar27 * 8);
                plVar20 = local_2b8 + uVar27;
                local_278 = CONCAT22(local_278._2_2_,0x101);
                if (((*(byte *)(lVar26 + 0x10) < 0x11) && (*(byte *)(puVar15 + 2) < 0x11)) &&
                   (*(byte *)(lVar31 + 0x10) < 0x11)) {
                  lVar16 = FUN_00e9b2ec(lVar26,puVar15,lVar31,0);
                }
                else {
                  local_240 = (long *)CONCAT62(local_240._2_6_,0x101);
                  lVar16 = FUN_00f0bbf8(0x38,3);
                  FUN_00ecda34(lVar16,*puVar15,0x38,lVar16 + -0x48,3,0);
                  FUN_00780f44(lVar16 + -0x48,lVar26);
                  FUN_00780f44(lVar16 + -0x30,puVar15);
                  FUN_00780f44(lVar16 + -0x18,lVar31);
                  FUN_00f115ec(lVar16,&local_250,1);
                  ppppppplVar18 = local_208;
                  if (local_210 != (long ******)0x0) {
                    FUN_00e7cee0(local_210 + 5,lVar16);
                    pppppplVar21 = *ppppppplVar18;
                    *(long *******)(lVar16 + 0x18) = pppppplVar21;
                    *(long ********)(lVar16 + 0x20) = ppppppplVar18;
                    pppppplVar21[1] = (long *****)(lVar16 + 0x18);
                    *ppppppplVar18 = (long ******)(lVar16 + 0x18);
                  }
                  FUN_00f115ec(lVar16,&local_288,1);
                  if (local_218 != (long *******)0x0) {
                    local_250 = local_218;
                    puVar15 = (undefined8 *)(lVar16 + 0x30);
                    FUN_00ef4498(&local_250,local_218,2);
                    if (puVar15 != &local_250) {
                      if (*(long *)(lVar16 + 0x30) != 0) {
                        FUN_00ef1b74(puVar15);
                      }
                      *(long ********)(lVar16 + 0x30) = local_250;
                      if (local_250 != (long *******)0x0) {
                        FUN_00ef4ba0(&local_250,local_250,puVar15);
                        goto LAB_007875bc;
                      }
                    }
                    if (local_250 != (long *******)0x0) {
                      FUN_00ef1b74(&local_250);
                    }
                  }
                }
LAB_007875bc:
                *plVar20 = lVar16;
                uVar10 = (int)uVar27 + 1;
                uVar27 = (ulong)uVar10;
              } while (uVar10 < (uint)((int)local_1b8 + (int)local_1c8));
            }
            local_280 = auStack_270;
            local_278 = 0;
            local_274 = 4;
            local_288 = param_2;
            if (local_2b0 != 0) {
              FUN_0078328c(&local_280,&local_2b8);
            }
            local_248 = auStack_238;
            local_250 = local_288;
            local_240 = (long *)0x400000000;
            if (local_278 != 0) {
              FUN_0078328c(&local_248,&local_280);
            }
            FUN_007846d4(local_2d0,param_1 + 0x28,&local_250,&local_248);
            if (local_248 != auStack_238) {
              free(local_248);
            }
            if (local_280 != auStack_270) {
              free(local_280);
            }
            if (local_218 != (long *******)0x0) {
              FUN_00ef1b74(&local_218);
            }
            auVar33._8_8_ = local_2d0._8_8_;
            auVar33._0_8_ = local_2d0._0_8_;
            if (local_2b8 != local_2a8) {
              free(local_2b8);
              auVar33._8_8_ = local_2d0._8_8_;
              auVar33._0_8_ = local_2d0._0_8_;
            }
          }
        }
        goto LAB_007869a8;
      }
      break;
    case 0x54:
      lVar26 = param_1 + 0x28;
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        ppppppplVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        ppppppplVar18 = (long *******)param_2[-1];
      }
      lVar31 = FUN_007817b8(lVar26,ppppppplVar18[3]);
      if (lVar31 != *(long *)(param_1 + 0x28) + (ulong)*(uint *)(param_1 + 0x38) * 0x38) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          ppppppplVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          ppppppplVar18 = (long *******)param_2[-1];
        }
        FUN_00780f44(ppppppplVar18 + 3,**(undefined8 **)(lVar31 + 8));
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        ppppppplVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        ppppppplVar18 = (long *******)param_2[-1];
      }
      lVar31 = FUN_007817b8(lVar26,*ppppppplVar18);
      if (lVar31 == *(long *)(param_1 + 0x28) + (ulong)*(uint *)(param_1 + 0x38) * 0x38) {
        return;
      }
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        ppppppplVar18 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        ppppppplVar18 = (long *******)param_2[-1];
      }
      pppppplVar21 = ppppppplVar18[3];
      if (*(char *)(pppppplVar21 + 2) == '\r') {
        if (*(uint *)(pppppplVar21 + 4) < 0x41) {
          ppppplVar28 = pppppplVar21[3];
        }
        else {
          ppppplVar28 = (long *****)*pppppplVar21[3];
        }
        if (*(char *)(*(long *)**(undefined8 **)(lVar31 + 8) + 8) == '\x10') {
          uVar9 = (uint)ppppplVar28;
          FUN_007808e4(&local_218,param_2,0,0);
          local_1d0 = local_218;
          uVar10 = 0;
          uVar11 = (uint)*(undefined8 *)(*(long *)**(undefined8 **)(lVar31 + 8) + 0x20);
          if (uVar11 != 0) {
            uVar10 = uVar9 / uVar11;
          }
          if (local_218 != (long *******)0x0) {
            FUN_00ef4498(&local_1d0,local_218,2);
          }
          local_1a8 = local_1f0;
          local_1c8 = local_210;
          local_1c0 = local_208;
          local_1b8 = local_200;
          local_1b0 = local_1f8;
          local_1a0 = local_1e8;
          local_198 = local_1e0;
          plVar20 = *(long **)(*(long *)(lVar31 + 8) + (ulong)uVar10 * 8);
          if (*(char *)(*plVar20 + 8) == '\x10') {
            uVar10 = 0;
            if (uVar11 != 0) {
              uVar10 = uVar9 / uVar11;
            }
            plVar20 = (long *)FUN_007812d0(&local_1d0,plVar20,uVar9 - uVar10 * uVar11,param_1 + 0xe8
                                          );
          }
          local_330 = &local_218;
          if (local_1d0 != (long *******)0x0) {
            FUN_00ef1b74(&local_1d0);
          }
          if (local_218 != (long *******)0x0) {
            FUN_00ef1b74(local_330);
          }
        }
        else {
          plVar20 = (long *)(*(undefined8 **)(lVar31 + 8))[(ulong)ppppplVar28 & 0xffffffff];
        }
        local_250 = (long *******)&local_240;
        local_210 = (long ******)&local_200;
        local_248 = &DAT_400000001;
        local_208 = (long *******)0x400000000;
        local_2b8 = plVar20;
        local_240 = plVar20;
        local_218 = param_2;
        FUN_0078328c(&local_210,&local_250);
        local_1c8 = (long ******)&local_1b8;
        local_1d0 = local_218;
        local_1c0 = (long *******)0x400000000;
        if ((int)local_208 != 0) {
          FUN_0078328c(&local_1c8,&local_210);
        }
        FUN_007846d4(&local_288,lVar26,&local_1d0,&local_1c8);
        if (local_1c8 != (long ******)&local_1b8) {
          free(local_1c8);
        }
        if (local_210 != (long ******)&local_200) {
          free(local_210);
        }
        if (local_250 == (long *******)&local_240) {
          return;
        }
        free(local_250);
        return;
      }
      break;
    case 0x55:
      cVar7 = FUN_00780bbc(param_2);
      if (cVar7 != '\0') {
        FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
        local_218 = (long *******)0x2000000020;
        local_210 = (long ******)CONCAT44(local_210._4_4_,0xffffffff);
        FUN_00783144(&local_1d0,param_1 + 0x28,&local_218);
        FUN_00784bd8(param_1,param_2,&local_1d0);
        FUN_00781740(&local_1a8);
        return;
      }
      break;
    case 0x56:
      cVar7 = FUN_00780bbc(param_2);
      if (cVar7 != '\0') {
        FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
        local_218 = (long *******)0x2000000020;
        local_210 = (long ******)CONCAT44(local_210._4_4_,0xffffffff);
        FUN_00783144(&local_1d0,param_1 + 0x28,&local_218);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
        if (local_18 != '\0') {
          FUN_0021144c(param_1,param_2,&local_1d0);
          auVar33._8_8_ = local_2d0._8_8_;
          auVar33._0_8_ = local_2d0._0_8_;
        }
        goto LAB_007869a8;
      }
    }
switchD_00786a18_caseD_1b:
    FUN_007824a0(param_1,param_2);
    return;
  }
  plVar20 = (long *)FUN_007809bc(param_2);
  lVar26 = *plVar20;
  pppppplVar21 = *param_2;
  uVar11 = FUN_00f04d88(lVar26);
  uVar14 = FUN_00f04d88(pppppplVar21);
  uVar9 = uVar11;
  switch(uVar10) {
  case 0x3e:
  case 0x3f:
    if (((uVar11 - 8 & 0xfffffff7) != 0) || (uVar14 != 0x10)) {
      if (uVar11 == 1) {
        if (uVar14 == 0x10) {
          uVar14 = 0x20;
          uVar11 = 2;
        }
        uVar9 = uVar11;
      }
    }
    else {
      uVar14 = 0x20;
      uVar9 = uVar11 * 2;
    }
    break;
  case 0x40:
    if (((uVar11 - 8 & 0xfffffff7) != 0) || (uVar14 != 0x10)) break;
    iVar8 = 0x562;
LAB_00788bd4:
    uVar9 = uVar11 * 2;
    if (*(char *)(pppppplVar21 + 1) == '\x10') {
      uVar14 = 0x20;
      goto LAB_00788ce4;
    }
    FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
    local_2e8[0] = uVar9;
    FUN_00783144(&local_1d0,param_1 + 0x28,local_2e8);
    goto LAB_00788c0c;
  case 0x41:
    if (((uVar11 - 8 & 0xfffffff7) == 0) && (uVar14 == 0x10)) {
      iVar8 = 0x55e;
      goto LAB_00788bd4;
    }
    break;
  case 0x42:
    if (((uVar11 - 8 & 0xfffffff7) == 0) && (uVar14 == 0x10)) {
      uVar9 = uVar11 * 2;
      uVar10 = 0x20;
      iVar8 = 0x65c;
    }
    else {
LAB_00788da4:
      iVar8 = 0;
      uVar10 = uVar14;
    }
    goto LAB_00788b70;
  case 0x43:
    if (((uVar11 - 8 & 0xfffffff7) != 0) || (uVar14 != 0x10)) goto LAB_00788da4;
    iVar8 = 0x64a;
    uVar9 = uVar11 * 2;
    uVar10 = 0x20;
LAB_00788b70:
    bVar5 = uVar14 == 0x10;
    uVar14 = uVar10;
    if ((uVar11 == 1) && (bVar5)) {
      uVar14 = 0x20;
      uVar9 = 2;
    }
LAB_007887d4:
    if (*(char *)(pppppplVar21 + 1) == '\x10') goto LAB_00788ce4;
    goto LAB_007887e0;
  case 0x44:
    if ((uVar11 != 0x20) || (uVar14 != 0x10)) break;
    if (*(char *)(pppppplVar21 + 1) == '\x10') {
      uVar9 = 0x20;
      iVar8 = 0x5fb;
      uVar14 = 0x20;
      goto LAB_00788ce4;
    }
    FUN_0078366c(&local_1d0,param_2,0x20,param_1 + 0xe8);
    local_2e8[0] = 0x20;
    FUN_00783144(&local_1d0,param_1 + 0x28,local_2e8);
    goto LAB_00788824;
  default:
    iVar8 = 0;
    goto LAB_007887d4;
  case 0x46:
  case 0x47:
    lVar31 = FUN_00ecdb68(param_2);
    uVar24 = FUN_00efe4a4(*(undefined8 *)(lVar31 + 0x28));
    if (*(char *)(lVar26 + 8) == '\x10') {
      lVar26 = **(long **)(lVar26 + 0x10);
    }
    uVar14 = FUN_005c7e10(uVar24,lVar26);
    uVar9 = uVar14;
    break;
  case 0x48:
    if ((uVar14 < 0x21) && (uVar11 < 0x21)) {
      uVar14 = 0x20;
    }
    else if (uVar14 <= uVar11) {
      uVar14 = uVar11;
      break;
    }
    uVar9 = uVar14;
  }
  if (*(char *)(pppppplVar21 + 1) == '\x10') {
    iVar8 = 0;
LAB_00788ce4:
    if ((int)pppppplVar21[4] == 1) goto LAB_00788888;
LAB_007887e0:
    FUN_0078366c(&local_1d0,param_2,uVar14,param_1 + 0xe8);
    local_2e8[0] = uVar9;
    FUN_00783144(&local_1d0,param_1 + 0x28,local_2e8);
    if (iVar8 != 0) {
      if (iVar8 == 0x5fb) {
LAB_00788824:
        FUN_00786354(param_1,param_2,&local_1d0,0x5fb);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
      }
      else {
LAB_00788c0c:
        local_218 = (long *******)((ulong)local_218 & 0xffffffff00000000);
        FUN_00786364(param_1,param_2,iVar8,&local_1d0,&local_218,1);
        auVar33._8_8_ = local_2d0._8_8_;
        auVar33._0_8_ = local_2d0._0_8_;
      }
      goto LAB_007869a8;
    }
  }
  else {
LAB_00788888:
    FUN_0078366c(&local_1d0,param_2,uVar14,param_1 + 0xe8);
    local_2e8[0] = uVar9;
    FUN_00783144(&local_1d0,param_1 + 0x28,local_2e8);
  }
  iVar12 = (int)local_1b8;
  pppppplVar21 = local_1c8;
  local_310 = param_1 + 0x28;
  iVar8 = (int)local_1c8;
  if ((int)local_1b8 + (int)local_1c8 == 1) {
    FUN_00780f44(param_2 + -3,**(undefined8 **)CONCAT44(uStack_1a4,local_1a8));
    auVar33._8_8_ = local_2d0._8_8_;
    auVar33._0_8_ = local_2d0._0_8_;
  }
  else {
    iVar4 = *(byte *)(param_2 + 2) - 0x18;
    local_200 = (long ****)FUN_00f0e9b0(param_2);
    local_210 = param_2[5];
    local_208 = param_2 + 3;
    local_250 = (long *******)param_2[6];
    local_218 = (long *******)0x0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    if (local_250 == (long *******)0x0) {
      local_218 = (long *******)0x0;
    }
    else {
      FUN_00ef4498(&local_250,local_250,2);
      if (local_218 != (long *******)0x0) {
        FUN_00ef1b74(&local_218);
      }
      local_218 = local_250;
      if (local_250 != (long *******)0x0) {
        FUN_00ef4ba0(&local_250,local_250,&local_218);
      }
    }
    uVar10 = (int)local_1b8 + (int)local_1c8;
    local_2b0 = 0;
    local_2b8 = local_2a8;
    local_2ac = 4;
    if (4 < uVar10) {
      FUN_00ffe354(&local_2b8,local_2b8,(ulong)uVar10,8);
    }
    local_2b0 = uVar10;
    if (local_2b8 + uVar10 != local_2b8) {
      memset(local_2b8,0,
             ((long)(local_2b8 + uVar10) - (long)(local_2b8 + 1) & 0xfffffffffffffff8U) + 8);
    }
    if (iVar8 != 0) {
      lVar26 = 0;
      do {
        puVar15 = (undefined8 *)((long)local_2b8 + lVar26);
        puVar32 = *(undefined8 **)(*(long *)CONCAT44(uStack_1a4,local_1a8) + lVar26);
        auVar33 = FUN_00f0c9c8(param_2);
        local_278 = CONCAT22(local_278._2_2_,0x100);
        local_278 = CONCAT31(local_278._1_3_,5);
        local_288 = (long *******)local_2d0;
        local_2d0 = auVar33;
        if ((long *******)*puVar32 != local_1c0) {
          if (*(byte *)(puVar32 + 2) < 0x11) {
            puVar32 = (undefined8 *)FUN_00e9acd4(iVar4,puVar32,local_1c0,0);
          }
          else {
            local_240 = (long *)CONCAT62(local_240._2_6_,0x101);
            puVar32 = (undefined8 *)FUN_00ed54bc(iVar4,puVar32,local_1c0,&local_250,0);
            ppppppplVar18 = local_208;
            if (local_210 != (long ******)0x0) {
              FUN_00e7cee0(local_210 + 5,puVar32);
              if (puVar32 == (undefined8 *)0x0) {
                _DAT_00000008 = SUB84(ppppppplVar18,0);
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0x788e68);
                (*pcVar6)();
              }
              pppppplVar22 = *ppppppplVar18;
              puVar32[4] = ppppppplVar18;
              puVar32[3] = pppppplVar22;
              pppppplVar22[1] = (long *****)(puVar32 + 3);
              *ppppppplVar18 = (long ******)(puVar32 + 3);
            }
            FUN_00f115ec(puVar32,&local_288,1);
            if (local_218 != (long *******)0x0) {
              local_2e0 = local_218;
              puVar2 = puVar32 + 6;
              FUN_00ef4498(&local_2e0,local_218,2);
              if (puVar2 == &local_2e0) {
                if (local_2e0 != (long *******)0x0) {
                  FUN_00ef1b74(&local_2e0);
                }
              }
              else {
                if (puVar32[6] != 0) {
                  FUN_00ef1b74(puVar2);
                }
                puVar32[6] = local_2e0;
                if (local_2e0 != (long *******)0x0) {
                  FUN_00ef4ba0(&local_2e0,local_2e0,puVar2);
                }
              }
            }
          }
        }
        lVar26 = lVar26 + 8;
        *puVar15 = puVar32;
      } while (lVar26 != ((ulong)(iVar8 - 1) + 1) * 8);
    }
    plVar20 = local_2b8;
    if (iVar12 != 0) {
      local_240 = (long *)CONCAT62(local_240._2_6_,0x101);
      lVar26 = FUN_003c55a0(&local_218,iVar4,
                            *(undefined8 *)
                             (*(long *)CONCAT44(uStack_1a4,local_1a8) +
                             ((ulong)pppppplVar21 & 0xffffffff) * 8),local_1b0,&local_250);
      plVar20[(ulong)pppppplVar21 & 0xffffffff] = lVar26;
    }
    local_280 = auStack_270;
    local_278 = 0;
    local_274 = 4;
    if (local_2b0 == 0) {
      local_248 = auStack_238;
      local_240 = (long *)0x400000000;
      local_288 = param_2;
      local_250 = param_2;
    }
    else {
      local_288 = param_2;
      FUN_0078328c(&local_280,&local_2b8);
      local_248 = auStack_238;
      local_250 = local_288;
      local_240 = (long *)0x400000000;
      if (local_278 != 0) {
        FUN_0078328c(&local_248,&local_280);
      }
    }
    FUN_007846d4(local_2d0,local_310,&local_250,&local_248);
    if (local_248 != auStack_238) {
      free(local_248);
    }
    if (local_280 != auStack_270) {
      free(local_280);
    }
    if (local_2b8 != local_2a8) {
      free(local_2b8);
    }
    auVar33 = local_2d0;
    if (local_218 != (long *******)0x0) {
      FUN_00ef1b74(&local_218);
      auVar33 = local_2d0;
    }
  }
LAB_007869a8:
  local_2d0 = auVar33;
  FUN_00781740(&local_1a8);
  return;
}

