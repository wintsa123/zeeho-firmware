// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00103a1c
// address: 0x103a1c
// body: available
// range: 0x103a1c-0x103ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103a1c(long *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong __n;
  
  uVar6 = param_1[3] - 5U;
  if ((ulong)*(uint *)(param_1 + 10) < param_1[3] - 5U) {
    uVar6 = (ulong)*(uint *)(param_1 + 10);
  }
  iVar4 = *(int *)(*param_1 + 8);
  do {
    uVar9 = *(uint *)(*param_1 + 0x20);
    uVar8 = *(uint *)(*param_1 + 8);
    uVar10 = *(int *)((long)param_1 + 0x1734) + 0x2a >> 3;
    if (uVar9 < uVar10) {
LAB_00103e2c:
      bVar3 = false;
      goto LAB_00103c00;
    }
    uVar9 = uVar9 - uVar10;
    uVar2 = *(int *)((long)param_1 + 0xac) - (int)param_1[0x13];
    uVar10 = uVar2 + uVar8;
    if (0xfffe < (ulong)uVar8 + (ulong)uVar2) {
      uVar10 = 0xffff;
    }
    if (uVar9 < uVar10) {
      uVar10 = uVar9;
    }
    if ((uVar10 < (uint)uVar6) &&
       (((uVar10 == 0 && param_2 != 4 || (param_2 == 0)) || (uVar2 + uVar8 != uVar10))))
    goto LAB_00103e2c;
    bVar3 = uVar2 + uVar8 == uVar10;
    FUN_0010a00c(param_1,0,0,param_2 == 4 && bVar3);
    *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar10;
    bVar1 = (byte)(uVar10 >> 8);
    *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
    *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar10;
    *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
    FUN_00103110(*param_1);
    if (uVar2 != 0) {
      if (uVar10 < uVar2) {
        uVar2 = uVar10;
      }
      uVar10 = uVar10 - uVar2;
      __n = (ulong)uVar2;
      memcpy(*(void **)(*param_1 + 0x18),(void *)(param_1[0xc] + param_1[0x13]),__n);
      lVar5 = *param_1;
      *(ulong *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + __n;
      *(uint *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) - uVar2;
      *(ulong *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + __n;
      param_1[0x13] = param_1[0x13] + __n;
    }
    if (uVar10 != 0) {
      FUN_00102e54(*param_1,*(undefined8 *)(*param_1 + 0x18),uVar10);
      lVar5 = *param_1;
      *(ulong *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + (ulong)uVar10;
      *(ulong *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + (ulong)uVar10;
      *(uint *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) - uVar10;
    }
  } while (param_2 != 4 || !bVar3);
  bVar3 = true;
LAB_00103c00:
  uVar10 = iVar4 - (int)((long *)*param_1)[1];
  if (uVar10 != 0) {
    uVar9 = *(uint *)(param_1 + 10);
    __dest = (void *)param_1[0xc];
    if (uVar10 < uVar9) {
      uVar6 = (ulong)uVar10;
      if (param_1[0xd] - (ulong)*(uint *)((long)param_1 + 0xac) <= uVar6) {
        uVar8 = *(uint *)((long)param_1 + 0xac) - uVar9;
        *(uint *)((long)param_1 + 0xac) = uVar8;
        memcpy(__dest,(void *)((long)__dest + (ulong)uVar9),(ulong)uVar8);
        if (*(uint *)(param_1 + 0x2e5) < 2) {
          *(uint *)(param_1 + 0x2e5) = *(uint *)(param_1 + 0x2e5) + 1;
        }
      }
      memcpy((void *)(param_1[0xc] + (ulong)*(uint *)((long)param_1 + 0xac)),
             (void *)(*(long *)*param_1 - uVar6),uVar6);
      iVar4 = *(int *)((long)param_1 + 0xac) + uVar10;
    }
    else {
      *(undefined4 *)(param_1 + 0x2e5) = 2;
      memcpy(__dest,(void *)(*(long *)*param_1 - (ulong)uVar9),(ulong)uVar9);
      iVar4 = (int)param_1[10];
    }
    *(int *)((long)param_1 + 0xac) = iVar4;
    param_1[0x13] = (ulong)*(uint *)((long)param_1 + 0xac);
    uVar9 = (int)param_1[10] - *(int *)((long)param_1 + 0x172c);
    if (uVar10 < uVar9) {
      uVar9 = uVar10;
    }
    *(uint *)((long)param_1 + 0x172c) = uVar9 + *(int *)((long)param_1 + 0x172c);
  }
  uVar10 = *(uint *)((long)param_1 + 0xac);
  uVar6 = (ulong)uVar10;
  if ((ulong)param_1[0x2e7] < uVar6) {
    param_1[0x2e7] = uVar6;
  }
  if (bVar3) {
    uVar7 = 3;
  }
  else if ((((param_2 & 0xfffffffb) == 0) || (*(uint *)(*param_1 + 8) != 0)) ||
          (uVar6 != param_1[0x13])) {
    uVar9 = ((int)param_1[0xd] - uVar10) - 1;
    if (uVar9 < *(uint *)(*param_1 + 8)) {
      uVar6 = (ulong)*(uint *)(param_1 + 10);
      if ((long)uVar6 <= param_1[0x13]) {
        param_1[0x13] = param_1[0x13] - uVar6;
        uVar10 = uVar10 - *(uint *)(param_1 + 10);
        *(uint *)((long)param_1 + 0xac) = uVar10;
        memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + uVar6),(ulong)uVar10);
        if (*(uint *)(param_1 + 0x2e5) < 2) {
          *(uint *)(param_1 + 0x2e5) = *(uint *)(param_1 + 0x2e5) + 1;
        }
        uVar9 = uVar9 + (int)param_1[10];
      }
    }
    uVar10 = *(uint *)(*param_1 + 8);
    if (uVar9 < uVar10) {
      uVar10 = uVar9;
    }
    if (uVar10 != 0) {
      FUN_00102e54(*param_1,param_1[0xc] + (ulong)*(uint *)((long)param_1 + 0xac),uVar10);
      *(uint *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) + uVar10;
    }
    uVar10 = *(uint *)((long)param_1 + 0xac);
    if ((ulong)param_1[0x2e7] < (ulong)uVar10) {
      param_1[0x2e7] = (ulong)uVar10;
    }
    uVar6 = param_1[3] - (ulong)(uint)(*(int *)((long)param_1 + 0x1734) + 0x2a >> 3);
    if (0xffff < uVar6) {
      uVar6 = 0xffff;
    }
    uVar8 = (uint)uVar6;
    uVar10 = uVar10 - (int)param_1[0x13];
    uVar9 = *(uint *)(param_1 + 10);
    if (uVar8 < *(uint *)(param_1 + 10)) {
      uVar9 = uVar8;
    }
    if ((uVar9 <= uVar10) ||
       (((uVar10 != 0 || param_2 == 4 && (param_2 != 0)) &&
        ((*(int *)(*param_1 + 8) == 0 && (uVar10 <= uVar8)))))) {
      uVar6 = uVar6 & 0xffffffff;
      if (uVar10 < uVar8) {
        uVar6 = (ulong)uVar10;
      }
      if ((param_2 == 4) && (*(int *)(*param_1 + 8) == 0)) {
        bVar3 = uVar10 <= uVar8;
      }
      else {
        bVar3 = false;
      }
      FUN_0010a00c(param_1,param_1[0xc] + param_1[0x13],uVar6,bVar3);
      param_1[0x13] = param_1[0x13] + uVar6;
      FUN_00103110(*param_1);
      if (bVar3 != false) {
        return 2;
      }
    }
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

