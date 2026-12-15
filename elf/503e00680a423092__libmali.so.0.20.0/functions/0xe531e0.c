// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e531e0
// address: 0xe531e0
// body: available
// range: 0xe531e0-0xe537fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e531e0(long param_1,ulong *param_2,long param_3,int param_4,undefined8 param_5,
                 code *param_6,undefined8 param_7,undefined8 param_8,code *param_9,
                 undefined8 param_10)

{
  bool bVar1;
  ulong *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong *local_48;
  ulong *local_40;
  void *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  bVar3 = *(byte *)(param_1 + 0x17) & 0x40;
  uVar5 = (uint)param_2[1];
  if (bVar3 == 0) {
    lVar13 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (*(char *)(lVar13 + 0x10) != '\r') goto LAB_00e53254;
LAB_00e532f4:
    uVar4 = *(uint *)(lVar13 + 0x20);
    uVar8 = (ulong)(uVar5 - 1);
    if (uVar4 < 0x41) {
      if (*(ulong *)(lVar13 + 0x18) < uVar8) {
        uVar8 = *(ulong *)(lVar13 + 0x18);
      }
      if (bVar3 != 0) goto LAB_00e53424;
LAB_00e5332c:
      puVar12 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      iVar7 = FUN_00fd9f6c(lVar13 + 0x18);
      if (uVar4 - iVar7 < 0x41) {
        if (**(ulong **)(lVar13 + 0x18) < uVar8) {
          uVar8 = **(ulong **)(lVar13 + 0x18);
        }
      }
      if (bVar3 == 0) goto LAB_00e5332c;
LAB_00e53424:
      puVar12 = *(undefined8 **)(param_1 + -8);
    }
    FUN_00e4d288(*puVar12,param_2,param_4 + 1,param_5);
    (*param_6)(&local_10,param_7,param_2,uVar8 & 0xffffffff);
    if ((0x40 < (uint)param_2[1]) && ((void *)*param_2 != (void *)0x0)) {
      operator_delete__((void *)*param_2);
    }
    *param_2 = (ulong)local_10;
    *(uint *)(param_2 + 1) = local_8;
    (*param_9)(&local_10,param_10,param_2 + 2,uVar8 & 0xffffffff);
    if ((0x40 < (uint)param_2[3]) && ((void *)param_2[2] != (void *)0x0)) {
      operator_delete__((void *)param_2[2]);
    }
    param_2[2] = (ulong)local_10;
    *(uint *)(param_2 + 3) = local_8;
    uVar5 = (uint)param_2[1];
  }
  else {
    lVar13 = *(long *)(*(long *)(param_1 + -8) + 0x18);
    if (*(char *)(lVar13 + 0x10) == '\r') goto LAB_00e532f4;
LAB_00e53254:
    param_4 = param_4 + 1;
    FUN_00e4d288(lVar13,param_2,param_4,param_5);
    local_18 = (uint)param_2[1];
    if (local_18 < 0x41) {
      local_20 = (void *)*param_2;
    }
    else {
      FUN_00fd8bd8(&local_20,param_2);
    }
    puVar10 = (ulong *)(ulong)uVar5;
    FUN_007c4ae8(&local_10,&local_20);
    uVar4 = local_8;
    if (local_8 < 0x41) {
      bVar1 = local_10 < puVar10;
    }
    else {
      iVar7 = FUN_00fd9f6c(&local_10);
      if (uVar4 - iVar7 < 0x41) {
        bVar1 = (ulong *)*local_10 < puVar10;
      }
      else {
        bVar1 = false;
      }
      if (local_10 != (ulong *)0x0) {
        operator_delete__(local_10);
      }
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    if (!bVar1) {
      FUN_0071b420(param_2);
      FUN_0071b420(param_2 + 2);
      return;
    }
    FUN_00fda678(&local_10,param_2,0x40);
    if (local_8 < 0x41) {
      local_40 = local_10;
    }
    else {
      local_40 = (ulong *)*local_10;
      operator_delete__(local_10);
    }
    puVar2 = param_2 + 2;
    FUN_00fda678(&local_10,puVar2,0x40);
    if (local_8 < 0x41) {
      local_48 = local_10;
    }
    else {
      local_48 = (ulong *)*local_10;
      operator_delete__(local_10);
    }
    FUN_0071b420(param_2);
    FUN_0071b420(puVar2);
    if (puVar10 == (ulong *)0x0) {
      if ((local_40 == (ulong *)0x0) && (local_48 == (ulong *)0x0)) goto LAB_00e5359c;
      uVar9 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar9,param_3,param_4,param_5);
      FUN_007c47d0(param_2);
      FUN_007c47d0(puVar2);
    }
    else {
      uVar8 = (long)puVar10 - 1U | (long)puVar10 - 1U >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = uVar8 | uVar8 >> 0x10;
      if ((((ulong)local_40 & uVar8) == 0) && (((ulong)local_48 & uVar8) == 0)) {
LAB_00e5359c:
        uVar9 = FUN_00e40e40(param_1);
        cVar6 = FUN_00e5199c(uVar9,param_4,param_5);
        if (cVar6 == '\0') {
          return;
        }
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar9 = FUN_00e40e70(param_1);
      FUN_00e4d288(uVar9,param_3,param_4,param_5);
      FUN_007c47d0(param_2);
      FUN_007c47d0(puVar2);
      if (uVar5 != 0) {
        uVar8 = 0;
        cVar6 = '\x01';
        do {
          uVar11 = uVar8 & 0xffffffff;
          if ((uVar8 == (uVar8 & ~(ulong)local_40)) && (uVar8 == (uVar8 | (ulong)local_48))) {
            if (uVar8 == 0) {
              if (!bVar1) {
                bVar1 = true;
                uVar9 = FUN_00e40e40(param_1);
                cVar6 = FUN_00e5199c(uVar9,param_4,param_5);
                uVar11 = 0;
              }
              if (cVar6 != '\0') goto LAB_00e5360c;
            }
            (*param_6)(&local_10,param_7,param_3,uVar11);
            if ((uint)param_2[1] < 0x41) {
              *param_2 = *param_2 & (ulong)local_10;
            }
            else {
              FUN_00fd925c(param_2,&local_10);
            }
            if ((0x40 < local_8) && (local_10 != (ulong *)0x0)) {
              operator_delete__(local_10);
            }
            (*param_9)(&local_10,param_10,param_3 + 0x10,uVar11);
            if ((uint)param_2[3] < 0x41) {
              *puVar2 = (ulong)local_10 & *puVar2;
            }
            else {
              FUN_00fd925c(puVar2,&local_10);
            }
            if ((0x40 < local_8) && (local_10 != (ulong *)0x0)) {
              operator_delete__(local_10);
            }
          }
LAB_00e5360c:
          uVar8 = uVar8 + 1;
        } while ((uint)uVar8 < uVar5);
      }
    }
    uVar5 = (uint)param_2[1];
  }
  if (uVar5 < 0x41) {
    if ((param_2[2] & *param_2) != 0) goto LAB_00e53484;
  }
  else {
    cVar6 = FUN_00fda25c(param_2,param_2 + 2);
    if (cVar6 != '\0') {
LAB_00e53484:
      FUN_007c47d0(param_2);
      FUN_0071b420(param_2 + 2);
      return;
    }
  }
  return;
}

