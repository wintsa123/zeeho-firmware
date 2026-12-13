// 功能：功能未能确认；检查条件 *param_3 == 1。
// rea decompile_all
// name: FUN_003dd1c0
// address: 0x3dd1c0
// body: available
// range: 0x3dd1c0-0x3dd977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dd1c0(long param_1,ushort *param_2,int *param_3,long param_4,long param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ushort *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = FUN_003e3720(param_3);
  uVar5 = FUN_003e2ce0(param_2);
  if (*(int *)(param_4 + 0x48) == 0x13d) {
    iVar6 = 0;
    iVar9 = FUN_004c8e60(param_4);
    uVar11 = FUN_0050b480(uVar4);
    uVar4 = FUN_0050b460(uVar4);
    uVar4 = FUN_0050b420(uVar11,uVar4,1);
    FUN_004cd4c0(&local_10);
    if (iVar9 == 0) {
      return 1;
    }
    while( true ) {
      uVar17 = FUN_004c8ea0(param_4,iVar6);
      local_10 = CONCAT71(local_10._1_7_,(char)iVar6);
      iVar6 = iVar6 + 1;
      lVar13 = FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar4,
                            local_10,uStack_8,param_5);
      if (lVar13 == 0) {
        return 0;
      }
      iVar10 = FUN_003dd1c0(param_1,param_2,param_3,uVar17,lVar13);
      if (iVar10 == 0) break;
      if (iVar6 == iVar9) {
        return 1;
      }
    }
    return 0;
  }
  if (*param_3 - 1U < 3) {
    uVar7 = FUN_0050b460(*(undefined4 *)(param_5 + 0x44));
    uVar8 = FUN_0050b460(uVar4);
    if (uVar7 != uVar8) {
      if (*param_3 == 1) {
        if (uVar7 < uVar8) {
          uVar11 = 0x2c;
          goto LAB_003dd2c4;
        }
        param_5 = FUN_004d3300(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_5 + 0x50),0x34,
                               uVar4,3,param_5);
      }
      else {
        if (*param_3 == 3) {
          uVar11 = 0x2d;
          if (uVar8 <= uVar7) {
            uVar11 = 0x30;
          }
        }
        else if (param_3[7] == 0) {
          uVar11 = 0x38;
          if (uVar7 < uVar8) {
            uVar11 = 0x3c;
          }
        }
        else {
          uVar11 = 0x38;
          if (uVar7 < uVar8) {
            uVar11 = 0x3f;
          }
        }
LAB_003dd2c4:
        param_5 = FUN_004d1660(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_5 + 0x50),
                               uVar11,uVar4,param_5);
      }
      if (param_5 == 0) {
        return 0;
      }
    }
  }
  if (((uVar5 - 6 & 0xfffffffd) == 0) || (uVar5 == 0x11)) {
    if (uVar5 - 5 < 4) {
      local_10 = 0;
      lVar13 = FUN_003e2fa0(param_2);
      bVar2 = (uVar5 & 0xfffffffd) == 5;
      bVar1 = uVar5 - 7 < 2;
      if ((lVar13 == 0) || (cVar3 = FUN_003e2080(param_1,local_10), cVar3 == '\0')) {
        lVar13 = FUN_00432a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,bVar2
                              ,bVar1);
      }
      else {
        lVar13 = FUN_003dd000(lVar13,param_1,0,0);
        if (lVar13 == 0) {
          return 0;
        }
        lVar13 = FUN_00432a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),lVar13,
                              bVar2,bVar1);
      }
      if (lVar13 == 0) {
        return 0;
      }
      if (*param_3 != 2) {
        uVar17 = 0xf8;
        goto LAB_003dd380;
      }
      if (param_3[7] == 0) {
        uVar17 = 0x106;
        goto LAB_003dd5dc;
      }
      uVar17 = 0x10e;
LAB_003dd4dc:
      if (2 < (uint)param_3[6]) goto LAB_003dd380;
      uVar18 = 0x3f;
LAB_003dd5ec:
      uVar11 = FUN_0050b480(uVar4);
      uVar4 = FUN_0050b4a0(uVar4);
      uVar4 = FUN_0050b420(uVar11,2,uVar4);
      param_5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar18,
                             uVar4,param_5);
      if (param_5 == 0) {
        return 0;
      }
      lVar15 = *(long *)(*(long *)(param_1 + 0x30) + 0x110);
      if (*(char *)(lVar15 + 299) == '\0') {
        iVar6 = **(int **)(param_1 + 0x28);
        if (iVar6 == 1) {
          if (*(char *)(*(long *)(param_1 + 0x38) + 0xe0) != '\0') goto LAB_003dd3b0;
          goto LAB_003dd3d4;
        }
        if ((iVar6 == 0) || (1 < iVar6 - 6U)) goto LAB_003dd3d4;
        goto LAB_003dd3b0;
      }
    }
    else {
      if (*param_3 == 2) {
        lVar13 = 0;
        uVar17 = 0x10d;
        if (param_3[7] != 0) goto LAB_003dd4dc;
        uVar17 = 0x105;
LAB_003dd5dc:
        if ((uint)param_3[6] < 3) {
          uVar18 = 0x3c;
          goto LAB_003dd5ec;
        }
      }
      else {
        lVar13 = 0;
        uVar17 = 0xf7;
      }
LAB_003dd380:
      lVar15 = *(long *)(*(long *)(param_1 + 0x30) + 0x110);
      if (*(char *)(lVar15 + 299) == '\0') {
        iVar6 = **(int **)(param_1 + 0x28);
        if (iVar6 == 1) {
          if (*(char *)(*(long *)(param_1 + 0x38) + 0xe0) != '\0') {
LAB_003dd3b0:
            cVar3 = FUN_003ff240(lVar15,0x22);
            if (cVar3 == '\0') {
              if ((*(int *)(param_4 + 0x48) == 0x40) &&
                 (*(int *)(*(long *)(param_4 + 0x98) + 0x24) == 1)) {
                iVar6 = *(int *)(*(long *)(param_4 + 0x98) + 0x30);
                if (iVar6 == 0x40) goto LAB_003dd914;
                if (iVar6 == 0x41) goto LAB_003dd6d0;
              }
            }
            else {
              iVar6 = *(int *)(param_4 + 0x48);
              lVar15 = param_4;
              if (iVar6 == 0) {
                lVar14 = FUN_004c8ea0(param_4,1);
                if (*(int *)(lVar14 + 0x48) == 0x43) {
                  lVar15 = FUN_004c8ea0(param_4,0);
                  uVar16 = FUN_004cea40(lVar14,0);
                  uVar16 = uVar16 & 0xffffffff;
                  iVar6 = *(int *)(lVar15 + 0x48);
                }
                else {
LAB_003dd7b4:
                  iVar6 = *(int *)(param_4 + 0x48);
                  uVar16 = 0;
                }
              }
              else if (iVar6 == 0x146) {
                iVar6 = FUN_004c8e60(param_4);
                if (iVar6 != 2) goto LAB_003dd7b4;
                uVar18 = FUN_004c8ea0(param_4,1);
                uVar16 = FUN_004cea40(uVar18,0);
                uVar16 = uVar16 & 0xffffffff;
                lVar15 = FUN_004c8ea0(param_4,0);
                iVar6 = *(int *)(lVar15 + 0x48);
              }
              else {
                uVar16 = 0;
              }
              if ((iVar6 == 0x40) && (*(int *)(*(long *)(lVar15 + 0x98) + 0x30) == 0x4a)) {
                if (*(int *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x98) + 0x70) + 0x18)
                                      + 0x10) + uVar16 * 0x78 + 0x1c) == 0x40) {
LAB_003dd914:
                  iVar6 = FUN_0043bf20(*(undefined8 *)(param_1 + 0x10),param_5,lVar13);
                  if (iVar6 == 0) {
                    return 0;
                  }
                  param_5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),
                                         *(undefined8 *)(param_5 + 0x50),0x139,
                                         *(undefined4 *)(param_5 + 0x44),param_5);
                }
                else {
LAB_003dd6d0:
                  param_5 = FUN_0043bd40(*(undefined8 *)(param_1 + 0x10),param_5,lVar13);
                }
              }
            }
          }
        }
        else if ((iVar6 != 0) && (iVar6 - 6U < 2)) goto LAB_003dd3b0;
      }
      if (param_5 == 0) {
        return 0;
      }
    }
LAB_003dd3d4:
    if (lVar13 == 0) {
      lVar13 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar17,
                            uVar4,param_4,param_5);
    }
    else {
      lVar13 = FUN_004c1260(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar17,
                            uVar4,param_4,lVar13);
    }
  }
  else if (uVar5 == 0x19) {
    lVar13 = FUN_003e2ee0(param_2);
    if ((*(uint *)(lVar13 + 100) & 0xfff8000) != 0x200000) goto LAB_003dd434;
    uVar17 = *(undefined8 *)(param_1 + 0x10);
    uVar18 = *(undefined8 *)(param_1 + 200);
    if (((*param_2 & 0x1ff) == 0x22) && (*(int *)(param_2 + 0x18) == 0x31)) {
      lVar15 = (*(undefined8 **)(param_2 + 0xc))[1];
      puVar12 = (ushort *)**(undefined8 **)(param_2 + 0xc);
      iVar6 = FUN_0041ee00(*(undefined8 *)(lVar15 + 8),**(undefined8 **)(lVar15 + 0x38));
    }
    else {
      iVar6 = 0;
      puVar12 = param_2;
    }
    lVar13 = FUN_003e6b40(uVar17,uVar18,lVar13,
                          iVar6 + (int)*(undefined8 *)(*(long *)(puVar12 + 0x1c) + 0x40),param_5);
  }
  else {
    uVar4 = *(undefined4 *)(param_5 + 0x44);
    if ((uVar5 == 0x1a) || (uVar5 == 4)) {
      iVar6 = 1;
    }
    else {
      iVar6 = FUN_0050b4a0(uVar4);
      if (iVar6 == 3) {
        FUN_0050b460(uVar4);
        iVar6 = FUN_0050b520();
        uVar4 = *(undefined4 *)(param_5 + 0x44);
        iVar6 = iVar6 << 2;
      }
      else if (iVar6 == 6) {
        FUN_0050b460(uVar4);
        iVar6 = FUN_0050b520();
        uVar4 = *(undefined4 *)(param_5 + 0x44);
        iVar6 = iVar6 << 3;
      }
      else {
        iVar6 = FUN_0050b4e0(uVar4);
        uVar4 = *(undefined4 *)(param_5 + 0x44);
      }
    }
    uVar11 = 0x111;
    if ((*(byte *)(param_3 + 1) & 2) == 0) {
      uVar11 = 0x108;
    }
    lVar13 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar11,
                          uVar4,iVar6,param_4,param_5);
  }
  if (lVar13 == 0) {
    return 0;
  }
LAB_003dd434:
  puVar12 = (ushort *)FUN_003e2820(param_2);
  if (puVar12 != (ushort *)0x0) {
    if ((*puVar12 & 0x1ff) == 0x25) {
      FUN_0053c080(param_1 + 0x238,*(undefined8 *)(puVar12 + 0x20),0);
    }
    else if (((*puVar12 & 0x1ff) == 0x26) && (*(int *)(*(long *)(puVar12 + 0x1c) + 0xc) != 4)) {
      FUN_0053c080(param_1 + 0x238,*(long *)(puVar12 + 0x1c),0);
      return 1;
    }
  }
  return 1;
}

