// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00433b3c
// address: 0x433b3c
// body: available
// range: 0x433b3c-0x433d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433b3c(undefined8 *param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5
                 )

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int __fd;
  int iVar10;
  undefined8 *puVar11;
  char acStack_68 [16];
  iovec local_58;
  undefined8 uStack_48;
  undefined8 local_40;
  msghdr local_38;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  if (param_3 == 3) {
    puVar8 = (undefined8 *)(*(long *)*param_1 + 0x40);
    __fd = *(int *)(*(long *)*param_1 + 0x38);
  }
  else {
    __fd = *(int *)(param_1 + 0x137);
    puVar8 = param_1 + 0x138;
  }
  if ((-1 < __fd) && (puVar8 != (undefined8 *)*puVar8)) {
    snprintf(acStack_68,10,"<%d>",(ulong)param_2);
    local_58.iov_base = acStack_68;
    local_58.iov_len = strlen(acStack_68);
    local_38.msg_name = (undefined8 *)0x0;
    local_38.msg_namelen = 0;
    local_38._12_4_ = 0;
    iVar10 = 0;
    local_38.msg_control = (void *)0x0;
    local_38.msg_controllen = 0;
    local_38.msg_flags = 0;
    local_38._52_4_ = 0;
    local_38.msg_iov = &local_58;
    local_38.msg_iovlen = 2;
    puVar9 = (undefined8 *)*puVar8;
    puVar11 = *(undefined8 **)*puVar8;
    uStack_48 = param_4;
    local_40 = param_5;
    while (puVar8 != puVar9) {
      if ((*(int *)((long)puVar9 + 0x94) <= (int)param_2) &&
         ((iVar3 = FUN_00427d90(param_4,"RX-PROBE-REQUEST "), iVar3 == 0 ||
          ((*(uint *)((long)puVar9 + 0x9c) & 1) != 0)))) {
        puVar1 = puVar9 + 2;
        FUN_00433594(2,"CTRL_IFACE monitor send",puVar1,*(undefined4 *)(puVar9 + 0x12));
        local_38.msg_namelen = *(socklen_t *)(puVar9 + 0x12);
        local_38.msg_name = puVar1;
        sVar4 = sendmsg(__fd,&local_38,0);
        if (sVar4 < 0) {
          piVar5 = __errno_location();
          iVar3 = *piVar5;
          pcVar6 = strerror(iVar3);
          FUN_00427ff0(3,"CTRL_IFACE monitor[%d]: %d - %s",iVar10,iVar3,pcVar6);
          iVar2 = *(int *)(puVar9 + 0x13);
          *(int *)(puVar9 + 0x13) = iVar2 + 1;
          if ((10 < iVar2 + 1) || (iVar3 == 2)) {
            if (param_3 == 3) {
              puVar7 = (undefined8 *)(*(long *)*param_1 + 0x40);
            }
            else {
              puVar7 = param_1 + 0x138;
            }
            FUN_004336f0(puVar7,puVar1,*(undefined4 *)(puVar9 + 0x12));
          }
        }
        else {
          *(undefined4 *)(puVar9 + 0x13) = 0;
        }
      }
      iVar10 = iVar10 + 1;
      puVar9 = puVar11;
      puVar11 = (undefined8 *)*puVar11;
    }
  }
  return;
}

