// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0040963c
// address: 0x40963c
// body: available
// range: 0x40963c-0x4099b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040963c(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 auStack_100 [65];
  undefined1 local_bf;
  
  if (param_3 < 0x1d) {
    return;
  }
  if (*(long *)(param_1 + 0x80) - param_2 < 0x20) goto LAB_004099a4;
  uVar2 = *(uint *)(param_2 + 0x1c);
  (**(code **)(param_1 + 0x98))(param_1," vldb");
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  iVar3 = FUN_00407344(uVar2);
  if (iVar3 != 0) {
    FUN_004076dc(param_1,param_2);
    return;
  }
  pcVar7 = *(code **)(param_1 + 0x98);
  uVar4 = FUN_0046c6ac(&DAT_004a2040,"op#%d",uVar2);
  (*pcVar7)(param_1," call %s",uVar4);
  uVar1 = param_2 + 0x20;
  switch(uVar2) {
  case 0x1f5:
  case 0x205:
    if ((*(ulong *)(param_1 + 0x80) < 0x104) || (*(ulong *)(param_1 + 0x80) - 0x104 < uVar1)) break;
    lVar5 = 0;
    do {
      auStack_100[lVar5] = *(undefined1 *)(param_2 + lVar5 * 4 + 0x23);
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x41);
LAB_00409744:
    local_bf = 0;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
    FUN_0046bfb0(param_1,auStack_100,0);
LAB_0040985c:
    pcVar7 = *(code **)(param_1 + 0x98);
    pcVar6 = "\"";
    goto LAB_00409868;
  case 0x1f6:
  case 0x1f7:
  case 0x1fb:
  case 0x1fc:
  case 0x1fd:
  case 0x206:
    (**(code **)(param_1 + 0x98))(param_1," volid");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar2 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar2 < 3) {
          (**(code **)(param_1 + 0x98))(param_1," type %s",(&PTR_s_read_write_004a2270)[uVar2]);
          return;
        }
        return;
      }
    }
    break;
  case 0x1f8:
  case 0x207:
  case 0x20c:
  case 0x20f:
    if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) &&
       (uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8, uVar2 = uVar2 >> 0x10 | uVar2 << 0x10,
       uVar2 < 0x42)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      iVar3 = FUN_0046c14c(param_1,param_2 + 0x24,uVar2,*(undefined8 *)(param_1 + 0x80));
      if (iVar3 == 0) goto LAB_0040985c;
    }
    break;
  case 0x1f9:
    pcVar7 = *(code **)(param_1 + 0x98);
    pcVar6 = " bump";
    goto LAB_00409880;
  case 0x1fa:
  case 0x208:
    (**(code **)(param_1 + 0x98))(param_1," volid");
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x24U <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar2 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar2 < 3) {
          (**(code **)(param_1 + 0x98))(param_1," type %s",(&PTR_s_read_write_004a2270)[uVar2]);
        }
        if ((0x103 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 0x104)) {
          lVar5 = 0;
          do {
            auStack_100[lVar5] = *(undefined1 *)(param_2 + 0x28U + lVar5 * 4 + 3);
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x41);
          goto LAB_00409744;
        }
      }
    }
    break;
  case 0x1fe:
  case 0x209:
    pcVar6 = " index";
    pcVar7 = *(code **)(param_1 + 0x98);
LAB_00409880:
    (*pcVar7)(param_1,pcVar6);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar2 >> 0x10 | uVar2 << 0x10);
      return;
    }
    break;
  default:
    goto switchD_00409708_caseD_1ff;
  }
LAB_004099a4:
  pcVar6 = " [|vldb]";
  pcVar7 = *(code **)(param_1 + 0x98);
LAB_00409868:
  (*pcVar7)(param_1,pcVar6);
switchD_00409708_caseD_1ff:
  return;
}

