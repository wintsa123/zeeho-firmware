// 功能：功能未能确认；可见对 memcmp、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00da61d8
// address: 0xda61d8
// body: available
// range: 0xda61d8-0xda6cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da61d8(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long *local_60;
  ulong local_58;
  void **local_50;
  uint local_48;
  undefined4 local_44;
  void *local_40;
  uint local_38;
  
  if (param_2[4] == 0) {
    local_58 = param_2[5];
    local_80 = *param_2;
    local_78 = param_2[1];
    local_70 = param_2[2];
    local_68 = param_2[3];
    local_60 = param_1;
  }
  else {
    local_80 = *param_2;
    local_78 = param_2[1];
    local_70 = param_2[2];
    local_68 = param_2[3];
    local_60 = (long *)param_2[4];
    local_58 = param_2[5];
  }
  bVar8 = *(byte *)(param_1 + 2);
  switch((uint)bVar8) {
  case 0x24:
    uVar7 = 0;
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar19 = local_58 & 0xff;
    if ((char)local_58 != '\0') {
      uVar7 = FUN_00ecdef4(param_1);
      uVar19 = local_58 & 0xff;
      if ((char)local_58 != '\0') {
        bVar8 = FUN_00ecdee8(param_1);
        uVar19 = (ulong)bVar8;
      }
    }
    plVar12 = (long *)FUN_00da21a8(uVar14,uVar15,uVar7,uVar19,&local_80,3);
    break;
  case 0x25:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00d9d33c(uVar14,uVar15,uVar9,&local_80);
    break;
  case 0x26:
    uVar7 = 0;
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar19 = local_58 & 0xff;
    if ((char)local_58 != '\0') {
      uVar7 = FUN_00ecdef4(param_1);
      uVar19 = local_58 & 0xff;
      if ((char)local_58 != '\0') {
        bVar8 = FUN_00ecdee8(param_1);
        uVar19 = (ulong)bVar8;
      }
    }
    plVar12 = (long *)FUN_00da246c(uVar14,uVar15,uVar7,uVar19,&local_80,3);
    break;
  case 0x27:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00d9dc28(uVar14,uVar15,uVar9,&local_80);
    break;
  case 0x28:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da50f4(uVar14,uVar15,&local_80,3);
    break;
  case 0x29:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00d9d888(uVar14,uVar15,uVar9,&local_80);
    break;
  case 0x2a:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da17ac(0x12,uVar14,uVar15,&local_80,3);
    break;
  case 0x2b:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da1ac4(uVar14,uVar15,&local_80,3);
    break;
  case 0x2c:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00d9df04(uVar14,uVar15,uVar9,&local_80);
    break;
  case 0x2d:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da36c4(0x15,uVar14,uVar15,&local_80,3);
    break;
  case 0x2e:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da38b0(uVar14,uVar15,&local_80,3);
    break;
  case 0x2f:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00d9cee0(uVar14,uVar15,uVar9,&local_80);
    break;
  case 0x30:
    uVar7 = 0;
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar19 = local_58 & 0xff;
    if ((char)local_58 != '\0') {
      uVar7 = FUN_00ecdef4(param_1);
      uVar19 = local_58 & 0xff;
      if ((char)local_58 != '\0') {
        bVar8 = FUN_00ecdee8(param_1);
        uVar19 = (ulong)bVar8;
      }
    }
    plVar12 = (long *)FUN_00da3c50(uVar14,uVar15,uVar7,uVar19,&local_80,3);
    break;
  case 0x31:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00d972c8(&local_58,param_1);
    plVar12 = (long *)FUN_00da3f48(uVar14,uVar15,uVar9,&local_80,3);
    break;
  case 0x32:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00d972c8(&local_58,param_1);
    plVar12 = (long *)FUN_00da4188(uVar14,uVar15,uVar9,&local_80,3);
    break;
  case 0x33:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da42cc(uVar14,uVar15,&local_80,3);
    break;
  case 0x34:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da305c(uVar14,uVar15,&local_80,3);
    break;
  case 0x35:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00da2080(uVar14,uVar15,&local_80,3);
    break;
  case 0x36:
    goto switchD_00da6270_caseD_36;
  default:
    plVar12 = (long *)FUN_00d84104(param_1,local_80,local_78);
    break;
  case 0x39:
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      plVar13 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar13 = (long *)param_1[-1];
    }
    uVar14 = FUN_00c12114(param_1);
    local_44 = 8;
    local_48 = 0;
    local_50 = &local_40;
    FUN_0075ee18(&local_50,plVar13,uVar14);
    plVar12 = (long *)FUN_00d9e78c(param_1[7],local_50,local_48,&local_80);
    if (local_50 != &local_40) {
      free(local_50);
    }
    break;
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    uVar14 = FUN_00d96588(param_1);
    plVar12 = (long *)FUN_00d95f0c(bVar8 - 0x18,uVar14,*param_1,&local_80);
    break;
  case 0x4c:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    plVar12 = (long *)FUN_00d9fb64(*(ushort *)((long)param_1 + 0x12) & 0x7fff,uVar14,uVar15,
                                   &local_80,3);
    break;
  case 0x4d:
    uVar4 = *(ushort *)((long)param_1 + 0x12);
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar9 = FUN_00ecdfec(param_1);
    plVar12 = (long *)FUN_00da4bfc(uVar4 & 0x7fff,uVar14,uVar15,uVar9,&local_80,3);
    break;
  case 0x4e:
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      uVar19 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      puVar17 = (ulong *)(param_1 + uVar19 * -3);
    }
    else {
      puVar17 = (ulong *)param_1[-1];
      uVar19 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar17 + uVar19 * 3;
    if (puVar17 != puVar1) {
      bVar5 = false;
      plVar12 = (long *)0x0;
      do {
        plVar13 = (long *)*puVar17;
        if (param_1 != plVar13) {
          if ((char)plVar13[2] == '\t') {
            bVar5 = true;
          }
          else {
            if ((plVar13 != plVar12) && (plVar12 != (long *)0x0)) goto switchD_00da6270_caseD_36;
            plVar12 = plVar13;
          }
        }
        puVar17 = puVar17 + 3;
      } while (puVar1 != puVar17);
      if (plVar12 != (long *)0x0) {
        if ((!bVar5) || (cVar6 = FUN_00d95cc4(plVar12,param_1,local_70), cVar6 != '\0'))
        goto LAB_00da623c;
        goto switchD_00da6270_caseD_36;
      }
    }
    plVar12 = (long *)FUN_00e939c8(*param_1);
    break;
  case 0x4f:
    uVar19 = (ulong)param_1 & 0xfffffffffffffff8;
    bVar8 = *(byte *)(uVar19 + 0x10);
    if (bVar8 < 0x18) {
      uVar19 = 0;
    }
    else if (bVar8 == 0x4f) {
      uVar19 = uVar19 | 4;
    }
    else if (bVar8 != 0x1d) {
      uVar19 = 0;
    }
    plVar12 = (long *)FUN_00d9c958(uVar19,&local_80);
    break;
  case 0x50:
    uVar14 = FUN_00d96588(param_1);
    uVar15 = FUN_007a21f8(param_1,1);
    uVar16 = FUN_007a21f8(param_1,2);
    plVar12 = (long *)FUN_00da58ec(uVar14,uVar15,uVar16,&local_80);
    break;
  case 0x54:
    plVar13 = (long *)param_1[-6];
    lVar18 = param_1[-3];
    if (*(byte *)(plVar13 + 2) < 0x11) {
      if (*(byte *)(lVar18 + 0x10) < 0x11) {
        plVar12 = (long *)FUN_00e81a40(plVar13,lVar18);
        break;
      }
      plVar12 = (long *)FUN_00e99134(plVar13);
      if (plVar12 != (long *)0x0) goto LAB_00da623c;
      if ((char)plVar13[2] != '\t') goto LAB_00da64ac;
    }
    else {
LAB_00da64ac:
      cVar6 = *(char *)(lVar18 + 0x10);
      if (cVar6 == '\r') {
        uVar20 = *(uint *)(lVar18 + 0x20);
        lVar21 = *plVar13;
        uVar2 = *(uint *)(lVar21 + 0x20);
        if (uVar20 < 0x41) {
          uVar19 = *(ulong *)(lVar18 + 0x18);
joined_r0x00da6ca8:
          if (uVar19 < uVar2) {
            plVar12 = (long *)FUN_00e55ef8(plVar13);
            if (plVar12 != (long *)0x0) goto LAB_00da623c;
            cVar6 = *(char *)(lVar18 + 0x10);
            goto LAB_00da64b8;
          }
        }
        else {
          iVar10 = FUN_00fd9f6c(lVar18 + 0x18);
          if (uVar20 - iVar10 < 0x41) {
            uVar19 = **(ulong **)(lVar18 + 0x18);
            goto joined_r0x00da6ca8;
          }
        }
        plVar12 = (long *)FUN_00e939c8(**(undefined8 **)(lVar21 + 0x10));
        break;
      }
LAB_00da64b8:
      if (cVar6 != '\t') goto switchD_00da6270_caseD_36;
    }
    plVar12 = (long *)FUN_00e939c8(**(undefined8 **)(*plVar13 + 0x10));
    break;
  case 0x55:
    plVar12 = (long *)FUN_00d97304(param_1[-9],param_1[-6],param_1[-3],&local_80);
    break;
  case 0x56:
    plVar12 = (long *)FUN_00d9615c(param_1[-9],param_1[-6],param_1[-3],*param_1);
    break;
  case 0x57:
    plVar12 = (long *)FUN_00d965b8(param_1[-3],param_1[7],(int)param_1[8]);
    break;
  case 0x58:
    plVar13 = (long *)param_1[-6];
    lVar18 = param_1[-3];
    bVar8 = *(byte *)(plVar13 + 2);
    bVar3 = *(byte *)(lVar18 + 0x10);
    if (bVar8 < 0x11) {
      if (0x10 < bVar3) goto LAB_00da63cc;
      plVar12 = (long *)FUN_00e8207c(plVar13,lVar18,(void *)param_1[7]);
      break;
    }
    plVar12 = plVar13;
    if (bVar3 != 9) {
LAB_00da63cc:
      if (((((bVar3 != 0x57) || (lVar18 == 0)) ||
           (plVar12 = *(long **)(lVar18 + -0x18), *plVar12 != *plVar13)) ||
          (((ulong)*(uint *)(param_1 + 8) != (ulong)*(uint *)(lVar18 + 0x40) ||
           (iVar10 = memcmp(*(void **)(lVar18 + 0x38),(void *)param_1[7],
                            (ulong)*(uint *)(param_1 + 8) << 2), iVar10 != 0)))) ||
         ((bVar8 != 9 && (bVar5 = plVar13 != plVar12, plVar12 = plVar13, bVar5))))
      goto switchD_00da6270_caseD_36;
    }
    goto LAB_00da623c;
  }
  if (plVar12 == (long *)0x0) {
switchD_00da6270_caseD_36:
    cVar6 = *(char *)(*param_1 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
    }
    if (cVar6 != '\v') {
      if (param_1 != (long *)0x0) {
        return (long *)0x0;
      }
      goto LAB_00da6320;
    }
    FUN_00e50a14(&local_50,param_1,local_80,0,local_68,param_1,local_70,param_3,1);
    uVar20 = local_48;
    if (local_48 < 0x41) {
      iVar10 = __popcountdi2(local_50);
      if (local_38 < 0x41) goto LAB_00da6b18;
LAB_00da6ac0:
      plVar12 = (long *)0x0;
      iVar11 = FUN_00fda1f4(&local_40);
      if (uVar20 == iVar11 + iVar10) {
LAB_00da6b34:
        plVar12 = (long *)FUN_00e9919c(*param_1,&local_40);
        if (0x40 < local_38) goto LAB_00da6ad8;
      }
      else {
LAB_00da6ad8:
        if (local_40 != (void *)0x0) {
          operator_delete__(local_40);
        }
      }
      uVar20 = local_48;
    }
    else {
      iVar10 = FUN_00fda1f4(&local_50);
      if (0x40 < local_38) goto LAB_00da6ac0;
LAB_00da6b18:
      iVar11 = __popcountdi2(local_40);
      if (uVar20 == iVar11 + iVar10) goto LAB_00da6b34;
      plVar12 = (long *)0x0;
    }
    if ((0x40 < uVar20) && (local_50 != (void **)0x0)) {
      operator_delete__(local_50);
    }
  }
LAB_00da623c:
  if (plVar12 != param_1) {
    return plVar12;
  }
LAB_00da6320:
  plVar13 = (long *)FUN_00e939c8(*param_1);
  return plVar13;
}

