// 功能：功能未能确认；可见将 param_2 写入 lVar8 偏移 0x278 处的操作。
// rea decompile_all
// name: FUN_002f0700
// address: 0x2f0700
// body: available
// range: 0x2f0700-0x2f0ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f09cc to 0x27ec40 FUN_0027ec40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f0aa0 to 0x27ec40 FUN_0027ec40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f0700(long param_1,long param_2,int *param_3,undefined1 param_4,long param_5,
                 int *param_6,undefined1 param_7,char param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  lVar8 = *(long *)(param_1 + 0xcc0);
  lVar7 = *(long *)(param_1 + 0xcb8);
  *(long *)(lVar8 + 0x278) = param_2;
  if (param_2 == 0) {
    *(undefined1 *)(lVar8 + 0x220) = 1;
  }
  else {
    *(undefined4 *)(lVar8 + 0x1e8) = 0;
    if ((((*param_3 < 1) && (param_3[1] < 1)) && (param_3[2] < 1)) && (param_3[3] < 1)) {
      uVar5 = 1;
      uVar6 = 0;
    }
    else {
      uVar6 = 4;
      *(undefined4 *)(lVar8 + 0x1e8) = 4;
      *(uint *)(lVar8 + 0x25c) = *(uint *)(lVar8 + 0x25c) | 4;
      uVar5 = 5;
      *(undefined4 *)(lVar8 + 0x280) = 1;
      *(undefined4 *)(lVar8 + 0x260) = 0xf;
    }
    if (0 < param_3[4]) {
      *(uint *)(lVar8 + 0x1e8) = uVar5;
      uVar6 = uVar5;
    }
    if (0 < param_3[5]) {
      *(uint *)(lVar8 + 0x1e8) = uVar6 | 2;
    }
    auVar9 = FUN_002bf0e0(param_3,param_4);
    *(undefined1 (*) [16])(lVar8 + 0x40) = auVar9;
    *(int *)(lVar8 + 0x224) = param_3[6];
    *(undefined4 *)(lVar8 + 0x10) = 3;
    if (param_3[4] < 1) {
      *(undefined4 *)(lVar8 + 0x150) = 0;
LAB_002f0838:
      if (param_3[5] < 1) {
        *(undefined4 *)(lVar8 + 0x1a0) = 0;
      }
      else {
        uVar4 = 0;
        if (DAT_013b74d0 != 0) {
          uVar4 = (ulong)DAT_013b74d0 & 0x3fffff | 0x1000000;
        }
        *(undefined4 *)(lVar8 + 0x1d0) = 0x13;
        *(ulong *)(lVar8 + 0x1d8) = uVar4;
        *(undefined4 *)(lVar8 + 0x1a0) = 3;
      }
    }
    else {
      if (param_3[5] < 1) {
        uVar4 = 0;
        if (DAT_013b7460 != 0) {
          uVar4 = (ulong)DAT_013b7460 & 0x3fffff | 0x1000000;
        }
        *(undefined4 *)(lVar8 + 0x180) = 0xc;
        *(ulong *)(lVar8 + 0x188) = uVar4;
        *(undefined4 *)(lVar8 + 0x150) = 3;
        goto LAB_002f0838;
      }
      if (DAT_013b7480 == 0) {
        *(undefined8 *)(lVar8 + 0x188) = 0;
        *(undefined4 *)(lVar8 + 0x180) = 0xe;
        uVar4 = 0;
        *(undefined4 *)(lVar8 + 0x150) = 3;
      }
      else {
        uVar4 = (ulong)DAT_013b7480 & 0x3fffff | 0x1000000;
        *(undefined4 *)(lVar8 + 0x180) = 0xe;
        *(ulong *)(lVar8 + 0x188) = uVar4;
        *(undefined4 *)(lVar8 + 0x150) = 3;
      }
      *(undefined4 *)(lVar8 + 0x1d0) = 0xe;
      *(ulong *)(lVar8 + 0x1d8) = uVar4;
      *(undefined4 *)(lVar8 + 0x1a0) = 3;
    }
    uVar1 = *(undefined4 *)(*(long *)(lVar8 + 0x278) + 0xdc);
    *(undefined4 *)(lVar8 + 0x228) = uVar1;
    uVar2 = *(undefined4 *)(*(long *)(lVar8 + 0x278) + 0xe0);
    *(undefined4 *)(lVar8 + 0x22c) = uVar2;
    *(undefined4 *)(lVar8 + 0x230) = uVar1;
    *(undefined4 *)(lVar8 + 0x234) = uVar2;
    *(undefined1 *)(lVar8 + 0x250) = 0;
    *(undefined1 *)(lVar8 + 0x220) = 0;
    if (*(char *)(lVar8 + 600) != '\0') {
      *(undefined4 *)(lVar8 + 0x254) = 4;
    }
  }
  if ((param_8 != '\0') && (*(long *)(lVar7 + 0x278) != 0)) {
    iVar3 = FUN_0032fa00(*(long *)(lVar7 + 0x278),0,1,0);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x13a1) = 0;
    }
    else {
      FUN_002b8dc0(param_1,iVar3);
      *(undefined1 *)(param_1 + 0x13a1) = 0;
    }
  }
  *(long *)(lVar7 + 0x278) = param_5;
  *(undefined4 *)(lVar7 + 0x25c) = 0;
  *(undefined4 *)(lVar7 + 0x280) = 0;
  *(undefined4 *)(lVar7 + 0x260) = 0;
  if (param_5 == 0) {
    *(undefined1 *)(lVar7 + 0x220) = 1;
    FUN_0027ec40(param_1 + 0xcb8,lVar7);
    return;
  }
  iVar3 = FUN_002c1120(param_1,param_5);
  if (iVar3 != 0) {
    FUN_002b8dc0(param_1,iVar3);
  }
  *(undefined4 *)(lVar7 + 0x1e8) = 0;
  if (((*param_6 < 1) && (param_6[1] < 1)) && ((param_6[2] < 1 && (param_6[3] < 1)))) {
    uVar5 = 1;
    uVar6 = 0;
  }
  else {
    uVar6 = 4;
    *(undefined4 *)(lVar7 + 0x1e8) = 4;
    *(uint *)(lVar7 + 0x25c) = *(uint *)(lVar7 + 0x25c) | 4;
    uVar5 = 5;
    *(undefined4 *)(lVar7 + 0x280) = 1;
    *(undefined4 *)(lVar7 + 0x260) = 0xf;
  }
  if (0 < param_6[4]) {
    *(uint *)(lVar7 + 0x1e8) = uVar5;
    uVar6 = uVar5;
  }
  if (0 < param_6[5]) {
    *(uint *)(lVar7 + 0x1e8) = uVar6 | 2;
  }
  auVar9 = FUN_002bf0e0(param_6,param_7);
  *(undefined1 (*) [16])(lVar7 + 0x40) = auVar9;
  *(int *)(lVar7 + 0x224) = param_6[6];
  *(undefined4 *)(lVar7 + 0x10) = 3;
  if (param_6[4] < 1) {
    *(undefined4 *)(lVar7 + 0x150) = 0;
  }
  else {
    if (0 < param_6[5]) {
      if (DAT_013b7480 == 0) {
        *(undefined8 *)(lVar7 + 0x188) = 0;
        *(undefined4 *)(lVar7 + 0x180) = 0xe;
        uVar4 = 0;
        *(undefined4 *)(lVar7 + 0x150) = 3;
      }
      else {
        uVar4 = (ulong)DAT_013b7480 & 0x3fffff | 0x1000000;
        *(undefined4 *)(lVar7 + 0x180) = 0xe;
        *(ulong *)(lVar7 + 0x188) = uVar4;
        *(undefined4 *)(lVar7 + 0x150) = 3;
      }
      *(undefined4 *)(lVar7 + 0x1d0) = 0xe;
      *(ulong *)(lVar7 + 0x1d8) = uVar4;
      *(undefined4 *)(lVar7 + 0x1a0) = 3;
      goto LAB_002f0a58;
    }
    uVar4 = 0;
    if (DAT_013b7460 != 0) {
      uVar4 = (ulong)DAT_013b7460 & 0x3fffff | 0x1000000;
    }
    *(undefined4 *)(lVar7 + 0x180) = 0xc;
    *(ulong *)(lVar7 + 0x188) = uVar4;
    *(undefined4 *)(lVar7 + 0x150) = 3;
  }
  if (param_6[5] < 1) {
    *(undefined4 *)(lVar7 + 0x1a0) = 0;
  }
  else {
    uVar4 = 0;
    if (DAT_013b74d0 != 0) {
      uVar4 = (ulong)DAT_013b74d0 & 0x3fffff | 0x1000000;
    }
    *(undefined4 *)(lVar7 + 0x1d0) = 0x13;
    *(ulong *)(lVar7 + 0x1d8) = uVar4;
    *(undefined4 *)(lVar7 + 0x1a0) = 3;
  }
LAB_002f0a58:
  uVar1 = *(undefined4 *)(*(long *)(lVar7 + 0x278) + 0xdc);
  *(undefined4 *)(lVar7 + 0x228) = uVar1;
  uVar2 = *(undefined4 *)(*(long *)(lVar7 + 0x278) + 0xe0);
  *(undefined4 *)(lVar7 + 0x22c) = uVar2;
  *(undefined4 *)(lVar7 + 0x230) = uVar1;
  *(undefined4 *)(lVar7 + 0x234) = uVar2;
  *(undefined1 *)(lVar7 + 0x250) = 0;
  FUN_002809e0(lVar7);
  *(undefined1 *)(lVar7 + 0x220) = 0;
  FUN_0027ec40(param_1 + 0xcb8,lVar7);
  return;
}

