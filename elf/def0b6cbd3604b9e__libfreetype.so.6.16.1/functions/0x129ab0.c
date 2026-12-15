// 功能：功能未能确认；可见在给定长度内比较字符串、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00129ab0
// address: 0x129ab0
// body: available
// range: 0x129ab0-0x129df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129ab0(long param_1,ulong *param_2)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  void *__dest;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  int local_14;
  ulong local_10;
  void *local_8;
  
  puVar9 = *(undefined8 **)(param_1 + 0x310);
  uVar6 = param_2[4];
  (*(code *)param_2[7])(param_2);
  if (((char *)*param_2 < (char *)param_2[2]) && (*(char *)*param_2 == '[')) {
    (*(code *)param_2[8])(param_2);
    (*(code *)param_2[7])(param_2);
    if (((char *)*param_2 < (char *)param_2[2]) && (*(char *)*param_2 == ']')) {
      return;
    }
  }
  else {
    uVar4 = (*(code *)param_2[9])(param_2);
    uVar7 = uVar4 & 0xffffffff;
    if (-1 < (int)uVar4) {
      if (((*param_2 <= param_2[2]) &&
          (uVar5 = (long)(param_2[2] - *param_2) >> 3, (long)uVar5 < (long)(int)uVar4)) &&
         (uVar7 = uVar5 & 0xffffffff, param_2[0x57] == 0)) {
        uVar4 = FUN_001122ac(uVar6,0x28,&local_14);
        param_2[0x57] = uVar4;
        if ((local_14 != 0) || (local_14 = FUN_00114590(uVar4,uVar6), local_14 != 0))
        goto LAB_00129b3c;
      }
      (*(code *)param_2[8])(param_2);
      if ((int)param_2[3] != 0) {
        return;
      }
      puVar1 = param_2 + 0x4b;
      (*(code *)param_2[7])(param_2);
      if (((int)param_2[0x4a] != 0) ||
         (local_14 = (**(code **)*puVar9)(puVar1,uVar7,uVar6), local_14 == 0)) {
        iVar8 = 0;
        do {
          if (((char *)param_2[2] <= (char *)*param_2 + 4) ||
             (iVar2 = strncmp((char *)*param_2,"dup",3), iVar2 != 0)) {
            if ((int)param_2[0x4a] == 0) {
              *(int *)(param_2 + 0x4a) = (int)uVar7;
              return;
            }
            return;
          }
          (*(code *)param_2[8])(param_2);
          iVar2 = (*(code *)param_2[9])(param_2);
          iVar3 = FUN_0012720c(param_2,&local_10,&local_8,
                               *(long *)(*(long *)(param_1 + 0xf0) + 0x68) != 0);
          if (iVar3 == 0) {
            return;
          }
          (*(code *)param_2[8])(param_2);
          if ((int)param_2[3] != 0) {
            return;
          }
          (*(code *)param_2[7])(param_2);
          if (((char *)*param_2 + 4 < (char *)param_2[2]) &&
             (iVar3 = strncmp((char *)*param_2,"put",3), iVar3 == 0)) {
            (*(code *)param_2[8])(param_2);
            (*(code *)param_2[7])(param_2);
          }
          if (param_2[0x57] != 0) {
            FUN_00114720(iVar2,iVar8,param_2[0x57],uVar6);
            iVar2 = iVar8;
          }
          if ((int)param_2[0x4a] == 0) {
            if (*(int *)(param_1 + 0x13c) < 0) {
              local_14 = (*(code *)param_2[0x55])(puVar1,iVar2,local_8,local_10 & 0xffffffff);
            }
            else {
              if (local_10 < (ulong)(long)*(int *)(param_1 + 0x13c)) {
                local_14 = 3;
                break;
              }
              __dest = (void *)FUN_001122ac(uVar6,local_10,&local_14);
              if (local_14 != 0) break;
              memcpy(__dest,local_8,local_10);
              (*(code *)puVar9[4])(__dest,local_10,0x10ea);
              local_10 = local_10 - (long)*(int *)(param_1 + 0x13c);
              local_14 = (*(code *)param_2[0x55])
                                   (puVar1,iVar2,(long)__dest + (long)*(int *)(param_1 + 0x13c));
              FUN_0011266c(uVar6,__dest);
            }
            if (local_14 != 0) break;
          }
          iVar8 = iVar8 + 1;
        } while( true );
      }
      goto LAB_00129b3c;
    }
  }
  local_14 = 3;
LAB_00129b3c:
  *(int *)(param_2 + 3) = local_14;
  return;
}

