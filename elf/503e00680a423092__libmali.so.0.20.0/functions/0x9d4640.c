// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009d4640
// address: 0x9d4640
// body: available
// range: 0x9d4640-0x9d5073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009d4640(undefined8 *param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long local_38;
  long local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(param_1 + 0xd) != '\0') {
    lVar3 = FUN_00e7d2d4(param_1[1]);
    if (lVar3 == 0) {
      param_1[0x10] = param_1[1];
      param_1[0x11] = 0;
      if (param_1[1] != -0x28) goto LAB_009d4ed8;
    }
    else {
      plVar9 = param_1 + 0xf;
      param_1[0x10] = param_1[1];
      param_1[0x11] = lVar3;
      if (lVar3 != param_1[1] + 0x28) {
        local_18[0] = *(long *)(lVar3 + 0x18);
        if (local_18[0] == 0) {
          if (plVar9 == local_18) goto LAB_009d46d8;
        }
        else {
          FUN_00ef4498(local_18,local_18[0],2);
          if (plVar9 == local_18) {
            if (local_18[0] != 0) {
              FUN_00ef1b74(plVar9);
            }
            goto LAB_009d46d8;
          }
        }
        if (param_1[0xf] != 0) {
          FUN_00ef1b74(plVar9);
        }
        param_1[0xf] = local_18[0];
        if (local_18[0] != 0) {
          FUN_00ef4ba0(local_18,local_18[0],plVar9);
        }
      }
    }
LAB_009d46d8:
    FUN_00f0e9b0(*param_1);
    uVar4 = FUN_00f04f3c();
    lVar3 = FUN_00e9566c(uVar4,1,0);
    lVar8 = param_1[0xc];
    uVar4 = param_1[1];
    uVar2 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    if (uVar2 == *(uint *)(lVar8 + 0x38)) {
      FUN_00ed10c4(lVar8);
      uVar2 = *(uint *)(lVar8 + 0x14) & 0xfffffff;
    }
    uVar2 = uVar2 + 1 & 0xfffffff;
    *(uint *)(lVar8 + 0x14) = *(uint *)(lVar8 + 0x14) & 0xf0000000 | uVar2;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar5 = lVar8 + (ulong)uVar2 * -0x18;
    }
    else {
      lVar5 = *(long *)(lVar8 + -8);
    }
    lVar7 = (ulong)(uVar2 - 1) * 0x18;
    plVar9 = (long *)(lVar5 + lVar7);
    if (*(long *)(lVar5 + lVar7) != 0) {
      uVar6 = plVar9[2];
      *(long *)(uVar6 & 0xfffffffffffffffc) = plVar9[1];
      lVar5 = plVar9[1];
      if (lVar5 != 0) {
        *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar6 & 0xfffffffffffffffc;
      }
    }
    *plVar9 = lVar3;
    if (lVar3 != 0) {
      lVar5 = *(long *)(lVar3 + 8);
      plVar9[1] = lVar5;
      if (lVar5 != 0) {
        *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)(plVar9 + 1);
      }
      plVar9[2] = lVar3 + 8U | plVar9[2] & 3U;
      *(long **)(lVar3 + 8) = plVar9;
    }
    uVar6 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      lVar3 = lVar8 + uVar6 * -0x18;
    }
    else {
      lVar3 = *(long *)(lVar8 + -8);
    }
    *(undefined8 *)(lVar3 + (ulong)*(uint *)(lVar8 + 0x38) * 0x18 + 8 + (ulong)((int)uVar6 - 1) * 8)
         = uVar4;
    uVar4 = param_1[0xb];
    lVar3 = FUN_00f0bbf8(0x38,1);
    FUN_00ed25c8(lVar3,uVar4,0);
    plVar9 = (long *)param_1[0x11];
    local_8 = 1;
    local_7 = 1;
    if (param_1[0x10] != 0) {
      FUN_00e7cee0(param_1[0x10] + 0x28,lVar3);
      lVar8 = *plVar9;
      *(long *)(lVar3 + 0x18) = lVar8;
      *(long **)(lVar3 + 0x20) = plVar9;
      *(long *)(lVar8 + 8) = lVar3 + 0x18;
      *plVar9 = lVar3 + 0x18;
    }
    FUN_00f115ec(lVar3,local_18,1);
    local_30[0] = param_1[0xf];
    if (local_30[0] != 0) {
      plVar9 = (long *)(lVar3 + 0x30);
      FUN_00ef4498(local_30,local_30[0],2);
      if (plVar9 == local_30) {
        if (local_30[0] != 0) {
          FUN_00ef1b74(plVar9);
          return;
        }
      }
      else {
        if (*(long *)(lVar3 + 0x30) != 0) {
          FUN_00ef1b74(plVar9);
        }
        *(long *)(lVar3 + 0x30) = local_30[0];
        if (local_30[0] != 0) {
          FUN_00ef4ba0(local_30,local_30[0],plVar9);
        }
      }
    }
    return;
  }
  lVar3 = FUN_00e7d2d4(param_1[1]);
  if (lVar3 == 0) {
    param_1[0x10] = param_1[1];
    param_1[0x11] = 0;
    if (param_1[1] != -0x28) {
LAB_009d4ed8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x9d4ee4);
      (*pcVar1)();
    }
  }
  else {
    plVar9 = param_1 + 0xf;
    param_1[0x10] = param_1[1];
    param_1[0x11] = lVar3;
    if (lVar3 != param_1[1] + 0x28) {
      local_18[0] = *(long *)(lVar3 + 0x18);
      if (local_18[0] == 0) {
        if (plVar9 == local_18) goto LAB_009d4940;
      }
      else {
        FUN_00ef4498(local_18,local_18[0],2);
        if (plVar9 == local_18) {
          if (local_18[0] != 0) {
            FUN_00ef1b74(plVar9);
          }
          goto LAB_009d4940;
        }
      }
      if (param_1[0xf] != 0) {
        FUN_00ef1b74(plVar9);
      }
      param_1[0xf] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar9);
      }
    }
  }
LAB_009d4940:
  puVar10 = (undefined8 *)param_1[2];
  local_20 = 1;
  local_1f = 1;
  lVar3 = param_1[3];
  if ((*(byte *)(puVar10 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
    lVar8 = FUN_00e9ba8c(0x24,puVar10,lVar3,0);
    lVar3 = local_38;
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar8 = FUN_00f0bbf8(0x38,2);
    puVar11 = (undefined8 *)*puVar10;
    if (*(char *)(puVar11 + 1) == '\x10') {
      uVar4 = FUN_00f04f18(*puVar11);
      uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(puVar11 + 4));
    }
    else {
      uVar4 = FUN_00f04f18(*puVar11);
    }
    FUN_00ed5bb0(lVar8,uVar4,0x34,0x24,puVar10,lVar3,local_18,0,0);
    plVar9 = (long *)param_1[0x11];
    if (param_1[0x10] == 0) {
      FUN_00f115ec(lVar8,local_30,1);
      lVar5 = param_1[0xf];
      lVar3 = local_38;
    }
    else {
      FUN_00e7cee0(param_1[0x10] + 0x28,lVar8);
      lVar3 = *plVar9;
      *(long *)(lVar8 + 0x18) = lVar3;
      *(long **)(lVar8 + 0x20) = plVar9;
      *(long *)(lVar3 + 8) = lVar8 + 0x18;
      *plVar9 = lVar8 + 0x18;
      FUN_00f115ec(lVar8,local_30,1);
      lVar5 = param_1[0xf];
      lVar3 = local_38;
    }
    local_38 = lVar5;
    if (local_38 != 0) {
      plVar9 = (long *)(lVar8 + 0x30);
      FUN_00ef4498(&local_38,local_38,2);
      if (plVar9 == &local_38) {
        lVar3 = local_38;
        if (local_38 != 0) {
          FUN_00ef1b74(plVar9);
          lVar3 = local_38;
        }
      }
      else {
        if (*(long *)(lVar8 + 0x30) != 0) {
          FUN_00ef1b74(plVar9);
        }
        *(long *)(lVar8 + 0x30) = local_38;
        lVar3 = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,plVar9);
          lVar3 = local_38;
        }
      }
    }
  }
  local_38 = lVar3;
  uVar4 = FUN_00f04f3c(param_1[0x12]);
  puVar10 = (undefined8 *)FUN_00e9566c(uVar4,0xffffffffffffffff,0);
  uVar4 = FUN_00f04f3c(param_1[0x12]);
  lVar3 = FUN_00e9566c(uVar4,1,0);
  local_20 = 1;
  local_1f = 1;
  if (((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(puVar10 + 2) < 0x11)) &&
     (*(byte *)(lVar3 + 0x10) < 0x11)) {
    lVar5 = FUN_00e9b2ec(lVar8,puVar10,lVar3,0);
    lVar3 = local_18[0];
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar5 = FUN_00f0bbf8(0x38,3);
    FUN_00ecda34(lVar5,*puVar10,0x38,lVar5 + -0x48,3,0);
    if (*(long *)(lVar5 + -0x48) != 0) {
      puVar11 = (undefined8 *)(*(ulong *)(lVar5 + -0x38) & 0xfffffffffffffffc);
      *puVar11 = *(undefined8 *)(lVar5 + -0x40);
      lVar7 = *(long *)(lVar5 + -0x40);
      if (lVar7 != 0) {
        *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | (ulong)puVar11;
      }
    }
    *(long *)(lVar5 + -0x48) = lVar8;
    lVar7 = *(long *)(lVar8 + 8);
    *(long *)(lVar5 + -0x40) = lVar7;
    if (lVar7 != 0) {
      *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | lVar5 - 0x40U;
    }
    *(ulong *)(lVar5 + -0x38) = lVar8 + 8U | *(ulong *)(lVar5 + -0x38) & 3;
    *(long *)(lVar8 + 8) = lVar5 + -0x48;
    if (*(long *)(lVar5 + -0x30) != 0) {
      puVar11 = (undefined8 *)(*(ulong *)(lVar5 + -0x20) & 0xfffffffffffffffc);
      *puVar11 = *(undefined8 *)(lVar5 + -0x28);
      lVar8 = *(long *)(lVar5 + -0x28);
      if (lVar8 != 0) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | (ulong)puVar11;
      }
    }
    *(undefined8 **)(lVar5 + -0x30) = puVar10;
    lVar8 = puVar10[1];
    *(long *)(lVar5 + -0x28) = lVar8;
    if (lVar8 != 0) {
      *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | lVar5 - 0x28U;
    }
    *(ulong *)(lVar5 + -0x20) = (ulong)(puVar10 + 1) | *(ulong *)(lVar5 + -0x20) & 3;
    puVar10[1] = lVar5 + -0x30;
    if (*(long *)(lVar5 + -0x18) != 0) {
      puVar10 = (undefined8 *)(*(ulong *)(lVar5 + -8) & 0xfffffffffffffffc);
      *puVar10 = *(undefined8 *)(lVar5 + -0x10);
      lVar8 = *(long *)(lVar5 + -0x10);
      if (lVar8 != 0) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | (ulong)puVar10;
      }
    }
    *(long *)(lVar5 + -0x18) = lVar3;
    if (lVar3 != 0) {
      lVar8 = *(long *)(lVar3 + 8);
      *(long *)(lVar5 + -0x10) = lVar8;
      if (lVar8 != 0) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | lVar5 - 0x10U;
      }
      *(ulong *)(lVar5 + -8) = lVar3 + 8U | *(ulong *)(lVar5 + -8) & 3;
      *(long *)(lVar3 + 8) = lVar5 + -0x18;
    }
    FUN_00f115ec(lVar5,local_18,1);
    plVar9 = (long *)param_1[0x11];
    if (param_1[0x10] == 0) {
      FUN_00f115ec(lVar5,local_30,1);
      lVar8 = param_1[0xf];
      lVar3 = local_18[0];
    }
    else {
      FUN_00e7cee0(param_1[0x10] + 0x28,lVar5);
      lVar3 = *plVar9;
      *(long *)(lVar5 + 0x18) = lVar3;
      *(long **)(lVar5 + 0x20) = plVar9;
      *(long *)(lVar3 + 8) = lVar5 + 0x18;
      *plVar9 = lVar5 + 0x18;
      FUN_00f115ec(lVar5,local_30,1);
      lVar8 = param_1[0xf];
      lVar3 = local_18[0];
    }
    local_18[0] = lVar8;
    if (local_18[0] != 0) {
      plVar9 = (long *)(lVar5 + 0x30);
      FUN_00ef4498(local_18,local_18[0],2);
      if (plVar9 == local_18) {
        lVar3 = local_18[0];
        if (local_18[0] != 0) {
          FUN_00ef1b74(local_18);
          lVar3 = local_18[0];
        }
      }
      else {
        if (*(long *)(lVar5 + 0x30) != 0) {
          FUN_00ef1b74(plVar9);
        }
        *(long *)(lVar5 + 0x30) = local_18[0];
        lVar3 = local_18[0];
        if (local_18[0] != 0) {
          FUN_00ef4ba0(local_18,local_18[0],plVar9);
          lVar3 = local_18[0];
        }
      }
    }
  }
  local_18[0] = lVar3;
  uVar4 = param_1[0xb];
  lVar3 = FUN_00f0bbf8(0x38,1);
  FUN_00ed25c8(lVar3,uVar4,0);
  local_8 = 1;
  local_7 = 1;
  plVar9 = (long *)param_1[0x11];
  if (param_1[0x10] != 0) {
    FUN_00e7cee0(param_1[0x10] + 0x28,lVar3);
    lVar8 = *plVar9;
    *(long *)(lVar3 + 0x18) = lVar8;
    *(long **)(lVar3 + 0x20) = plVar9;
    *(long *)(lVar8 + 8) = lVar3 + 0x18;
    *plVar9 = lVar3 + 0x18;
  }
  FUN_00f115ec(lVar3,local_18,1);
  lVar8 = param_1[0xf];
  if (lVar8 != 0) {
    plVar9 = (long *)(lVar3 + 0x30);
    local_30[0] = lVar8;
    FUN_00ef4498(local_30,lVar8,2);
    if (plVar9 == local_30) {
      if (local_30[0] != 0) {
        FUN_00ef1b74(plVar9);
      }
    }
    else {
      if (*(long *)(lVar3 + 0x30) != 0) {
        FUN_00ef1b74(plVar9);
      }
      *(long *)(lVar3 + 0x30) = local_30[0];
      if (local_30[0] != 0) {
        FUN_00ef4ba0(local_30,local_30[0],plVar9);
      }
    }
  }
  lVar3 = param_1[0xc];
  uVar4 = param_1[1];
  uVar2 = *(uint *)(lVar3 + 0x14) & 0xfffffff;
  if (uVar2 == *(uint *)(lVar3 + 0x38)) {
    FUN_00ed10c4(lVar3);
    uVar2 = *(uint *)(lVar3 + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(lVar3 + 0x14) = *(uint *)(lVar3 + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
    lVar8 = lVar3 + (ulong)uVar2 * -0x18;
  }
  else {
    lVar8 = *(long *)(lVar3 + -8);
  }
  lVar7 = (ulong)(uVar2 - 1) * 0x18;
  plVar9 = (long *)(lVar8 + lVar7);
  if (*(long *)(lVar8 + lVar7) != 0) {
    uVar6 = plVar9[2];
    *(long *)(uVar6 & 0xfffffffffffffffc) = plVar9[1];
    lVar8 = plVar9[1];
    if (lVar8 != 0) {
      *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | uVar6 & 0xfffffffffffffffc;
    }
  }
  *plVar9 = lVar5;
  if (lVar5 != 0) {
    lVar8 = *(long *)(lVar5 + 8);
    plVar9[1] = lVar8;
    if (lVar8 != 0) {
      *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 3 | (ulong)(plVar9 + 1);
    }
    plVar9[2] = lVar5 + 8U | plVar9[2] & 3U;
    *(long **)(lVar5 + 8) = plVar9;
  }
  uVar6 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
  if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
    lVar8 = lVar3 + uVar6 * -0x18;
  }
  else {
    lVar8 = *(long *)(lVar3 + -8);
  }
  *(undefined8 *)(lVar8 + (ulong)*(uint *)(lVar3 + 0x38) * 0x18 + 8 + (ulong)((int)uVar6 - 1) * 8) =
       uVar4;
  return;
}

