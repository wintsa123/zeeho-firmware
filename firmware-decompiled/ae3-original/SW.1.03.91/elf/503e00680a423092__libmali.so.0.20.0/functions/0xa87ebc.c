// 功能：功能未能确认；可见将 2 写入 param_2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00a87ebc
// address: 0xa87ebc
// body: available
// range: 0xa87ebc-0xa882bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa880e8 to 0xa87be0 FUN_00a87be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a87ebc(long param_1,long param_2,char *param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (*(long *)(param_2 + 0x10) == 0) goto LAB_00a87fcc;
  iVar3 = FUN_00a87da0(*(undefined8 *)(param_3 + 0x10),param_3[0x19]);
  iVar4 = FUN_00a87da0(*(undefined8 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x19));
  if (iVar4 < iVar3) {
    param_3[0x18] = '\x02';
    return;
  }
  if (iVar3 < iVar4) {
    if (*(byte *)(param_2 + 0x18) < 3) {
      return;
    }
    *(undefined1 *)(param_2 + 0x18) = 2;
    return;
  }
  if (*(char *)(*(long *)(param_1 + 0x80) + 0xa20) != '\0') {
    cVar2 = FUN_00a87be0(param_3 + 0x1a,param_2 + 0x1a,param_3,param_2,3,
                         *(undefined8 *)(param_1 + 0x18),
                         *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x20));
    if (cVar2 != '\0') {
      return;
    }
    if ((*(char *)(*(long *)(param_1 + 0x80) + 0xa20) != '\0') &&
       (cVar2 = FUN_00a87be0(param_3 + 0x1e,param_2 + 0x1e,param_3,param_2,4,
                             *(undefined8 *)(param_1 + 0x18),
                             *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x20)), cVar2 != '\0')) {
      return;
    }
  }
  if (param_4 != 0) {
    if (((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_4 + 0x78) == 0)) &&
       (cVar2 = FUN_00a8793c(param_3,param_2,param_4), cVar2 != '\0')) {
      return;
    }
    lVar5 = *(long *)(param_3 + 0x10);
    if ((*(byte *)(lVar5 + 0xfd) >> 6 & 1) == 0) {
LAB_00a87f6c:
      lVar7 = *(long *)(param_2 + 0x10);
      if ((*(byte *)(lVar7 + 0xfd) >> 6 & 1) == 0) goto LAB_00a88064;
      iVar3 = *(int *)(param_4 + 0x18);
      iVar6 = 0;
      uVar8 = *(uint *)(param_4 + 0x74);
LAB_00a87f84:
      uVar1 = *(uint *)(lVar7 + 0x114);
      if (iVar3 == 1) {
        uVar1 = *(uint *)(lVar7 + 0x110);
      }
      iVar4 = uVar1 - uVar8;
      if (uVar1 <= uVar8) {
        iVar4 = 0;
      }
    }
    else {
      iVar3 = *(int *)(param_4 + 0x18);
      uVar8 = *(uint *)(param_4 + 0x74);
      uVar1 = *(uint *)(lVar5 + 0x114);
      if (iVar3 == 1) {
        uVar1 = *(uint *)(lVar5 + 0x110);
      }
      if (uVar1 <= uVar8) goto LAB_00a87f6c;
      lVar7 = *(long *)(param_2 + 0x10);
      iVar6 = uVar1 - uVar8;
      iVar4 = 0;
      if ((*(byte *)(lVar7 + 0xfd) >> 6 & 1) != 0) goto LAB_00a87f84;
    }
    if (iVar6 < iVar4) {
      param_3[0x18] = '\x05';
      return;
    }
    if (iVar4 < iVar6) {
      if (*(byte *)(param_2 + 0x18) < 6) {
        return;
      }
      *(undefined1 *)(param_2 + 0x18) = 5;
      return;
    }
  }
  else {
    lVar5 = *(long *)(param_3 + 0x10);
    lVar7 = *(long *)(param_2 + 0x10);
  }
LAB_00a88064:
  lVar9 = *(long *)(param_1 + 0x80);
  if (*(char *)(param_2 + 0x19) == '\0') {
    lVar10 = *(long *)(lVar9 + 0x8e8);
  }
  else {
    lVar10 = *(long *)(lVar9 + 0x8f0);
  }
  if (param_3[0x19] == '\0') {
    lVar11 = *(long *)(lVar9 + 0x8e8);
  }
  else {
    lVar11 = *(long *)(lVar9 + 0x8f0);
  }
  if ((lVar10 == lVar7) < (lVar11 == lVar5)) {
    param_3[0x18] = '\x06';
  }
  else if ((lVar11 == lVar5) < (lVar10 == lVar7)) {
    if (6 < *(byte *)(param_2 + 0x18)) {
      *(undefined1 *)(param_2 + 0x18) = 6;
    }
  }
  else if (param_4 != 0) {
    iVar3 = *(int *)(lVar5 + 0xf0);
    if (param_3[0x19] == '\0') {
      iVar3 = *(int *)(lVar5 + 0xf4);
    }
    iVar4 = *(int *)(lVar7 + 0xf0);
    if (*(char *)(param_2 + 0x19) == '\0') {
      iVar4 = *(int *)(lVar7 + 0xf4);
    }
    if (iVar3 < iVar4) {
      param_3[0x18] = '\a';
    }
    else if (iVar4 < iVar3) {
      if (7 < *(byte *)(param_2 + 0x18)) {
        *(undefined1 *)(param_2 + 0x18) = 7;
      }
    }
    else {
      if (*(char *)(lVar9 + 0xa20) != '\0') {
        cVar2 = FUN_00a87be0(param_3 + 0x22,param_2 + 0x22,param_3,param_2,8,
                             *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(lVar9 + 0x20));
        if (cVar2 != '\0') {
          return;
        }
        lVar9 = *(long *)(param_1 + 0x80);
      }
      FUN_00a8767c(param_3,lVar9,*(undefined8 *)(param_1 + 0x10));
      if (*(int *)(param_3 + 0x28) < *(int *)(param_2 + 0x28)) {
        param_3[0x18] = '\t';
      }
      else if (*(int *)(param_2 + 0x28) < *(int *)(param_3 + 0x28)) {
        if (9 < *(byte *)(param_2 + 0x18)) {
          *(undefined1 *)(param_2 + 0x18) = 9;
        }
      }
      else if (*(int *)(param_2 + 0x2c) < *(int *)(param_3 + 0x2c)) {
        param_3[0x18] = '\n';
      }
      else if (*(int *)(param_3 + 0x2c) < *(int *)(param_2 + 0x2c)) {
        if (10 < *(byte *)(param_2 + 0x18)) {
          *(undefined1 *)(param_2 + 0x18) = 10;
        }
      }
      else if (((*(char *)(param_1 + 0x8c) != '\0') || (*param_3 == '\0')) ||
              ((*(char *)(param_1 + 0x2c) != '\0' ||
               (cVar2 = FUN_00a8793c(param_3,param_2,param_4), cVar2 == '\0')))) {
        if (*(int *)(param_4 + 0x18) == 1) {
          if (*(uint *)(*(long *)(param_3 + 0x10) + 0xd8) <
              *(uint *)(*(long *)(param_2 + 0x10) + 0xd8)) goto LAB_00a87fcc;
        }
        else if (*(uint *)(*(long *)(param_2 + 0x10) + 0xd8) <
                 *(uint *)(*(long *)(param_3 + 0x10) + 0xd8)) {
LAB_00a87fcc:
          param_3[0x18] = '\x10';
          return;
        }
      }
    }
  }
  else if (*(char *)(lVar9 + 0xa20) != '\0') {
    FUN_00a87be0(param_3 + 0x22,param_2 + 0x22,param_3,param_2,8,*(undefined8 *)(param_1 + 0x18),
                 *(undefined8 *)(lVar9 + 0x20));
    return;
  }
  return;
}

