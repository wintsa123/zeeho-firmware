// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0086b1ac
// address: 0x86b1ac
// body: available
// range: 0x86b1ac-0x86ba0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0086b1ac(undefined8 *param_1,long *param_2,long param_3,ulong param_4)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long extraout_x1;
  ulong *puVar12;
  long lVar13;
  uint uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long in_stack_00000000;
  int in_stack_00000008;
  long in_stack_00000010;
  uint in_stack_00000018;
  uint in_stack_00000020;
  undefined8 in_stack_00000028;
  byte local_50;
  undefined7 uStack_4f;
  long local_48;
  ulong *local_40;
  uint local_38;
  ulong *local_30;
  uint local_28;
  ulong *local_20;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  lVar9 = (param_4 & 0xffffffff) * 0x10;
  local_50 = *(byte *)(*(long *)(param_3 + 0x28) + lVar9);
  local_48 = *(long *)(*(long *)(param_3 + 0x28) + lVar9 + 8);
  local_18 = local_48;
  if (local_50 == 0) {
    cVar3 = FUN_00b44b3c(&local_50);
    if (cVar3 == '\0') {
      local_20 = (ulong *)((ulong)local_20 & 0xffffffffffffff00);
    }
    else {
      cVar3 = FUN_00b45f20(&local_50);
      local_20 = (ulong *)CONCAT71(local_20._1_7_,cVar3);
      local_18 = extraout_x1;
      if (cVar3 != '\0') goto LAB_0086b21c;
    }
    uVar8 = FUN_00b44b5c(&local_20);
    puVar15 = (ulong *)(uVar8 & 0xffffffff);
    sVar1 = *(short *)(in_stack_00000010 + 0x18);
    uVar16 = *param_1;
    if (sVar1 != 0x82) goto LAB_0086b3c8;
LAB_0086b240:
    uVar14 = 0;
    if (puVar15 == (ulong *)0x0) {
      return 0;
    }
    if (((long)puVar15 - 1U & (ulong)puVar15) != 0) {
      return 0;
    }
    lVar9 = FUN_007ca5e8(*(undefined8 *)(*(long *)(in_stack_00000010 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(in_stack_00000010 + 0x20) + 0x30),0);
    if (lVar9 != 0) {
      FUN_007cf3b4(&local_20,uVar16,**(undefined8 **)(in_stack_00000010 + 0x20),
                   (*(undefined8 **)(in_stack_00000010 + 0x20))[1],0);
      uVar14 = 0x3f - (int)LZCOUNT(puVar15);
      lVar9 = *(long *)(lVar9 + 0x50);
      uVar4 = *(uint *)(lVar9 + 0x20);
      if (uVar4 < 0x41) {
        puVar12 = *(ulong **)(lVar9 + 0x18);
        iVar5 = (int)LZCOUNT(puVar12);
        if (puVar12 == (ulong *)0x0) {
          iVar5 = 0x40;
        }
        if (uVar14 < 0x40U - iVar5) goto LAB_0086b5ec;
        local_30 = puVar12;
        local_28 = uVar4;
LAB_0086b2e0:
        if (local_28 < 0x41) {
          local_30 = (ulong *)((ulong)local_30 | (ulong)local_20);
LAB_0086b300:
          uVar4 = 0x40;
          uVar8 = ~(ulong)local_30;
          local_40 = local_30;
          if (uVar8 != 0) {
            uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
            uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
            uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
            uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          }
        }
        else {
          FUN_00fd9360(&local_30,&local_20);
          uVar4 = local_28;
          puVar12 = local_30;
          local_38 = local_28;
          local_40 = local_30;
          local_28 = 0;
          if (uVar4 < 0x41) goto LAB_0086b300;
          uVar4 = FUN_00fda17c(&local_40);
          if (((puVar12 != (ulong *)0x0) && (operator_delete__(puVar12), 0x40 < local_28)) &&
             (local_30 != (ulong *)0x0)) {
            operator_delete__(local_30);
          }
        }
        if (uVar4 < uVar14) goto LAB_0086b5ec;
        in_stack_00000010 = **(long **)(in_stack_00000010 + 0x20);
      }
      else {
        iVar5 = FUN_00fd9f6c(lVar9 + 0x18);
        if (uVar4 - iVar5 <= uVar14) {
          local_28 = uVar4;
          FUN_00fd8bd8(&local_30,lVar9 + 0x18);
          goto LAB_0086b2e0;
        }
LAB_0086b5ec:
        uVar14 = 0;
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < (uint)local_18) && (local_20 != (ulong *)0x0)) {
        operator_delete__(local_20);
      }
    }
    sVar1 = *(short *)(in_stack_00000010 + 0x18);
  }
  else {
    if ((byte)(local_50 - 0xe) < 0x69) {
      switch(local_50) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        uVar2 = 3;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        uVar2 = 4;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        uVar2 = 5;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        uVar2 = 6;
        break;
      case 0x3b:
        uVar2 = 7;
        break;
      default:
        uVar2 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar2 = 8;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        uVar2 = 9;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        uVar2 = 10;
      }
      local_20 = (ulong *)CONCAT71(local_20._1_7_,uVar2);
      local_18 = 0;
    }
    else {
      local_20 = (ulong *)CONCAT71(local_20._1_7_,local_50);
    }
LAB_0086b21c:
    uVar8 = FUN_005c814c(&local_20);
    puVar15 = (ulong *)(uVar8 & 0xffffffff);
    sVar1 = *(short *)(in_stack_00000010 + 0x18);
    uVar16 = *param_1;
    if (sVar1 == 0x82) goto LAB_0086b240;
LAB_0086b3c8:
    uVar14 = 0;
  }
  if (sVar1 != 0x36) {
    return 0;
  }
  lVar9 = FUN_007ca5e8(**(undefined8 **)(in_stack_00000010 + 0x20),
                       (*(undefined8 **)(in_stack_00000010 + 0x20))[1],0);
  if (lVar9 == 0) {
    return 0;
  }
  lVar13 = *(long *)(*(long *)(in_stack_00000010 + 0x20) + 0x28);
  iVar5 = *(int *)(*(long *)(in_stack_00000010 + 0x20) + 0x30);
  if (((uVar14 != 0) && (*(short *)(in_stack_00000000 + 0x18) == 0x82)) &&
     (lVar10 = FUN_007ca5e8(*(undefined8 *)(*(long *)(in_stack_00000000 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(in_stack_00000000 + 0x20) + 0x30),0),
     lVar10 != 0)) {
    FUN_007cf3b4(&local_20,uVar16,**(undefined8 **)(in_stack_00000000 + 0x20),
                 (*(undefined8 **)(in_stack_00000000 + 0x20))[1],0);
    lVar10 = *(long *)(lVar10 + 0x50);
    uVar4 = *(uint *)(lVar10 + 0x20);
    if (uVar4 < 0x41) {
      puVar12 = *(ulong **)(lVar10 + 0x18);
      iVar7 = (int)LZCOUNT(puVar12);
      if (puVar12 == (ulong *)0x0) {
        iVar7 = 0x40;
      }
      if (0x40U - iVar7 <= uVar14) {
        local_30 = puVar12;
        local_28 = uVar4;
LAB_0086b7e4:
        if (local_28 < 0x41) {
          local_40 = (ulong *)((ulong)local_30 | (ulong)local_20);
          local_38 = local_28;
          local_28 = 0;
          local_30 = local_40;
          uVar6 = FUN_007c49b8(&local_40);
        }
        else {
          FUN_00fd9360(&local_30,&local_20);
          uVar4 = local_28;
          puVar12 = local_30;
          local_38 = local_28;
          local_40 = local_30;
          local_28 = 0;
          uVar6 = FUN_007c49b8(&local_40);
          if (((0x40 < uVar4) && (puVar12 != (ulong *)0x0)) &&
             ((operator_delete__(puVar12), 0x40 < local_28 && (local_30 != (ulong *)0x0)))) {
            operator_delete__(local_30);
          }
        }
        if (uVar14 <= uVar6) {
          plVar11 = (long *)(in_stack_00000000 + 0x20);
          in_stack_00000000 = *(long *)*plVar11;
          in_stack_00000008 = (int)((long *)*plVar11)[1];
        }
      }
    }
    else {
      iVar7 = FUN_00fd9f6c(lVar10 + 0x18);
      if (uVar4 - iVar7 <= uVar14) {
        local_28 = uVar4;
        FUN_00fd8bd8(&local_30,lVar10 + 0x18);
        goto LAB_0086b7e4;
      }
    }
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < (uint)local_18) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
  }
  local_38 = 1;
  local_40 = (ulong *)0x0;
  if ((lVar13 == in_stack_00000000) && (iVar5 == in_stack_00000008)) {
    lVar9 = *(long *)(lVar9 + 0x50);
    uVar4 = *(uint *)(lVar9 + 0x20);
    if (uVar4 < 0x41) {
      local_40 = (ulong *)(0xffffffffffffffffU >> (-uVar4 & 0x3f) & *(ulong *)(lVar9 + 0x18));
      local_38 = uVar4;
    }
    else {
      FUN_00fd8db0(&local_40,lVar9 + 0x18);
    }
LAB_0086b4f0:
    uVar4 = local_38;
    if (uVar14 == 0) {
      if (local_38 < 0x41) {
        if (puVar15 != local_40) {
          return 0;
        }
        goto LAB_0086b50c;
      }
      iVar5 = FUN_00fd9f6c(&local_40);
      if ((0x40 < uVar4 - iVar5) || (puVar15 != (ulong *)*local_40)) goto LAB_0086b730;
      cVar3 = '\x01';
      if (local_40 == (ulong *)0x0) goto LAB_0086b50c;
      goto LAB_0086b738;
    }
    FUN_00fd9d64(&local_20,&local_40,uVar14);
    cVar3 = FUN_00864a6c(&local_20);
    if ((0x40 < (uint)local_18) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
    if ((0x40 < local_38) && (local_40 != (ulong *)0x0)) goto LAB_0086b738;
  }
  else {
    if (*(short *)(in_stack_00000000 + 0x18) != 0x35) {
      return 0;
    }
    plVar11 = *(long **)(in_stack_00000000 + 0x20);
    if (lVar13 != *plVar11) {
      return 0;
    }
    if (iVar5 != (int)plVar11[1]) {
      return 0;
    }
    lVar13 = FUN_007ca5e8(plVar11[5],plVar11[6],0);
    if (lVar13 != 0) {
      uVar4 = *(uint *)(*(long *)(lVar13 + 0x50) + 0x20);
      local_18._0_4_ = uVar4;
      if (uVar4 < 0x41) {
        local_20 = *(ulong **)(*(long *)(lVar13 + 0x50) + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_20);
      }
      FUN_00fd8f54(&local_20,*(long *)(lVar9 + 0x50) + 0x18);
      uVar4 = (uint)local_18;
      local_30 = local_20;
      local_18 = (ulong)local_18._4_4_ << 0x20;
      if ((local_38 < 0x41) || (local_40 == (ulong *)0x0)) {
        local_38 = uVar4;
        local_40 = local_20;
      }
      else {
        operator_delete__(local_40);
        local_38 = uVar4;
        local_40 = local_30;
        if ((0x40 < (uint)local_18) && (local_20 != (ulong *)0x0)) {
          operator_delete__(local_20);
        }
      }
      goto LAB_0086b4f0;
    }
    if (local_38 < 0x41) {
      return 0;
    }
LAB_0086b730:
    cVar3 = '\0';
    if (local_40 == (ulong *)0x0) {
      return 0;
    }
LAB_0086b738:
    operator_delete__(local_40);
  }
  if (cVar3 == '\0') {
    return 0;
  }
LAB_0086b50c:
  lVar9 = *param_2;
  uVar14 = (uint)local_50;
  if (((local_50 == 1) ||
      ((local_50 != 0 && (*(long *)(lVar9 + ((long)(int)uVar14 + 0xe) * 8) != 0)))) &&
     ((0x112 < in_stack_00000018 ||
      (((uVar14 != 0 &&
        (*(char *)(lVar9 + (ulong)uVar14 * 0x113 + (ulong)in_stack_00000018 + 0xa20) == '\0')) ||
       (*(char *)(lVar9 + (ulong)uVar14 * 0x113 + (ulong)in_stack_00000018 + 0xa20) == '\x04'))))))
  {
    uVar16 = *param_1;
  }
  else {
    uVar16 = *param_1;
    in_stack_00000018 = in_stack_00000020;
  }
  uVar16 = FUN_007e3d8c(uVar16,in_stack_00000018,in_stack_00000028,CONCAT71(uStack_4f,local_50),
                        local_48,param_3,param_4);
  return uVar16;
}

