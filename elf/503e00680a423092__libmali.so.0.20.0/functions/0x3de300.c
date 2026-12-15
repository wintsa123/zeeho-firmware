// 功能：功能未能确认；检查条件 *param_3 == 2。
// rea decompile_all
// name: FUN_003de300
// address: 0x3de300
// body: available
// range: 0x3de300-0x3dec4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003de300(long param_1,ushort *param_2,int *param_3,long param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  long local_90 [18];
  
  uVar4 = FUN_003e3720(param_3);
  uVar5 = FUN_003e2da0(param_2,param_4);
  lVar11 = FUN_003e2100(param_4);
  if (lVar11 == 0) {
    lVar11 = FUN_003e2ee0(param_2);
    if (*(int *)(param_4 + 0x48) == 0x13d) goto LAB_003de58c;
    bVar2 = lVar11 != 0;
    if ((bVar2) && (uVar5 == 0x12)) {
      lVar11 = FUN_00515d40(param_1,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                            lVar11,param_2,param_3,param_4,uVar4);
      return lVar11;
    }
  }
  else {
    if (*(int *)(param_4 + 0x48) == 0x13d) {
LAB_003de58c:
      iVar6 = FUN_004c8e60(param_4);
      local_90[2] = 0;
      local_90[3] = 0;
      local_90[4] = 0;
      local_90[5] = 0;
      local_90[6] = 0;
      local_90[7] = 0;
      local_90[8] = 0;
      local_90[9] = 0;
      local_90[10] = 0;
      local_90[0xb] = 0;
      local_90[0xc] = 0;
      local_90[0xd] = 0;
      local_90[0xe] = 0;
      local_90[0xf] = 0;
      local_90[0x10] = 0;
      local_90[0x11] = 0;
      FUN_004cd620(local_90);
      if (iVar6 != 0) {
        uVar17 = 0;
        do {
          uVar13 = FUN_003f90c0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 4),1);
          *(char *)((long)local_90 + uVar17) = (char)uVar17;
          uVar16 = FUN_004c8ea0(param_4,uVar17 & 0xffffffff);
          lVar11 = FUN_003de300(param_1,param_2,uVar13,uVar16);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004d3800(*(undefined8 *)(param_1 + 0x10),lVar11,iVar6);
          local_90[uVar17 + 2] = lVar11;
          uVar17 = uVar17 + 1;
          if (lVar11 == 0) {
            return 0;
          }
        } while (uVar17 != (ulong)(iVar6 - 1) + 1);
      }
      lVar11 = FUN_004d0fa0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar4,
                            local_90[0],local_90[1],iVar6,local_90 + 2);
      return lVar11;
    }
    bVar2 = false;
    lVar11 = 0;
  }
  if (uVar5 == 0x19) {
    uVar5 = *(uint *)(lVar11 + 100) & 0xfff8000;
    if ((uVar5 - 0x1000000 & 0xfeffffff) != 0) {
      if (uVar5 != 0x200000) {
        lVar11 = FUN_005179c0(param_1,lVar11);
        return lVar11;
      }
      iVar6 = 0;
      uVar13 = *(undefined8 *)(param_1 + 0x10);
      uVar16 = *(undefined8 *)(param_1 + 200);
      if (((*param_2 & 0x1ff) == 0x22) && (*(int *)(param_2 + 0x18) == 0x31)) {
        lVar14 = (*(undefined8 **)(param_2 + 0xc))[1];
        param_2 = (ushort *)**(undefined8 **)(param_2 + 0xc);
        iVar6 = FUN_0041ee00(*(undefined8 *)(lVar14 + 8),**(undefined8 **)(lVar14 + 0x38));
      }
      lVar11 = FUN_003e6780(uVar13,uVar16,lVar11,
                            iVar6 + (int)*(undefined8 *)(*(long *)(param_2 + 0x1c) + 0x40));
      return lVar11;
    }
LAB_003de570:
    lVar11 = FUN_003e5ce0(param_1,param_2,uVar4,param_4);
    return lVar11;
  }
  if ((uVar5 == 5) || (uVar5 == 0x10)) {
    if (3 < uVar5 - 5) {
      if (*param_3 == 2) {
        uVar10 = 0x103;
        if (param_3[7] != 0) {
          uVar10 = 0x10b;
        }
        if ((uint)param_3[6] < 3) {
          uVar7 = FUN_0050b480(uVar4);
          uVar9 = FUN_0050b4a0(uVar4);
          uVar7 = FUN_0050b420(uVar7,2,uVar9);
          lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                uVar10,uVar7,param_4);
          goto joined_r0x003de970;
        }
      }
      else {
        uVar10 = 0xf5;
      }
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar10,
                            uVar4,param_4);
      goto joined_r0x003de54c;
    }
  }
  else if (2 < uVar5 - 6) {
    if (uVar5 == 0x15) {
      uVar10 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
      uVar10 = FUN_0050b420(2,uVar10,1);
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x2b,
                            uVar10,param_4);
      if (lVar11 == 0) {
        return 0;
      }
      uVar4 = FUN_0050b460(uVar4);
      uVar4 = FUN_0050b420(2,uVar4,1);
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x38,
                            uVar4,lVar11);
      return lVar11;
    }
    iVar6 = FUN_0050b480();
    if ((iVar6 == 3) && (iVar6 = FUN_0050b4c0(*(undefined4 *)(param_4 + 0x44)), iVar6 == 4)) {
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x2b,
                            0x10102,param_4);
      return lVar11;
    }
    uVar10 = uVar4;
    if ((bVar2) && (uVar5 == 0x14)) {
      uVar8 = *(uint *)(lVar11 + 100) & 0xfff8000;
      if ((uVar8 == 0x4000000) || (uVar8 == 0x1000000)) goto LAB_003de570;
LAB_003de3c8:
      piVar12 = *(int **)(lVar11 + 0x20);
      iVar6 = *piVar12;
      while (iVar6 == 0xc) {
        piVar12 = *(int **)(piVar12 + 2);
        iVar6 = *piVar12;
      }
      if (iVar6 != 0x2d) goto LAB_003de754;
      if (piVar12[0xe] == 1) {
        iVar6 = FUN_0050b480(uVar4);
        if (iVar6 == 1) {
          uVar10 = FUN_0050b460(uVar4);
          uVar7 = FUN_0050b4a0(uVar4);
          uVar10 = FUN_0050b420(2,uVar10,uVar7);
        }
        else {
        }
        uVar13 = FUN_003e37a0(param_1,lVar11);
        uVar7 = FUN_004c1ca0(*(undefined8 *)(param_1 + 0x10),2,9);
        lVar11 = thunk_FUN_004cc460(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                    uVar7,uVar13);
        if (lVar11 == 0) {
          return 0;
        }
        lVar14 = FUN_003e2fa0(param_2,0);
        if (lVar14 != 0) {
          lVar15 = FUN_003da5e0(lVar14,param_1,0,0);
          if (lVar15 == 0) {
            return 0;
          }
          uVar5 = FUN_0050b460(*(undefined4 *)(lVar15 + 0x44));
          uVar8 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
          if (uVar5 < uVar8) {
            uVar7 = *(undefined4 *)(lVar15 + 0x44);
            uVar9 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
            uVar7 = FUN_0050b3c0(uVar7,uVar9);
            if (*(int *)(*(long *)(lVar14 + 8) + 0x1c) == 0) {
              lVar15 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                    0x3c,uVar7,lVar15);
            }
            else {
              lVar15 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                    0x3f,uVar7,lVar15);
            }
            if (lVar15 == 0) {
              return 0;
            }
          }
          lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                                *(undefined4 *)(param_4 + 0x44),lVar11,lVar15);
          if (lVar11 == 0) {
            return 0;
          }
        }
        lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xfa,
                              uVar10,lVar11,param_4);
        if (lVar11 == 0) {
          return 0;
        }
        goto LAB_003de7c8;
      }
      iVar6 = FUN_0050b480(uVar4);
      if (iVar6 == 1) {
        uVar10 = FUN_0050b460(uVar4);
        uVar7 = FUN_0050b4a0(uVar4);
        uVar10 = FUN_0050b420(2,uVar10,uVar7);
        bVar2 = true;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      if (lVar11 != 0) goto LAB_003de3c8;
LAB_003de754:
      bVar2 = false;
    }
    if ((uVar5 == 4) || (iVar6 = FUN_0050b4c0(*(undefined4 *)(param_4 + 0x44)), iVar6 == 9)) {
      uVar13 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
      uVar7 = FUN_0050b440(uVar13,9);
      iVar6 = *(int *)(param_4 + 0x48);
      lVar11 = param_4;
      while (iVar6 == 0) {
        lVar11 = FUN_004c8ea0(lVar11,0);
        iVar6 = *(int *)(lVar11 + 0x48);
      }
      lVar11 = thunk_FUN_004cc460(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                  uVar7,*(undefined8 *)(lVar11 + 0x98));
      if (lVar11 == 0) {
        return 0;
      }
      lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xfa,
                            uVar10,lVar11,param_4);
    }
    else if (*param_3 == 0x30) {
      lVar11 = FUN_004c0b40(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x4a,
                            uVar10);
    }
    else {
      iVar6 = 1;
      if (uVar5 != 0x1a) {
        iVar6 = FUN_0050b4a0(uVar10);
        if (iVar6 == 3) {
          FUN_0050b460(uVar10);
          iVar6 = FUN_0050b520();
          iVar6 = iVar6 << 2;
        }
        else if (iVar6 == 6) {
          FUN_0050b460(uVar10);
          iVar6 = FUN_0050b520();
          iVar6 = iVar6 << 3;
        }
        else {
          iVar6 = FUN_0050b4e0(uVar10);
        }
      }
      uVar7 = 0x110;
      if ((*(byte *)(param_3 + 1) & 2) == 0) {
        uVar7 = 0xff;
      }
      lVar11 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar7,
                            uVar10,iVar6,param_4);
    }
    if (lVar11 == 0) {
      return 0;
    }
    if (!bVar2) {
      return lVar11;
    }
LAB_003de7c8:
    iVar6 = FUN_0050b480(uVar4);
    if (iVar6 == 1) {
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x37,
                            uVar4);
    }
    return lVar11;
  }
  bVar1 = (uVar5 & 0xfffffffd) == 5;
  local_90[2] = 0;
  lVar11 = FUN_003e2fa0(param_2);
  bVar2 = uVar5 - 7 < 2;
  if ((lVar11 == 0) || (cVar3 = FUN_003e2080(param_1,local_90[2]), cVar3 == '\0')) {
    lVar11 = FUN_00432a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,bVar1,
                          bVar2);
  }
  else {
    lVar11 = FUN_003dd000(lVar11,param_1,0,0);
    if (lVar11 == 0) {
      return 0;
    }
    lVar11 = FUN_00432a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),lVar11,
                          bVar1,bVar2);
  }
  if (lVar11 == 0) {
    return 0;
  }
  if (*param_3 == 2) {
    uVar10 = 0x104;
    if (param_3[7] != 0) {
      uVar10 = 0x10c;
    }
    if ((uint)param_3[6] < 3) {
      uVar7 = FUN_0050b480(uVar4);
      uVar9 = FUN_0050b4a0(uVar4);
      uVar7 = FUN_0050b420(uVar7,2,uVar9);
      lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar10,
                            uVar7,param_4,lVar11);
joined_r0x003de970:
      if (lVar11 == 0) {
        return 0;
      }
      lVar11 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x38,
                            uVar4,lVar11);
      return lVar11;
    }
  }
  else {
    uVar10 = 0xf6;
  }
  lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar10,uVar4,
                        param_4);
joined_r0x003de54c:
  if (lVar11 == 0) {
    return 0;
  }
  return lVar11;
}

