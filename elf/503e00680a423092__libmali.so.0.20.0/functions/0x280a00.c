// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00280a00
// address: 0x280a00
// body: available
// range: 0x280a00-0x280fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00280a00(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  undefined8 local_8;
  
  cVar7 = *(char *)(param_1 + 0x220);
  if (cVar7 == '\0') {
    return 0x8cd5;
  }
  uVar1 = *(uint *)(param_1 + 0x1e8);
  cVar6 = FUN_002f1560();
  if (cVar6 == '\0') {
    if (uVar1 == 0) {
      iVar8 = *(int *)(param_1 + 0x23c);
      if ((iVar8 == 0) || (iVar9 = *(int *)(param_1 + 0x240), iVar9 == 0)) {
        uVar16 = 0;
        uVar17 = 0;
        iVar8 = 0x8cd7;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x244);
        uVar16 = 0;
        uVar17 = 0;
        *(int *)(param_1 + 0x230) = iVar8;
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        *(int *)(param_1 + 0x228) = iVar8;
        *(int *)(param_1 + 0x234) = iVar9;
        *(int *)(param_1 + 0x22c) = iVar9;
        *(int *)(param_1 + 0x238) = iVar2;
        iVar9 = FUN_00336e80(*(undefined8 *)(param_1 + 0x278));
        iVar8 = 0x8cd5;
        if (iVar9 != 0) {
          iVar8 = 0x8219;
        }
        *(uint *)(param_1 + 0x224) = (uint)*(byte *)(param_1 + 0x249);
      }
      goto LAB_00280b7c;
    }
    *(undefined8 *)(param_1 + 0x224) = 0xffffffff000000ff;
    *(undefined8 *)(param_1 + 0x22c) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x234) = 0xffffffff00000000;
    *(undefined1 *)(param_1 + 0x24b) = 0xff;
    if ((uVar1 & 1) == 0) {
      if ((uVar1 >> 1 & 1) != 0) {
        uVar13 = 1;
        uVar12 = 0;
        uVar16 = 0;
        uVar17 = 0;
        goto LAB_00280e4c;
      }
      uVar12 = 0;
      uVar17 = 0;
      uVar16 = 0;
      uVar13 = 0;
LAB_00280a98:
      plVar15 = (long *)(param_1 + 0x18);
      bVar4 = 0;
      bVar5 = false;
      iVar9 = -1;
      uVar14 = 0;
      do {
        if ((4 << (ulong)(uVar14 & 0x1f) & uVar1) == 0) {
          iVar8 = 0x8cd5;
          cVar6 = cVar7;
        }
        else {
          uVar13 = uVar13 + 1;
          iVar8 = FUN_0027d6e0(param_1,param_1 + (ulong)uVar14 * 0x50 + 8);
          if (*(char *)((long)plVar15 + 0x21) != '\0') {
            uVar17 = uVar17 + 1;
          }
          uVar12 = uVar12 | 1 << (ulong)(*(byte *)(plVar15 + 4) & 0x1f);
          uVar16 = uVar16 | 1 << (ulong)(*(uint *)((long)plVar15 + 0x1c) & 0x1f);
          if ((int)plVar15[-1] == 1) {
            if (*plVar15 == 0) {
              bVar5 = true;
              cVar6 = iVar8 == 0x8cd5;
            }
            else {
              iVar2 = *(int *)(*plVar15 + 0x38);
              if (iVar9 == -1) {
                iVar9 = iVar2;
                if (iVar2 == 2) {
                  bVar4 = 1;
                  cVar6 = iVar8 == 0x8cd5;
                  goto LAB_00280ac0;
                }
              }
              else {
                if (iVar2 == 2) {
                  bVar4 = 1;
                }
              }
              if (iVar9 == iVar2) {
                cVar6 = iVar8 == 0x8cd5;
              }
              else {
                bVar5 = true;
                cVar6 = iVar8 == 0x8cd5;
              }
            }
          }
          else {
            bVar5 = true;
            cVar6 = iVar8 == 0x8cd5;
          }
        }
LAB_00280ac0:
        uVar14 = uVar14 + 1;
        plVar15 = plVar15 + 10;
      } while ((cVar6 != '\0') && (uVar14 < 4));
      bVar3 = (bool)(bVar5 & bVar4);
    }
    else {
      iVar8 = FUN_0027d6e0(param_1,param_1 + 0x148);
      uVar17 = (uint)*(byte *)(param_1 + 0x179);
      uVar12 = 1 << (ulong)(*(byte *)(param_1 + 0x178) & 0x1f);
      uVar16 = 1 << (ulong)(*(uint *)(param_1 + 0x174) & 0x1f);
      if ((iVar8 == 0x8cd5) && (uVar13 = 2, (uVar1 >> 1 & 1) != 0)) {
LAB_00280e4c:
        iVar8 = FUN_0027d6e0(param_1,param_1 + 0x198);
        if (*(char *)(param_1 + 0x1c9) != '\0') {
          uVar17 = uVar17 + 1;
        }
        if ((*(long *)(param_1 + 0x158) != 0) &&
           (*(long *)(param_1 + 0x158) != *(long *)(param_1 + 0x1a8))) {
          iVar8 = 0x8cdd;
        }
        uVar12 = uVar12 | 1 << (ulong)(*(byte *)(param_1 + 0x1c8) & 0x1f);
        uVar16 = uVar16 | 1 << (ulong)(*(uint *)(param_1 + 0x1c4) & 0x1f);
      }
      else {
        uVar13 = 1;
      }
      if (iVar8 == 0x8cd5) goto LAB_00280a98;
      bVar5 = false;
      bVar3 = false;
    }
    if (uVar12 == 3) {
      iVar8 = 0x8da8;
    }
    else if ((uVar12 == 2) && (bVar5)) {
      iVar8 = 0x8da8;
    }
    if ((uVar16 == 0) || ((uVar16 - 1 & uVar16) != 0)) {
      if (!bVar3) {
        return 0x9633;
      }
LAB_00280d24:
      iVar8 = 0x8cdd;
      goto LAB_00280b7c;
    }
    if (bVar3) goto LAB_00280d24;
    if ((iVar8 != 0x8cd5) || (uVar13 == uVar17)) goto LAB_00280b7c;
    if (uVar17 == 0) goto LAB_00280b88;
    if (*(int *)(param_1 + 0x224) != 0) {
      return 0x8d56;
    }
LAB_00280d0c:
    uVar11 = 0;
    uVar10 = 0;
  }
  else {
    uVar16 = 0;
    uVar17 = 0;
    iVar8 = 0x8219;
LAB_00280b7c:
    if (iVar8 != 0x8cd5) {
      return iVar8;
    }
LAB_00280b88:
    if (*(uint *)(param_1 + 0x224) < 2) goto LAB_00280d0c;
    uVar1 = *(uint *)(param_1 + 0x224) - 4;
    uVar10 = 0;
    if (uVar1 < 0xd) {
      uVar10 = *(undefined4 *)(&UNK_0108f980 + (ulong)uVar1 * 4);
    }
    uVar11 = 3;
    if (uVar17 != 0) {
      uVar11 = 1;
    }
  }
  FUN_00328c40(*(undefined8 *)(param_1 + 0x278),uVar10,uVar11);
  if (uVar16 < 2) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
  }
  else {
    *(int *)(param_1 + 0x1ec) = 0x1f - (int)LZCOUNT(uVar16);
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  if (uVar1 < 0x8d) {
    if ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0x12 & 1) != 0) goto LAB_00280e24;
  }
  else {
    local_8 = *(undefined8 *)(param_1 + 0x48);
    if ((uVar1 == 0x8e) && (cVar7 = FUN_003947c0(&local_8), cVar7 != '\0')) {
LAB_00280e24:
      *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) | 4;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  if (uVar1 < 0x8d) {
    if ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0x12 & 1) != 0) goto LAB_00280dfc;
  }
  else {
    local_8 = *(undefined8 *)(param_1 + 0x98);
    if ((uVar1 == 0x8e) && (cVar7 = FUN_003947c0(&local_8), cVar7 != '\0')) {
LAB_00280dfc:
      *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) | 8;
    }
  }
  uVar1 = *(uint *)(param_1 + 0xe0);
  if (uVar1 < 0x8d) {
    if ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0x12 & 1) != 0) goto LAB_00280dd4;
  }
  else {
    local_8 = *(undefined8 *)(param_1 + 0xe8);
    if ((uVar1 == 0x8e) && (cVar7 = FUN_003947c0(&local_8), cVar7 != '\0')) {
LAB_00280dd4:
      *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) | 0x10;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x130);
  if (uVar1 < 0x8d) {
    if ((*(uint *)(&DAT_013b73ac + (ulong)uVar1 * 0x10) >> 0x12 & 1) == 0) goto LAB_00280c60;
  }
  else {
    local_8 = *(undefined8 *)(param_1 + 0x138);
    if ((uVar1 != 0x8e) || (cVar7 = FUN_003947c0(&local_8), cVar7 == '\0')) goto LAB_00280c60;
  }
  *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) | 0x20;
LAB_00280c60:
  FUN_00328be0(*(undefined8 *)(param_1 + 0x278),1);
  *(undefined1 *)(param_1 + 0x220) = 0;
  FUN_0027ec40(*(long *)(param_1 + 0x208) + 0xcb8,param_1);
  return 0x8cd5;
}

