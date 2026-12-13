// 功能：功能未能确认；可见对 memcmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011b548
// address: 0x11b548
// body: available
// range: 0x11b548-0x11b7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011b548(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pvVar7 = (void *)FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x82);
  if (pvVar7 != (void *)0x0) {
    iVar6 = memcmp(pvVar7,&DAT_00138879,2);
    if (iVar6 == 0) {
      iVar6 = memcmp((void *)((long)pvVar7 + 0x7c),&DAT_0013887c,2);
      if ((iVar6 != 0) &&
         (iVar6 = memcmp((void *)((long)pvVar7 + 0x7c),&DAT_0013887f,2), iVar6 != 0)) {
        return 1;
      }
      uVar1 = (*(uint *)((long)pvVar7 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)((long)pvVar7 + 0x14) & 0xff00ff) << 8;
      uVar9 = (ulong)(((uint)(*(ushort *)((long)pvVar7 + 0x1c) >> 8) |
                      (*(ushort *)((long)pvVar7 + 0x1c) & 0xff00ff) << 8) * 0x200 +
                     ((uint)(*(ushort *)((long)pvVar7 + 0x7e) >> 8) |
                     (*(ushort *)((long)pvVar7 + 0x7e) & 0xff00ff) << 8) *
                     (uVar1 >> 0x10 | uVar1 << 0x10));
      pvVar7 = (void *)FUN_0010fa74(param_1,uVar9 + *(long *)(param_2 + 0x10) * 0x400,0x200);
    }
    else {
      uVar9 = 0;
      pvVar7 = (void *)FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x200);
    }
    if (pvVar7 != (void *)0x0) {
      iVar6 = memcmp(pvVar7,&DAT_0013887c,2);
      if ((iVar6 != 0) && (iVar6 = memcmp(pvVar7,&DAT_0013887f,2), iVar6 != 0)) {
        return 1;
      }
      FUN_0011b494(param_1,(long)pvVar7 + 0x68);
      uVar1 = (*(uint *)((long)pvVar7 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)((long)pvVar7 + 0x28) & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if (uVar1 < 0x200) {
        return 1;
      }
      local_40 = *(undefined8 *)((long)pvVar7 + 0x120);
      uStack_38 = *(undefined8 *)((long)pvVar7 + 0x128);
      local_30 = *(undefined8 *)((long)pvVar7 + 0x130);
      uStack_28 = *(undefined8 *)((long)pvVar7 + 0x138);
      uVar2 = ((uint)local_40 & 0xff00ff00) >> 8 | ((uint)local_40 & 0xff00ff) << 8;
      local_20 = *(undefined8 *)((long)pvVar7 + 0x140);
      uStack_18 = *(undefined8 *)((long)pvVar7 + 0x148);
      local_10 = *(undefined8 *)((long)pvVar7 + 0x150);
      uStack_8 = *(undefined8 *)((long)pvVar7 + 0x158);
      lVar10 = FUN_0010fa74(param_1,uVar9 + (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) * (ulong)uVar1,
                            0x2000);
      if (lVar10 != 0) {
        uVar5 = (uint)(*(ushort *)(lVar10 + 0x20) >> 8) |
                (*(ushort *)(lVar10 + 0x20) & 0xff00ff) << 8;
        uVar2 = (*(uint *)(lVar10 + 0x18) & 0xff00ff00) >> 8 |
                (*(uint *)(lVar10 + 0x18) & 0xff00ff) << 8;
        uVar3 = (*(uint *)(lVar10 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(lVar10 + 0x14) & 0xff00ff) << 8;
        if (0x213 < uVar5 && (uVar3 >> 0x10 != 0 || (uVar3 & 0xffff) != 0)) {
          lVar10 = 0;
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = ((uVar2 >> 0x10 | uVar2 << 0x10) * uVar5) / uVar1;
          }
          while( true ) {
            uVar4 = (*(uint *)((long)&local_40 + lVar10) & 0xff00ff00) >> 8 |
                    (*(uint *)((long)&local_40 + lVar10) & 0xff00ff) << 8;
            uVar2 = *(uint *)((long)&local_40 + lVar10 + 4);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
            if (uVar2 == 0) break;
            if (uVar3 < uVar2) {
              lVar10 = FUN_0010fa74(param_1,uVar9 + ((ulong)uVar3 +
                                                    (ulong)(uVar4 >> 0x10 | uVar4 << 0x10)) *
                                                    (ulong)uVar1,uVar5);
              if (lVar10 != 0) {
                if (*(short *)(lVar10 + 10) == 0) {
                  return 0;
                }
                if (*(char *)(lVar10 + 8) != -1) {
                  return 0;
                }
                uVar1 = (*(uint *)(lVar10 + 0x10) & 0xff00ff00) >> 8 |
                        (*(uint *)(lVar10 + 0x10) & 0xff00ff) << 8;
                if ((uVar1 >> 0x10 | uVar1 << 0x10) != 1) {
                  return 0;
                }
                uVar1 = (uint)(*(ushort *)(lVar10 + 0x14) >> 8) |
                        (*(ushort *)(lVar10 + 0x14) & 0xff00ff) << 8;
                if (uVar1 < 0x100) {
                  FUN_0011ebb0(param_1,lVar10 + 0x16,(ulong)uVar1 << 1,0);
                  return 0;
                }
                return 0;
              }
              goto LAB_0011b6b0;
            }
            lVar10 = lVar10 + 8;
            uVar3 = uVar3 - uVar2;
            if (lVar10 == 0x40) {
              return 0;
            }
          }
        }
        return 0;
      }
LAB_0011b6b0:
      piVar8 = __errno_location();
      iVar6 = *piVar8;
      if (iVar6 == 0) {
        return 0;
      }
      goto LAB_0011b6bc;
    }
  }
  piVar8 = __errno_location();
  iVar6 = *piVar8;
  if (iVar6 == 0) {
    return 1;
  }
LAB_0011b6bc:
  return -iVar6;
}

