// 功能：功能未能确认；可见对 socket、sendto 的调用。
// rea decompile_all
// name: FUN_0042e190
// address: 0x42e190
// body: available
// range: 0x42e190-0x42e357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0042e190(int param_1,void *param_2,int param_3,undefined4 *param_4,undefined8 param_5,
            uint param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  undefined4 uVar5;
  int local_58;
  undefined2 local_54;
  sockaddr local_50;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined8 local_34;
  short local_2c;
  undefined2 local_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  undefined6 local_20;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined6 uStack_16;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_6 == 0) {
    uVar5 = 1;
  }
  else {
    local_58 = socket(0x11,10,0x608);
    if (local_58 == -1) {
      FUN_0040801c("can\'t create raw socket");
      uVar5 = 0xffffffff;
    }
    else {
      iVar2 = FUN_00486798();
      if (iVar2 == -1) {
        FUN_0040801c("can\'t enable bcast on raw socket");
      }
      else {
        local_40 = 0xffffffff;
        local_3c = 0xffff;
        local_3a = (undefined2)*param_4;
        local_34 = 0x406000801000608;
        local_20 = 0;
        uStack_16 = 0;
        local_50.sa_family = 0;
        local_50.sa_data[0] = '\0';
        local_50.sa_data[1] = '\0';
        local_50.sa_data[2] = '\0';
        local_50.sa_data[3] = '\0';
        local_50.sa_data[4] = '\0';
        local_50.sa_data[5] = '\0';
        local_50.sa_data[6] = '\0';
        local_50.sa_data[7] = '\0';
        local_50.sa_data[8] = '\0';
        local_50.sa_data[9] = '\0';
        local_50.sa_data[10] = '\0';
        local_50.sa_data[0xb] = '\0';
        local_50.sa_data[0xc] = '\0';
        local_50.sa_data[0xd] = '\0';
        uStack_38 = (undefined2)*(undefined4 *)((long)param_4 + 2);
        uStack_36 = (undefined2)((uint)*(undefined4 *)((long)param_4 + 2) >> 0x10);
        local_2c = 0x100;
        uStack_1a = (undefined2)param_1;
        uStack_18 = (undefined2)((uint)param_1 >> 0x10);
        local_10 = 0;
        local_8 = 0;
        local_2a = local_3a;
        uStack_28 = uStack_38;
        uStack_26 = uStack_36;
        local_24 = param_3;
        FUN_00484bb8(local_50.sa_data,param_5,0xe);
        sVar4 = sendto(local_58,&local_40,0x3c,0,&local_50,0x10);
        uVar1 = param_6;
        if (-1 < sVar4) {
          do {
            iVar2 = FUN_0040a290();
            local_54 = 1;
            iVar3 = FUN_00484b44(&local_58,1,uVar1);
            if (iVar3 < 0) break;
            if (iVar3 != 0) {
              iVar3 = FUN_004099b4(local_58,&local_40,0x3c);
              if (iVar3 < 0) break;
              if (((0x29 < iVar3) && (local_2c == 0x200)) && (local_24 == param_1)) {
                if ((param_2 == (void *)0x0) || (iVar2 = memcmp(param_2,&local_2a,6), iVar2 != 0)) {
                  uVar5 = 0;
                  goto LAB_0042e21c;
                }
                break;
              }
            }
            iVar3 = FUN_0040a290();
            uVar1 = (uVar1 - 1) - (iVar3 - iVar2);
          } while (uVar1 <= param_6);
        }
      }
      uVar5 = 1;
LAB_0042e21c:
      close(local_58);
    }
  }
  return uVar5;
}

