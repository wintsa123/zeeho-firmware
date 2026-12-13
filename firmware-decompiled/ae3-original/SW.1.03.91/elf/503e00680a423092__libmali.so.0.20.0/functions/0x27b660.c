// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0027b660
// address: 0x27b660
// body: available
// range: 0x27b660-0x27bd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0027b660(long param_1,undefined8 param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined8 local_8;
  
  piVar4 = (int *)FUN_0027e360();
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  bVar1 = *piVar4 == 0;
  uVar2 = FUN_0027e3e0(param_3);
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((uVar2 & 0xffffffdf) != 0x8d00 && uVar2 != 0x8ce0) goto LAB_0027b6d8;
    bVar9 = false;
    if (bVar1) {
      FUN_002b8d80(param_1,3,0xb9);
      return 0;
    }
  }
  else {
    bVar9 = !bVar1;
  }
  iVar3 = FUN_0027e280(uVar2,bVar1,bVar9);
  if (iVar3 == 0) {
    if ((*piVar4 != 0) && (uVar2 - 0x8ce4 < 0x1c)) {
      FUN_002b8d80(param_1,3,0x61);
      return 0;
    }
LAB_0027b6d8:
    FUN_002b8d80(param_1,1,0x61);
    return 0;
  }
  if (param_5 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  if (iVar3 == 3) {
    if (param_4 == 0x8211) {
      FUN_002b8d80(param_1,3,0x62);
      return 0;
    }
    iVar3 = piVar4[0x54];
    if (iVar3 != piVar4[0x68]) {
LAB_0027b7ec:
      FUN_002b8d80(param_1,3,0xa9);
      return 0;
    }
    if (iVar3 == 1) {
      if (*(long *)(piVar4 + 0x56) != *(long *)(piVar4 + 0x6a)) goto LAB_0027b7ec;
      iVar3 = 1;
    }
    else {
      if ((iVar3 != 0) && ((iVar3 != 2 || (*(long *)(piVar4 + 0x56) != *(long *)(piVar4 + 0x6a)))))
      goto LAB_0027b7ec;
      iVar3 = 1;
    }
  }
  lVar5 = FUN_00280fc0(piVar4,iVar3);
  if (*(int *)(param_1 + 0x10) == 1) {
    if (*(int *)(lVar5 + 8) != 0) {
      auVar10 = FUN_0027d560();
      local_8 = auVar10._8_8_;
      uVar6 = auVar10._0_8_;
      uVar2 = auVar10._0_4_;
      if (uVar2 == 0) {
        if (param_4 < 0x8218) {
          if (0x8211 < param_4) goto LAB_0027b838;
          if (param_4 == 0x8210) {
            *param_5 = 0x2601;
            return 1;
          }
          if (param_4 == 0x8211) {
            *param_5 = 0;
            return 1;
          }
        }
        else if (param_4 == 0x8da7) {
          *param_5 = 0;
          return 1;
        }
      }
      else {
        if (param_4 == 0x8214) {
          if ((0x8c < uVar2) ||
             (uVar2 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x1000,
             (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0xc & 1) != 0)) {
            uVar7 = FUN_002f9ac0(uVar6,local_8);
            uVar2 = FUN_002f9f20(uVar7,2);
            *param_5 = uVar2 & 0xff;
            return 1;
          }
LAB_0027bac0:
          *param_5 = uVar2;
          return 1;
        }
        if (param_4 < 0x8215) {
          if (param_4 == 0x8211) {
            FUN_002c0340();
            uVar2 = FUN_002c0540();
            *param_5 = uVar2;
            return 1;
          }
          if (param_4 < 0x8212) {
            if (param_4 == 0x8210) {
              if (uVar2 < 0x8d) {
                uVar2 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0x15 & 1;
              }
              else {
                uVar2 = FUN_00394a60(&local_8);
                uVar2 = uVar2 & 0xff;
              }
              uVar8 = 0x8c40;
              if (uVar2 == 0) {
                uVar8 = 0x2601;
              }
              *param_5 = uVar8;
              return 1;
            }
          }
          else {
            if (param_4 == 0x8212) {
              if ((0x8c < uVar2) ||
                 (uVar8 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x1000,
                 (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0xc & 1) != 0)) {
                uVar7 = FUN_002f9ac0(uVar6,local_8);
                uVar2 = FUN_002f9f20(uVar7,0);
                *param_5 = uVar2 & 0xff;
                return 1;
              }
              goto LAB_0027b894;
            }
            if (param_4 == 0x8213) {
              if ((0x8c < uVar2) ||
                 (uVar2 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x1000,
                 (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0xc & 1) != 0)) {
                uVar7 = FUN_002f9ac0(uVar6,local_8);
                uVar2 = FUN_002f9f20(uVar7,1);
                uVar2 = uVar2 & 0xff;
              }
              goto LAB_0027bac0;
            }
          }
        }
        else {
          if (param_4 == 0x8216) {
            uVar8 = 0;
            if ((uVar2 < 0x8d) &&
               (uVar8 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x2000,
               (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0xd & 1) != 0)) {
              uVar7 = FUN_002f9ac0(uVar6);
              uVar2 = FUN_002f9f20(uVar7,0);
              *param_5 = uVar2 & 0xff;
              return 1;
            }
            *param_5 = uVar8;
            return 1;
          }
          if (param_4 < 0x8216) {
            if ((0x8c < uVar2) ||
               (uVar2 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x400000,
               (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0x16 & 1) != 0)) {
              uVar7 = FUN_002f9ac0(uVar6,local_8);
              uVar2 = FUN_002f9f20(uVar7,3);
              *param_5 = uVar2 & 0xff;
              return 1;
            }
            goto LAB_0027bac0;
          }
          if (param_4 == 0x8217) {
            uVar8 = 0;
            if ((uVar2 < 0x8d) &&
               (uVar8 = *(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) & 0x4000,
               (*(uint *)(&DAT_013b73ac + (uVar6 & 0xffffffff) * 0x10) >> 0xe & 1) != 0)) {
              switch(uVar2) {
              case 0xe:
              case 0x12:
              case 0x13:
              case 0x15:
              case 0x16:
                *param_5 = 8;
                return 1;
              }
              goto switchD_0027bcb4_caseD_f;
            }
            goto LAB_0027b894;
          }
          if (param_4 == 0x8da7) {
            *param_5 = (uint)*(byte *)(lVar5 + 0x30);
            return 1;
          }
        }
      }
      goto LAB_0027b76c;
    }
    if (param_4 == 0x8cd0) goto switchD_0027bcb4_caseD_f;
  }
  else {
LAB_0027b76c:
    if (param_4 == 0x8cd0) {
      iVar3 = *(int *)(lVar5 + 8);
      if (iVar3 == 2) {
        *param_5 = 0x8d41;
        return 1;
      }
      if (iVar3 != 3) {
        uVar8 = 0x1702;
        if (iVar3 != 1) {
          uVar8 = 0;
        }
LAB_0027b894:
        *param_5 = uVar8;
        return 1;
      }
      if (*(int *)(param_1 + 0x10) == 1) {
        *param_5 = 0x8218;
        return 1;
      }
switchD_0027bcb4_caseD_f:
      *param_5 = 0;
      return 1;
    }
    iVar3 = *(int *)(lVar5 + 8);
    if (iVar3 != 0) {
      if (iVar3 != 1) {
        if ((iVar3 == 2) && (param_4 == 0x8cd1)) {
          *param_5 = *(uint *)(*(long *)(*(long *)(lVar5 + 0x10) + 0x20) + 0x48);
          return 1;
        }
        goto LAB_0027b8ec;
      }
      if (param_4 != 0x8cd4) {
        if (param_4 < 0x8cd5) {
          if (param_4 == 0x8cd2) {
            *param_5 = (uint)*(byte *)(lVar5 + 0x18);
            return 1;
          }
          if (param_4 < 0x8cd3) {
            if (param_4 == 0x8cd1) {
              *param_5 = *(uint *)(*(long *)(*(long *)(lVar5 + 0x10) + 0x20) + 0x48);
              return 1;
            }
            goto LAB_0027b8ec;
          }
          if (*(int *)(*(long *)(lVar5 + 0x10) + 0x38) == 1) {
            *param_5 = *(byte *)(lVar5 + 0x19) + 0x8515;
            return 1;
          }
          goto LAB_0027b838;
        }
        if (param_4 == 0x9630) {
          *param_5 = *(uint *)(lVar5 + 0x2c);
          return 1;
        }
        if (param_4 != 0x9632) {
          if (param_4 == 0x8d6c) {
            *param_5 = (uint)*(byte *)(lVar5 + 0x24);
            return 1;
          }
          goto LAB_0027b8ec;
        }
        if (*(int *)(lVar5 + 0x2c) != 0) goto LAB_0027b950;
        goto LAB_0027b920;
      }
      iVar3 = *(int *)(*(long *)(lVar5 + 0x10) + 0x38);
      if (iVar3 == 3) {
        *param_5 = *(uint *)(lVar5 + 0x1c);
        return 1;
      }
      if (iVar3 == 4) {
LAB_0027b950:
        *param_5 = *(uint *)(lVar5 + 0x20);
        return 1;
      }
      goto LAB_0027b838;
    }
    if (*(int *)(param_1 + 0x10) != 1) {
LAB_0027b8ec:
      FUN_002b8d80(param_1,1,0x62);
      return 0;
    }
  }
  if (param_4 != 0x8cd1) {
LAB_0027b920:
    FUN_002b8d80(param_1,3,0x5c);
    return 0;
  }
LAB_0027b838:
  *param_5 = 0;
  return 1;
}

