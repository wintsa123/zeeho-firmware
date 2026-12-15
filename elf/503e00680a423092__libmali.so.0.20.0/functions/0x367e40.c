// 功能：功能未能确认；根据 *(int *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00367e40
// address: 0x367e40
// body: available
// range: 0x367e40-0x3684ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00367e40(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  bVar4 = *(char *)(param_2 + 0x86) == '\0' ||
          (*(char *)(param_1 + 0x86) == *(char *)(param_2 + 0x86) ||
          *(char *)(param_1 + 0x86) == '\0');
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) {
    bVar3 = param_4 != 0;
    bVar4 = true;
    bVar6 = false;
    uVar7 = 1;
    goto LAB_00367eb0;
  }
  switch(*(int *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    bVar3 = *(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c);
    uVar7 = 0x100000;
    if (bVar3) {
      uVar7 = 0x100400;
    }
    uVar12 = 0;
    if (bVar3) {
      uVar12 = 0x400;
    }
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       ((*(int *)(param_2 + 0x5c) != -1 && (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)))))
    {
      uVar12 = uVar7;
    }
    if (bVar4 < *(byte *)(param_3 + 7)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x70) != *(int *)(param_2 + 0x70)) {
        uVar7 = 0x2000;
      }
      uVar12 = uVar12 | uVar7;
    }
    bVar1 = *(byte *)(param_2 + 0x21);
    uVar8 = 0x1000;
    bVar2 = *(byte *)(param_1 + 0x21);
    goto LAB_003682c4;
  case 5:
    bVar4 = *(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40);
    uVar8 = 0x80000;
    if (bVar4) {
      uVar8 = 0x84000;
    }
    uVar7 = 0;
    if (bVar4) {
      uVar7 = 0x4000;
    }
    if (((*(int *)(param_1 + 0x88) != -1) && (*(int *)(param_2 + 0x88) != -1)) &&
       (*(int *)(param_1 + 0x88) != *(int *)(param_2 + 0x88))) {
      uVar7 = uVar8;
    }
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       (*(int *)(param_2 + 0x5c) != -1)) {
      uVar8 = 0;
      if (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) {
        uVar8 = 0x100000;
      }
      uVar7 = uVar7 | uVar8;
    }
    break;
  case 6:
    uVar8 = 0;
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       ((*(int *)(param_2 + 0x5c) != -1 &&
        (uVar8 = 0, *(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c))))) {
      uVar8 = 0x100000;
    }
    iVar9 = FUN_0053e6a0(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48),0x400);
    iVar10 = *(int *)(param_2 + 0x18);
    uVar7 = 0;
    if (iVar9 != 0) {
      uVar7 = 0x20000;
    }
    uVar7 = uVar7 | uVar8;
    if (iVar10 == *(int *)(param_1 + 0x18)) {
      uVar14 = 0;
      if (iVar10 == 0) {
LAB_0036834c:
        bVar3 = param_4 != 0;
        goto LAB_00368354;
      }
      do {
        lVar15 = *(long *)(*(long *)(param_1 + 0x20) + uVar14 * 8);
        lVar16 = *(long *)(*(long *)(param_2 + 0x20) + uVar14 * 8);
        iVar10 = FUN_0053e6a0(*(undefined8 *)(lVar15 + 0x50),*(undefined8 *)(lVar16 + 0x50),0x400);
        if (iVar10 != 0) {
          if ((int)uVar14 + 1U < *(uint *)(param_1 + 0x18)) {
            uVar11 = 0x8000;
            goto LAB_003681c4;
          }
          bVar3 = false;
          if (param_4 == 0) goto LAB_003681d8;
          bVar3 = true;
          uVar11 = 0x8000;
          cVar5 = false;
          goto LAB_003681cc;
        }
        uVar8 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar8;
        cVar5 = FUN_00367e40(lVar15,lVar16,param_3,param_4);
        if (*(uint *)(param_1 + 0x18) <= uVar8) {
          bVar3 = param_4 != 0;
          goto LAB_003681d4;
        }
      } while (cVar5 != '\0');
      bVar3 = param_4 != 0;
    }
    else {
      if (*(int *)(param_1 + 0x18) == 0) {
        cVar5 = iVar10 == 0;
        bVar3 = false;
        if (param_4 != 0) {
          bVar3 = true;
          uVar11 = 0x10;
          goto LAB_003681cc;
        }
      }
      else {
        uVar11 = 0x10;
LAB_003681c4:
        bVar3 = param_4 != 0;
        cVar5 = false;
        if (!bVar3) goto LAB_003681d8;
LAB_003681cc:
        FUN_003659c0(param_4,uVar11);
      }
LAB_003681d4:
      if (cVar5 != '\0') {
LAB_00368354:
        bVar6 = uVar7 == 0;
        bVar4 = !bVar6;
        goto LAB_00367eb0;
      }
    }
LAB_003681d8:
    uVar7 = uVar7 | 0x20000;
    bVar6 = false;
    bVar4 = true;
    goto LAB_00367eb0;
  case 7:
    bVar3 = *(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18);
    uVar7 = 0;
    if (bVar3) {
      uVar7 = 0x20;
    }
    uVar8 = 0x40;
    if (bVar3) {
      uVar8 = 0x60;
    }
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c)) {
      uVar8 = uVar7;
    }
    uVar7 = 0;
    if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20)) {
      uVar7 = 0x80;
    }
    uVar13 = 0;
    if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x24)) {
      uVar13 = 0x100;
    }
    uVar12 = 0;
    if (*(char *)(param_1 + 0x2d) != *(char *)(param_2 + 0x2d)) {
      uVar12 = 0x200;
    }
    uVar12 = uVar7 | uVar8 | uVar13 | uVar12;
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       (*(int *)(param_2 + 0x5c) != -1)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) {
        uVar7 = 0x100000;
      }
      uVar12 = uVar12 | uVar7;
    }
    if (bVar4 < *(byte *)(param_3 + 7)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x70) != *(int *)(param_2 + 0x70)) {
        uVar7 = 0x2000;
      }
      uVar12 = uVar12 | uVar7;
    }
    bVar1 = *(byte *)(param_2 + 0x2e);
    uVar8 = 0x800;
    bVar2 = *(byte *)(param_1 + 0x2e);
LAB_003682c4:
    uVar7 = 0;
    if (((bVar1 ^ bVar2) & 7) != 0) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 | uVar12;
    break;
  case 8:
    uVar8 = 0;
    if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20)) {
      uVar8 = 2;
    }
    if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x24)) {
      uVar8 = 2;
    }
    if ((*(int *)(param_1 + 0x88) == -1) || (*(int *)(param_2 + 0x88) == -1)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x88) != *(int *)(param_2 + 0x88)) {
        uVar7 = 0x80000;
      }
    }
    uVar7 = uVar7 | uVar8;
    if (*(char *)(param_3 + 0xb) != '\0') {
      if ((*(int *)(param_1 + 0x5c) == -1) || (*(int *)(param_2 + 0x5c) == -1)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        if (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) {
          uVar8 = 0x100000;
        }
      }
      uVar7 = uVar7 | uVar8;
    }
    cVar5 = FUN_00367e40(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x18),param_3,
                         param_4);
    if (cVar5 == '\0') {
      bVar3 = param_4 != 0;
      uVar7 = uVar7 | 4;
      bVar4 = true;
      bVar6 = false;
      goto LAB_00367eb0;
    }
    break;
  default:
    return true;
  case 10:
    uVar8 = 0;
    if ((*(char *)(param_3 + 0xc) != '\0') &&
       (uVar8 = 0, *(char *)(param_1 + 0x31) != *(char *)(param_2 + 0x31))) {
      uVar8 = 0x200000;
    }
    if (((*(char *)(param_3 + 0xd) != '\0') && (*(int *)(param_1 + 0x88) != -1)) &&
       (*(int *)(param_2 + 0x88) != -1)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x88) != *(int *)(param_2 + 0x88)) {
        uVar7 = 0x80000;
      }
      uVar8 = uVar8 | uVar7;
    }
    uVar7 = uVar8;
    if (((*(char *)(param_1 + 0x92) != '\0') && (*(char *)(param_2 + 0x92) != '\0')) &&
       (uVar7 = uVar8 | 0x400000, *(char *)(param_1 + 0x30) == *(char *)(param_2 + 0x30))) {
      uVar7 = uVar8;
    }
    iVar10 = *(int *)(param_1 + 0x18);
    if (iVar10 == *(int *)(param_2 + 0x18)) {
      uVar14 = 0;
      if (iVar10 == 0) goto LAB_0036834c;
      do {
        lVar15 = *(long *)(*(long *)(param_1 + 0x20) + uVar14 * 8);
        lVar16 = *(long *)(*(long *)(param_2 + 0x20) + uVar14 * 8);
        iVar10 = FUN_0053e6a0(*(undefined8 *)(lVar15 + 0x50),*(undefined8 *)(lVar16 + 0x50),0x400);
        if (iVar10 != 0) {
          if ((int)uVar14 + 1U < *(uint *)(param_1 + 0x18)) {
            uVar11 = 0x8000;
            goto LAB_00367fa4;
          }
          bVar3 = false;
          if (param_4 == 0) goto LAB_00367fb8;
          bVar3 = true;
          uVar11 = 0x8000;
          cVar5 = false;
          goto LAB_00367fac;
        }
        uVar8 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar8;
        cVar5 = FUN_00367e40(lVar15,lVar16,param_3,param_4);
        if (*(uint *)(param_1 + 0x18) <= uVar8) {
          bVar3 = param_4 != 0;
          goto LAB_00367fb4;
        }
      } while (cVar5 != '\0');
      bVar3 = param_4 != 0;
    }
    else {
      if (iVar10 == 0) {
        cVar5 = *(int *)(param_2 + 0x18) == 0;
        bVar3 = false;
        if (param_4 != 0) {
          bVar3 = true;
          uVar11 = 0x10;
          goto LAB_00367fac;
        }
      }
      else {
        uVar11 = 0x10;
LAB_00367fa4:
        bVar3 = param_4 != 0;
        cVar5 = false;
        if (!bVar3) goto LAB_00367fb8;
LAB_00367fac:
        FUN_003659c0(param_4,uVar11);
      }
LAB_00367fb4:
      if (cVar5 != '\0') goto LAB_00368354;
    }
LAB_00367fb8:
    uVar7 = uVar7 | 0x40000;
    bVar6 = false;
    bVar4 = true;
    goto LAB_00367eb0;
  }
  bVar6 = uVar7 == 0;
  bVar4 = !bVar6;
  bVar3 = param_4 != 0;
LAB_00367eb0:
  if ((bVar3) && (bVar4)) {
    FUN_003659c0(param_4,uVar7);
  }
  return bVar6;
}

