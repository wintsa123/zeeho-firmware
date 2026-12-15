// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0049170c
// address: 0x49170c
// body: available
// range: 0x49170c-0x491a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x491754 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49192c to 0x49ca30 FUN_0049ca30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4919bc to 0x49d118 FUN_0049d118 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x491a60 to 0x4a02ec FUN_004a02ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x491a98 to 0x4908ac FUN_004908ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049170c(long param_1,undefined1 *param_2)

{
  void *__s1;
  size_t __size;
  int iVar1;
  undefined *__ptr;
  undefined *puVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(param_1 + 0x118);
  if (lVar7 == 0) {
    pcVar4 = "SME: Ignore authentication event when network is not selected";
  }
  else {
    if (*(int *)(param_1 + 0x268) == 4) {
      __s1 = (void *)(param_1 + 0x106);
      iVar1 = memcmp(__s1,param_2,6);
      if (iVar1 != 0) {
        FUN_0041654c(param_1,2,
                     "SME: Ignore authentication with unexpected peer %02x:%02x:%02x:%02x:%02x:%02x"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        return;
      }
      FUN_0041654c(param_1,2,
                   "SME: Authentication response: peer=%02x:%02x:%02x:%02x:%02x:%02x auth_type=%d auth_transaction=%d status_code=%d"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined2 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 0xe),
                   *(undefined2 *)(param_2 + 0x10));
      FUN_004162a8(1,"SME: Authentication response IEs",*(undefined8 *)(param_2 + 0x18),
                   *(undefined8 *)(param_2 + 0x20));
      FUN_0041bce8(&LAB_00490724,param_1,0);
      if (*(short *)(param_2 + 0x10) == 0) {
        if (*(short *)(param_2 + 0xc) == 2) {
          lVar8 = *(long *)(param_1 + 0x1220);
          if (lVar8 == 0) {
            uVar6 = 0;
            uVar5 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(lVar8 + 8);
            uVar5 = *(undefined8 *)(lVar8 + 0x10);
          }
          iVar1 = FUN_0041f858(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_2 + 0x18),
                               *(undefined8 *)(param_2 + 0x20),0,param_2,uVar5,uVar6);
          if (iVar1 < 0) {
            FUN_0041654c(param_1,2,"SME: FT Authentication response processing failed");
            FUN_0041654c(param_1,3,
                         "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d locally_generated=1"
                         ,*(undefined1 *)(param_1 + 0x106),*(undefined1 *)(param_1 + 0x107),
                         *(undefined1 *)(param_1 + 0x108),*(undefined1 *)(param_1 + 0x109),
                         *(undefined1 *)(param_1 + 0x10a),*(undefined1 *)(param_1 + 0x10b),3);
            FUN_0049c7bc(param_1,__s1);
            FUN_004a02ec(param_1);
            return;
          }
        }
        FUN_004908ac(param_1,*(undefined4 *)(lVar7 + 0x338),param_2,*(undefined2 *)(param_2 + 0xc));
        return;
      }
      lVar7 = *(long *)(param_2 + 0x18);
      if ((lVar7 == 0) || (lVar8 = *(long *)(param_2 + 0x20), lVar8 == 0)) {
        __ptr = (undefined *)0x0;
      }
      else {
        __size = lVar8 * 2 + 1;
        __ptr = malloc(__size);
        if (__ptr != (undefined *)0x0) {
          FUN_00414e3c(__ptr,__size,lVar7,lVar8);
        }
      }
      if (__ptr == (undefined *)0x0) {
        puVar2 = &DAT_005034e4;
        puVar3 = &DAT_005034e4;
      }
      else {
        puVar2 = &DAT_004f6ff1;
        puVar3 = __ptr;
      }
      FUN_0041654c(param_1,3,
                   "CTRL-EVENT-AUTH-REJECT %02x:%02x:%02x:%02x:%02x:%02x auth_type=%u auth_transaction=%u status_code=%u%s%s"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined2 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 0xe),
                   *(undefined2 *)(param_2 + 0x10),puVar2,puVar3);
      free(__ptr);
      if (((*(short *)(param_2 + 0x10) != 0xd) ||
          (*(uint *)(param_1 + 0xadc) == (uint)*(ushort *)(param_2 + 0xc))) ||
         (*(int *)(*(long *)(param_1 + 0x118) + 0xcc) == 4)) {
        FUN_0049c7bc(param_1,__s1);
        FUN_0049ca30(param_1,0);
        return;
      }
      FUN_0049a888(param_1);
      if (*(short *)(param_2 + 0xc) == 0) {
        pcVar4 = "SME: Trying SHARED auth";
        *(undefined4 *)(*(long *)(param_1 + 0x118) + 0xcc) = 2;
      }
      else {
        if (*(short *)(param_2 + 0xc) != 1) {
          return;
        }
        pcVar4 = "SME: Trying LEAP auth";
        *(undefined4 *)(*(long *)(param_1 + 0x118) + 0xcc) = 4;
      }
      FUN_0041654c(param_1,2,pcVar4);
      FUN_0049d118(param_1,*(undefined8 *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x118));
      return;
    }
    pcVar4 = "SME: Ignore authentication event when not in authenticating state";
  }
  FUN_0041654c(param_1,2,pcVar4);
  return;
}

