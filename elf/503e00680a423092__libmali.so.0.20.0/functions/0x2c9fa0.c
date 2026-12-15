// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c9fa0
// address: 0x2c9fa0
// body: available
// range: 0x2c9fa0-0x2ca4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c9fa0(long param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar15;
  uint local_7c;
  undefined1 local_3e;
  undefined1 local_3d;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined8 local_28;
  int local_20;
  undefined4 uStack_1c;
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
  local_28 = 0;
  local_3d = 0;
  if (param_7 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_8 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if (param_9 != 0) {
    FUN_002b8d80(param_1,2,0x4c);
    return;
  }
  if ((int)param_3 < 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  cVar7 = FUN_002cc2c0(param_1,0x13,param_2,&local_3c,&local_20);
  if (cVar7 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if (local_3c == 0) {
    if (0xd < (int)param_3) goto LAB_002ca470;
    iVar9 = 0x2000 >> (param_3 & 0x1f);
    if ((iVar9 < param_7) || (local_7c = param_3, iVar9 < param_8)) goto LAB_002ca19c;
  }
  else {
    if (local_3c != 1) {
      return;
    }
    if (0xc < (int)param_3) {
LAB_002ca470:
      FUN_002b8d80(param_1,2,0x4d);
      return;
    }
    iVar9 = 0x1000 >> (param_3 & 0x1f);
    if ((iVar9 < param_8 || iVar9 < param_7) || (param_7 != param_8)) {
LAB_002ca19c:
      FUN_002b8d80(param_1,2,0x50);
      return;
    }
    local_7c = local_20 + param_3 * 6;
  }
  if (1 < *(uint *)(*(long *)(param_1 + 0xcd0) + 0x1ec)) {
    FUN_002b8d80(param_1,7,0x132);
    return;
  }
  uVar8 = FUN_002bf7e0(param_4,*(undefined4 *)(param_1 + 0x10),&local_3e);
  uVar14 = (ulong)uVar8;
  if (uVar8 == 0) {
    uVar12 = 0x8d;
    if ((param_4 != 0x8c3d) && (param_4 != 0x8d48)) {
      FUN_002b8d80(param_1,1,0x8d);
      return;
    }
  }
  else {
    uVar8 = 0;
    if ((&DAT_013b73a0)[uVar14 * 4] != 0) {
      uVar8 = (&DAT_013b73a0)[uVar14 * 4] & 0x3fffff | 0x1000000;
    }
    uVar12 = FUN_002f9ac0(uVar14,uVar8);
    cVar7 = FUN_0027f960(param_1);
    if (cVar7 == '\0') {
      return;
    }
    lVar10 = *(long *)(*(long *)(param_1 + 0xcd0) + 0x278);
    uVar3 = *(undefined4 *)(lVar10 + 0xdc);
    uVar4 = *(undefined4 *)(lVar10 + 0xe0);
    local_38 = param_5;
    local_34 = param_6;
    local_30 = param_7;
    local_2c = param_8;
    FUN_00280280(param_1,1,&local_38,&local_34,&local_30,&local_2c);
    FUN_002cc820(&local_38,&local_34,&local_30,&local_2c,uVar3,uVar4);
    cVar7 = FUN_0027fba0(param_1,uVar12,local_3e,1,&local_20,local_38,local_34,local_30,
                         CONCAT44(uVar15,local_2c),&local_28,0);
    if (cVar7 == '\0') {
      return;
    }
    uVar12 = *(undefined8 *)
              (param_1 + ((long)local_3c * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 + 0x5630);
    if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) ||
       (cVar7 = FUN_00281a60(*(undefined8 *)(param_1 + 0xcc8),uVar12), cVar7 == '\0')) {
      if (local_3c == 0) {
        uVar11 = (ulong)local_7c;
      }
      else if (local_3c == 1) {
        uVar11 = (ulong)local_7c / 6;
      }
      else {
        uVar11 = 0;
      }
      iVar9 = FUN_002d3940(uVar12,uVar11,0);
      if (iVar9 == 0) {
        iVar9 = 0;
        if (param_5 < 0) {
          iVar9 = -param_5;
        }
        iVar2 = 0;
        if (param_6 < 0) {
          iVar2 = -param_6;
        }
        uVar8 = 0;
        if (DAT_013b73a0 != 0) {
          uVar8 = DAT_013b73a0 & 0x3fffff | 0x1000000;
        }
        uVar13 = 0;
        if ((&DAT_013b73a0)[uVar14 * 4] != 0) {
          uVar13 = (&DAT_013b73a0)[uVar14 * 4] & 0x3fffff | 0x1000000;
        }
        FUN_002d8220(uVar12,local_7c,iVar9,iVar2,param_7,param_8,0,uVar14,0,uVar8,uVar14,uVar13,
                     &local_20,0,local_28,&local_3d);
        FUN_002d1460(uVar12,local_3d);
        puVar6 = (undefined8 *)CONCAT44(uStack_1c,local_20);
        if (puVar6 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar9 = *piVar1;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
      }
      else {
        if (CONCAT44(uStack_1c,local_20) != 0) {
          FUN_002c8880();
        }
        FUN_002d1420(param_1,iVar9);
      }
      goto LAB_002ca090;
    }
    if (CONCAT44(uStack_1c,local_20) != 0) {
      FUN_002c8880();
    }
    uVar12 = 0xb4;
  }
  FUN_002b8d80(param_1,3,uVar12);
LAB_002ca090:
  return;
}

