// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0041f6c0
// address: 0x41f6c0
// body: available
// range: 0x41f6c0-0x423867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0041f6c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,int *param_7,uint param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  *param_1 = param_6;
  param_1[10] = param_3;
  param_1[9] = param_2;
  param_1[0xb] = param_4;
  if (param_8 == 0) {
    iVar5 = 0;
    goto LAB_0041f7f0;
  }
  uVar4 = -((uint)((ulong)param_7 >> 2) & 3) & 3;
  if (param_8 < uVar4) {
    uVar4 = param_8;
  }
  uVar1 = param_8;
  if (param_8 < 6) {
LAB_0041f714:
    uVar4 = uVar1;
    uVar6 = (ulong)uVar4;
    iVar5 = *param_7;
    if (((uVar4 != 1) && (iVar5 = iVar5 + param_7[1], uVar4 != 2)) &&
       (iVar5 = iVar5 + param_7[2], uVar4 != 3)) {
      iVar5 = iVar5 + param_7[3];
      if (uVar4 == 5) {
        iVar5 = iVar5 + param_7[4];
      }
      else {
        uVar6 = 4;
      }
    }
    if (param_8 == uVar4) goto LAB_0041f7f0;
  }
  else {
    iVar5 = 0;
    uVar6 = 0;
    uVar1 = uVar4;
    if (uVar4 != 0) goto LAB_0041f714;
  }
  uVar1 = ((param_8 - uVar4) - 4 >> 2) + 1;
  iVar3 = uVar1 * 4;
  if (2 < (param_8 - 1) - uVar4) {
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    uVar10 = 0;
    piVar7 = param_7 + uVar4;
    do {
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + (int)*(undefined8 *)piVar7;
      iVar12 = iVar12 + (int)((ulong)*(undefined8 *)piVar7 >> 0x20);
      iVar13 = iVar13 + (int)*(undefined8 *)(piVar7 + 2);
      iVar14 = iVar14 + (int)((ulong)*(undefined8 *)(piVar7 + 2) >> 0x20);
      piVar7 = piVar7 + 4;
    } while (uVar10 < uVar1);
    uVar6 = (ulong)(uint)((int)uVar6 + iVar3);
    iVar5 = iVar5 + iVar11 + iVar12 + iVar13 + iVar14;
    if (iVar3 == param_8 - uVar4) goto LAB_0041f7f0;
  }
  uVar4 = (int)uVar6 + 1;
  iVar5 = iVar5 + param_7[uVar6];
  if (uVar4 < param_8) {
    uVar1 = (int)uVar6 + 2;
    iVar5 = iVar5 + param_7[uVar4];
    if (uVar1 < param_8) {
      iVar5 = iVar5 + param_7[uVar1];
    }
  }
LAB_0041f7f0:
  *(int *)(param_1 + 1) = iVar5;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 1;
  *(undefined4 *)((long)param_1 + 0x14) = 1;
  param_1[8] = param_5;
  *(undefined1 *)(param_1 + 0xc) = 1;
  lVar8 = FUN_003d5880(param_3,0x1f00);
  param_1[7] = lVar8;
  if (lVar8 != 0) {
    puVar2 = param_1 + 3;
    iVar5 = FUN_003d47c0(puVar2,param_3);
    if (iVar5 == 0) {
      FUN_00512fa0(param_1[0xb]);
      return 0;
    }
    puVar9 = (undefined8 *)param_1[7];
    *(undefined4 *)(puVar9 + 1) = 0xb;
    *puVar9 = "end of file";
    *(undefined4 *)(param_1[7] + 0x10) = 0;
    *(undefined4 *)(param_1[7] + 0x14) = 0;
    *(undefined4 *)(param_1[7] + 0x18) = 1;
    *(undefined4 *)(param_1[7] + 0x1c) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x28) = 0x13;
    *(char **)(lVar8 + 0x20) = "float-point literal";
    *(undefined4 *)(param_1[7] + 0x30) = 1;
    *(undefined4 *)(param_1[7] + 0x34) = 0;
    *(undefined4 *)(param_1[7] + 0x38) = 1;
    *(undefined4 *)(param_1[7] + 0x3c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x40) = "signed integer literal";
    *(undefined4 *)(lVar8 + 0x48) = 0x16;
    *(undefined4 *)(param_1[7] + 0x50) = 2;
    *(undefined4 *)(param_1[7] + 0x54) = 0;
    *(undefined4 *)(param_1[7] + 0x58) = 1;
    *(undefined4 *)(param_1[7] + 0x5c) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x68) = 0x18;
    *(char **)(lVar8 + 0x60) = "unsigned integer literal";
    *(undefined4 *)(param_1[7] + 0x70) = 3;
    *(undefined4 *)(param_1[7] + 0x74) = 0;
    *(undefined4 *)(param_1[7] + 0x78) = 0;
    *(undefined4 *)(param_1[7] + 0x7c) = 0;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x80) = "#";
    *(undefined4 *)(lVar8 + 0x88) = 1;
    *(undefined4 *)(param_1[7] + 0x90) = 4;
    *(undefined4 *)(param_1[7] + 0x94) = 0;
    *(undefined4 *)(param_1[7] + 0x98) = 1;
    *(undefined4 *)(param_1[7] + 0x9c) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0xa8) = 6;
    *(char **)(lVar8 + 0xa0) = "__NEWL";
    *(undefined4 *)(param_1[7] + 0xb0) = 5;
    *(undefined4 *)(param_1[7] + 0xb4) = 0;
    *(undefined4 *)(param_1[7] + 0xb8) = 1;
    *(undefined4 *)(param_1[7] + 0xbc) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0xc0) = " ";
    *(undefined4 *)(lVar8 + 200) = 1;
    *(undefined4 *)(param_1[7] + 0xd0) = 6;
    *(undefined4 *)(param_1[7] + 0xd4) = 0;
    *(undefined4 *)(param_1[7] + 0xd8) = 1;
    *(undefined4 *)(param_1[7] + 0xdc) = 1;
    lVar8 = param_1[7];
    *(undefined **)(lVar8 + 0xe0) = &DAT_011b5b80;
    *(undefined4 *)(lVar8 + 0xe8) = 1;
    *(undefined4 *)(param_1[7] + 0xf0) = 7;
    *(undefined4 *)(param_1[7] + 0xf4) = 0;
    *(undefined4 *)(param_1[7] + 0xf8) = 1;
    *(undefined4 *)(param_1[7] + 0xfc) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x100) = "{";
    *(undefined4 *)(lVar8 + 0x108) = 1;
    *(undefined4 *)(param_1[7] + 0x110) = 8;
    *(undefined4 *)(param_1[7] + 0x114) = 0;
    *(undefined4 *)(param_1[7] + 0x118) = 1;
    *(undefined4 *)(param_1[7] + 0x11c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x120) = &DAT_011b5b88;
    *(undefined4 *)(lVar8 + 0x128) = 1;
    *(undefined4 *)(param_1[7] + 0x130) = 9;
    *(undefined4 *)(param_1[7] + 0x134) = 0;
    *(undefined4 *)(param_1[7] + 0x138) = 1;
    *(undefined4 *)(param_1[7] + 0x13c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x140) = &DAT_011b5b90;
    *(undefined4 *)(lVar8 + 0x148) = 1;
    *(undefined4 *)(param_1[7] + 0x150) = 10;
    *(undefined4 *)(param_1[7] + 0x154) = 0;
    *(undefined4 *)(param_1[7] + 0x158) = 1;
    *(undefined4 *)(param_1[7] + 0x15c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x160) = ":";
    *(undefined4 *)(lVar8 + 0x168) = 1;
    *(undefined4 *)(param_1[7] + 0x170) = 0xb;
    *(undefined4 *)(param_1[7] + 0x174) = 0;
    *(undefined4 *)(param_1[7] + 0x178) = 1;
    *(undefined4 *)(param_1[7] + 0x17c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x180) = "=";
    *(undefined4 *)(lVar8 + 0x188) = 1;
    *(undefined4 *)(param_1[7] + 400) = 0xc;
    *(undefined4 *)(param_1[7] + 0x194) = 0;
    *(undefined4 *)(param_1[7] + 0x198) = 1;
    *(undefined4 *)(param_1[7] + 0x19c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x1a0) = "(";
    *(undefined4 *)(lVar8 + 0x1a8) = 1;
    *(undefined4 *)(param_1[7] + 0x1b0) = 0xd;
    *(undefined4 *)(param_1[7] + 0x1b4) = 0;
    *(undefined4 *)(param_1[7] + 0x1b8) = 1;
    *(undefined4 *)(param_1[7] + 0x1bc) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x1c0) = &DAT_0130d950;
    *(undefined4 *)(lVar8 + 0x1c8) = 1;
    *(undefined4 *)(param_1[7] + 0x1d0) = 0xe;
    *(undefined4 *)(param_1[7] + 0x1d4) = 0;
    *(undefined4 *)(param_1[7] + 0x1d8) = 1;
    *(undefined4 *)(param_1[7] + 0x1dc) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x1e0) = "[";
    *(undefined4 *)(lVar8 + 0x1e8) = 1;
    *(undefined4 *)(param_1[7] + 0x1f0) = 0xf;
    *(undefined4 *)(param_1[7] + 500) = 0;
    *(undefined4 *)(param_1[7] + 0x1f8) = 1;
    *(undefined4 *)(param_1[7] + 0x1fc) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x200) = "]";
    *(undefined4 *)(lVar8 + 0x208) = 1;
    *(undefined4 *)(param_1[7] + 0x210) = 0x10;
    *(undefined4 *)(param_1[7] + 0x214) = 0;
    *(undefined4 *)(param_1[7] + 0x218) = 1;
    *(undefined4 *)(param_1[7] + 0x21c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x220) = ".";
    *(undefined4 *)(lVar8 + 0x228) = 1;
    *(undefined4 *)(param_1[7] + 0x230) = 0x11;
    *(undefined4 *)(param_1[7] + 0x234) = 0;
    *(undefined4 *)(param_1[7] + 0x238) = 1;
    *(undefined4 *)(param_1[7] + 0x23c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x240) = &LAB_0130ea50;
    *(undefined4 *)(lVar8 + 0x248) = 1;
    *(undefined4 *)(param_1[7] + 0x250) = 0x12;
    *(undefined4 *)(param_1[7] + 0x254) = 0;
    *(undefined4 *)(param_1[7] + 600) = 1;
    *(undefined4 *)(param_1[7] + 0x25c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x260) = "-";
    *(undefined4 *)(lVar8 + 0x268) = 1;
    *(undefined4 *)(param_1[7] + 0x270) = 0x13;
    *(undefined4 *)(param_1[7] + 0x274) = 0;
    *(undefined4 *)(param_1[7] + 0x278) = 1;
    *(undefined4 *)(param_1[7] + 0x27c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x280) = &DAT_011b5b98;
    *(undefined4 *)(lVar8 + 0x288) = 1;
    *(undefined4 *)(param_1[7] + 0x290) = 0x14;
    *(undefined4 *)(param_1[7] + 0x294) = 0;
    *(undefined4 *)(param_1[7] + 0x298) = 1;
    *(undefined4 *)(param_1[7] + 0x29c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x2a0) = &LAB_0130fb40;
    *(undefined4 *)(lVar8 + 0x2a8) = 1;
    *(undefined4 *)(param_1[7] + 0x2b0) = 0x15;
    *(undefined4 *)(param_1[7] + 0x2b4) = 0;
    *(undefined4 *)(param_1[7] + 0x2b8) = 1;
    *(undefined4 *)(param_1[7] + 700) = 1;
    lVar8 = param_1[7];
    *(undefined **)(lVar8 + 0x2c0) = &DAT_011b5ba0;
    *(undefined4 *)(lVar8 + 0x2c8) = 1;
    *(undefined4 *)(param_1[7] + 0x2d0) = 0x16;
    *(undefined4 *)(param_1[7] + 0x2d4) = 0;
    *(undefined4 *)(param_1[7] + 0x2d8) = 1;
    *(undefined4 *)(param_1[7] + 0x2dc) = 1;
    lVar8 = param_1[7];
    *(undefined **)(lVar8 + 0x2e0) = &DAT_011b5ba8;
    *(undefined4 *)(lVar8 + 0x2e8) = 1;
    *(undefined4 *)(param_1[7] + 0x2f0) = 0x17;
    *(undefined4 *)(param_1[7] + 0x2f4) = 0;
    *(undefined4 *)(param_1[7] + 0x2f8) = 0;
    *(undefined4 *)(param_1[7] + 0x2fc) = 0;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x300) = &DAT_011b5bb0;
    *(undefined4 *)(lVar8 + 0x308) = 1;
    *(undefined4 *)(param_1[7] + 0x310) = 0x18;
    *(undefined4 *)(param_1[7] + 0x314) = 0;
    *(undefined4 *)(param_1[7] + 0x318) = 1;
    *(undefined4 *)(param_1[7] + 0x31c) = 1;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 800) = ">";
    *(undefined4 *)(lVar8 + 0x328) = 1;
    *(undefined4 *)(param_1[7] + 0x330) = 0x19;
    *(undefined4 *)(param_1[7] + 0x334) = 0;
    *(undefined4 *)(param_1[7] + 0x338) = 1;
    *(undefined4 *)(param_1[7] + 0x33c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x340) = &LAB_011b5bb8;
    *(undefined4 *)(lVar8 + 0x348) = 1;
    *(undefined4 *)(param_1[7] + 0x350) = 0x1a;
    *(undefined4 *)(param_1[7] + 0x354) = 0;
    *(undefined4 *)(param_1[7] + 0x358) = 1;
    *(undefined4 *)(param_1[7] + 0x35c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x360) = &LAB_011b5bc0;
    *(undefined4 *)(lVar8 + 0x368) = 2;
    *(undefined4 *)(param_1[7] + 0x370) = 0x1b;
    *(undefined4 *)(param_1[7] + 0x374) = 0;
    *(undefined4 *)(param_1[7] + 0x378) = 1;
    *(undefined4 *)(param_1[7] + 0x37c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x380) = &LAB_011b5bc8;
    *(undefined4 *)(lVar8 + 0x388) = 2;
    *(undefined4 *)(param_1[7] + 0x390) = 0x1c;
    *(undefined4 *)(param_1[7] + 0x394) = 0;
    *(undefined4 *)(param_1[7] + 0x398) = 1;
    *(undefined4 *)(param_1[7] + 0x39c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x3a0) = &LAB_011b5bd0;
    *(undefined4 *)(lVar8 + 0x3a8) = 2;
    *(undefined4 *)(param_1[7] + 0x3b0) = 0x1d;
    *(undefined4 *)(param_1[7] + 0x3b4) = 0;
    *(undefined4 *)(param_1[7] + 0x3b8) = 1;
    *(undefined4 *)(param_1[7] + 0x3bc) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x3c0) = &LAB_011b5bd8;
    *(undefined4 *)(lVar8 + 0x3c8) = 2;
    *(undefined4 *)(param_1[7] + 0x3d0) = 0x1e;
    *(undefined4 *)(param_1[7] + 0x3d4) = 0;
    *(undefined4 *)(param_1[7] + 0x3d8) = 1;
    *(undefined4 *)(param_1[7] + 0x3dc) = 1;
    lVar8 = param_1[7];
    *(undefined **)(lVar8 + 0x3e0) = &DAT_011b5be0;
    *(undefined4 *)(lVar8 + 1000) = 2;
    *(undefined4 *)(param_1[7] + 0x3f0) = 0x1f;
    *(undefined4 *)(param_1[7] + 0x3f4) = 0;
    *(undefined4 *)(param_1[7] + 0x3f8) = 1;
    *(undefined4 *)(param_1[7] + 0x3fc) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x400) = &LAB_011b5be8;
    *(undefined4 *)(lVar8 + 0x408) = 2;
    *(undefined4 *)(param_1[7] + 0x410) = 0x20;
    *(undefined4 *)(param_1[7] + 0x414) = 0;
    *(undefined4 *)(param_1[7] + 0x418) = 1;
    *(undefined4 *)(param_1[7] + 0x41c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x420) = &LAB_011b5bf0;
    *(undefined4 *)(lVar8 + 0x428) = 2;
    *(undefined4 *)(param_1[7] + 0x430) = 0x21;
    *(undefined4 *)(param_1[7] + 0x434) = 0;
    *(undefined4 *)(param_1[7] + 0x438) = 1;
    *(undefined4 *)(param_1[7] + 0x43c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x440) = &LAB_011b5bf8;
    *(undefined4 *)(lVar8 + 0x448) = 2;
    *(undefined4 *)(param_1[7] + 0x450) = 0x22;
    *(undefined4 *)(param_1[7] + 0x454) = 0;
    *(undefined4 *)(param_1[7] + 0x458) = 1;
    *(undefined4 *)(param_1[7] + 0x45c) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x460) = &LAB_011b5c00;
    *(undefined4 *)(lVar8 + 0x468) = 2;
    *(undefined4 *)(param_1[7] + 0x470) = 0x23;
    *(undefined4 *)(param_1[7] + 0x474) = 0;
    *(undefined4 *)(param_1[7] + 0x478) = 1;
    *(undefined4 *)(param_1[7] + 0x47c) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x488) = 2;
    *(char **)(lVar8 + 0x480) = "--";
    *(undefined4 *)(param_1[7] + 0x490) = 0x24;
    *(undefined4 *)(param_1[7] + 0x494) = 0;
    *(undefined4 *)(param_1[7] + 0x498) = 1;
    *(undefined4 *)(param_1[7] + 0x49c) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x4a8) = 2;
    *(undefined1 **)(lVar8 + 0x4a0) = &DAT_011b5c08;
    *(undefined4 *)(param_1[7] + 0x4b0) = 0x25;
    *(undefined4 *)(param_1[7] + 0x4b4) = 0;
    *(undefined4 *)(param_1[7] + 0x4b8) = 1;
    *(undefined4 *)(param_1[7] + 0x4bc) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x4c8) = 2;
    *(undefined1 **)(lVar8 + 0x4c0) = &LAB_011b5c10;
    *(undefined4 *)(param_1[7] + 0x4d0) = 0x26;
    *(undefined4 *)(param_1[7] + 0x4d4) = 0;
    *(undefined4 *)(param_1[7] + 0x4d8) = 1;
    *(undefined4 *)(param_1[7] + 0x4dc) = 1;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x4e8) = 2;
    *(undefined **)(lVar8 + 0x4e0) = &DAT_011b5c18;
    *(undefined4 *)(param_1[7] + 0x4f0) = 0x27;
    *(undefined4 *)(param_1[7] + 0x4f4) = 0;
    *(undefined4 *)(param_1[7] + 0x4f8) = 1;
    *(undefined4 *)(param_1[7] + 0x4fc) = 1;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x500) = &LAB_011b5c20;
    *(undefined4 *)(lVar8 + 0x508) = 1;
    *(undefined4 *)(param_1[7] + 0x510) = 0x28;
    *(undefined4 *)(param_1[7] + 0x514) = 0;
    *(undefined4 *)(param_1[7] + 0x518) = 2;
    *(undefined4 *)(param_1[7] + 0x51c) = 2;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x520) = &LAB_011b5c28;
    *(undefined4 *)(lVar8 + 0x528) = 1;
    *(undefined4 *)(param_1[7] + 0x530) = 0x29;
    *(undefined4 *)(param_1[7] + 0x534) = 0;
    *(undefined4 *)(param_1[7] + 0x538) = 2;
    *(undefined4 *)(param_1[7] + 0x53c) = 2;
    lVar8 = param_1[7];
    *(code **)(lVar8 + 0x540) = FUN_011b5c30;
    *(undefined4 *)(lVar8 + 0x548) = 1;
    *(undefined4 *)(param_1[7] + 0x550) = 0x2a;
    *(undefined4 *)(param_1[7] + 0x554) = 0;
    *(undefined4 *)(param_1[7] + 0x558) = 2;
    *(undefined4 *)(param_1[7] + 0x55c) = 2;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x560) = "|";
    *(undefined4 *)(lVar8 + 0x568) = 1;
    *(undefined4 *)(param_1[7] + 0x570) = 0x2b;
    *(undefined4 *)(param_1[7] + 0x574) = 0;
    *(undefined4 *)(param_1[7] + 0x578) = 2;
    *(undefined4 *)(param_1[7] + 0x57c) = 2;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x580) = &LAB_011b5c38;
    *(undefined4 *)(lVar8 + 0x588) = 1;
    *(undefined4 *)(param_1[7] + 0x590) = 0x2c;
    *(undefined4 *)(param_1[7] + 0x594) = 0;
    *(undefined4 *)(param_1[7] + 0x598) = 2;
    *(undefined4 *)(param_1[7] + 0x59c) = 2;
    lVar8 = param_1[7];
    *(code **)(lVar8 + 0x5a0) = FUN_011b5c40;
    *(undefined4 *)(lVar8 + 0x5a8) = 3;
    *(undefined4 *)(param_1[7] + 0x5b0) = 0x2d;
    *(undefined4 *)(param_1[7] + 0x5b4) = 0;
    *(undefined4 *)(param_1[7] + 0x5b8) = 2;
    *(undefined4 *)(param_1[7] + 0x5bc) = 2;
    lVar8 = param_1[7];
    *(undefined **)(lVar8 + 0x5c0) = &DAT_011b5c48;
    *(undefined4 *)(lVar8 + 0x5c8) = 3;
    *(undefined4 *)(param_1[7] + 0x5d0) = 0x2e;
    *(undefined4 *)(param_1[7] + 0x5d4) = 0;
    *(undefined4 *)(param_1[7] + 0x5d8) = 2;
    *(undefined4 *)(param_1[7] + 0x5dc) = 2;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x5e8) = 2;
    *(code **)(lVar8 + 0x5e0) = FUN_011b5c50;
    *(undefined4 *)(param_1[7] + 0x5f0) = 0x2f;
    *(undefined4 *)(param_1[7] + 0x5f4) = 0;
    *(undefined4 *)(param_1[7] + 0x5f8) = 2;
    *(undefined4 *)(param_1[7] + 0x5fc) = 2;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x608) = 2;
    *(undefined2 **)(lVar8 + 0x600) = &DAT_011b5c58;
    *(undefined4 *)(param_1[7] + 0x610) = 0x30;
    *(undefined4 *)(param_1[7] + 0x614) = 0;
    *(undefined4 *)(param_1[7] + 0x618) = 2;
    *(undefined4 *)(param_1[7] + 0x61c) = 2;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x628) = 2;
    *(code **)(lVar8 + 0x620) = FUN_011b5c60;
    *(undefined4 *)(param_1[7] + 0x630) = 0x31;
    *(undefined4 *)(param_1[7] + 0x634) = 0;
    *(undefined4 *)(param_1[7] + 0x638) = 2;
    *(undefined4 *)(param_1[7] + 0x63c) = 2;
    lVar8 = param_1[7];
    *(undefined4 *)(lVar8 + 0x648) = 2;
    *(undefined1 **)(lVar8 + 0x640) = &LAB_011b5c68;
    *(undefined4 *)(param_1[7] + 0x650) = 0x32;
    *(undefined4 *)(param_1[7] + 0x654) = 0;
    *(undefined4 *)(param_1[7] + 0x658) = 2;
    *(undefined4 *)(param_1[7] + 0x65c) = 2;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x660) = &LAB_011b5c70;
    *(undefined4 *)(lVar8 + 0x668) = 2;
    *(undefined4 *)(param_1[7] + 0x670) = 0x33;
    *(undefined4 *)(param_1[7] + 0x674) = 0;
    *(undefined4 *)(param_1[7] + 0x678) = 2;
    *(undefined4 *)(param_1[7] + 0x67c) = 2;
    lVar8 = param_1[7];
    *(undefined1 **)(lVar8 + 0x680) = &LAB_011b5c78;
    *(undefined4 *)(lVar8 + 0x688) = 2;
    *(undefined4 *)(param_1[7] + 0x690) = 0x34;
    *(undefined4 *)(param_1[7] + 0x694) = 0;
    *(undefined4 *)(param_1[7] + 0x698) = 2;
    *(undefined4 *)(param_1[7] + 0x69c) = 2;
    lVar8 = param_1[7];
    *(char **)(lVar8 + 0x6a0) = "identifier";
    *(undefined4 *)(lVar8 + 0x6a8) = 10;
    *(undefined4 *)(param_1[7] + 0x6b0) = 0x35;
    *(undefined4 *)(param_1[7] + 0x6b4) = 0;
    *(undefined4 *)(param_1[7] + 0x6b8) = 1;
    *(undefined4 *)(param_1[7] + 0x6bc) = 1;
    iVar5 = FUN_003d4c00(puVar2,"identifier",10,0x35);
    if (iVar5 != 0) {
      lVar8 = param_1[7];
      *(undefined4 *)(lVar8 + 0x6c8) = 9;
      *(char **)(lVar8 + 0x6c0) = "attribute";
      *(undefined4 *)(param_1[7] + 0x6d0) = 0x36;
      *(undefined4 *)(param_1[7] + 0x6d4) = 0;
      *(undefined4 *)(param_1[7] + 0x6d8) = 1;
      *(undefined4 *)(param_1[7] + 0x6dc) = 1;
      iVar5 = FUN_003d4c00(puVar2,"attribute",9,0x36);
      if (iVar5 != 0) {
        lVar8 = param_1[7];
        *(undefined4 *)(lVar8 + 0x6e8) = 4;
        *(undefined1 **)(lVar8 + 0x6e0) = &LAB_01095f88;
        *(undefined4 *)(param_1[7] + 0x6f0) = 0x37;
        *(undefined4 *)(param_1[7] + 0x6f4) = 0;
        *(undefined4 *)(param_1[7] + 0x6f8) = 1;
        *(undefined4 *)(param_1[7] + 0x6fc) = 1;
        iVar5 = FUN_003d4c00(puVar2,&LAB_01095f88,4,0x37);
        if (iVar5 != 0) {
          lVar8 = param_1[7];
          *(char **)(lVar8 + 0x700) = "break";
          *(undefined4 *)(lVar8 + 0x708) = 5;
          *(undefined4 *)(param_1[7] + 0x710) = 0x38;
          *(undefined4 *)(param_1[7] + 0x714) = 0;
          *(undefined4 *)(param_1[7] + 0x718) = 1;
          *(undefined4 *)(param_1[7] + 0x71c) = 1;
          iVar5 = FUN_003d4c00(puVar2,"break",5,0x38);
          if (iVar5 != 0) {
            lVar8 = param_1[7];
            *(char **)(lVar8 + 0x720) = "bvec2";
            *(undefined4 *)(lVar8 + 0x728) = 5;
            *(undefined4 *)(param_1[7] + 0x730) = 0x39;
            *(undefined4 *)(param_1[7] + 0x734) = 0;
            *(undefined4 *)(param_1[7] + 0x738) = 1;
            *(undefined4 *)(param_1[7] + 0x73c) = 1;
            iVar5 = FUN_003d4c00(puVar2,"bvec2",5,0x39);
            if (iVar5 != 0) {
              lVar8 = param_1[7];
              *(char **)(lVar8 + 0x740) = "bvec3";
              *(undefined4 *)(lVar8 + 0x748) = 5;
              *(undefined4 *)(param_1[7] + 0x750) = 0x3a;
              *(undefined4 *)(param_1[7] + 0x754) = 0;
              *(undefined4 *)(param_1[7] + 0x758) = 1;
              *(undefined4 *)(param_1[7] + 0x75c) = 1;
              iVar5 = FUN_003d4c00(puVar2,"bvec3",5,0x3a);
              if (iVar5 != 0) {
                lVar8 = param_1[7];
                *(char **)(lVar8 + 0x760) = "bvec4";
                *(undefined4 *)(lVar8 + 0x768) = 5;
                *(undefined4 *)(param_1[7] + 0x770) = 0x3b;
                *(undefined4 *)(param_1[7] + 0x774) = 0;
                *(undefined4 *)(param_1[7] + 0x778) = 1;
                *(undefined4 *)(param_1[7] + 0x77c) = 1;
                iVar5 = FUN_003d4c00(puVar2,"bvec4",5,0x3b);
                if (iVar5 != 0) {
                  lVar8 = param_1[7];
                  *(char **)(lVar8 + 0x780) = "const";
                  *(undefined4 *)(lVar8 + 0x788) = 5;
                  *(undefined4 *)(param_1[7] + 0x790) = 0x3c;
                  *(undefined4 *)(param_1[7] + 0x794) = 0;
                  *(undefined4 *)(param_1[7] + 0x798) = 1;
                  *(undefined4 *)(param_1[7] + 0x79c) = 1;
                  iVar5 = FUN_003d4c00(puVar2,"const",5,0x3c);
                  if (iVar5 != 0) {
                    lVar8 = param_1[7];
                    *(undefined4 *)(lVar8 + 0x7a8) = 8;
                    *(char **)(lVar8 + 0x7a0) = "continue";
                    *(undefined4 *)(param_1[7] + 0x7b0) = 0x3d;
                    *(undefined4 *)(param_1[7] + 0x7b4) = 0;
                    *(undefined4 *)(param_1[7] + 0x7b8) = 1;
                    *(undefined4 *)(param_1[7] + 0x7bc) = 1;
                    iVar5 = FUN_003d4c00(puVar2,"continue",8,0x3d);
                    if (iVar5 != 0) {
                      lVar8 = param_1[7];
                      *(undefined4 *)(lVar8 + 0x7c8) = 7;
                      *(char **)(lVar8 + 0x7c0) = "discard";
                      *(undefined4 *)(param_1[7] + 2000) = 0x3e;
                      *(undefined4 *)(param_1[7] + 0x7d4) = 0;
                      *(undefined4 *)(param_1[7] + 0x7d8) = 1;
                      *(undefined4 *)(param_1[7] + 0x7dc) = 1;
                      iVar5 = FUN_003d4c00(puVar2,"discard",7,0x3e);
                      if (iVar5 != 0) {
                        lVar8 = param_1[7];
                        *(undefined **)(lVar8 + 0x7e0) = &DAT_011b5cc0;
                        *(undefined4 *)(lVar8 + 0x7e8) = 2;
                        *(undefined4 *)(param_1[7] + 0x7f0) = 0x3f;
                        *(undefined4 *)(param_1[7] + 0x7f4) = 0;
                        *(undefined4 *)(param_1[7] + 0x7f8) = 1;
                        *(undefined4 *)(param_1[7] + 0x7fc) = 1;
                        iVar5 = FUN_003d4c00(puVar2,&DAT_011b5cc0,2,0x3f);
                        if (iVar5 != 0) {
                          lVar8 = param_1[7];
                          *(undefined4 *)(lVar8 + 0x808) = 4;
                          *(undefined1 **)(lVar8 + 0x800) = &LAB_012a38f0;
                          *(undefined4 *)(param_1[7] + 0x810) = 0x40;
                          *(undefined4 *)(param_1[7] + 0x814) = 0;
                          *(undefined4 *)(param_1[7] + 0x818) = 1;
                          *(undefined4 *)(param_1[7] + 0x81c) = 1;
                          iVar5 = FUN_003d4c00(puVar2,&LAB_012a38f0,4,0x40);
                          if (iVar5 != 0) {
                            lVar8 = param_1[7];
                            *(char **)(lVar8 + 0x820) = "false";
                            *(undefined4 *)(lVar8 + 0x828) = 5;
                            *(undefined4 *)(param_1[7] + 0x830) = 0x41;
                            *(undefined4 *)(param_1[7] + 0x834) = 0;
                            *(undefined4 *)(param_1[7] + 0x838) = 1;
                            *(undefined4 *)(param_1[7] + 0x83c) = 1;
                            iVar5 = FUN_003d4c00(puVar2,"false",5,0x41);
                            if (iVar5 != 0) {
                              lVar8 = param_1[7];
                              *(char **)(lVar8 + 0x840) = "float";
                              *(undefined4 *)(lVar8 + 0x848) = 5;
                              *(undefined4 *)(param_1[7] + 0x850) = 0x42;
                              *(undefined4 *)(param_1[7] + 0x854) = 0;
                              *(undefined4 *)(param_1[7] + 0x858) = 1;
                              *(undefined4 *)(param_1[7] + 0x85c) = 1;
                              iVar5 = FUN_003d4c00(puVar2,"float",5,0x42);
                              if (iVar5 != 0) {
                                lVar8 = param_1[7];
                                *(undefined4 *)(lVar8 + 0x868) = 3;
                                *(char **)(lVar8 + 0x860) = "for";
                                *(undefined4 *)(param_1[7] + 0x870) = 0x43;
                                *(undefined4 *)(param_1[7] + 0x874) = 0;
                                *(undefined4 *)(param_1[7] + 0x878) = 1;
                                *(undefined4 *)(param_1[7] + 0x87c) = 1;
                                iVar5 = FUN_003d4c00(puVar2,"for",3,0x43);
                                if (iVar5 != 0) {
                                  lVar8 = param_1[7];
                                  *(char **)(lVar8 + 0x880) = "highp";
                                  *(undefined4 *)(lVar8 + 0x888) = 5;
                                  *(undefined4 *)(param_1[7] + 0x890) = 0x44;
                                  *(undefined4 *)(param_1[7] + 0x894) = 0;
                                  *(undefined4 *)(param_1[7] + 0x898) = 1;
                                  *(undefined4 *)(param_1[7] + 0x89c) = 1;
                                  iVar5 = FUN_003d4c00(puVar2,"highp",5,0x44);
                                  if (iVar5 != 0) {
                                    lVar8 = param_1[7];
                                    *(undefined **)(lVar8 + 0x8a0) = &DAT_011b4f10;
                                    *(undefined4 *)(lVar8 + 0x8a8) = 2;
                                    *(undefined4 *)(param_1[7] + 0x8b0) = 0x45;
                                    *(undefined4 *)(param_1[7] + 0x8b4) = 0;
                                    *(undefined4 *)(param_1[7] + 0x8b8) = 1;
                                    *(undefined4 *)(param_1[7] + 0x8bc) = 1;
                                    iVar5 = FUN_003d4c00(puVar2,&DAT_011b4f10,2,0x45);
                                    if (iVar5 != 0) {
                                      lVar8 = param_1[7];
                                      *(char **)(lVar8 + 0x8c0) = "in";
                                      *(undefined4 *)(lVar8 + 0x8c8) = 2;
                                      *(undefined4 *)(param_1[7] + 0x8d0) = 0x46;
                                      *(undefined4 *)(param_1[7] + 0x8d4) = 0;
                                      *(undefined4 *)(param_1[7] + 0x8d8) = 1;
                                      *(undefined4 *)(param_1[7] + 0x8dc) = 1;
                                      iVar5 = FUN_003d4c00(puVar2,"in",2,0x46);
                                      if (iVar5 != 0) {
                                        lVar8 = param_1[7];
                                        *(char **)(lVar8 + 0x8e0) = "inout";
                                        *(undefined4 *)(lVar8 + 0x8e8) = 5;
                                        *(undefined4 *)(param_1[7] + 0x8f0) = 0x47;
                                        *(undefined4 *)(param_1[7] + 0x8f4) = 0;
                                        *(undefined4 *)(param_1[7] + 0x8f8) = 1;
                                        *(undefined4 *)(param_1[7] + 0x8fc) = 1;
                                        iVar5 = FUN_003d4c00(puVar2,"inout",5,0x47);
                                        if (iVar5 != 0) {
                                          lVar8 = param_1[7];
                                          *(undefined4 *)(lVar8 + 0x908) = 3;
                                          *(char **)(lVar8 + 0x900) = "int";
                                          *(undefined4 *)(param_1[7] + 0x910) = 0x48;
                                          *(undefined4 *)(param_1[7] + 0x914) = 0;
                                          *(undefined4 *)(param_1[7] + 0x918) = 1;
                                          *(undefined4 *)(param_1[7] + 0x91c) = 1;
                                          iVar5 = FUN_003d4c00(puVar2,"int",3,0x48);
                                          if (iVar5 != 0) {
                                            lVar8 = param_1[7];
                                            *(undefined4 *)(lVar8 + 0x928) = 9;
                                            *(char **)(lVar8 + 0x920) = "invariant";
                                            *(undefined4 *)(param_1[7] + 0x930) = 0x49;
                                            *(undefined4 *)(param_1[7] + 0x934) = 0;
                                            *(undefined4 *)(param_1[7] + 0x938) = 1;
                                            *(undefined4 *)(param_1[7] + 0x93c) = 1;
                                            iVar5 = FUN_003d4c00(puVar2,"invariant",9,0x49);
                                            if (iVar5 != 0) {
                                              lVar8 = param_1[7];
                                              *(char **)(lVar8 + 0x940) = "ivec2";
                                              *(undefined4 *)(lVar8 + 0x948) = 5;
                                              *(undefined4 *)(param_1[7] + 0x950) = 0x4a;
                                              *(undefined4 *)(param_1[7] + 0x954) = 0;
                                              *(undefined4 *)(param_1[7] + 0x958) = 1;
                                              *(undefined4 *)(param_1[7] + 0x95c) = 1;
                                              iVar5 = FUN_003d4c00(puVar2,"ivec2",5,0x4a);
                                              if (iVar5 != 0) {
                                                lVar8 = param_1[7];
                                                *(char **)(lVar8 + 0x960) = "ivec3";
                                                *(undefined4 *)(lVar8 + 0x968) = 5;
                                                *(undefined4 *)(param_1[7] + 0x970) = 0x4b;
                                                *(undefined4 *)(param_1[7] + 0x974) = 0;
                                                *(undefined4 *)(param_1[7] + 0x978) = 1;
                                                *(undefined4 *)(param_1[7] + 0x97c) = 1;
                                                iVar5 = FUN_003d4c00(puVar2,"ivec3",5,0x4b);
                                                if (iVar5 != 0) {
                                                  lVar8 = param_1[7];
                                                  *(char **)(lVar8 + 0x980) = "ivec4";
                                                  *(undefined4 *)(lVar8 + 0x988) = 5;
                                                  *(undefined4 *)(param_1[7] + 0x990) = 0x4c;
                                                  *(undefined4 *)(param_1[7] + 0x994) = 0;
                                                  *(undefined4 *)(param_1[7] + 0x998) = 1;
                                                  *(undefined4 *)(param_1[7] + 0x99c) = 1;
                                                  iVar5 = FUN_003d4c00(puVar2,"ivec4",5,0x4c);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined1 **)(lVar8 + 0x9a0) = &LAB_011b5cd8;
                                                    *(undefined4 *)(lVar8 + 0x9a8) = 4;
                                                    *(undefined4 *)(param_1[7] + 0x9b0) = 0x4d;
                                                    *(undefined4 *)(param_1[7] + 0x9b4) = 0;
                                                    *(undefined4 *)(param_1[7] + 0x9b8) = 1;
                                                    *(undefined4 *)(param_1[7] + 0x9bc) = 1;
                                                    iVar5 = FUN_003d4c00(puVar2,&LAB_011b5cd8,4,0x4d
                                                                        );
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined **)(lVar8 + 0x9c0) = &DAT_011b5ce0
                                                      ;
                                                      *(undefined4 *)(lVar8 + 0x9c8) = 4;
                                                      *(undefined4 *)(param_1[7] + 0x9d0) = 0x4e;
                                                      *(undefined4 *)(param_1[7] + 0x9d4) = 0;
                                                      *(undefined4 *)(param_1[7] + 0x9d8) = 1;
                                                      *(undefined4 *)(param_1[7] + 0x9dc) = 1;
                                                      iVar5 = FUN_003d4c00(puVar2,&DAT_011b5ce0,4,
                                                                           0x4e);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(undefined **)(lVar8 + 0x9e0) =
                                                             &DAT_011b5ce8;
                                                        *(undefined4 *)(lVar8 + 0x9e8) = 4;
                                                        *(undefined4 *)(param_1[7] + 0x9f0) = 0x4f;
                                                        *(undefined4 *)(param_1[7] + 0x9f4) = 0;
                                                        *(undefined4 *)(param_1[7] + 0x9f8) = 1;
                                                        *(undefined4 *)(param_1[7] + 0x9fc) = 1;
                                                        iVar5 = FUN_003d4c00(puVar2,&DAT_011b5ce8,4,
                                                                             0x4f);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(undefined **)(lVar8 + 0xa00) =
                                                               &DAT_011b5cf0;
                                                          *(undefined4 *)(lVar8 + 0xa08) = 4;
                                                          *(undefined4 *)(param_1[7] + 0xa10) = 0x50
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xa14) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xa18) = 1;
                                                          *(undefined4 *)(param_1[7] + 0xa1c) = 1;
                                                          iVar5 = FUN_003d4c00(puVar2,&DAT_011b5cf0,
                                                                               4,0x50);
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xa20) = "mediump";
                                                            *(undefined4 *)(lVar8 + 0xa28) = 7;
                                                            *(undefined4 *)(param_1[7] + 0xa30) =
                                                                 0x51;
                                                            *(undefined4 *)(param_1[7] + 0xa34) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xa38) = 1;
                                                            *(undefined4 *)(param_1[7] + 0xa3c) = 1;
                                                            iVar5 = FUN_003d4c00(puVar2,"mediump",7,
                                                                                 0x51);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(undefined4 *)(lVar8 + 0xa48) = 3;
                                                              *(undefined **)(lVar8 + 0xa40) =
                                                                   &DAT_011b18b8;
                                                              *(undefined4 *)(param_1[7] + 0xa50) =
                                                                   0x52;
                                                              *(undefined4 *)(param_1[7] + 0xa54) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xa58) =
                                                                   1;
                                                              *(undefined4 *)(param_1[7] + 0xa5c) =
                                                                   1;
                                                              iVar5 = FUN_003d4c00(puVar2,&
                                                  DAT_011b18b8,3,0x52);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined4 *)(lVar8 + 0xa68) = 9;
                                                    *(char **)(lVar8 + 0xa60) = "precision";
                                                    *(undefined4 *)(param_1[7] + 0xa70) = 0x53;
                                                    *(undefined4 *)(param_1[7] + 0xa74) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xa78) = 1;
                                                    *(undefined4 *)(param_1[7] + 0xa7c) = 1;
                                                    iVar5 = FUN_003d4c00(puVar2,"precision",9,0x53);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined4 *)(lVar8 + 0xa88) = 6;
                                                      *(char **)(lVar8 + 0xa80) = "return";
                                                      *(undefined4 *)(param_1[7] + 0xa90) = 0x54;
                                                      *(undefined4 *)(param_1[7] + 0xa94) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xa98) = 1;
                                                      *(undefined4 *)(param_1[7] + 0xa9c) = 1;
                                                      iVar5 = FUN_003d4c00(puVar2,"return",6,0x54);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0xaa0) = "sampler2D";
                                                        *(undefined4 *)(lVar8 + 0xaa8) = 9;
                                                        *(undefined4 *)(param_1[7] + 0xab0) = 0x55;
                                                        *(undefined4 *)(param_1[7] + 0xab4) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xab8) = 1;
                                                        *(undefined4 *)(param_1[7] + 0xabc) = 1;
                                                        iVar5 = FUN_003d4c00(puVar2,"sampler2D",9,
                                                                             0x55);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(undefined4 *)(lVar8 + 0xac8) = 0xb;
                                                          *(char **)(lVar8 + 0xac0) = "samplerCube";
                                                          *(undefined4 *)(param_1[7] + 0xad0) = 0x56
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xad4) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xad8) = 1;
                                                          *(undefined4 *)(param_1[7] + 0xadc) = 1;
                                                          iVar5 = FUN_003d4c00(puVar2,"samplerCube",
                                                                               0xb,0x56);
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xae0) = "struct";
                                                            *(undefined4 *)(lVar8 + 0xae8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0xaf0) =
                                                                 0x57;
                                                            *(undefined4 *)(param_1[7] + 0xaf4) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xaf8) = 1;
                                                            *(undefined4 *)(param_1[7] + 0xafc) = 1;
                                                            iVar5 = FUN_003d4c00(puVar2,"struct",6,
                                                                                 0x57);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(undefined4 *)(lVar8 + 0xb08) = 4;
                                                              *(undefined1 **)(lVar8 + 0xb00) =
                                                                   &LAB_011b4e30;
                                                              *(undefined4 *)(param_1[7] + 0xb10) =
                                                                   0x58;
                                                              *(undefined4 *)(param_1[7] + 0xb14) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xb18) =
                                                                   1;
                                                              *(undefined4 *)(param_1[7] + 0xb1c) =
                                                                   1;
                                                              iVar5 = FUN_003d4c00(puVar2,&
                                                  LAB_011b4e30,4,0x58);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(char **)(lVar8 + 0xb20) = "uniform";
                                                    *(undefined4 *)(lVar8 + 0xb28) = 7;
                                                    *(undefined4 *)(param_1[7] + 0xb30) = 0x59;
                                                    *(undefined4 *)(param_1[7] + 0xb34) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xb38) = 1;
                                                    *(undefined4 *)(param_1[7] + 0xb3c) = 1;
                                                    iVar5 = FUN_003d4c00(puVar2,"uniform",7,0x59);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0xb40) = "varying";
                                                      *(undefined4 *)(lVar8 + 0xb48) = 7;
                                                      *(undefined4 *)(param_1[7] + 0xb50) = 0x5a;
                                                      *(undefined4 *)(param_1[7] + 0xb54) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xb58) = 1;
                                                      *(undefined4 *)(param_1[7] + 0xb5c) = 1;
                                                      iVar5 = FUN_003d4c00(puVar2,"varying",7,0x5a);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(undefined **)(lVar8 + 0xb60) =
                                                             &DAT_01095f38;
                                                        *(undefined4 *)(lVar8 + 0xb68) = 4;
                                                        *(undefined4 *)(param_1[7] + 0xb70) = 0x5b;
                                                        *(undefined4 *)(param_1[7] + 0xb74) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xb78) = 1;
                                                        *(undefined4 *)(param_1[7] + 0xb7c) = 1;
                                                        iVar5 = FUN_003d4c00(puVar2,&DAT_01095f38,4,
                                                                             0x5b);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(undefined **)(lVar8 + 0xb80) =
                                                               &DAT_01095f40;
                                                          *(undefined4 *)(lVar8 + 0xb88) = 4;
                                                          *(undefined4 *)(param_1[7] + 0xb90) = 0x5c
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xb94) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xb98) = 1;
                                                          *(undefined4 *)(param_1[7] + 0xb9c) = 1;
                                                          iVar5 = FUN_003d4c00(puVar2,&DAT_01095f40,
                                                                               4,0x5c);
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(undefined **)(lVar8 + 0xba0) =
                                                                 &DAT_01095f48;
                                                            *(undefined4 *)(lVar8 + 0xba8) = 4;
                                                            *(undefined4 *)(param_1[7] + 0xbb0) =
                                                                 0x5d;
                                                            *(undefined4 *)(param_1[7] + 0xbb4) = 0;
                                                            *(undefined4 *)(param_1[7] + 3000) = 1;
                                                            *(undefined4 *)(param_1[7] + 0xbbc) = 1;
                                                            iVar5 = FUN_003d4c00(puVar2,&
                                                  DAT_01095f48,4,0x5d);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined **)(lVar8 + 0xbc0) = &DAT_011afb00;
                                                    *(undefined4 *)(lVar8 + 0xbc8) = 4;
                                                    *(undefined4 *)(param_1[7] + 0xbd0) = 0x5e;
                                                    *(undefined4 *)(param_1[7] + 0xbd4) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xbd8) = 1;
                                                    *(undefined4 *)(param_1[7] + 0xbdc) = 1;
                                                    iVar5 = FUN_003d4c00(puVar2,&DAT_011afb00,4,0x5e
                                                                        );
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0xbe0) = "while";
                                                      *(undefined4 *)(lVar8 + 0xbe8) = 5;
                                                      *(undefined4 *)(param_1[7] + 0xbf0) = 0x5f;
                                                      *(undefined4 *)(param_1[7] + 0xbf4) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xbf8) = 1;
                                                      *(undefined4 *)(param_1[7] + 0xbfc) = 1;
                                                      iVar5 = FUN_003d4c00(puVar2,"while",5,0x5f);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(undefined4 *)(lVar8 + 0xc08) = 3;
                                                        *(char **)(lVar8 + 0xc00) = "asm";
                                                        *(undefined4 *)(param_1[7] + 0xc10) = 0x60;
                                                        *(undefined4 *)(param_1[7] + 0xc14) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xc18) = 2;
                                                        *(undefined4 *)(param_1[7] + 0xc1c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"asm",3,0x60);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0xc20) = "class";
                                                          *(undefined4 *)(lVar8 + 0xc28) = 5;
                                                          *(undefined4 *)(param_1[7] + 0xc30) = 0x61
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xc34) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xc38) = 2;
                                                          *(undefined4 *)(param_1[7] + 0xc3c) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"class",5,0x61
                                                                              );
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xc40) = "union";
                                                            *(undefined4 *)(lVar8 + 0xc48) = 5;
                                                            *(undefined4 *)(param_1[7] + 0xc50) =
                                                                 0x62;
                                                            *(undefined4 *)(param_1[7] + 0xc54) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xc58) = 2;
                                                            *(undefined4 *)(param_1[7] + 0xc5c) = 2;
                                                            iVar5 = FUN_003d4c00(puVar2,"union",5,
                                                                                 0x62);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(undefined1 **)(lVar8 + 0xc60) =
                                                                   &LAB_011b5d20;
                                                              *(undefined4 *)(lVar8 + 0xc68) = 4;
                                                              *(undefined4 *)(param_1[7] + 0xc70) =
                                                                   99;
                                                              *(undefined4 *)(param_1[7] + 0xc74) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xc78) =
                                                                   2;
                                                              *(undefined4 *)(param_1[7] + 0xc7c) =
                                                                   2;
                                                              iVar5 = FUN_003d4c00(puVar2,&
                                                  LAB_011b5d20,4,99);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined4 *)(lVar8 + 0xc88) = 7;
                                                    *(char **)(lVar8 + 0xc80) = "typedef";
                                                    *(undefined4 *)(param_1[7] + 0xc90) = 100;
                                                    *(undefined4 *)(param_1[7] + 0xc94) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xc98) = 2;
                                                    *(undefined4 *)(param_1[7] + 0xc9c) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"typedef",7,100);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined4 *)(lVar8 + 0xca8) = 8;
                                                      *(char **)(lVar8 + 0xca0) = "template";
                                                      *(undefined4 *)(param_1[7] + 0xcb0) = 0x65;
                                                      *(undefined4 *)(param_1[7] + 0xcb4) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xcb8) = 2;
                                                      *(undefined4 *)(param_1[7] + 0xcbc) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"template",8,0x65)
                                                      ;
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0xcc0) = "this";
                                                        *(undefined4 *)(lVar8 + 0xcc8) = 4;
                                                        *(undefined4 *)(param_1[7] + 0xcd0) = 0x66;
                                                        *(undefined4 *)(param_1[7] + 0xcd4) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xcd8) = 2;
                                                        *(undefined4 *)(param_1[7] + 0xcdc) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"this",4,0x66);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0xce0) = "packed";
                                                          *(undefined4 *)(lVar8 + 0xce8) = 6;
                                                          *(undefined4 *)(param_1[7] + 0xcf0) = 0x67
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xcf4) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xcf8) = 2;
                                                          *(undefined4 *)(param_1[7] + 0xcfc) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"packed",6,
                                                                               0x67);
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(undefined **)(lVar8 + 0xd00) =
                                                                 &DAT_011b5d30;
                                                            *(undefined4 *)(lVar8 + 0xd08) = 4;
                                                            *(undefined4 *)(param_1[7] + 0xd10) =
                                                                 0x68;
                                                            *(undefined4 *)(param_1[7] + 0xd14) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xd18) = 2;
                                                            *(undefined4 *)(param_1[7] + 0xd1c) = 2;
                                                            iVar5 = FUN_003d4c00(puVar2,&
                                                  DAT_011b5d30,4,0x68);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(char **)(lVar8 + 0xd20) = "switch";
                                                    *(undefined4 *)(lVar8 + 0xd28) = 6;
                                                    *(undefined4 *)(param_1[7] + 0xd30) = 0x69;
                                                    *(undefined4 *)(param_1[7] + 0xd34) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xd38) = 2;
                                                    *(undefined4 *)(param_1[7] + 0xd3c) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"switch",6,0x69);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined4 *)(lVar8 + 0xd48) = 7;
                                                      *(char **)(lVar8 + 0xd40) = "default";
                                                      *(undefined4 *)(param_1[7] + 0xd50) = 0x6a;
                                                      *(undefined4 *)(param_1[7] + 0xd54) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xd58) = 2;
                                                      *(undefined4 *)(param_1[7] + 0xd5c) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"default",7,0x6a);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0xd60) = "inline";
                                                        *(undefined4 *)(lVar8 + 0xd68) = 6;
                                                        *(undefined4 *)(param_1[7] + 0xd70) = 0x6b;
                                                        *(undefined4 *)(param_1[7] + 0xd74) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xd78) = 2;
                                                        *(undefined4 *)(param_1[7] + 0xd7c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"inline",6,0x6b)
                                                        ;
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0xd80) = "noinline";
                                                          *(undefined4 *)(lVar8 + 0xd88) = 8;
                                                          *(undefined4 *)(param_1[7] + 0xd90) = 0x6c
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xd94) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xd98) = 2;
                                                          *(undefined4 *)(param_1[7] + 0xd9c) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"noinline",8,
                                                                               0x6c);
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xda0) = "public";
                                                            *(undefined4 *)(lVar8 + 0xda8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0xdb0) =
                                                                 0x6d;
                                                            *(undefined4 *)(param_1[7] + 0xdb4) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xdb8) = 2;
                                                            *(undefined4 *)(param_1[7] + 0xdbc) = 2;
                                                            iVar5 = FUN_003d4c00(puVar2,"public",6,
                                                                                 0x6d);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0xdc0) = "static";
                                                              *(undefined4 *)(lVar8 + 0xdc8) = 6;
                                                              *(undefined4 *)(param_1[7] + 0xdd0) =
                                                                   0x6e;
                                                              *(undefined4 *)(param_1[7] + 0xdd4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xdd8) =
                                                                   2;
                                                              *(undefined4 *)(param_1[7] + 0xddc) =
                                                                   2;
                                                              iVar5 = FUN_003d4c00(puVar2,"static",6
                                                                                   ,0x6e);
                                                              if (iVar5 != 0) {
                                                                lVar8 = param_1[7];
                                                                *(char **)(lVar8 + 0xde0) = "extern"
                                                                ;
                                                                *(undefined4 *)(lVar8 + 0xde8) = 6;
                                                                *(undefined4 *)(param_1[7] + 0xdf0)
                                                                     = 0x6f;
                                                                *(undefined4 *)(param_1[7] + 0xdf4)
                                                                     = 0;
                                                                *(undefined4 *)(param_1[7] + 0xdf8)
                                                                     = 2;
                                                                *(undefined4 *)(param_1[7] + 0xdfc)
                                                                     = 2;
                                                                iVar5 = FUN_003d4c00(puVar2,"extern"
                                                                                     ,6,0x6f);
                                                                if (iVar5 != 0) {
                                                                  lVar8 = param_1[7];
                                                                  *(undefined4 *)(lVar8 + 0xe08) = 8
                                                                  ;
                                                                  *(char **)(lVar8 + 0xe00) =
                                                                       "external";
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xe10) = 0x70;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xe14) = 0;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xe18) = 2;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xe1c) = 2;
                                                                  iVar5 = FUN_003d4c00(puVar2,
                                                  "external",8,0x70);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined4 *)(lVar8 + 0xe28) = 9;
                                                    *(char **)(lVar8 + 0xe20) = "interface";
                                                    *(undefined4 *)(param_1[7] + 0xe30) = 0x71;
                                                    *(undefined4 *)(param_1[7] + 0xe34) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xe38) = 2;
                                                    *(undefined4 *)(param_1[7] + 0xe3c) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"interface",9,0x71);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined **)(lVar8 + 0xe40) = &DAT_011b5d98
                                                      ;
                                                      *(undefined4 *)(lVar8 + 0xe48) = 4;
                                                      *(undefined4 *)(param_1[7] + 0xe50) = 0x72;
                                                      *(undefined4 *)(param_1[7] + 0xe54) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xe58) = 2;
                                                      *(undefined4 *)(param_1[7] + 0xe5c) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,&DAT_011b5d98,4,
                                                                           0x72);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0xe60) = "long";
                                                        *(undefined4 *)(lVar8 + 0xe68) = 4;
                                                        *(undefined4 *)(param_1[7] + 0xe70) = 0x73;
                                                        *(undefined4 *)(param_1[7] + 0xe74) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xe78) = 2;
                                                        *(undefined4 *)(param_1[7] + 0xe7c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"long",4,0x73);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(undefined4 *)(lVar8 + 0xe88) = 5;
                                                          *(char **)(lVar8 + 0xe80) = "short";
                                                          *(undefined4 *)(param_1[7] + 0xe90) = 0x74
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xe94) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xe98) = 2;
                                                          *(undefined4 *)(param_1[7] + 0xe9c) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"short",5,0x74
                                                                              );
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xea0) = "double";
                                                            *(undefined4 *)(lVar8 + 0xea8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0xeb0) =
                                                                 0x75;
                                                            *(undefined4 *)(param_1[7] + 0xeb4) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xeb8) = 2;
                                                            *(undefined4 *)(param_1[7] + 0xebc) = 2;
                                                            iVar5 = FUN_003d4c00(puVar2,"double",6,
                                                                                 0x75);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(undefined **)(lVar8 + 0xec0) =
                                                                   &DAT_011b5db0;
                                                              *(undefined4 *)(lVar8 + 0xec8) = 4;
                                                              *(undefined4 *)(param_1[7] + 0xed0) =
                                                                   0x76;
                                                              *(undefined4 *)(param_1[7] + 0xed4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xed8) =
                                                                   2;
                                                              *(undefined4 *)(param_1[7] + 0xedc) =
                                                                   2;
                                                              iVar5 = FUN_003d4c00(puVar2,&
                                                  DAT_011b5db0,4,0x76);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(char **)(lVar8 + 0xee0) = "fixed";
                                                    *(undefined4 *)(lVar8 + 0xee8) = 5;
                                                    *(undefined4 *)(param_1[7] + 0xef0) = 0x77;
                                                    *(undefined4 *)(param_1[7] + 0xef4) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xef8) = 2;
                                                    *(undefined4 *)(param_1[7] + 0xefc) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"fixed",5,0x77);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0xf00) = "unsigned";
                                                      *(undefined4 *)(lVar8 + 0xf08) = 8;
                                                      *(undefined4 *)(param_1[7] + 0xf10) = 0x78;
                                                      *(undefined4 *)(param_1[7] + 0xf14) = 0;
                                                      *(undefined4 *)(param_1[7] + 0xf18) = 2;
                                                      *(undefined4 *)(param_1[7] + 0xf1c) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"unsigned",8,0x78)
                                                      ;
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(undefined4 *)(lVar8 + 0xf28) = 6;
                                                        *(char **)(lVar8 + 0xf20) = "superp";
                                                        *(undefined4 *)(param_1[7] + 0xf30) = 0x79;
                                                        *(undefined4 *)(param_1[7] + 0xf34) = 0;
                                                        *(undefined4 *)(param_1[7] + 0xf38) = 2;
                                                        *(undefined4 *)(param_1[7] + 0xf3c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"superp",6,0x79)
                                                        ;
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0xf40) = "input";
                                                          *(undefined4 *)(lVar8 + 0xf48) = 5;
                                                          *(undefined4 *)(param_1[7] + 0xf50) = 0x7a
                                                          ;
                                                          *(undefined4 *)(param_1[7] + 0xf54) = 0;
                                                          *(undefined4 *)(param_1[7] + 0xf58) = 2;
                                                          *(undefined4 *)(param_1[7] + 0xf5c) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"input",5,0x7a
                                                                              );
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0xf60) = "output";
                                                            *(undefined4 *)(lVar8 + 0xf68) = 6;
                                                            *(undefined4 *)(param_1[7] + 0xf70) =
                                                                 0x7b;
                                                            *(undefined4 *)(param_1[7] + 0xf74) = 0;
                                                            *(undefined4 *)(param_1[7] + 0xf78) = 2;
                                                            *(undefined4 *)(param_1[7] + 0xf7c) = 2;
                                                            iVar5 = FUN_003d4c00(puVar2,"output",6,
                                                                                 0x7b);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0xf80) = "hvec2";
                                                              *(undefined4 *)(lVar8 + 0xf88) = 5;
                                                              *(undefined4 *)(param_1[7] + 0xf90) =
                                                                   0x7c;
                                                              *(undefined4 *)(param_1[7] + 0xf94) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0xf98) =
                                                                   2;
                                                              *(undefined4 *)(param_1[7] + 0xf9c) =
                                                                   2;
                                                              iVar5 = FUN_003d4c00(puVar2,"hvec2",5,
                                                                                   0x7c);
                                                              if (iVar5 != 0) {
                                                                lVar8 = param_1[7];
                                                                *(char **)(lVar8 + 4000) = "hvec3";
                                                                *(undefined4 *)(lVar8 + 0xfa8) = 5;
                                                                *(undefined4 *)(param_1[7] + 0xfb0)
                                                                     = 0x7d;
                                                                *(undefined4 *)(param_1[7] + 0xfb4)
                                                                     = 0;
                                                                *(undefined4 *)(param_1[7] + 0xfb8)
                                                                     = 2;
                                                                *(undefined4 *)(param_1[7] + 0xfbc)
                                                                     = 2;
                                                                iVar5 = FUN_003d4c00(puVar2,"hvec3",
                                                                                     5,0x7d);
                                                                if (iVar5 != 0) {
                                                                  lVar8 = param_1[7];
                                                                  *(char **)(lVar8 + 0xfc0) =
                                                                       "hvec4";
                                                                  *(undefined4 *)(lVar8 + 0xfc8) = 5
                                                                  ;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xfd0) = 0x7e;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xfd4) = 0;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xfd8) = 2;
                                                                  *(undefined4 *)
                                                                   (param_1[7] + 0xfdc) = 2;
                                                                  iVar5 = FUN_003d4c00(puVar2,
                                                  "hvec4",5,0x7e);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(char **)(lVar8 + 0xfe0) = "dvec2";
                                                    *(undefined4 *)(lVar8 + 0xfe8) = 5;
                                                    *(undefined4 *)(param_1[7] + 0xff0) = 0x7f;
                                                    *(undefined4 *)(param_1[7] + 0xff4) = 0;
                                                    *(undefined4 *)(param_1[7] + 0xff8) = 2;
                                                    *(undefined4 *)(param_1[7] + 0xffc) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"dvec2",5,0x7f);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0x1000) = "dvec3";
                                                      *(undefined4 *)(lVar8 + 0x1008) = 5;
                                                      *(undefined4 *)(param_1[7] + 0x1010) = 0x80;
                                                      *(undefined4 *)(param_1[7] + 0x1014) = 0;
                                                      *(undefined4 *)(param_1[7] + 0x1018) = 2;
                                                      *(undefined4 *)(param_1[7] + 0x101c) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"dvec3",5,0x80);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0x1020) = "dvec4";
                                                        *(undefined4 *)(lVar8 + 0x1028) = 5;
                                                        *(undefined4 *)(param_1[7] + 0x1030) = 0x81;
                                                        *(undefined4 *)(param_1[7] + 0x1034) = 0;
                                                        *(undefined4 *)(param_1[7] + 0x1038) = 2;
                                                        *(undefined4 *)(param_1[7] + 0x103c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"dvec4",5,0x81);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0x1040) = "fvec2";
                                                          *(undefined4 *)(lVar8 + 0x1048) = 5;
                                                          *(undefined4 *)(param_1[7] + 0x1050) =
                                                               0x82;
                                                          *(undefined4 *)(param_1[7] + 0x1054) = 0;
                                                          *(undefined4 *)(param_1[7] + 0x1058) = 2;
                                                          *(undefined4 *)(param_1[7] + 0x105c) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"fvec2",5,0x82
                                                                              );
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1060) = "fvec3";
                                                            *(undefined4 *)(lVar8 + 0x1068) = 5;
                                                            *(undefined4 *)(param_1[7] + 0x1070) =
                                                                 0x83;
                                                            *(undefined4 *)(param_1[7] + 0x1074) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1078) = 2
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x107c) = 2
                                                            ;
                                                            iVar5 = FUN_003d4c00(puVar2,"fvec3",5,
                                                                                 0x83);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1080) = "fvec4";
                                                              *(undefined4 *)(lVar8 + 0x1088) = 5;
                                                              *(undefined4 *)(param_1[7] + 0x1090) =
                                                                   0x84;
                                                              *(undefined4 *)(param_1[7] + 0x1094) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1098) =
                                                                   2;
                                                              *(undefined4 *)(param_1[7] + 0x109c) =
                                                                   2;
                                                              iVar5 = FUN_003d4c00(puVar2,"fvec4",5,
                                                                                   0x84);
                                                              if (iVar5 != 0) {
                                                                lVar8 = param_1[7];
                                                                *(undefined4 *)(lVar8 + 0x10a8) = 9;
                                                                *(char **)(lVar8 + 0x10a0) =
                                                                     "sampler1D";
                                                                *(undefined4 *)(param_1[7] + 0x10b0)
                                                                     = 0x85;
                                                                *(undefined4 *)(param_1[7] + 0x10b4)
                                                                     = 0;
                                                                *(undefined4 *)(param_1[7] + 0x10b8)
                                                                     = 2;
                                                                *(undefined4 *)(param_1[7] + 0x10bc)
                                                                     = 2;
                                                                iVar5 = FUN_003d4c00(puVar2,
                                                  "sampler1D",9,0x85);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(char **)(lVar8 + 0x10c0) = "sampler3D";
                                                    *(undefined4 *)(lVar8 + 0x10c8) = 9;
                                                    *(undefined4 *)(param_1[7] + 0x10d0) = 0x86;
                                                    *(undefined4 *)(param_1[7] + 0x10d4) = 0;
                                                    *(undefined4 *)(param_1[7] + 0x10d8) = 2;
                                                    *(undefined4 *)(param_1[7] + 0x10dc) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"sampler3D",9,0x86);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(undefined4 *)(lVar8 + 0x10e8) = 0xf;
                                                      *(char **)(lVar8 + 0x10e0) = "sampler1DShadow"
                                                      ;
                                                      *(undefined4 *)(param_1[7] + 0x10f0) = 0x87;
                                                      *(undefined4 *)(param_1[7] + 0x10f4) = 0;
                                                      *(undefined4 *)(param_1[7] + 0x10f8) = 2;
                                                      *(undefined4 *)(param_1[7] + 0x10fc) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"sampler1DShadow",
                                                                           0xf,0x87);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0x1100) =
                                                             "sampler2DShadow";
                                                        *(undefined4 *)(lVar8 + 0x1108) = 0xf;
                                                        *(undefined4 *)(param_1[7] + 0x1110) = 0x88;
                                                        *(undefined4 *)(param_1[7] + 0x1114) = 0;
                                                        *(undefined4 *)(param_1[7] + 0x1118) = 2;
                                                        *(undefined4 *)(param_1[7] + 0x111c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,
                                                  "sampler2DShadow",0xf,0x88);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined4 *)(lVar8 + 0x1128) = 0xd;
                                                    *(char **)(lVar8 + 0x1120) = "sampler2DRect";
                                                    *(undefined4 *)(param_1[7] + 0x1130) = 0x89;
                                                    *(undefined4 *)(param_1[7] + 0x1134) = 0;
                                                    *(undefined4 *)(param_1[7] + 0x1138) = 2;
                                                    *(undefined4 *)(param_1[7] + 0x113c) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"sampler2DRect",0xd,
                                                                         0x89);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0x1140) = "sampler3DRect";
                                                      *(undefined4 *)(lVar8 + 0x1148) = 0xd;
                                                      *(undefined4 *)(param_1[7] + 0x1150) = 0x8a;
                                                      *(undefined4 *)(param_1[7] + 0x1154) = 0;
                                                      *(undefined4 *)(param_1[7] + 0x1158) = 2;
                                                      *(undefined4 *)(param_1[7] + 0x115c) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"sampler3DRect",
                                                                           0xd,0x8a);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(undefined4 *)(lVar8 + 0x1168) = 0x13;
                                                        *(char **)(lVar8 + 0x1160) =
                                                             "sampler2DRectShadow";
                                                        *(undefined4 *)(param_1[7] + 0x1170) = 0x8b;
                                                        *(undefined4 *)(param_1[7] + 0x1174) = 0;
                                                        *(undefined4 *)(param_1[7] + 0x1178) = 2;
                                                        *(undefined4 *)(param_1[7] + 0x117c) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,
                                                  "sampler2DRectShadow",0x13,0x8b);
                                                  if (iVar5 != 0) {
                                                    lVar8 = param_1[7];
                                                    *(undefined4 *)(lVar8 + 0x1188) = 6;
                                                    *(char **)(lVar8 + 0x1180) = "sizeof";
                                                    *(undefined4 *)(param_1[7] + 0x1190) = 0x8c;
                                                    *(undefined4 *)(param_1[7] + 0x1194) = 0;
                                                    *(undefined4 *)(param_1[7] + 0x1198) = 2;
                                                    *(undefined4 *)(param_1[7] + 0x119c) = 2;
                                                    iVar5 = FUN_003d4c00(puVar2,"sizeof",6,0x8c);
                                                    if (iVar5 != 0) {
                                                      lVar8 = param_1[7];
                                                      *(char **)(lVar8 + 0x11a0) = "cast";
                                                      *(undefined4 *)(lVar8 + 0x11a8) = 4;
                                                      *(undefined4 *)(param_1[7] + 0x11b0) = 0x8d;
                                                      *(undefined4 *)(param_1[7] + 0x11b4) = 0;
                                                      *(undefined4 *)(param_1[7] + 0x11b8) = 2;
                                                      *(undefined4 *)(param_1[7] + 0x11bc) = 2;
                                                      iVar5 = FUN_003d4c00(puVar2,"cast",4,0x8d);
                                                      if (iVar5 != 0) {
                                                        lVar8 = param_1[7];
                                                        *(char **)(lVar8 + 0x11c0) = "namespace";
                                                        *(undefined4 *)(lVar8 + 0x11c8) = 9;
                                                        *(undefined4 *)(param_1[7] + 0x11d0) = 0x8e;
                                                        *(undefined4 *)(param_1[7] + 0x11d4) = 0;
                                                        *(undefined4 *)(param_1[7] + 0x11d8) = 2;
                                                        *(undefined4 *)(param_1[7] + 0x11dc) = 2;
                                                        iVar5 = FUN_003d4c00(puVar2,"namespace",9,
                                                                             0x8e);
                                                        if (iVar5 != 0) {
                                                          lVar8 = param_1[7];
                                                          *(char **)(lVar8 + 0x11e0) = "using";
                                                          *(undefined4 *)(lVar8 + 0x11e8) = 5;
                                                          *(undefined4 *)(param_1[7] + 0x11f0) =
                                                               0x8f;
                                                          *(undefined4 *)(param_1[7] + 0x11f4) = 0;
                                                          *(undefined4 *)(param_1[7] + 0x11f8) = 2;
                                                          *(undefined4 *)(param_1[7] + 0x11fc) = 2;
                                                          iVar5 = FUN_003d4c00(puVar2,"using",5,0x8f
                                                                              );
                                                          if (iVar5 != 0) {
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x1208) = 6;
                                                            *(char **)(lVar8 + 0x1200) = "layout";
                                                            *(undefined4 *)(param_1[7] + 0x1210) =
                                                                 0x90;
                                                            *(undefined4 *)(param_1[7] + 0x1214) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1218) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x121c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1220) = "centroid";
                                                            *(undefined4 *)(lVar8 + 0x1228) = 8;
                                                            *(undefined4 *)(param_1[7] + 0x1230) =
                                                                 0x91;
                                                            *(undefined4 *)(param_1[7] + 0x1234) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1238) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x123c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1240) = "smooth";
                                                            *(undefined4 *)(lVar8 + 0x1248) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1250) =
                                                                 0x92;
                                                            *(undefined4 *)(param_1[7] + 0x1254) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1258) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x125c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined1 **)(lVar8 + 0x1260) =
                                                                 &LAB_011b5e98;
                                                            *(undefined4 *)(lVar8 + 0x1268) = 4;
                                                            *(undefined4 *)(param_1[7] + 0x1270) =
                                                                 0x93;
                                                            *(undefined4 *)(param_1[7] + 0x1274) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1278) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x127c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1280) = "mat2x2";
                                                            *(undefined4 *)(lVar8 + 0x1288) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1290) =
                                                                 0x94;
                                                            *(undefined4 *)(param_1[7] + 0x1294) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1298) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x129c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x12a0) = "mat2x3";
                                                            *(undefined4 *)(lVar8 + 0x12a8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x12b0) =
                                                                 0x95;
                                                            *(undefined4 *)(param_1[7] + 0x12b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x12c0) = "mat2x4";
                                                            *(undefined4 *)(lVar8 + 0x12c8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x12d0) =
                                                                 0x96;
                                                            *(undefined4 *)(param_1[7] + 0x12d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x12e0) = "mat3x2";
                                                            *(undefined4 *)(lVar8 + 0x12e8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x12f0) =
                                                                 0x97;
                                                            *(undefined4 *)(param_1[7] + 0x12f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x12fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1300) = "mat3x3";
                                                            *(undefined4 *)(lVar8 + 0x1308) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1310) =
                                                                 0x98;
                                                            *(undefined4 *)(param_1[7] + 0x1314) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1318) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x131c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1320) = "mat3x4";
                                                            *(undefined4 *)(lVar8 + 0x1328) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1330) =
                                                                 0x99;
                                                            *(undefined4 *)(param_1[7] + 0x1334) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1338) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x133c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1340) = "mat4x2";
                                                            *(undefined4 *)(lVar8 + 0x1348) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1350) =
                                                                 0x9a;
                                                            *(undefined4 *)(param_1[7] + 0x1354) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1358) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x135c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1360) = "mat4x3";
                                                            *(undefined4 *)(lVar8 + 0x1368) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1370) =
                                                                 0x9b;
                                                            *(undefined4 *)(param_1[7] + 0x1374) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1378) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x137c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1380) = "mat4x4";
                                                            *(undefined4 *)(lVar8 + 5000) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1390) =
                                                                 0x9c;
                                                            *(undefined4 *)(param_1[7] + 0x1394) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1398) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x139c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined **)(lVar8 + 0x13a0) =
                                                                 &DAT_01095f68;
                                                            *(undefined4 *)(lVar8 + 0x13a8) = 4;
                                                            *(undefined4 *)(param_1[7] + 0x13b0) =
                                                                 0x9d;
                                                            *(undefined4 *)(param_1[7] + 0x13b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x13c0) = "uvec2";
                                                            *(undefined4 *)(lVar8 + 0x13c8) = 5;
                                                            *(undefined4 *)(param_1[7] + 0x13d0) =
                                                                 0x9e;
                                                            *(undefined4 *)(param_1[7] + 0x13d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x13e0) = "uvec3";
                                                            *(undefined4 *)(lVar8 + 0x13e8) = 5;
                                                            *(undefined4 *)(param_1[7] + 0x13f0) =
                                                                 0x9f;
                                                            *(undefined4 *)(param_1[7] + 0x13f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x13fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1400) = "uvec4";
                                                            *(undefined4 *)(lVar8 + 0x1408) = 5;
                                                            *(undefined4 *)(param_1[7] + 0x1410) =
                                                                 0xa0;
                                                            *(undefined4 *)(param_1[7] + 0x1414) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1418) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x141c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1420) =
                                                                 "samplerCubeShadow";
                                                            *(undefined4 *)(lVar8 + 0x1428) = 0x11;
                                                            *(undefined4 *)(param_1[7] + 0x1430) =
                                                                 0xa1;
                                                            *(undefined4 *)(param_1[7] + 0x1434) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1438) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x143c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1440) =
                                                                 "sampler2DArray";
                                                            *(undefined4 *)(lVar8 + 0x1448) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1450) =
                                                                 0xa2;
                                                            *(undefined4 *)(param_1[7] + 0x1454) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1458) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x145c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1460) =
                                                                 "sampler2DArrayShadow";
                                                            *(undefined4 *)(lVar8 + 0x1468) = 0x14;
                                                            *(undefined4 *)(param_1[7] + 0x1470) =
                                                                 0xa3;
                                                            *(undefined4 *)(param_1[7] + 0x1474) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1478) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x147c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x1488) = 10;
                                                            *(char **)(lVar8 + 0x1480) =
                                                                 "isampler2D";
                                                            *(undefined4 *)(param_1[7] + 0x1490) =
                                                                 0xa4;
                                                            *(undefined4 *)(param_1[7] + 0x1494) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1498) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x149c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x14a0) =
                                                                 "isampler3D";
                                                            *(undefined4 *)(lVar8 + 0x14a8) = 10;
                                                            *(undefined4 *)(param_1[7] + 0x14b0) =
                                                                 0xa5;
                                                            *(undefined4 *)(param_1[7] + 0x14b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x14c8) = 0xc;
                                                            *(char **)(lVar8 + 0x14c0) =
                                                                 "isamplerCube";
                                                            *(undefined4 *)(param_1[7] + 0x14d0) =
                                                                 0xa6;
                                                            *(undefined4 *)(param_1[7] + 0x14d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x14e0) =
                                                                 "isampler2DArray";
                                                            *(undefined4 *)(lVar8 + 0x14e8) = 0xf;
                                                            *(undefined4 *)(param_1[7] + 0x14f0) =
                                                                 0xa7;
                                                            *(undefined4 *)(param_1[7] + 0x14f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x14fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x1508) = 10;
                                                            *(char **)(lVar8 + 0x1500) =
                                                                 "usampler2D";
                                                            *(undefined4 *)(param_1[7] + 0x1510) =
                                                                 0xa8;
                                                            *(undefined4 *)(param_1[7] + 0x1514) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1518) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x151c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1520) =
                                                                 "usampler3D";
                                                            *(undefined4 *)(lVar8 + 0x1528) = 10;
                                                            *(undefined4 *)(param_1[7] + 0x1530) =
                                                                 0xa9;
                                                            *(undefined4 *)(param_1[7] + 0x1534) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1538) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x153c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1540) =
                                                                 "usamplerCube";
                                                            *(undefined4 *)(lVar8 + 0x1548) = 0xc;
                                                            *(undefined4 *)(param_1[7] + 0x1550) =
                                                                 0xaa;
                                                            *(undefined4 *)(param_1[7] + 0x1554) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1558) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x155c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1560) =
                                                                 "usampler2DArray";
                                                            *(undefined4 *)(lVar8 + 0x1568) = 0xf;
                                                            *(undefined4 *)(param_1[7] + 0x1570) =
                                                                 0xab;
                                                            *(undefined4 *)(param_1[7] + 0x1574) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1578) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x157c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1580) = "resource";
                                                            *(undefined4 *)(lVar8 + 0x1588) = 8;
                                                            *(undefined4 *)(param_1[7] + 0x1590) =
                                                                 0xac;
                                                            *(undefined4 *)(param_1[7] + 0x1594) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1598) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x159c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x15a0) =
                                                                 "noperspective";
                                                            *(undefined4 *)(lVar8 + 0x15a8) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 0x15b0) =
                                                                 0xad;
                                                            *(undefined4 *)(param_1[7] + 0x15b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x15c0) = "patch";
                                                            *(undefined4 *)(lVar8 + 0x15c8) = 5;
                                                            *(undefined4 *)(param_1[7] + 0x15d0) =
                                                                 0xae;
                                                            *(undefined4 *)(param_1[7] + 0x15d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x15e0) = "sample";
                                                            *(undefined4 *)(lVar8 + 0x15e8) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x15f0) =
                                                                 0xaf;
                                                            *(undefined4 *)(param_1[7] + 0x15f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x15fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1600) =
                                                                 "subroutine";
                                                            *(undefined4 *)(lVar8 + 0x1608) = 10;
                                                            *(undefined4 *)(param_1[7] + 0x1610) =
                                                                 0xb0;
                                                            *(undefined4 *)(param_1[7] + 0x1614) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1618) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x161c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1620) = "common";
                                                            *(undefined4 *)(lVar8 + 0x1628) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1630) =
                                                                 0xb1;
                                                            *(undefined4 *)(param_1[7] + 0x1634) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1638) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x163c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x1648) = 9;
                                                            *(char **)(lVar8 + 0x1640) = "partition"
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1650) =
                                                                 0xb2;
                                                            *(undefined4 *)(param_1[7] + 0x1654) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1658) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x165c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1660) = "active";
                                                            *(undefined4 *)(lVar8 + 0x1668) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1670) =
                                                                 0xb3;
                                                            *(undefined4 *)(param_1[7] + 0x1674) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1678) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x167c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1680) = "filter";
                                                            *(undefined4 *)(lVar8 + 0x1688) = 6;
                                                            *(undefined4 *)(param_1[7] + 0x1690) =
                                                                 0xb4;
                                                            *(undefined4 *)(param_1[7] + 0x1694) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1698) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x169c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x16a0) = "image1D";
                                                            *(undefined4 *)(lVar8 + 0x16a8) = 7;
                                                            *(undefined4 *)(param_1[7] + 0x16b0) =
                                                                 0xb5;
                                                            *(undefined4 *)(param_1[7] + 0x16b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x16c8) = 8;
                                                            *(char **)(lVar8 + 0x16c0) = "iimage1D";
                                                            *(undefined4 *)(param_1[7] + 0x16d0) =
                                                                 0xb6;
                                                            *(undefined4 *)(param_1[7] + 0x16d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x16e0) = "uimage1D";
                                                            *(undefined4 *)(lVar8 + 0x16e8) = 8;
                                                            *(undefined4 *)(param_1[7] + 0x16f0) =
                                                                 0xb7;
                                                            *(undefined4 *)(param_1[7] + 0x16f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x16fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1700) =
                                                                 "image1DArray";
                                                            *(undefined4 *)(lVar8 + 0x1708) = 0xc;
                                                            *(undefined4 *)(param_1[7] + 0x1710) =
                                                                 0xb8;
                                                            *(undefined4 *)(param_1[7] + 0x1714) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1718) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x171c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1720) =
                                                                 "iimage1DArray";
                                                            *(undefined4 *)(lVar8 + 0x1728) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 0x1730) =
                                                                 0xb9;
                                                            *(undefined4 *)(param_1[7] + 0x1734) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1738) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x173c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1740) =
                                                                 "uimage1DArray";
                                                            *(undefined4 *)(lVar8 + 0x1748) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 0x1750) =
                                                                 0xba;
                                                            *(undefined4 *)(param_1[7] + 0x1754) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1758) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x175c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1760) =
                                                                 "image1DShadow";
                                                            *(undefined4 *)(lVar8 + 0x1768) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 6000) =
                                                                 0xbb;
                                                            *(undefined4 *)(param_1[7] + 0x1774) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1778) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x177c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1780) =
                                                                 "image2DShadow";
                                                            *(undefined4 *)(lVar8 + 0x1788) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 0x1790) =
                                                                 0xbc;
                                                            *(undefined4 *)(param_1[7] + 0x1794) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1798) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x179c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x17a8) = 0x12;
                                                            *(char **)(lVar8 + 0x17a0) =
                                                                 "image1DArrayShadow";
                                                            *(undefined4 *)(param_1[7] + 0x17b0) =
                                                                 0xbd;
                                                            *(undefined4 *)(param_1[7] + 0x17b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x17c0) =
                                                                 "image2DArrayShadow";
                                                            *(undefined4 *)(lVar8 + 0x17c8) = 0x12;
                                                            *(undefined4 *)(param_1[7] + 0x17d0) =
                                                                 0xbe;
                                                            *(undefined4 *)(param_1[7] + 0x17d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x17e0) =
                                                                 "imageBuffer";
                                                            *(undefined4 *)(lVar8 + 0x17e8) = 0xb;
                                                            *(undefined4 *)(param_1[7] + 0x17f0) =
                                                                 0xbf;
                                                            *(undefined4 *)(param_1[7] + 0x17f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x17fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1800) =
                                                                 "iimageBuffer";
                                                            *(undefined4 *)(lVar8 + 0x1808) = 0xc;
                                                            *(undefined4 *)(param_1[7] + 0x1810) =
                                                                 0xc0;
                                                            *(undefined4 *)(param_1[7] + 0x1814) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1818) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x181c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1820) =
                                                                 "uimageBuffer";
                                                            *(undefined4 *)(lVar8 + 0x1828) = 0xc;
                                                            *(undefined4 *)(param_1[7] + 0x1830) =
                                                                 0xc1;
                                                            *(undefined4 *)(param_1[7] + 0x1834) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1838) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x183c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1840) =
                                                                 "sampler1DArray";
                                                            *(undefined4 *)(lVar8 + 0x1848) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1850) =
                                                                 0xc2;
                                                            *(undefined4 *)(param_1[7] + 0x1854) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1858) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x185c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1860) =
                                                                 "sampler1DArrayShadow";
                                                            *(undefined4 *)(lVar8 + 0x1868) = 0x14;
                                                            *(undefined4 *)(param_1[7] + 0x1870) =
                                                                 0xc3;
                                                            *(undefined4 *)(param_1[7] + 0x1874) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1878) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x187c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1880) =
                                                                 "isampler1D";
                                                            *(undefined4 *)(lVar8 + 0x1888) = 10;
                                                            *(undefined4 *)(param_1[7] + 0x1890) =
                                                                 0xc4;
                                                            *(undefined4 *)(param_1[7] + 0x1894) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1898) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x189c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x18a8) = 0xf;
                                                            *(char **)(lVar8 + 0x18a0) =
                                                                 "isampler1DArray";
                                                            *(undefined4 *)(param_1[7] + 0x18b0) =
                                                                 0xc5;
                                                            *(undefined4 *)(param_1[7] + 0x18b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x18c0) =
                                                                 "usampler1D";
                                                            *(undefined4 *)(lVar8 + 0x18c8) = 10;
                                                            *(undefined4 *)(param_1[7] + 0x18d0) =
                                                                 0xc6;
                                                            *(undefined4 *)(param_1[7] + 0x18d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x18e8) = 0xf;
                                                            *(char **)(lVar8 + 0x18e0) =
                                                                 "usampler1DArray";
                                                            *(undefined4 *)(param_1[7] + 0x18f0) =
                                                                 199;
                                                            *(undefined4 *)(param_1[7] + 0x18f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x18fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1900) =
                                                                 "isampler2DRect";
                                                            *(undefined4 *)(lVar8 + 0x1908) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1910) =
                                                                 200;
                                                            *(undefined4 *)(param_1[7] + 0x1914) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1918) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x191c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1920) =
                                                                 "usampler2DRect";
                                                            *(undefined4 *)(lVar8 + 0x1928) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1930) =
                                                                 0xc9;
                                                            *(undefined4 *)(param_1[7] + 0x1934) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1938) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x193c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1940) =
                                                                 "samplerBuffer";
                                                            *(undefined4 *)(lVar8 + 0x1948) = 0xd;
                                                            *(undefined4 *)(param_1[7] + 0x1950) =
                                                                 0xca;
                                                            *(undefined4 *)(param_1[7] + 0x1954) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1958) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x195c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1960) =
                                                                 "isamplerBuffer";
                                                            *(undefined4 *)(lVar8 + 0x1968) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1970) =
                                                                 0xcb;
                                                            *(undefined4 *)(param_1[7] + 0x1974) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1978) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x197c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1980) =
                                                                 "usamplerBuffer";
                                                            *(undefined4 *)(lVar8 + 0x1988) = 0xe;
                                                            *(undefined4 *)(param_1[7] + 0x1990) =
                                                                 0xcc;
                                                            *(undefined4 *)(param_1[7] + 0x1994) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1998) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x199c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x19a0) =
                                                                 "sampler2DMSArray";
                                                            *(undefined4 *)(lVar8 + 0x19a8) = 0x10;
                                                            *(undefined4 *)(param_1[7] + 0x19b0) =
                                                                 0xcd;
                                                            *(undefined4 *)(param_1[7] + 0x19b4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19b8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19bc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x19c8) = 0x11;
                                                            *(char **)(lVar8 + 0x19c0) =
                                                                 "isampler2DMSArray";
                                                            *(undefined4 *)(param_1[7] + 0x19d0) =
                                                                 0xce;
                                                            *(undefined4 *)(param_1[7] + 0x19d4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19d8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19dc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x19e0) =
                                                                 "usampler2DMSArray";
                                                            *(undefined4 *)(lVar8 + 0x19e8) = 0x11;
                                                            *(undefined4 *)(param_1[7] + 0x19f0) =
                                                                 0xcf;
                                                            *(undefined4 *)(param_1[7] + 0x19f4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19f8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x19fc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1a00) =
                                                                 "samplerOESExternal";
                                                            *(undefined4 *)(lVar8 + 0x1a08) = 0x12;
                                                            *(undefined4 *)(param_1[7] + 0x1a10) =
                                                                 0xd0;
                                                            *(undefined4 *)(param_1[7] + 0x1a14) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a18) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a1c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1a20) =
                                                                 "__pixel_localEXT";
                                                            *(undefined4 *)(lVar8 + 0x1a28) = 0x10;
                                                            *(undefined4 *)(param_1[7] + 0x1a30) =
                                                                 0xd1;
                                                            *(undefined4 *)(param_1[7] + 0x1a34) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a38) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a3c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1a40) =
                                                                 "__pixel_local_inEXT";
                                                            *(undefined4 *)(lVar8 + 0x1a48) = 0x13;
                                                            *(undefined4 *)(param_1[7] + 0x1a50) =
                                                                 0xd2;
                                                            *(undefined4 *)(param_1[7] + 0x1a54) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a58) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a5c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1a60) =
                                                                 "__pixel_local_outEXT";
                                                            *(undefined4 *)(lVar8 + 0x1a68) = 0x14;
                                                            *(undefined4 *)(param_1[7] + 0x1a70) =
                                                                 0xd3;
                                                            *(undefined4 *)(param_1[7] + 0x1a74) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a78) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a7c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(undefined4 *)(lVar8 + 0x1a88) = 8;
                                                            *(char **)(lVar8 + 0x1a80) = "coherent";
                                                            *(undefined4 *)(param_1[7] + 0x1a90) =
                                                                 0xd4;
                                                            *(undefined4 *)(param_1[7] + 0x1a94) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a98) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1a9c) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1aa0) = "restrict";
                                                            *(undefined4 *)(lVar8 + 0x1aa8) = 8;
                                                            *(undefined4 *)(param_1[7] + 0x1ab0) =
                                                                 0xd5;
                                                            *(undefined4 *)(param_1[7] + 0x1ab4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1ab8) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1abc) = 0
                                                            ;
                                                            lVar8 = param_1[7];
                                                            *(char **)(lVar8 + 0x1ac0) = "volatile";
                                                            *(undefined4 *)(lVar8 + 0x1ac8) = 8;
                                                            *(undefined4 *)(param_1[7] + 0x1ad0) =
                                                                 0xd6;
                                                            *(undefined4 *)(param_1[7] + 0x1ad4) = 0
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1ad8) = 2
                                                            ;
                                                            *(undefined4 *)(param_1[7] + 0x1adc) = 2
                                                            ;
                                                            iVar5 = FUN_003d4c00(puVar2,"volatile",8
                                                                                 ,0xd6);
                                                            if (iVar5 != 0) {
                                                              lVar8 = param_1[7];
                                                              *(undefined4 *)(lVar8 + 0x1ae8) = 8;
                                                              *(char **)(lVar8 + 0x1ae0) =
                                                                   "readonly";
                                                              *(undefined4 *)(param_1[7] + 0x1af0) =
                                                                   0xd7;
                                                              *(undefined4 *)(param_1[7] + 0x1af4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1af8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1afc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1b00) =
                                                                   "writeonly";
                                                              *(undefined4 *)(lVar8 + 0x1b08) = 9;
                                                              *(undefined4 *)(param_1[7] + 0x1b10) =
                                                                   0xd8;
                                                              *(undefined4 *)(param_1[7] + 0x1b14) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b18) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b1c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1b20) =
                                                                   "atomic_uint";
                                                              *(undefined4 *)(lVar8 + 0x1b28) = 0xb;
                                                              *(undefined4 *)(param_1[7] + 0x1b30) =
                                                                   0xd9;
                                                              *(undefined4 *)(param_1[7] + 0x1b34) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b38) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b3c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1b40) = "image2D"
                                                              ;
                                                              *(undefined4 *)(lVar8 + 0x1b48) = 7;
                                                              *(undefined4 *)(param_1[7] + 0x1b50) =
                                                                   0xda;
                                                              *(undefined4 *)(param_1[7] + 0x1b54) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 7000) = 0
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1b5c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1b60) =
                                                                   "iimage2D";
                                                              *(undefined4 *)(lVar8 + 0x1b68) = 8;
                                                              *(undefined4 *)(param_1[7] + 0x1b70) =
                                                                   0xdb;
                                                              *(undefined4 *)(param_1[7] + 0x1b74) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b78) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b7c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1b80) =
                                                                   "uimage2D";
                                                              *(undefined4 *)(lVar8 + 0x1b88) = 8;
                                                              *(undefined4 *)(param_1[7] + 0x1b90) =
                                                                   0xdc;
                                                              *(undefined4 *)(param_1[7] + 0x1b94) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b98) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1b9c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ba0) =
                                                                   "image2DArray";
                                                              *(undefined4 *)(lVar8 + 0x1ba8) = 0xc;
                                                              *(undefined4 *)(param_1[7] + 0x1bb0) =
                                                                   0xdd;
                                                              *(undefined4 *)(param_1[7] + 0x1bb4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bb8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bbc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1bc0) =
                                                                   "iimage2DArray";
                                                              *(undefined4 *)(lVar8 + 0x1bc8) = 0xd;
                                                              *(undefined4 *)(param_1[7] + 0x1bd0) =
                                                                   0xde;
                                                              *(undefined4 *)(param_1[7] + 0x1bd4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bd8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bdc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1be0) =
                                                                   "uimage2DArray";
                                                              *(undefined4 *)(lVar8 + 0x1be8) = 0xd;
                                                              *(undefined4 *)(param_1[7] + 0x1bf0) =
                                                                   0xdf;
                                                              *(undefined4 *)(param_1[7] + 0x1bf4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bf8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1bfc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1c00) = "image3D"
                                                              ;
                                                              *(undefined4 *)(lVar8 + 0x1c08) = 7;
                                                              *(undefined4 *)(param_1[7] + 0x1c10) =
                                                                   0xe0;
                                                              *(undefined4 *)(param_1[7] + 0x1c14) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c18) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c1c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1c20) =
                                                                   "iimage3D";
                                                              *(undefined4 *)(lVar8 + 0x1c28) = 8;
                                                              *(undefined4 *)(param_1[7] + 0x1c30) =
                                                                   0xe1;
                                                              *(undefined4 *)(param_1[7] + 0x1c34) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c38) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c3c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1c40) =
                                                                   "uimage3D";
                                                              *(undefined4 *)(lVar8 + 0x1c48) = 8;
                                                              *(undefined4 *)(param_1[7] + 0x1c50) =
                                                                   0xe2;
                                                              *(undefined4 *)(param_1[7] + 0x1c54) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c58) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c5c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1c60) =
                                                                   "imageCube";
                                                              *(undefined4 *)(lVar8 + 0x1c68) = 9;
                                                              *(undefined4 *)(param_1[7] + 0x1c70) =
                                                                   0xe3;
                                                              *(undefined4 *)(param_1[7] + 0x1c74) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c78) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c7c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1c80) =
                                                                   "iimageCube";
                                                              *(undefined4 *)(lVar8 + 0x1c88) = 10;
                                                              *(undefined4 *)(param_1[7] + 0x1c90) =
                                                                   0xe4;
                                                              *(undefined4 *)(param_1[7] + 0x1c94) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c98) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1c9c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ca0) =
                                                                   "uimageCube";
                                                              *(undefined4 *)(lVar8 + 0x1ca8) = 10;
                                                              *(undefined4 *)(param_1[7] + 0x1cb0) =
                                                                   0xe5;
                                                              *(undefined4 *)(param_1[7] + 0x1cb4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cb8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cbc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1cc0) =
                                                                   "sampler2DMS";
                                                              *(undefined4 *)(lVar8 + 0x1cc8) = 0xb;
                                                              *(undefined4 *)(param_1[7] + 0x1cd0) =
                                                                   0xe6;
                                                              *(undefined4 *)(param_1[7] + 0x1cd4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cd8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cdc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ce0) =
                                                                   "isampler2DMS";
                                                              *(undefined4 *)(lVar8 + 0x1ce8) = 0xc;
                                                              *(undefined4 *)(param_1[7] + 0x1cf0) =
                                                                   0xe7;
                                                              *(undefined4 *)(param_1[7] + 0x1cf4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cf8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1cfc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1d00) =
                                                                   "usampler2DMS";
                                                              *(undefined4 *)(lVar8 + 0x1d08) = 0xc;
                                                              *(undefined4 *)(param_1[7] + 0x1d10) =
                                                                   0xe8;
                                                              *(undefined4 *)(param_1[7] + 0x1d14) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d18) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d1c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1d20) = "buffer";
                                                              *(undefined4 *)(lVar8 + 0x1d28) = 6;
                                                              *(undefined4 *)(param_1[7] + 0x1d30) =
                                                                   0xe9;
                                                              *(undefined4 *)(param_1[7] + 0x1d34) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d38) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d3c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1d40) = "shared";
                                                              *(undefined4 *)(lVar8 + 0x1d48) = 6;
                                                              *(undefined4 *)(param_1[7] + 0x1d50) =
                                                                   0xea;
                                                              *(undefined4 *)(param_1[7] + 0x1d54) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d58) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d5c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1d60) =
                                                                   "samplerCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1d68) = 0x10
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1d70) =
                                                                   0xeb;
                                                              *(undefined4 *)(param_1[7] + 0x1d74) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d78) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d7c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1d80) =
                                                                   "samplerCubeArrayShadow";
                                                              *(undefined4 *)(lVar8 + 0x1d88) = 0x16
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1d90) =
                                                                   0xec;
                                                              *(undefined4 *)(param_1[7] + 0x1d94) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d98) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1d9c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1da0) =
                                                                   "isamplerCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1da8) = 0x11
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1db0) =
                                                                   0xed;
                                                              *(undefined4 *)(param_1[7] + 0x1db4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1db8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1dbc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1dc0) =
                                                                   "usamplerCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1dc8) = 0x11
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1dd0) =
                                                                   0xee;
                                                              *(undefined4 *)(param_1[7] + 0x1dd4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1dd8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1ddc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1de0) =
                                                                   "imageCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1de8) = 0xe;
                                                              *(undefined4 *)(param_1[7] + 0x1df0) =
                                                                   0xef;
                                                              *(undefined4 *)(param_1[7] + 0x1df4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1df8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1dfc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1e00) =
                                                                   "iimageCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1e08) = 0xf;
                                                              *(undefined4 *)(param_1[7] + 0x1e10) =
                                                                   0xf0;
                                                              *(undefined4 *)(param_1[7] + 0x1e14) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e18) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e1c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1e20) =
                                                                   "uimageCubeArray";
                                                              *(undefined4 *)(lVar8 + 0x1e28) = 0xf;
                                                              *(undefined4 *)(param_1[7] + 0x1e30) =
                                                                   0xf1;
                                                              *(undefined4 *)(param_1[7] + 0x1e34) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e38) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e3c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1e40) = "precise"
                                                              ;
                                                              *(undefined4 *)(lVar8 + 0x1e48) = 7;
                                                              *(undefined4 *)(param_1[7] + 0x1e50) =
                                                                   0xf2;
                                                              *(undefined4 *)(param_1[7] + 0x1e54) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e58) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e5c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1e60) =
                                                                   "__samplerExternal2DY2YEXT";
                                                              *(undefined4 *)(lVar8 + 0x1e68) = 0x19
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1e70) =
                                                                   0xf3;
                                                              *(undefined4 *)(param_1[7] + 0x1e74) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e78) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e7c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1e80) =
                                                                   "yuvCscStandardEXT";
                                                              *(undefined4 *)(lVar8 + 0x1e88) = 0x11
                                                              ;
                                                              *(undefined4 *)(param_1[7] + 0x1e90) =
                                                                   0xf4;
                                                              *(undefined4 *)(param_1[7] + 0x1e94) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e98) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1e9c) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ea0) =
                                                                   "undef_const";
                                                              *(undefined4 *)(lVar8 + 0x1ea8) = 0xb;
                                                              *(undefined4 *)(param_1[7] + 0x1eb0) =
                                                                   0xf5;
                                                              *(undefined4 *)(param_1[7] + 0x1eb4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1eb8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1ebc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ec0) =
                                                                   "c style comment";
                                                              *(undefined4 *)(lVar8 + 0x1ec8) = 0xf;
                                                              *(undefined4 *)(param_1[7] + 0x1ed0) =
                                                                   0xf6;
                                                              *(undefined4 *)(param_1[7] + 0x1ed4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1ed8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1edc) =
                                                                   0;
                                                              lVar8 = param_1[7];
                                                              *(char **)(lVar8 + 0x1ee0) =
                                                                   "_UNKNOWN";
                                                              *(undefined4 *)(lVar8 + 0x1ee8) = 8;
                                                              *(undefined4 *)(param_1[7] + 0x1ef0) =
                                                                   0xf7;
                                                              *(undefined4 *)(param_1[7] + 0x1ef4) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1ef8) =
                                                                   0;
                                                              *(undefined4 *)(param_1[7] + 0x1efc) =
                                                                   0;
                                                              return 1;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00512fa0(param_1[0xb]);
  return 0;
}

