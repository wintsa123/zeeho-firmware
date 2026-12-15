// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015ff30
// address: 0x15ff30
// body: available
// range: 0x15ff30-0x160513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0015ff30(long param_1,uint param_2,uint param_3,undefined8 *param_4,ulong param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  size_t sVar5;
  uint *puVar6;
  undefined8 uVar7;
  void *__src;
  ulong uVar8;
  char *pcVar9;
  
  if ((long)param_5 < 0) {
    param_5 = 0;
  }
  if (0x2d < param_2) {
    return 0xffffffffffffffff;
  }
  uVar4 = (ulong)param_3;
  switch(param_2) {
  case 0:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x2a1);
    goto LAB_0015ff88;
  case 1:
    if (3 < param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    if (param_3 == 2) {
      uVar7 = *(undefined8 *)(param_1 + 0x2b8);
    }
    else if (param_3 == 3) {
      uVar7 = *(undefined8 *)(param_1 + 0x2c0);
    }
    else if (param_3 == 1) {
      uVar7 = *(undefined8 *)(param_1 + 0x2b0);
    }
    else {
      uVar7 = *(undefined8 *)(param_1 + 0x2a8);
    }
    goto LAB_0015ffd0;
  case 2:
    if (3 < param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    if (param_3 == 2) {
      uVar7 = *(undefined8 *)(param_1 + 0x2e8);
    }
    else if (param_3 == 3) {
      uVar7 = *(undefined8 *)(param_1 + 0x2f0);
    }
    else if (param_3 == 1) {
      uVar7 = *(undefined8 *)(param_1 + 0x2e0);
    }
    else {
      uVar7 = *(undefined8 *)(param_1 + 0x2d8);
    }
    goto LAB_0015ffd0;
  case 3:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x2a0);
    goto LAB_0015ff88;
  case 4:
    pcVar9 = *(char **)(param_1 + 0x218);
    goto LAB_0016005c;
  case 5:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x138);
    goto LAB_00160098;
  case 6:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x280);
    goto LAB_00160098;
  case 7:
    if (*(uint *)(param_1 + 0x280) <= param_3) {
      return 0xffffffffffffffff;
    }
    pcVar9 = *(char **)(*(long *)(param_1 + 0x288) + uVar4 * 8);
    sVar5 = strlen(pcVar9);
    uVar4 = sVar5 + 1;
    if (param_4 == (undefined8 *)0x0 || param_5 < uVar4) {
      return uVar4;
    }
    uVar8 = uVar4;
    goto LAB_001600f0;
  case 8:
    if (*(uint *)(param_1 + 0x280) <= param_3) {
      return 0xffffffffffffffff;
    }
    uVar8 = (ulong)(*(int *)(*(long *)(param_1 + 0x298) + uVar4 * 4) + 1);
    if (param_4 == (undefined8 *)0x0 || param_5 < uVar8) goto LAB_0016015c;
    __src = *(void **)(*(long *)(param_1 + 0x290) + uVar4 * 8);
    goto LAB_00160150;
  case 9:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x220);
    goto LAB_00160098;
  case 10:
    if (*(int *)(param_1 + 0x220) != 1) {
      return 0xffffffffffffffff;
    }
    if (*(uint *)(param_1 + 0x228) <= param_3) {
      return 0xffffffffffffffff;
    }
    pcVar9 = *(char **)(*(long *)(param_1 + 0x240) + uVar4 * 8);
    uVar4 = strlen(pcVar9);
    uVar8 = uVar4 + 1;
    if (param_4 == (undefined8 *)0x0 || param_5 < uVar8) {
      return uVar8;
    }
    sVar5 = uVar4;
LAB_001600f0:
    memcpy(param_4,pcVar9,uVar4);
    *(undefined1 *)((long)param_4 + sVar5) = 0;
    return uVar8;
  case 0xb:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x260);
    goto LAB_00160098;
  case 0xc:
    if (*(long *)(param_1 + 0x278) == 0) {
      if (*(uint *)(param_1 + 0x260) <= param_3) {
        return 0xffffffffffffffff;
      }
    }
    else {
      puVar6 = (uint *)FUN_00122608();
      if (puVar6 == (uint *)0x0) {
        return 0xffffffffffffffff;
      }
      uVar4 = (ulong)*puVar6;
    }
    uVar8 = (ulong)(*(int *)(*(long *)(param_1 + 0x270) + uVar4 * 4) + 1);
    if (param_4 == (undefined8 *)0x0 || param_5 < uVar8) goto LAB_0016015c;
    __src = *(void **)(*(long *)(param_1 + 0x268) + uVar4 * 8);
LAB_00160150:
    memcpy(param_4,__src,uVar8 - 1);
    *(undefined1 *)((long)param_4 + (uVar8 - 1)) = 0;
LAB_0016015c:
    if (uVar8 == 0) {
      return 0xffffffffffffffff;
    }
    return uVar8;
  case 0xd:
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + 0x1b8);
    break;
  case 0xe:
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + 0x1ba);
    break;
  case 0xf:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x140);
    goto LAB_0015ff88;
  case 0x10:
    if (*(byte *)(param_1 + 0x140) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x144);
    break;
  case 0x11:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    goto LAB_00160098;
  case 0x12:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x141);
    goto LAB_0015ff88;
  case 0x13:
    if (*(byte *)(param_1 + 0x141) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x160);
    break;
  case 0x14:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x142);
    goto LAB_0015ff88;
  case 0x15:
    if (*(byte *)(param_1 + 0x142) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x174);
    break;
  case 0x16:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x143);
    goto LAB_0015ff88;
  case 0x17:
    if (*(byte *)(param_1 + 0x143) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 400);
    break;
  case 0x18:
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x1a8);
    goto LAB_0015ffd0;
  case 0x19:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1b0);
    goto LAB_00160098;
  case 0x1a:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1bc);
    goto LAB_0015ff88;
  case 0x1b:
    if (*(byte *)(param_1 + 0x1bc) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x1c0);
    break;
  case 0x1c:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1bd);
    goto LAB_0015ff88;
  case 0x1d:
    if (*(byte *)(param_1 + 0x1bd) <= param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x1da);
    break;
  case 0x1e:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1be);
    goto LAB_0015ff88;
  case 0x1f:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1bf);
    goto LAB_0015ff88;
  case 0x20:
    if (1 < param_3) {
      return 0xffffffffffffffff;
    }
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + uVar4 * 2 + 0x210);
    break;
  case 0x21:
    if (param_4 == (undefined8 *)0x0 || param_5 < 4) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x13c);
LAB_00160098:
    *(undefined4 *)param_4 = uVar3;
    return 4;
  case 0x22:
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x208);
    goto LAB_0015ffd0;
  case 0x23:
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x200);
    goto LAB_0015ffd0;
  case 0x24:
    pcVar9 = *(char **)(param_1 + 0xf8);
    goto LAB_0016005c;
  case 0x25:
    pcVar9 = *(char **)(param_1 + 0x100);
    goto LAB_0016005c;
  case 0x26:
    pcVar9 = *(char **)(param_1 + 0x108);
    goto LAB_0016005c;
  case 0x27:
    pcVar9 = *(char **)(param_1 + 0x110);
    goto LAB_0016005c;
  case 0x28:
    pcVar9 = *(char **)(param_1 + 0x118);
LAB_0016005c:
    sVar5 = strlen(pcVar9);
    uVar4 = sVar5 + 1;
    if (param_4 == (undefined8 *)0x0 || param_5 < uVar4) {
      return uVar4;
    }
    memcpy(param_4,pcVar9,uVar4);
    return uVar4;
  case 0x29:
    if (param_4 == (undefined8 *)0x0 || param_5 == 0) {
      return 1;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x128);
LAB_0015ff88:
    *(undefined1 *)param_4 = uVar1;
    return 1;
  case 0x2a:
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + 0x12a);
    break;
  case 0x2b:
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + 300);
    break;
  case 0x2c:
    if (param_4 == (undefined8 *)0x0 || param_5 < 2) {
      return 2;
    }
    uVar2 = *(undefined2 *)(param_1 + 0x130);
    break;
  case 0x2d:
    if (param_4 == (undefined8 *)0x0 || param_5 < 8) {
      return 8;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x120);
LAB_0015ffd0:
    *param_4 = uVar7;
    return 8;
  }
  *(undefined2 *)param_4 = uVar2;
  return 2;
}

