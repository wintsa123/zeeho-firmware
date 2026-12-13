// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00104ad4
// address: 0x104ad4
// body: available
// range: 0x104ad4-0x104d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00104ad4(long param_1,undefined8 *param_2,long param_3,char *param_4,undefined8 *param_5)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  pcVar7 = (char *)*param_2;
  if (*param_4 == '\0') {
    bVar2 = false;
    if (pcVar7 != (char *)0x0) {
      return 0x1c;
    }
  }
  else {
    if ((((pcVar7 != (char *)0x0) && (*pcVar7 == 'x')) && (pcVar7[1] == 'm')) && (pcVar7[2] == 'l'))
    {
      if (pcVar7[3] != 'n') {
        bVar2 = pcVar7[3] == '\0';
        goto LAB_00104ae4;
      }
      if ((pcVar7[4] == 's') && (pcVar7[5] == '\0')) {
        return 0x27;
      }
    }
    bVar2 = false;
  }
LAB_00104ae4:
  bVar4 = true;
  bVar3 = true;
  for (uVar9 = 0; cVar1 = param_4[uVar9], cVar1 != '\0'; uVar9 = uVar9 + 1) {
    if (bVar3 != false) {
      if (uVar9 < 0x25) {
        bVar3 = "http://www.w3.org/XML/1998/namespace"[uVar9] == cVar1;
      }
      else {
        bVar3 = false;
      }
    }
    if ((bVar4 & (bVar2 ^ 1U)) != 0) {
      if (uVar9 < 0x1e) {
        bVar4 = "http://www.w3.org/2000/xmlns/"[uVar9] == cVar1;
      }
      else {
        bVar4 = false;
      }
    }
  }
  iVar8 = (int)uVar9;
  if (iVar8 != 0x24) {
    bVar3 = false;
  }
  if (bVar2 != bVar3) {
    uVar5 = 0x28;
    if (bVar2 != false) {
      uVar5 = 0x26;
    }
    return uVar5;
  }
  if (iVar8 != 0x1d) {
    bVar4 = false;
  }
  if (bVar4 != false) {
    return 0x28;
  }
  puVar10 = *(undefined8 **)(param_1 + 0x2c8);
  if (*(char *)(param_1 + 0x37c) != '\0') {
    iVar8 = iVar8 + 1;
  }
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)(**(code **)(param_1 + 0x18))(0x30);
    if (puVar10 != (undefined8 *)0x0) {
      lVar6 = (**(code **)(param_1 + 0x18))((long)(iVar8 + 0x18));
      puVar10[4] = lVar6;
      if (lVar6 != 0) {
        *(int *)((long)puVar10 + 0x2c) = iVar8 + 0x18;
        goto LAB_00104c70;
      }
      (**(code **)(param_1 + 0x28))(puVar10);
    }
LAB_00104c58:
    uVar5 = 1;
  }
  else {
    if (*(int *)((long)puVar10 + 0x2c) < iVar8) {
      lVar6 = (**(code **)(param_1 + 0x20))(puVar10[4],(long)(iVar8 + 0x18));
      if (lVar6 == 0) goto LAB_00104c58;
      puVar10[4] = lVar6;
      *(int *)((long)puVar10 + 0x2c) = iVar8 + 0x18;
    }
    *(undefined8 *)(param_1 + 0x2c8) = puVar10[1];
LAB_00104c70:
    *(int *)(puVar10 + 5) = iVar8;
    memcpy((void *)puVar10[4],param_4,(long)iVar8);
    if (*(char *)(param_1 + 0x37c) != '\0') {
      *(char *)(puVar10[4] + (long)iVar8 + -1) = *(char *)(param_1 + 0x37c);
    }
    *puVar10 = param_2;
    puVar10[3] = param_3;
    puVar10[2] = param_2[1];
    if ((*param_4 == '\0') && (param_2 == (undefined8 *)(*(long *)(param_1 + 0x2a0) + 0x130))) {
      *(undefined8 *)(*(long *)(param_1 + 0x2a0) + 0x138) = 0;
    }
    else {
      param_2[1] = puVar10;
    }
    puVar10[1] = *param_5;
    *param_5 = puVar10;
    if ((param_3 != 0) && (*(code **)(param_1 + 200) != (code *)0x0)) {
      if (param_2[1] == 0) {
        param_4 = (char *)0x0;
      }
      (**(code **)(param_1 + 200))(*(undefined8 *)(param_1 + 8),*param_2,param_4);
    }
    uVar5 = 0;
  }
  return uVar5;
}

