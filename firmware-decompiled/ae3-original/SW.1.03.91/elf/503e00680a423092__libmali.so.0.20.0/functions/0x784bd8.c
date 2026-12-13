// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00784bd8
// address: 0x784bd8
// body: available
// range: 0x784bd8-0x78507b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00784bd8(long param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_c8 [24];
  undefined1 *local_b0;
  int local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [32];
  long local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  long local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [48];
  
  bVar1 = *(byte *)(param_2 + 0x17) & 0x40;
  if (bVar1 == 0) {
    lVar6 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar6 = *(long *)(param_2 + -8);
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  uVar8 = *(ulong *)(lVar6 + 0x30);
  lVar6 = *(long *)(param_1 + 0x28);
  if (uVar2 != 0) {
    uVar9 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2 - 1;
    lVar11 = (ulong)uVar9 * 0x38;
    if (uVar8 == *(ulong *)(lVar6 + lVar11)) {
LAB_00784c50:
      if (lVar6 + lVar11 != lVar6 + (ulong)uVar2 * 0x38) {
        uVar8 = **(ulong **)(lVar6 + lVar11 + 8);
        if (bVar1 == 0) {
          lVar6 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar6 = *(long *)(param_2 + -8);
        }
        if (*(long *)(lVar6 + 0x30) != 0) {
          puVar7 = (undefined8 *)(*(ulong *)(lVar6 + 0x40) & 0xfffffffffffffffc);
          *puVar7 = *(undefined8 *)(lVar6 + 0x38);
          lVar11 = *(long *)(lVar6 + 0x38);
          if (lVar11 != 0) {
            *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)puVar7;
          }
        }
        *(ulong *)(lVar6 + 0x30) = uVar8;
        if (uVar8 != 0) {
          lVar11 = *(long *)(uVar8 + 8);
          *(long *)(lVar6 + 0x38) = lVar11;
          if (lVar11 != 0) {
            *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | lVar6 + 0x38U;
          }
          *(ulong *)(lVar6 + 0x40) = uVar8 + 8 | *(ulong *)(lVar6 + 0x40) & 3;
          *(long *)(uVar8 + 8) = lVar6 + 0x30;
        }
      }
    }
    else if (*(ulong *)(lVar6 + lVar11) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar9 = uVar9 + iVar10;
        iVar10 = iVar10 + 1;
        uVar9 = uVar9 & uVar2 - 1;
        lVar11 = (ulong)uVar9 * 0x38;
        if (uVar8 == *(ulong *)(lVar6 + lVar11)) goto LAB_00784c50;
      } while (*(ulong *)(lVar6 + lVar11) != 0xfffffffffffffff8);
    }
  }
  puVar7 = *(undefined8 **)(param_3 + 0x28);
  if (*(int *)(param_3 + 0x18) + *(int *)(param_3 + 8) == 1) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      lVar6 = **(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      lVar6 = *(long *)**(undefined8 **)(param_2 + -8);
    }
    if (**(long **)*puVar7 == lVar6) {
      FUN_00780f44();
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        param_2 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        param_2 = *(long *)(param_2 + -8);
      }
      FUN_00780f44(param_2 + 0x18,*(undefined8 *)puVar7[6]);
      return;
    }
  }
  if (*(char *)(uVar8 + 0x10) != '\r') {
    FUN_007824a0(param_1,param_2);
    return;
  }
  if (*(uint *)(uVar8 + 0x20) < 0x41) {
    iVar10 = *(int *)(puVar7 + 1);
    uVar8 = *(ulong *)(uVar8 + 0x18);
  }
  else {
    uVar8 = **(ulong **)(uVar8 + 0x18);
    iVar10 = *(int *)(puVar7 + 1);
  }
  if (iVar10 == 0) {
    local_a4 = 4;
    local_a8 = 0;
    local_b0 = local_a0;
    lVar6 = **(long **)*puVar7;
    cVar3 = *(char *)(lVar6 + 8);
  }
  else {
    local_a4 = 4;
    local_a8 = 0;
    local_b0 = local_a0;
    FUN_00783070(&local_b0,puVar7);
    lVar6 = **(long **)*puVar7;
    cVar3 = *(char *)(lVar6 + 8);
  }
  if (cVar3 == '\x10') {
    uVar2 = 0;
    uVar9 = (uint)*(undefined8 *)(lVar6 + 0x20);
    if (uVar9 != 0) {
      uVar2 = (uint)(int)uVar8 / uVar9;
    }
    if (*(char *)(**(long **)(local_b0 + (ulong)uVar2 * 8) + 8) == '\x10') {
      FUN_007808e4(&local_48,param_2,0,0);
      puVar4 = local_b0;
      uVar12 = *(undefined8 *)(local_b0 + (ulong)uVar2 * 8);
      uVar13 = *(undefined8 *)puVar7[6];
      uVar5 = FUN_00780870(param_1 + 0xe8,(int)uVar8 - uVar2 * uVar9);
      local_70 = CONCAT22(local_70._2_2_,0x101);
      uVar5 = FUN_003c1a00(&local_48,uVar12,uVar13,uVar5,&local_80);
      *(undefined8 *)(puVar4 + (ulong)uVar2 * 8) = uVar5;
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
    }
    else {
      *(undefined8 *)(local_b0 + (ulong)uVar2 * 8) = *(undefined8 *)puVar7[6];
    }
  }
  else {
    *(undefined8 *)(local_b0 + (uVar8 & 0xffffffff) * 8) = *(undefined8 *)puVar7[6];
  }
  local_80 = param_2;
  if (local_a8 == 0) {
    local_78 = auStack_68;
    local_6c = 4;
    local_70 = 0;
    local_40 = auStack_30;
    local_38 = 0;
    local_34 = 4;
    local_48 = param_2;
  }
  else {
    local_6c = 4;
    local_70 = 0;
    local_78 = auStack_68;
    FUN_0078328c(&local_78,&local_b0);
    local_38 = 0;
    local_40 = auStack_30;
    local_48 = local_80;
    local_34 = 4;
    if (local_70 != 0) {
      FUN_0078328c(&local_40,&local_78);
    }
  }
  FUN_007846d4(auStack_c8,param_1 + 0x28,&local_48,&local_40);
  if (local_40 != auStack_30) {
    free(local_40);
  }
  if (local_78 != auStack_68) {
    free(local_78);
  }
  if (local_b0 == local_a0) {
    return;
  }
  free(local_b0);
  return;
}

