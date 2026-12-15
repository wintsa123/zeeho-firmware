// 功能：功能未能确认；可见对 memcpy、strncpy 的调用。
// rea decompile_all
// name: FUN_0041a5c0
// address: 0x41a5c0
// body: available
// range: 0x41a5c0-0x41cf4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0041a5c0(int *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined1 *__dest;
  void *__dest_00;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte **ppbVar15;
  undefined8 uVar16;
  undefined1 *__src;
  size_t __n;
  ulong uVar17;
  long *plVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  void *pvVar22;
  long *plVar23;
  ulong uVar24;
  uint uVar25;
  byte *local_70;
  byte *local_68;
  undefined1 auStack_60 [63];
  char local_21;
  undefined1 local_20 [16];
  byte *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  uVar20 = 0;
  while (cVar3 = FUN_00513c40(param_2,param_3,(&PTR_s_define_01352350)[uVar20 * 3],
                              (&DAT_01352358)[uVar20 * 3]), cVar3 == '\0') {
    uVar25 = (int)uVar20 + 1;
    uVar20 = (ulong)uVar25;
    if (uVar25 == 0xd) {
      *param_4 = 0;
switchD_0041a720_default:
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),param_2,param_3);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Unknown preprocessing directive \'%s\'\n",lVar9);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
LAB_0041a6cc:
      *param_4 = 1;
      return true;
    }
  }
  iVar5 = (&DAT_01352360)[uVar20 * 6];
  *param_4 = 0;
  switch(iVar5) {
  case 1:
  case 2:
    iVar6 = *param_1;
    local_10 = (byte *)0x11adf70;
    local_8 = 7;
    if ((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) {
      iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (iVar6 == 6) {
        do {
          iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar6;
        } while (iVar6 == 6);
        *param_1 = 0xf7;
        pbVar14 = *(byte **)(param_1 + 2);
        uVar17 = (ulong)(uint)param_1[4];
        uVar20 = *(ulong *)(param_1 + 4);
      }
      else {
        uVar20 = CONCAT44(uStack_4,local_8);
        uVar17 = (ulong)local_8;
        pbVar14 = local_10;
      }
    }
    else {
      uVar20 = *(ulong *)(param_1 + 4);
      uVar17 = (ulong)(uint)param_1[4];
      pbVar14 = *(byte **)(param_1 + 2);
    }
    if (iVar6 - 0x35U < 0xb6) {
      if ((int)uVar17 < 1) {
LAB_0041af30:
        if (iVar5 != 1) {
          uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
          lVar9 = FUN_003d4880(param_1 + 8,pbVar14,uVar17);
          if ((lVar9 == 0) || (*(int *)(lVar9 + 0x20) == 0)) {
            FUN_003d5020(param_1 + 8,pbVar14,uVar17);
            FUN_00416300(param_1,pbVar14,uVar17);
          }
          else {
            lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
            if (lVar9 == 0) {
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            }
            else {
              uVar16 = *(undefined8 *)(param_1 + 0x22);
              uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
              FUN_00512fc0(uVar16,3,uVar4,"Cannot undefine a predefined macro \'%s\'\n",lVar9);
            }
          }
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
             (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
            do {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar5;
            } while (iVar5 == 6);
            *param_1 = 0xf7;
          }
          if (iVar5 == 0) {
            return true;
          }
          if (iVar5 == 5) {
            return true;
          }
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,3,uVar4,"Unexpected text found after #undef directive\n");
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          while( true ) {
            iVar5 = *param_1;
            local_10 = (byte *)0x11adf70;
            local_8 = 7;
            if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
               (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
              do {
                iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                *param_1 = iVar5;
              } while (iVar5 == 6);
              *param_1 = 0xf7;
            }
            if (iVar5 == 0) break;
            if (iVar5 == 5) {
              return true;
            }
          }
          return true;
        }
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (iVar5 == 0xf7) {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
          if (iVar5 == 6) {
            do {
              iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar6;
            } while (iVar6 == 6);
            local_8 = 1;
            local_10 = (byte *)0x1213668;
            pbVar13 = (byte *)0x1213668;
            lVar9 = CONCAT44(uStack_4,1);
          }
          else {
            lVar9 = CONCAT44(uStack_4,local_8);
            pbVar13 = local_10;
          }
        }
        else {
          *param_1 = 0xf7;
          lVar9 = *(long *)(param_1 + 4);
          pbVar13 = *(byte **)(param_1 + 2);
        }
        if (iVar5 == 0xd) {
          iVar5 = -1;
          plVar11 = (long *)0x0;
          plVar23 = (long *)0x0;
          do {
            iVar6 = *param_1;
            local_10 = (byte *)0x11adf70;
            local_8 = 7;
            if ((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) {
              iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
              if (iVar6 == 6) {
                do {
                  iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                  *param_1 = iVar6;
                } while (iVar6 == 6);
                *param_1 = 0xf7;
                goto LAB_0041c3d4;
              }
              lVar9 = CONCAT44(uStack_4,local_8);
              pbVar13 = local_10;
            }
            else {
LAB_0041c3d4:
              pbVar13 = *(byte **)(param_1 + 2);
              lVar9 = *(long *)(param_1 + 4);
            }
            if (iVar6 == 0xe) {
              if (iVar5 != 1) {
                if (plVar23 == (long *)0x0) {
                  plVar23 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x20);
                  if (plVar23 == (long *)0x0) goto LAB_0041c23c;
                  *(undefined4 *)(plVar23 + 1) = 0xf7;
                  plVar23[2] = (long)"%empty%";
                  *(undefined4 *)(plVar23 + 3) = 7;
                }
                iVar5 = *param_1;
                local_10 = (byte *)0x11adf70;
                local_8 = 7;
                if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
                  iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
                  if (iVar5 == 6) {
                    do {
                      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                      *param_1 = iVar5;
                    } while (iVar5 == 6);
                    *param_1 = 0xf7;
                    pbVar13 = *(byte **)(param_1 + 2);
                    lVar9 = *(long *)(param_1 + 4);
                  }
                  else {
                    lVar9 = CONCAT44(uStack_4,local_8);
                    pbVar13 = local_10;
                  }
                }
                else {
                  lVar9 = *(long *)(param_1 + 4);
                  pbVar13 = *(byte **)(param_1 + 2);
                }
                goto LAB_0041be1c;
              }
LAB_0041cd28:
              lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,lVar9);
              if (lVar9 == 0) {
                FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              }
              else {
                uVar16 = *(undefined8 *)(param_1 + 0x22);
                uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                FUN_00512fc0(uVar16,3,uVar4,"Unexpected token \'%s\' at the end of argument list\n",
                             lVar9);
              }
              param_1[0x10] = 0;
              param_1[0x11] = 0;
              do {
                iVar5 = *param_1;
                local_10 = (byte *)0x11adf70;
                local_8 = 7;
                if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
                   (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
                  do {
                    iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                    *param_1 = iVar5;
                  } while (iVar5 == 6);
                  *param_1 = 0xf7;
                }
              } while ((iVar5 != 0) && (iVar5 != 5));
              goto LAB_0041aa24;
            }
            if ((iVar6 == 0) || (iVar6 == 5)) goto LAB_0041cd28;
            if (iVar5 == 0) {
              if (iVar6 != 10) {
                lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,lVar9);
                if (lVar9 == 0) {
                  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
                }
                else {
                  uVar16 = *(undefined8 *)(param_1 + 0x22);
                  uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                  FUN_00512fc0(uVar16,3,uVar4,"Unexpected token \'%s\' in argument list\n",lVar9);
                }
                param_1[0x10] = 0;
                param_1[0x11] = 0;
                do {
                  iVar5 = *param_1;
                  local_10 = (byte *)0x11adf70;
                  local_8 = 7;
                  if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
                     (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6))
                  {
                    do {
                      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                      *param_1 = iVar5;
                    } while (iVar5 == 6);
                    *param_1 = 0xf7;
                  }
                } while ((iVar5 != 0) && (iVar5 != 5));
                goto LAB_0041aa24;
              }
              iVar5 = 1;
            }
            else {
              plVar18 = plVar23;
              if (0xb5 < iVar6 - 0x35U) {
                lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,lVar9);
                if (lVar9 == 0) {
                  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
                }
                else {
                  uVar16 = *(undefined8 *)(param_1 + 0x22);
                  uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                  FUN_00512fc0(uVar16,3,uVar4,"Expected identifier, found \'%s\'\n",lVar9);
                }
                param_1[0x10] = 0;
                param_1[0x11] = 0;
                do {
                  iVar5 = *param_1;
                  local_10 = (byte *)0x11adf70;
                  local_8 = 7;
                  if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
                     (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6))
                  {
                    do {
                      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                      *param_1 = iVar5;
                    } while (iVar5 == 6);
                    *param_1 = 0xf7;
                  }
                } while ((iVar5 != 0) && (iVar5 != 5));
                goto LAB_0041aa24;
              }
              for (; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
                cVar3 = FUN_00513c40(plVar18[2],plVar18[3],pbVar13,lVar9);
                if (cVar3 != '\0') {
                  lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,lVar9);
                  if (lVar9 == 0) {
                    FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
                  }
                  else {
                    uVar16 = *(undefined8 *)(param_1 + 0x22);
                    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                    FUN_00512fc0(uVar16,3,uVar4,"Token \'%s\' repeated in argument list\n",lVar9);
                  }
                  param_1[0x10] = 0;
                  param_1[0x11] = 0;
                  do {
                    iVar5 = *param_1;
                    local_10 = (byte *)0x11adf70;
                    local_8 = 7;
                    if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
                       (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)
                       ) {
                      do {
                        iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                        *param_1 = iVar5;
                      } while (iVar5 == 6);
                      *param_1 = 0xf7;
                    }
                  } while ((iVar5 != 0) && (iVar5 != 5));
                  goto LAB_0041aa24;
                }
              }
              plVar18 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x20);
              if (plVar18 == (long *)0x0) goto LAB_0041c23c;
              *(int *)(plVar18 + 1) = iVar6;
              plVar18[2] = (long)pbVar13;
              plVar18[3] = lVar9;
              if (plVar11 == (long *)0x0) {
                iVar5 = 0;
                plVar11 = plVar18;
                plVar23 = plVar18;
              }
              else {
                iVar5 = 0;
                FUN_003d54c0(plVar11);
                plVar11 = plVar18;
              }
            }
          } while( true );
        }
        plVar23 = (long *)0x0;
        if (iVar5 == 6) {
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
            if (iVar5 == 6) {
              do {
                iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                *param_1 = iVar5;
              } while (iVar5 == 6);
              *param_1 = 0xf7;
              plVar23 = (long *)0x0;
              lVar9 = *(long *)(param_1 + 4);
              pbVar13 = *(byte **)(param_1 + 2);
            }
            else {
              lVar9 = CONCAT44(uStack_4,local_8);
              plVar23 = (long *)0x0;
              pbVar13 = local_10;
            }
          }
          else {
            plVar23 = (long *)0x0;
            lVar9 = *(long *)(param_1 + 4);
            pbVar13 = *(byte **)(param_1 + 2);
          }
        }
LAB_0041be1c:
        if ((iVar5 == 0) || (iVar5 == 5)) {
          plVar11 = (long *)0x0;
        }
        else {
          plVar11 = (long *)0x0;
          local_68 = (byte *)0x1213668;
          plVar18 = (long *)0x0;
          do {
            plVar12 = (long *)FUN_003d5480(*(undefined8 *)(param_1 + 0x1e),0x20);
            if (plVar12 == (long *)0x0) goto LAB_0041c23c;
            *(int *)(plVar12 + 1) = iVar5;
            plVar12[2] = (long)pbVar13;
            plVar12[3] = lVar9;
            if (plVar18 == (long *)0x0) {
              plVar11 = plVar12;
            }
            else {
              FUN_003d54c0(plVar18,plVar12);
            }
            iVar5 = *param_1;
            local_10 = (byte *)0x11adf70;
            local_8 = 7;
            if (iVar5 == 0xf7) {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
              if (iVar5 == 6) {
                do {
                  iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                  *param_1 = iVar6;
                } while (iVar6 == 6);
                local_10 = (byte *)0x1213668;
                local_8 = 1;
                lVar9 = CONCAT44(uStack_4,1);
                pbVar13 = local_68;
              }
              else {
                lVar9 = CONCAT44(uStack_4,local_8);
                pbVar13 = local_10;
              }
            }
            else {
              *param_1 = 0xf7;
              lVar9 = *(long *)(param_1 + 4);
              pbVar13 = *(byte **)(param_1 + 2);
            }
          } while ((iVar5 != 0) && (plVar18 = plVar12, iVar5 != 5));
        }
        uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
        cVar3 = FUN_00416300(param_1,pbVar14,uVar17);
        if (cVar3 == '\0') {
          return false;
        }
        lVar9 = FUN_003d4880(param_1 + 8,pbVar14,uVar17);
        if (lVar9 == 0) {
LAB_0041c200:
          puVar10 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x28);
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = pbVar14;
            puVar10[1] = uVar17;
            puVar10[2] = plVar11;
            puVar10[3] = plVar23;
            *(undefined4 *)(puVar10 + 4) = 0;
            iVar5 = FUN_003d4c00(param_1 + 8,pbVar14,uVar17,puVar10);
            if (iVar5 != 0) {
              return true;
            }
          }
LAB_0041c23c:
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
          return false;
        }
        plVar18 = *(long **)(lVar9 + 0x18);
        bVar2 = plVar18 != (long *)0x0;
        if ((plVar23 == (long *)0x0) || (bVar2 = plVar23 != (long *)0x0, plVar18 == (long *)0x0)) {
joined_r0x0041c8f8:
          if (!bVar2) {
            plVar18 = *(long **)(lVar9 + 0x10);
            bVar2 = plVar18 != (long *)0x0;
            if ((plVar11 == (long *)0x0) || (bVar2 = plVar11 != (long *)0x0, plVar18 == (long *)0x0)
               ) {
joined_r0x0041c1fc:
              if (!bVar2) goto LAB_0041c200;
            }
            else {
              plVar12 = plVar11;
              if ((int)plVar11[1] == (int)plVar18[1]) {
                do {
                  cVar3 = FUN_00513c40(plVar12[2],plVar12[3],plVar18[2],plVar18[3]);
                  if (cVar3 == '\0') break;
                  plVar12 = (long *)*plVar12;
                  plVar18 = (long *)*plVar18;
                  bVar2 = plVar12 != (long *)0x0;
                  if ((plVar18 == (long *)0x0) ||
                     (bVar1 = !bVar2, bVar2 = plVar18 != (long *)0x0, bVar1))
                  goto joined_r0x0041c1fc;
                } while (*(int *)(plVar12 + 1) == *(int *)(plVar18 + 1));
              }
            }
          }
        }
        else {
          plVar12 = plVar23;
          if ((int)plVar23[1] == (int)plVar18[1]) {
            do {
              cVar3 = FUN_00513c40(plVar12[2],plVar12[3],plVar18[2],plVar18[3]);
              if (cVar3 == '\0') break;
              plVar12 = (long *)*plVar12;
              plVar18 = (long *)*plVar18;
              bVar2 = plVar12 != (long *)0x0;
              if ((plVar18 == (long *)0x0) ||
                 (bVar2 = plVar18 != (long *)0x0, plVar12 == (long *)0x0)) goto joined_r0x0041c8f8;
            } while (*(int *)(plVar12 + 1) == *(int *)(plVar18 + 1));
          }
        }
        lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
        if (lVar9 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        }
        else {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,3,uVar4,"Macro \'%s\' redefined\n",lVar9);
        }
        goto LAB_0041aa24;
      }
      if ((*pbVar14 & 0xc0) != 0xc0) {
        pbVar13 = pbVar14;
        do {
          pbVar13 = pbVar13 + 1;
          if (pbVar13 == pbVar14 + (ulong)((int)uVar17 - 1) + 1) goto LAB_0041af30;
        } while ((*pbVar13 & 0xc0) != 0xc0);
      }
    }
    lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,
                         uVar20 & 0xffffffff00000000 | uVar17);
    if (lVar9 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
    }
    else {
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,3,uVar4,"Invalid identifier \'%s\'\n",lVar9);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    do {
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
         (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
      }
    } while ((iVar5 != 0) && (iVar5 != 5));
    goto LAB_0041a6cc;
  case 3:
  case 4:
  case 5:
    puVar10 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if (puVar10 == (undefined8 *)0x0) goto LAB_0041b294;
    *(undefined4 *)(puVar10 + 1) = 0;
    *puVar10 = *(undefined8 *)(param_1 + 0x12);
    *(undefined8 **)(param_1 + 0x12) = puVar10;
    if (iVar5 == 3) {
      local_10 = (byte *)CONCAT71(local_10._1_7_,1);
      iVar5 = FUN_00419040(param_1,1);
      if (iVar5 == 0) {
        return false;
      }
      plVar11 = *(long **)(param_1 + 0x18);
      if ((plVar11 == (long *)0x0) || (*plVar11 != 0)) {
        local_10 = (byte *)((ulong)local_10 & 0xffffffffffffff00);
LAB_0041b8e0:
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Error parsing constant expression\n");
        *param_4 = 1;
        return true;
      }
      if ((char)local_10 == '\0') goto LAB_0041b8e0;
      uVar25 = *(uint *)(plVar11 + 3);
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      FUN_00416660(auStack_60,param_1);
    }
    else {
      iVar6 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) {
        iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
        if (iVar6 == 6) {
          do {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar6;
          } while (iVar6 == 6);
          *param_1 = 0xf7;
          pbVar14 = *(byte **)(param_1 + 2);
          uVar16 = *(undefined8 *)(param_1 + 4);
        }
        else {
          uVar16 = CONCAT44(uStack_4,local_8);
          pbVar14 = local_10;
        }
      }
      else {
        pbVar14 = *(byte **)(param_1 + 2);
        uVar16 = *(undefined8 *)(param_1 + 4);
      }
      if (0xb5 < iVar6 - 0x35U) {
        lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar16);
        if (lVar9 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        }
        else {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,3,uVar4,"Invalid identifier \'%s\'\n",lVar9);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
             (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
            do {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar5;
            } while (iVar5 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar5 != 0) && (iVar5 != 5));
        goto LAB_0041a6cc;
      }
      lVar9 = FUN_003d4880(param_1 + 8,pbVar14,uVar16);
      iVar6 = *param_1;
      uVar25 = lVar9 != 0 ^ 1;
      if (iVar5 != 5) {
        uVar25 = (uint)(lVar9 != 0);
      }
      local_8 = 7;
      local_10 = (byte *)0x11adf70;
      if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
         (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar6 == 6)) {
        do {
          iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar6;
        } while (iVar6 == 6);
        *param_1 = 0xf7;
      }
      if ((iVar6 != 0) && (iVar6 != 5)) {
        lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),param_2,param_3);
        if (lVar9 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        }
        else {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,3,uVar4,"Unexpected text found after #%s directive\n",lVar9);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
             (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
            do {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar5;
            } while (iVar5 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar5 != 0) && (iVar5 != 5));
      }
    }
    if (uVar25 != 0) {
      return true;
    }
    puVar10 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    uVar4 = 3;
    break;
  case 6:
  case 7:
    if (iVar5 == 7) {
      iVar6 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = iVar5;
      if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
         (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar6 == 6)) {
        do {
          iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar6;
        } while (iVar6 == 6);
        *param_1 = 0xf7;
      }
      if ((iVar6 != 0) && (iVar6 != 5)) {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Unexpected text found after #else directive\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar6 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
             (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar6 == 6)) {
            do {
              iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar6;
            } while (iVar6 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar6 != 0) && (iVar6 != 5));
      }
    }
    else {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar6 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
           (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar6 == 6)) {
          do {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar6;
          } while (iVar6 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar6 != 0) && (iVar6 != 5));
    }
    lVar9 = *(long *)(param_1 + 0x12);
    if (lVar9 == 0) {
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),param_2,param_3);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"#%s directive found outside if-section\n",lVar9);
      }
      goto LAB_0041a6cc;
    }
    if (*(int *)(lVar9 + 8) == 1) {
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),param_2,param_3);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Illegal use of %s\n",lVar9);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
      goto LAB_0041a6cc;
    }
    if (iVar5 == 7) {
      *(undefined4 *)(lVar9 + 8) = 1;
    }
    puVar10 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    uVar4 = 1;
    break;
  case 8:
    if (*(undefined8 **)(param_1 + 0x12) != (undefined8 *)0x0) {
      iVar5 = *param_1;
      *(undefined8 *)(param_1 + 0x12) = **(undefined8 **)(param_1 + 0x12);
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
         (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
      }
      if (iVar5 == 0) {
        return true;
      }
      if (iVar5 == 5) {
        return true;
      }
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,3,uVar4,"Unexpected text found after #endif directive\n");
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      while( true ) {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
        if (iVar5 == 0) break;
        if (iVar5 == 5) {
          return true;
        }
      }
      return true;
    }
    uVar16 = *(undefined8 *)(param_1 + 0x22);
    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    FUN_00512fc0(uVar16,3,uVar4,"#endif directive found outside if-section\n");
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    do {
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
         (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
      }
    } while ((iVar5 != 0) && (iVar5 != 5));
    goto LAB_0041a6cc;
  case 9:
    __dest_00 = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x101);
    if (__dest_00 != (void *)0x0) {
      iVar5 = *param_1;
      local_70 = (byte *)0x1213668;
      __n = 0;
      lVar9 = 0x100;
      if (iVar5 == 0xf7) goto LAB_0041ac84;
      do {
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        *param_1 = 0xf7;
        pbVar14 = *(byte **)(param_1 + 2);
        pvVar22 = __dest_00;
        uVar25 = param_1[4];
        while( true ) {
          if ((iVar5 == 0) || (iVar5 == 5)) {
            *(undefined1 *)((long)pvVar22 + __n) = 0;
            uVar16 = *(undefined8 *)(param_1 + 0x22);
            uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00512fc0(uVar16,4,uVar4,"#error:%s\n",pvVar22);
            *param_4 = 1;
            return true;
          }
          iVar5 = (int)lVar9 - (int)__n;
          while (iVar5 < (int)uVar25) {
            lVar9 = lVar9 * 2;
            iVar5 = (int)lVar9 - (int)__n;
          }
          __dest_00 = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),lVar9 + 1);
          if (__dest_00 == (void *)0x0) goto LAB_0041b294;
          memcpy(__dest_00,pvVar22,__n);
          pvVar22 = (void *)((long)__dest_00 + __n);
          __n = __n + (long)(int)uVar25;
          memcpy(pvVar22,pbVar14,(long)(int)uVar25);
          iVar5 = *param_1;
          if (iVar5 != 0xf7) break;
LAB_0041ac84:
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
          pvVar22 = __dest_00;
          if (iVar5 == 6) {
            do {
              iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar6;
            } while (iVar6 == 6);
            uVar25 = 1;
            pbVar14 = local_70;
          }
          else {
            pbVar14 = local_10;
            uVar25 = local_8;
          }
        }
      } while( true );
    }
    goto LAB_0041b294;
  case 10:
    __dest = (undefined1 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),0x10);
    if (__dest != (undefined1 *)0x0) {
      *__dest = 0;
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
        iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
        if (iVar5 == 6) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
          pbVar14 = *(byte **)(param_1 + 2);
          uVar20 = *(ulong *)(param_1 + 4);
          uVar25 = param_1[4];
        }
        else {
          uVar20 = CONCAT44(uStack_4,local_8);
          pbVar14 = local_10;
          uVar25 = local_8;
        }
      }
      else {
        uVar20 = *(ulong *)(param_1 + 4);
        pbVar14 = *(byte **)(param_1 + 2);
        uVar25 = param_1[4];
      }
      if ((iVar5 == 0) || (iVar5 == 5)) {
        uVar17 = 0;
      }
      else {
        uVar21 = 0x10;
        local_70 = (byte *)0x1213668;
        __src = __dest;
        uVar20 = 0;
        while( true ) {
          uVar17 = (long)(int)uVar25 + uVar20;
          __dest = __src;
          if (uVar21 <= uVar17 + 1) {
            do {
              uVar21 = uVar21 * 2;
            } while (uVar21 <= uVar17 + 1);
            __dest = (undefined1 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x1e),uVar21);
            if (__dest == (undefined1 *)0x0) goto LAB_0041b294;
            memcpy(__dest,__src,uVar20 + 1);
          }
          strncpy(__dest + uVar20,(char *)pbVar14,(long)(int)uVar25);
          __dest[uVar17] = 0;
          iVar6 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (iVar6 == 0xf7) {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
            if (iVar6 == 6) {
              do {
                iVar8 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
                *param_1 = iVar8;
              } while (iVar8 == 6);
              uVar25 = 1;
              local_8 = 1;
              local_10 = (byte *)0x1213668;
              uVar20 = CONCAT44(uStack_4,1);
              pbVar14 = local_70;
            }
            else {
              uVar20 = CONCAT44(uStack_4,local_8);
              pbVar14 = local_10;
              uVar25 = local_8;
            }
          }
          else {
            *param_1 = 0xf7;
            uVar20 = *(ulong *)(param_1 + 4);
            pbVar14 = *(byte **)(param_1 + 2);
            uVar25 = param_1[4];
          }
          if ((iVar6 == 0) || (iVar6 == 5)) break;
          __src = __dest;
          uVar20 = uVar17;
          iVar5 = iVar6;
        }
        if (iVar5 == 6) {
          uVar17 = (ulong)((int)uVar17 - 1);
        }
      }
      uVar16 = *(undefined8 *)(param_1 + 0x24);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_003ff2a0(uVar16,__dest,uVar20 & 0xffffffff00000000 | uVar17 & 0xffffffff,uVar4);
      return true;
    }
    goto LAB_0041b294;
  case 0xb:
    if ((char)param_1[0x26] != '\0') {
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,3,uVar4,
                   "Extension directive must occur before any non-preprocessor tokens\n");
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
      goto LAB_0041aa24;
    }
    iVar5 = *param_1;
    local_10 = (byte *)0x11adf70;
    local_8 = 7;
    if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (iVar5 == 6) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
        pbVar14 = *(byte **)(param_1 + 2);
        uVar17 = (ulong)(uint)param_1[4];
        uVar20 = *(ulong *)(param_1 + 4);
      }
      else {
        uVar20 = CONCAT44(uStack_4,local_8);
        uVar17 = (ulong)local_8;
        pbVar14 = local_10;
      }
    }
    else {
      uVar20 = *(ulong *)(param_1 + 4);
      uVar17 = (ulong)(uint)param_1[4];
      pbVar14 = *(byte **)(param_1 + 2);
    }
    if (iVar5 != 0x35) {
      if (iVar5 == 5) {
        uVar17 = 0;
        pbVar14 = (byte *)0x1295138;
      }
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,
                     "Expected extension name after #extension directive, found \'%s\'\n",lVar9);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
      goto LAB_0041aa24;
    }
    if (0 < (int)uVar17) {
      if ((*pbVar14 & 0xc0) != 0xc0) {
        pbVar13 = pbVar14;
        do {
          pbVar13 = pbVar13 + 1;
          if (pbVar13 == pbVar14 + (ulong)((int)uVar17 - 1) + 1) goto LAB_0041bc14;
        } while ((*pbVar13 & 0xc0) != 0xc0);
      }
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,
                           uVar20 & 0xffffffff00000000 | uVar17);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Invalid extension \'%s\'\n",lVar9);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
      goto LAB_0041aa24;
    }
LAB_0041bc14:
    iVar5 = *param_1;
    local_10 = (byte *)0x11adf70;
    local_8 = 7;
    if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (iVar5 == 6) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        pbVar13 = *(byte **)(param_1 + 2);
        *param_1 = 0xf7;
        uVar25 = param_1[4];
      }
      else {
        pbVar13 = local_10;
        uVar25 = local_8;
      }
    }
    else {
      pbVar13 = *(byte **)(param_1 + 2);
      uVar25 = param_1[4];
    }
    if (iVar5 == 0xb) {
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
        iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10,uVar25);
        if (iVar5 == 6) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
          pbVar13 = *(byte **)(param_1 + 2);
          uVar24 = (ulong)(uint)param_1[4];
          uVar21 = *(ulong *)(param_1 + 4);
        }
        else {
          uVar21 = CONCAT44(uStack_4,local_8);
          uVar24 = (ulong)local_8;
          pbVar13 = local_10;
        }
      }
      else {
        uVar21 = *(ulong *)(param_1 + 4);
        uVar24 = (ulong)(uint)param_1[4];
        pbVar13 = *(byte **)(param_1 + 2);
      }
      uVar21 = uVar21 & 0xffffffff00000000 | uVar24;
      cVar3 = FUN_00513c40(pbVar13,uVar21,PTR_s_require_013524a8,DAT_013524b0);
      if (cVar3 == '\0') {
        cVar3 = FUN_00513c40(pbVar13,uVar21,PTR_s_enable_01352320,DAT_01352328);
        if (cVar3 == '\0') {
          cVar3 = FUN_00513c40(pbVar13,uVar21,PTR_LAB_01352498,DAT_013524a0);
          if (cVar3 == '\0') {
            cVar3 = FUN_00513c40(pbVar13,uVar21,PTR_s_disable_01352330,DAT_01352338);
            if (cVar3 == '\0') {
              if (iVar5 == 5) {
                uVar24 = 0;
                pbVar13 = (byte *)0x1295138;
              }
              lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,uVar24);
              if (lVar9 == 0) {
                FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
              }
              else {
                uVar16 = *(undefined8 *)(param_1 + 0x22);
                uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
                FUN_00512fc0(uVar16,3,uVar4,
                             "Unknown extension behavior \'%s\', expected one of: require, enable, warn, disable\n"
                             ,lVar9);
              }
              param_1[0x10] = 0;
              param_1[0x11] = 0;
              do {
                iVar5 = FUN_004165c0(param_1);
                if (iVar5 == 0) break;
              } while (iVar5 != 5);
              goto LAB_0041aa24;
            }
            uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
            uVar16 = 0;
          }
          else {
            uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
            uVar16 = 1;
          }
        }
        else {
          uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
          cVar3 = FUN_00513c40(pbVar14,uVar17,PTR_s_all_01312870_8_01352508,DAT_01352510);
          if (cVar3 != '\0') {
            lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
            if (lVar9 == 0) {
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
            }
            else {
              uVar16 = *(undefined8 *)(param_1 + 0x22);
              uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
              FUN_00512fc0(uVar16,5,uVar4,
                           "Enabled extensions need to be listed explicitly, \'%s\' is not allowed\n"
                           ,lVar9);
            }
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            do {
              iVar5 = FUN_004165c0(param_1);
              if (iVar5 == 0) break;
            } while (iVar5 != 5);
            goto LAB_0041aa24;
          }
          uVar16 = 2;
        }
        iVar5 = FUN_003ff040(param_1,pbVar14,uVar17,uVar16);
        if (iVar5 == 0) {
          lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
          if (lVar9 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
          }
          else {
            uVar16 = *(undefined8 *)(param_1 + 0x22);
            uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
            FUN_00513860(uVar16,5,uVar4,"Extension \'%s\' not supported\n",lVar9);
          }
        }
LAB_0041c9b0:
        iVar5 = FUN_004165c0(param_1);
        if (iVar5 == 0) {
          return true;
        }
        if (iVar5 == 5) {
          return true;
        }
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Unexpected text found after #extension directive\n");
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        while( true ) {
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
             (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
            do {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar5;
            } while (iVar5 == 6);
            *param_1 = 0xf7;
          }
          if (iVar5 == 0) break;
          if (iVar5 == 5) {
            return true;
          }
        }
        return true;
      }
      uVar17 = uVar20 & 0xffffffff00000000 | uVar17;
      cVar3 = FUN_00513c40(pbVar14,uVar17,PTR_s_all_01312870_8_01352508,DAT_01352510);
      if (cVar3 == '\0') {
        iVar5 = FUN_003ff040(param_1,pbVar14,uVar17,2);
        if (iVar5 != 0) goto LAB_0041c9b0;
        lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
        if (lVar9 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        }
        else {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,5,uVar4,"Extension \'%s\' not supported\n",lVar9);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar5 = FUN_004165c0(param_1);
          if (iVar5 == 0) break;
        } while (iVar5 != 5);
      }
      else {
        lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar17);
        if (lVar9 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        }
        else {
          uVar16 = *(undefined8 *)(param_1 + 0x22);
          uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
          FUN_00512fc0(uVar16,5,uVar4,
                       "Required extensions need to be listed explicitly, \'%s\' is not allowed\n",
                       lVar9);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        do {
          iVar5 = *param_1;
          local_10 = (byte *)0x11adf70;
          local_8 = 7;
          if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
             (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
            do {
              iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
              *param_1 = iVar5;
            } while (iVar5 == 6);
            *param_1 = 0xf7;
          }
        } while ((iVar5 != 0) && (iVar5 != 5));
      }
    }
    else {
      if (iVar5 == 5) {
        uVar25 = 0;
        pbVar13 = (byte *)0x1295138;
      }
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar13,uVar25);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        FUN_00512fc0(uVar16,3,uVar4,"Expected \':\' in #extension directive, found \'%s\'\n",lVar9);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      do {
        iVar5 = *param_1;
        local_10 = (byte *)0x11adf70;
        local_8 = 7;
        if (((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) &&
           (iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10), iVar5 == 6)) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      } while ((iVar5 != 0) && (iVar5 != 5));
    }
LAB_0041aa24:
    *param_4 = 1;
    return true;
  case 0xc:
    if (*(int *)(*(long *)(param_1 + 0x24) + 0x10) != 0) {
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,7,uVar4,"#version must be the first directive/statement in a program\n");
    }
    iVar5 = 0;
    do {
      iVar8 = iVar5;
      iVar6 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) {
        iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
        pbVar14 = local_10;
        uVar25 = local_8;
        if (iVar6 == 6) {
          do {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar6;
          } while (iVar6 == 6);
          *param_1 = 0xf7;
          pbVar14 = *(byte **)(param_1 + 2);
          uVar25 = param_1[4];
        }
      }
      else {
        pbVar14 = *(byte **)(param_1 + 2);
        uVar25 = param_1[4];
      }
      iVar5 = iVar8 + 1;
    } while (iVar6 == 0xf6);
    if ((iVar6 == 0) || (iVar6 == 5)) {
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,3,uVar4,"Missing version after #version directive\n");
      goto LAB_0041aa24;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x24) + 0x10) = 0;
    uVar4 = FUN_003ff940(pbVar14,uVar25,local_20);
    if (local_20._0_8_ != 0) {
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
        iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
        if (iVar5 == 6) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
          pbVar13 = *(byte **)(param_1 + 2);
          uVar16 = *(undefined8 *)(param_1 + 4);
        }
        else {
          uVar16 = CONCAT44(uStack_4,local_8);
          pbVar13 = local_10;
        }
      }
      else {
        uVar16 = *(undefined8 *)(param_1 + 4);
        pbVar13 = *(byte **)(param_1 + 2);
      }
      if ((iVar5 != 0x35) ||
         (cVar3 = FUN_00513c40(pbVar13,uVar16,local_20._0_8_,local_20._8_8_), cVar3 == '\0'))
      goto LAB_0041a840;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x24) + 0x10) = uVar4;
LAB_0041a840:
    uVar7 = *(uint *)(*(long *)(param_1 + 0x24) + 0x10);
    if (uVar7 == 0) {
      lVar9 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x22),pbVar14,uVar25);
      if (lVar9 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
      }
      local_20 = FUN_003ff8a0(8);
      if (local_20._0_8_ == 0) {
        uVar19 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        uVar16 = FUN_003ff760(8);
        FUN_00512fc0(uVar19,9,uVar4,
                     "Language version \'%s\' unknown, this compiler only supports up to version \'%s\'\n"
                     ,lVar9,uVar16);
        uVar7 = *(uint *)(*(long *)(param_1 + 0x24) + 0x10);
      }
      else {
        uVar19 = *(undefined8 *)(param_1 + 0x22);
        uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        uVar16 = FUN_003ff760(8);
        FUN_00512fc0(uVar19,9,uVar4,
                     "Language version \'%s\' unknown, this compiler only supports up to version \'%s %s\'\n"
                     ,lVar9,uVar16,local_20._0_8_);
        uVar7 = *(uint *)(*(long *)(param_1 + 0x24) + 0x10);
      }
    }
    if ((1 < uVar7) && ((1 < iVar8 + 1U || (param_1[6] != 0)))) {
      uVar16 = *(undefined8 *)(param_1 + 0x22);
      uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      FUN_00512fc0(uVar16,7,uVar4,
                   "#version must be on the first line in a program and only whitespace are allowed in the declaration\n"
                  );
    }
    iVar5 = *param_1;
    local_10 = (byte *)0x11adf70;
    local_8 = 7;
    if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
      iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
      if (iVar5 == 6) {
        do {
          iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
          *param_1 = iVar5;
        } while (iVar5 == 6);
        *param_1 = 0xf7;
      }
    }
    if (iVar5 == 0) {
      return true;
    }
    if (iVar5 == 5) {
      return true;
    }
    uVar16 = *(undefined8 *)(param_1 + 0x22);
    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    FUN_00512fc0(uVar16,9,uVar4,"Unexpected text found after #version directive\n");
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    while( true ) {
      iVar5 = *param_1;
      local_10 = (byte *)0x11adf70;
      local_8 = 7;
      if ((iVar5 == 0xf7) || (*param_1 = 0xf7, iVar5 == 6)) {
        iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&local_10);
        if (iVar5 == 6) {
          do {
            iVar5 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),param_1 + 2);
            *param_1 = iVar5;
          } while (iVar5 == 6);
          *param_1 = 0xf7;
        }
      }
      if (iVar5 == 0) break;
      if (iVar5 == 5) {
        return true;
      }
    }
    return true;
  case 0xd:
    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    local_21 = '\x01';
    iVar5 = FUN_00419040(param_1,0);
    if (iVar5 == 0) {
      return false;
    }
    plVar11 = *(long **)(param_1 + 0x18);
    if ((plVar11 == (long *)0x0) || (((long *)*plVar11 != (long *)0x0 && (*(long *)*plVar11 != 0))))
    {
      local_21 = '\0';
    }
    else if (local_21 != '\0') {
      lVar9 = plVar11[3];
      if (*plVar11 == 0) {
        ppbVar15 = (byte **)0x0;
      }
      else {
        ppbVar15 = &local_10;
        local_10 = (byte *)CONCAT44(local_10._4_4_,*(undefined4 *)(*plVar11 + 0x18));
      }
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      local_20._0_4_ = (int)lVar9 + -1;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      iVar5 = FUN_00512ee0(*(undefined8 *)(param_1 + 0x22),uVar4,ppbVar15);
      if (iVar5 == 0) {
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
        return false;
      }
      FUN_00416660(auStack_60,param_1);
      return true;
    }
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    uVar16 = *(undefined8 *)(param_1 + 0x22);
    uVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x20));
    FUN_00512fc0(uVar16,8,uVar4,"Wrong #line parameters\n");
    *param_4 = 1;
    return true;
  default:
    goto switchD_0041a720_default;
  }
  if (puVar10 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar10 + 8) = uVar4;
    *puVar10 = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 **)(param_1 + 0x14) = puVar10;
    iVar5 = FUN_00419a60(param_1);
    return iVar5 != 0;
  }
LAB_0041b294:
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
  return false;
}

