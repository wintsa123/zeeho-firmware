// 功能：功能未能确认；可见对 SBORROW4、memcmp 的调用。
// rea decompile_all
// name: FUN_0014c52c
// address: 0x14c52c
// body: available
// range: 0x14c52c-0x14c7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014c52c(int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  int *piVar9;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = *param_1;
  *param_1 = param_2;
  iVar4 = FUN_0013c02c(param_1,0x11,0x300,param_3,0,0);
  if (iVar4 == 0) {
    *param_1 = iVar1;
    return 0;
  }
  if ((param_1[0x138] == 0) || (*param_1 == 0x304)) {
    iVar4 = **(int **)(param_1 + 2);
    if (iVar4 == 0x10000) {
      piVar9 = &DAT_00178948;
    }
    else {
      if (iVar4 != 0x1ffff) {
        if (iVar4 == *param_1) {
          return 1;
        }
        uVar8 = 0x776;
        *param_1 = iVar1;
        goto LAB_0014c5a4;
      }
      piVar9 = &DAT_001788e8;
    }
    iVar4 = FUN_0014c1d4(param_1,&local_c,&local_8,&local_4);
    if (iVar4 == 0) {
      iVar4 = *param_1;
      uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x60);
      if ((uVar2 >> 3 & 1) == 0) {
        if (iVar4 < local_c) {
LAB_0014c684:
          uVar8 = 0x794;
          *param_1 = iVar1;
          goto LAB_0014c68c;
        }
        bVar3 = SBORROW4(local_8,iVar4);
        iVar5 = local_8 - iVar4;
      }
      else {
        if (iVar4 == 0x100) {
          iVar5 = 0xff00;
          if (local_c != 0x100) goto LAB_0014c67c;
        }
        else {
          iVar5 = iVar4;
          if (local_c == 0x100) {
            local_c = 0xff00;
          }
LAB_0014c67c:
          if (local_c < iVar5) goto LAB_0014c684;
        }
        iVar7 = local_8;
        if (local_8 == 0x100) {
          iVar7 = 0xff00;
        }
        bVar3 = SBORROW4(iVar5,iVar7);
        iVar5 = iVar5 - iVar7;
      }
      if (iVar5 < 0 != bVar3) {
        uVar8 = 0x79a;
        *param_1 = iVar1;
        goto LAB_0014c68c;
      }
      if (((uint)param_1[0x176] >> 7 & 1) == 0) {
        local_4 = local_8;
      }
      if (iVar4 == 0x303) {
        if ((local_4 < 0x304) ||
           (iVar5 = memcmp(&DAT_00158aa7,(void *)(*(long *)(param_1 + 0x2a) + 0xb0),8), iVar5 != 0))
        {
LAB_0014c774:
          for (; *piVar9 != 0; piVar9 = piVar9 + 6) {
            if ((*(code **)(piVar9 + 2) != (code *)0x0) && (*piVar9 == iVar4)) {
              uVar8 = (**(code **)(piVar9 + 2))();
              *(undefined8 *)(param_1 + 2) = uVar8;
              return 1;
            }
          }
          uVar8 = 0x7c6;
          *param_1 = iVar1;
LAB_0014c68c:
          FUN_0014345c(param_1,0x46,0x25f,0x102,"ssl/statem/statem_lib.c",uVar8);
          return 0;
        }
        uVar8 = 0x7aa;
        *param_1 = iVar1;
      }
      else {
        if (((((uVar2 & 8) != 0) || (0x302 < iVar4)) || (local_4 <= iVar4)) ||
           (iVar5 = memcmp("DOWNGRD",(void *)(*(long *)(param_1 + 0x2a) + 0xb0),8), iVar5 != 0))
        goto LAB_0014c774;
        uVar8 = 0x7b7;
        *param_1 = iVar1;
      }
      iVar4 = 0x175;
      uVar6 = 0x2f;
      goto LAB_0014c5b8;
    }
    uVar8 = 0x78d;
    *param_1 = iVar1;
  }
  else {
    uVar8 = 0x76c;
    *param_1 = iVar1;
LAB_0014c5a4:
    iVar4 = 0x10a;
  }
  uVar6 = 0x46;
LAB_0014c5b8:
  FUN_0014345c(param_1,uVar6,0x25f,iVar4,"ssl/statem/statem_lib.c",uVar8);
  return 0;
}

