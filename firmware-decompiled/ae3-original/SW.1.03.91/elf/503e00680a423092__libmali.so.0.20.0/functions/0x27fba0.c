// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027fba0
// address: 0x27fba0
// body: available
// range: 0x27fba0-0x27ff07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0027fba0(undefined8 *param_1,undefined8 param_2,undefined1 param_3,char param_4,
                 long *param_5,uint param_6,uint param_7,int param_8,int param_9,
                 undefined8 *param_10,long *param_11)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  int *piVar11;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [16];
  
  piVar11 = (int *)param_1[0x19a];
  if ((piVar11[0x95] & piVar11[0x7a]) == 0) {
    FUN_002b8d80(param_1,3,0xf5);
    return '\0';
  }
  lVar6 = FUN_00280fc0(piVar11);
  if (((*piVar11 != 0) && (piVar11[0x89] != 0)) && (*(char *)(lVar6 + 0x31) == '\0')) {
    FUN_002b8d80(param_1,3,0xa4);
    return '\0';
  }
  local_10 = FUN_0027d560(lVar6);
  uVar9 = local_10._8_8_;
  uVar7 = local_10._0_8_;
  if (local_10._0_4_ == 0x8e) {
    cVar4 = FUN_003947c0(local_10 + 8);
    if (cVar4 != '\0') {
      FUN_002b8d80(param_1,3,0x5f);
      return '\0';
    }
  }
  uVar7 = FUN_002f9ac0(uVar7,uVar9);
  cVar4 = FUN_002fa100(param_1,uVar7,param_2,param_3);
  if (cVar4 == '\0') {
    return '\0';
  }
  if (param_4 == '\0') {
    iVar5 = FUN_00337c00(*(undefined8 *)(piVar11 + 0x9e),2,*(undefined4 *)(lVar6 + 4),0,0,param_5,
                         param_10);
    if (iVar5 == 0) {
      iVar5 = FUN_00348ae0(*param_10,&LAB_0027e860,0);
      if (iVar5 == 0x3e) {
        puVar8 = (undefined8 *)*param_5;
        if (puVar8 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar8 + 1);
          do {
            iVar5 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar8)();
          }
        }
        local_18 = param_6 + param_8;
        uVar10 = 0;
        local_14 = param_7 + param_9;
        if (*(int *)(lVar6 + 8) == 1) {
          uVar10 = *(uint *)(*(long *)(lVar6 + 0x10) + 0x3c) >> 0xe & 1;
        }
        local_20 = param_6;
        local_1c = param_7;
        lVar6 = FUN_0032fb80(*(undefined8 *)(piVar11 + 0x9e),&local_20,2,*(undefined4 *)(lVar6 + 4),
                             0,0,uVar10,param_11);
        *param_5 = lVar6;
        if (lVar6 != 0) {
          *(int *)(param_5 + 3) = param_9;
          *(undefined4 *)((long)param_5 + 0x1c) = 1;
          *(uint *)(param_5 + 1) = param_6 & 0x1f;
          *(uint *)((long)param_5 + 0xc) = param_7 & 0x1f;
          *(undefined4 *)(param_5 + 2) = 0;
          *(int *)((long)param_5 + 0x14) = param_8;
          *param_10 = 0;
          return cVar4;
        }
      }
      else {
        *(uint *)(param_5 + 1) = param_6;
        *(uint *)((long)param_5 + 0xc) = param_7;
        *(undefined4 *)(param_5 + 2) = *(undefined4 *)(lVar6 + 0x1c);
        *(int *)((long)param_5 + 0x14) = param_8;
        *(int *)(param_5 + 3) = param_9;
        *(undefined4 *)((long)param_5 + 0x1c) = 1;
        lVar6 = FUN_003530c0(*param_1);
        if (lVar6 != 0) {
          FUN_00353800(lVar6,0);
          *param_11 = lVar6;
          return cVar4;
        }
        *param_11 = 0;
        puVar8 = (undefined8 *)*param_5;
        if (puVar8 != (undefined8 *)0x0) {
          piVar11 = (int *)(puVar8 + 1);
          do {
            iVar5 = *piVar11;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar8)();
          }
        }
      }
      FUN_002b8d80(param_1,6,1);
      return '\0';
    }
  }
  else {
    iVar5 = FUN_002f12e0(piVar11,1,0);
    if (iVar5 == 0) {
      iVar5 = FUN_00337c00(*(undefined8 *)(piVar11 + 0x9e),2,*(undefined4 *)(lVar6 + 4),0,0,param_5,
                           param_10);
      if (iVar5 == 0) {
        *(uint *)(param_5 + 1) = param_6;
        *(uint *)((long)param_5 + 0xc) = param_7;
        *(undefined4 *)(param_5 + 2) = *(undefined4 *)(lVar6 + 0x1c);
        *(int *)((long)param_5 + 0x14) = param_8;
        *(int *)(param_5 + 3) = param_9;
        *(undefined4 *)((long)param_5 + 0x1c) = 1;
        return cVar4;
      }
    }
  }
  FUN_002b8dc0(param_1,iVar5);
  return '\0';
}

