// 功能：功能未能确认；可见对 SSL_in_init 的调用。
// rea decompile_all
// name: FUN_00126628
// address: 0x126628
// body: available
// range: 0x126628-0x1268c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00126628(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  int local_c;
  ulong local_8;
  
  do {
    while( true ) {
      iVar6 = FUN_00122130(param_1);
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      iVar6 = FUN_00121594(param_1,*(long *)(param_1 + 0x5f2) + 0x38);
      if (iVar6 != 0) {
        return 1;
      }
      if ((param_1[0x209] == 0xf1) && (0xc < *(ulong *)(param_1 + 0x5da))) break;
      uVar7 = FUN_0012253c(param_1,0xd,*(undefined8 *)(param_1 + 0x212),0,1,&local_8);
      if ((int)uVar7 < 1) {
        return uVar7;
      }
      if (*(long *)(param_1 + 0x5da) == 0xd) {
        param_1[0x209] = 0xf1;
        pbVar9 = *(byte **)(param_1 + 0x5d8);
        if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
          (**(code **)(param_1 + 0x2e))
                    (0,0,0x100,pbVar9,0xd,param_1,*(undefined8 *)(param_1 + 0x30));
        }
        bVar1 = *pbVar9;
        param_1[0x359] = (uint)bVar1;
        bVar2 = pbVar9[1];
        bVar3 = pbVar9[2];
        *(ulong *)(param_1 + 0x368) =
             (ulong)((uint)(*(ushort *)(pbVar9 + 3) >> 8) |
                    (*(ushort *)(pbVar9 + 3) & 0xff00ff) << 8);
        *(undefined4 *)((long)param_1 + 0x17b2) = *(undefined4 *)(pbVar9 + 5);
        param_1[0x5ed] = *(uint *)(pbVar9 + 7);
        uVar4 = (uint)(*(ushort *)(pbVar9 + 0xb) >> 8) | (*(ushort *)(pbVar9 + 0xb) & 0xff00ff) << 8
        ;
        param_1[0x366] = 0;
        *(ulong *)(param_1 + 0x35a) = (ulong)uVar4;
        if ((((param_1[0x17c] != 0) || (bVar1 == 0x15)) || (*param_1 == (uint)CONCAT11(bVar2,bVar3))
            ) && (((((*param_1 ^ (uint)CONCAT11(bVar2,bVar3)) & 0xff00) == 0 && (uVar4 < 0x4541)) &&
                  ((*(long *)(param_1 + 0x144) == 0 ||
                   ((uVar5 = *(byte *)(*(long *)(param_1 + 0x144) + 0x288) - 1, 3 < (uVar5 & 0xff)
                    || ((ulong)uVar4 <= (ulong)(uint)(0x200 << (ulong)(uVar5 & 0x1f)))))))))) break;
        goto LAB_00126780;
      }
LAB_001266e0:
      param_1[0x5da] = 0;
      param_1[0x5db] = 0;
    }
    uVar10 = *(ulong *)(param_1 + 0x35a);
    if ((*(long *)(param_1 + 0x5da) - 0xdU < uVar10) &&
       ((iVar6 = FUN_0012253c(param_1,uVar10,uVar10,1,1,&local_8), iVar6 < 1 || (uVar10 != local_8))
       )) {
LAB_00126818:
      iVar6 = FUN_00143e0c(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      goto LAB_00126780;
    }
    param_1[0x209] = 0xf0;
    lVar8 = FUN_001220d0(param_1,param_1 + 0x358,&local_c);
    if (lVar8 == 0) {
      param_1[0x35a] = 0;
      param_1[0x35b] = 0;
      goto LAB_001266e0;
    }
    iVar6 = FUN_00120fd0(param_1,lVar8);
    if (iVar6 == 0) {
LAB_00126780:
      param_1[0x35a] = 0;
      param_1[0x35b] = 0;
      param_1[0x366] = 1;
      goto LAB_001266e0;
    }
    if (*(long *)(param_1 + 0x35a) != 0) {
      if (local_c == 0) {
        iVar6 = FUN_00126284(param_1,lVar8);
        if (iVar6 != 0) {
          return 1;
        }
        goto LAB_00126818;
      }
      iVar6 = SSL_in_init(param_1);
      if (((iVar6 != 0) || (iVar6 = FUN_00143e24(param_1), iVar6 != 0)) &&
         (iVar6 = FUN_001213f0(param_1,*(long *)(param_1 + 0x5f2) + 0x28,param_1 + 0x36a), iVar6 < 0
         )) {
        return 0xffffffff;
      }
      goto LAB_00126780;
    }
    param_1[0x366] = 1;
  } while( true );
}

