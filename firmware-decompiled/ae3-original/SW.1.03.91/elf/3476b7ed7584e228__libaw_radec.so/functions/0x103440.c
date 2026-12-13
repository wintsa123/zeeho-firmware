// 功能：功能未能确认；可见对 AudioRAGetCodec 的调用。
// rea decompile_all
// name: AudioRAReadHeader
// address: 0x103440
// body: available
// range: 0x103440-0x1035b3 inclusive
// range: 0x1035b8-0x10364b inclusive
// range: 0x103650-0x10372f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioRAReadHeader(long *param_1,char *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  code *pcVar6;
  long lVar7;
  undefined2 in_stack_00000000;
  int local_2c;
  undefined4 auStack_28 [2];
  ushort local_1e;
  int local_10;
  
  uVar2 = (**(code **)(*param_1 + 0x50))(param_2,8);
  if ((int)uVar2 < 1) {
    return 0xfffffffe;
  }
  if (*param_2 == '.') {
    uVar4 = 0xfffffffd;
    if (((param_2[1] == 'r') && (param_2[2] == 'a')) && (param_2[3] == -3)) {
      if (param_2[5] == '\x04') {
        iVar3 = (**(code **)(*param_1 + 0x50))(param_2,uVar2 + 0xe,*param_1);
        if (iVar3 < 1) {
          return 0xfffffffe;
        }
        uVar2 = (*(uint *)(param_2 + 0x12) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x12) & 0xff00ff) << 8;
        lVar7 = *(long *)param_1[2];
        iVar3 = ((uVar2 >> 0x10 | uVar2 << 0x10) - 6) + iVar3;
        pcVar6 = *(code **)(*param_1 + 0x60);
      }
      else {
        if (param_2[5] != '\x03') {
          return 0;
        }
        uVar5 = uVar2;
        if (param_2[6] == '\0') {
          bVar1 = param_2[7];
        }
        else {
          do {
            iVar3 = (**(code **)(*param_1 + 0x50))(param_2,uVar5 + 0x100,*param_1);
            uVar5 = (uint)(iVar3 < 1);
            uVar2 = (uint)(iVar3 < 1);
            if (iVar3 < 1) {
              return 0xfffffffe;
            }
          } while (param_2[-0x100] != '\0');
          bVar1 = param_2[-0xff];
        }
        iVar3 = bVar1 + uVar2;
        pcVar6 = *(code **)(*param_1 + 0x60);
        lVar7 = *(long *)param_1[2];
      }
      iVar3 = (*pcVar6)(param_2,iVar3);
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar3;
      if (iVar3 < 1) {
        return 0xfffffffe;
      }
      uVar4 = AudioRAGetCodec(param_2,param_3,param_4,param_5,in_stack_00000000);
    }
  }
  else {
    uVar4 = 0xfffffffd;
    if (((*param_2 == -1) && (param_2[1] == -1)) && ((param_2[2] == -1 && (param_2[3] == -1)))) {
      lVar7 = *(long *)param_1[2];
      local_2c = 0;
      iVar3 = (**(code **)(*param_1 + 0x60))(param_2,4,*param_1);
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar3;
      if (iVar3 < 4) {
        return 0xfffffffe;
      }
      lVar7 = *(long *)param_1[2];
      iVar3 = (**(code **)(*param_1 + 0x60))(auStack_28,0x1c,*param_1);
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar3;
      if (iVar3 < 0x1c) {
        return 0xfffffffe;
      }
      if (local_10 != 4) {
        return 0xfffffffe;
      }
      lVar7 = *(long *)param_1[2];
      iVar3 = (**(code **)(*param_1 + 0x60))(&local_2c,4,*param_1);
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar3;
      if (iVar3 < 4) {
        return 0xfffffffe;
      }
      *param_3 = auStack_28[0];
      *param_4 = (uint)local_1e;
      if (local_2c == 0x6c70634a) {
        *param_5 = 0x14;
        return 1;
      }
      if (local_2c == 0x32385f38) {
        *param_5 = 0x26;
        return 2;
      }
      return 0xfffffffe;
    }
  }
  return uVar4;
}

