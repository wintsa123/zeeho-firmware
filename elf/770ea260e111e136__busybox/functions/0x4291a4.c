// 功能：功能未能确认；可见对 fgets_unlocked、strchr 的调用。
// rea decompile_all
// name: FUN_004291a4
// address: 0x4291a4
// body: available
// range: 0x4291a4-0x4293f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004291a4(char *param_1)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  undefined8 uVar3;
  ulong uStack_2e0;
  ulong uStack_2d8;
  ulong uStack_2d0;
  ulong uStack_2c8;
  ulong uStack_2c0;
  ulong uStack_2b8;
  ulong uStack_2b0;
  ulong uStack_2a8;
  ulong uStack_2a0;
  ulong uStack_298;
  ulong uStack_290;
  ulong uStack_288;
  ulong uStack_280;
  ulong uStack_278;
  char acStack_270 [16];
  undefined1 auStack_260 [16];
  ushort local_250;
  char local_238 [16];
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  int local_208;
  char acStack_200 [512];
  
  __stream = (FILE *)FUN_004860a0("/proc/net/dev",&DAT_004aac4f);
  if (__stream != (FILE *)0x0) {
    fgets_unlocked(acStack_200,0x200,__stream);
    fgets_unlocked(acStack_200,0x200,__stream);
    while (pcVar2 = fgets_unlocked(acStack_200,0x200,__stream), pcVar2 != (char *)0x0) {
      pcVar2 = strchr(acStack_200,0x3a);
      if (pcVar2 == (char *)0x0) {
LAB_00429220:
        FUN_00408420("wrong format of /proc/net/dev");
        return;
      }
      *pcVar2 = '\0';
      iVar1 = sscanf(acStack_200,"%s",acStack_270);
      if (iVar1 != 1) goto LAB_00429220;
      iVar1 = sscanf(pcVar2 + 1,"%lu%lu%lu%lu%lu%lu%lu%*d%lu%lu%lu%lu%lu%lu%lu",&uStack_2e0,
                     &uStack_2d8,&uStack_2d0,&uStack_2c8,&uStack_2c0,&uStack_2b8,&uStack_278,
                     &uStack_2b0,&uStack_2a8,&uStack_2a0,&uStack_298,&uStack_290,&uStack_288,
                     &uStack_280);
      if ((iVar1 == 0xe) &&
         ((*param_1 == '\0' || (iVar1 = strcmp(param_1,acStack_270), iVar1 == 0)))) {
        FUN_00408544(auStack_260,acStack_270);
        uVar3 = FUN_00409210(2,2,0);
        iVar1 = FUN_00409420(uVar3,0x8927,auStack_260,"SIOCGIFHWADDR");
        close((int)uVar3);
        if (iVar1 == 0) {
          if ((local_250 & 0xfff7) == 0x300 || local_250 == 0x30a) {
            local_238[0] = '\0';
            local_238[1] = '\0';
            local_238[2] = '\0';
            local_238[3] = '\0';
            local_238[4] = '\0';
            local_238[5] = '\0';
            local_238[6] = '\0';
            local_238[7] = '\0';
            local_238[8] = '\0';
            local_238[9] = '\0';
            local_238[10] = '\0';
            local_238[0xb] = '\0';
            local_238[0xc] = '\0';
            local_238[0xd] = '\0';
            local_238[0xe] = '\0';
            local_238[0xf] = '\0';
            local_228 = 0;
            local_220 = 0;
            local_218 = 0;
            uStack_210 = 0;
            local_208 = 0;
            iVar1 = FUN_00428718(acStack_270,local_238);
            if ((((iVar1 == 0) &&
                 ((*(int *)(param_1 + 0x10) == 0 || (*(int *)(param_1 + 0x10) == (int)local_228))))
                && ((*param_1 == '\0' || (iVar1 = strcmp(local_238,param_1), iVar1 == 0)))) &&
               ((((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == local_208)) &&
                 ((*(int *)(param_1 + 0x2c) == 0 || (*(int *)(param_1 + 0x2c) == uStack_210._4_4_)))
                 ) && ((*(int *)(param_1 + 0x18) == 0 ||
                       (*(int *)(param_1 + 0x18) == (int)local_220)))))) {
              FUN_00428ef8(local_238);
              putchar_unlocked(10);
            }
          }
        }
        else {
          FUN_00408420("can\'t get type of [%s]",acStack_270);
        }
      }
    }
  }
  return;
}

