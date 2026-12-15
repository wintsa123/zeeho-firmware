// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_008c8bf0
// address: 0x8c8bf0
// body: available
// range: 0x8c8bf0-0x8c8ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008c8bf0(long *param_1,ulong param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined **ppuVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  ulong local_8;
  
  bVar2 = *(byte *)(param_2 + 0x10);
  lVar12 = param_1[0x11];
  if (bVar2 - 0x19 < 10) {
    cVar5 = FUN_008c8434(param_1,*(undefined8 *)(param_2 + 0x28));
    if (cVar5 == '\0') {
      FUN_008c0de4(param_1,lVar12);
      return '\0';
    }
    bVar2 = *(byte *)(param_2 + 0x10);
  }
  if (0x17 < bVar2) {
    if (bVar2 == 0x4f) {
      bVar4 = true;
      uVar8 = param_2;
    }
    else {
      if (bVar2 != 0x1d) goto LAB_008c8c48;
      bVar4 = false;
      uVar8 = param_2 & 0xfffffffffffffffb;
    }
    uVar8 = uVar8 & 0xfffffffffffffff8;
    if (uVar8 != 0) {
      if (bVar4) {
        iVar6 = FUN_00770d8c(uVar8);
        if (iVar6 != 0) {
          lVar10 = 0;
          do {
            lVar9 = 0;
            if (*(char *)(uVar8 + 0x17) < '\0') {
              lVar9 = FUN_00f0bbd4(uVar8);
            }
            plVar1 = (long *)(lVar9 + lVar10);
            lVar10 = lVar10 + 0x10;
            if (*(int *)(*plVar1 + 8) != 1) {
              return '\0';
            }
          } while (lVar10 != ((ulong)(iVar6 - 1) + 1) * 0x10);
        }
      }
      else if (*(char *)(uVar8 + 0x17) < '\0') {
        lVar10 = FUN_00f0bbd4(uVar8);
        if (*(char *)(uVar8 + 0x17) < '\0') {
          auVar13 = FUN_00f0bbd4(uVar8);
          iVar6 = (int)((ulong)((auVar13._0_8_ + auVar13._8_8_) - lVar10) >> 4);
        }
        else {
          iVar6 = (int)((ulong)-lVar10 >> 4);
        }
        if (iVar6 != 0) {
          lVar10 = 0;
          do {
            lVar9 = 0;
            if (*(char *)(uVar8 + 0x17) < '\0') {
              lVar9 = FUN_00f0bbd4(uVar8);
            }
            plVar1 = (long *)(lVar9 + lVar10);
            lVar10 = lVar10 + 0x10;
            if (*(int *)(*plVar1 + 8) != 1) {
              return '\0';
            }
          } while (lVar10 != ((ulong)(iVar6 - 1) + 1) * 0x10);
        }
      }
    }
  }
LAB_008c8c48:
  plVar1 = param_1 + 9;
  if (plVar1 != (long *)(param_2 + 0x30)) {
    if (param_1[9] != 0) {
      FUN_00ef1b74(plVar1);
    }
    lVar10 = *(long *)(param_2 + 0x30);
    param_1[9] = lVar10;
    if (lVar10 != 0) {
      FUN_00ef4498(plVar1,lVar10,2);
    }
  }
  param_1[0x14] = *(long *)(param_1[4] + 0x2a0);
  if (((*(char *)(param_2 + 0x10) == 'O') && (lVar10 = *(long *)(param_2 - 0x18), lVar10 != 0)) &&
     (*(char *)(lVar10 + 0x10) == '\0')) {
    if ((1 < (*(byte *)(lVar10 + 0x20) & 0xf) - 7) && ((*(byte *)(lVar10 + 0x17) >> 5 & 1) != 0)) {
      puVar11 = (undefined8 *)param_1[0xf];
      auVar13 = FUN_00f0c9c8(lVar10);
      cVar5 = FUN_00e331ec(*puVar11,auVar13._0_8_,auVar13._8_8_,&local_8);
      if ((cVar5 != '\0') &&
         (cVar5 = FUN_007f3238(param_1[0xf],local_8 & 0xffffffff), cVar5 != '\0')) {
        return '\0';
      }
    }
    if (*(int *)(lVar10 + 0x24) == 0xd4) {
      cVar5 = FUN_00e78510(param_2 + 0x38,0xffffffff,"trap-func-name",0xe);
      if (cVar5 != '\0') {
        return '\0';
      }
      cVar5 = FUN_00ed1810(param_2,"trap-func-name",0xe);
      if (cVar5 != '\0') {
        return '\0';
      }
    }
  }
  if ((char)param_1[0x10] == '\0') {
    cVar5 = FUN_008c3efc(param_1,param_2,*(byte *)(param_2 + 0x10) - 0x18);
    if (cVar5 != '\0') {
      ppuVar7 = &PTR_LAB_013ba880;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13ba898,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_013ba898 = DAT_013ba898 + 1;
        }
      } while (cVar3 != '\0');
      goto LAB_008c8cd8;
    }
    FUN_008c0a40(param_1);
    lVar10 = param_1[4];
    if (param_1[0x14] != *(long *)(lVar10 + 0x2a0)) {
      FUN_008c0b04(param_1);
      lVar10 = param_1[4];
    }
    param_1[0x14] = *(long *)(lVar10 + 0x2a0);
  }
  cVar5 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (cVar5 == '\0') {
    FUN_008c0a40(param_1);
    if (param_1[0x14] != *(long *)(param_1[4] + 0x2a0)) {
      FUN_008c0b04(param_1);
    }
    local_8 = 0;
    FUN_008c080c(plVar1,&local_8);
    if (local_8 != 0) {
      FUN_00ef1b74(&local_8);
    }
    if (*(byte *)(param_2 + 0x10) - 0x19 < 10) {
      FUN_008c0de4(param_1,lVar12);
      FUN_008c1028(param_1[4] + 0x300,*(undefined4 *)(param_1[4] + 0x318));
      return '\0';
    }
    return '\0';
  }
  ppuVar7 = &PTR_LAB_013ba8a0;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13ba8b8,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_013ba8b8 = DAT_013ba8b8 + 1;
    }
  } while (cVar3 != '\0');
LAB_008c8cd8:
  if (*(char *)((long)ppuVar7 + 0x1c) == '\0') {
    FUN_01002ae4();
  }
  local_8 = 0;
  FUN_008c080c(plVar1,&local_8);
  if (local_8 != 0) {
    FUN_00ef1b74(&local_8);
  }
  return cVar5;
}

