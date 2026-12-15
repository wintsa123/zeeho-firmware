// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0014dcb4
// address: 0x14dcb4
// body: available
// range: 0x14dcb4-0x14e08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014dcb4(long param_1,undefined4 *param_2,long param_3,long param_4,int param_5,
                undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  void *__s2;
  int local_104;
  uint local_100;
  int local_fc;
  undefined8 local_f8;
  void *local_f0;
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined8 local_b8 [3];
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_f8 = 0;
  local_f0 = (void *)0x0;
  if ((((param_1 == 0) || ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0)) || (param_3 == 0)) ||
     ((((*(uint *)(param_3 + 0xc) >> 2 & 1) == 0 || (param_4 == 0)) ||
      ((*(uint *)(param_4 + 0xc) >> 2 & 1) == 0)))) {
    return 0x4f;
  }
  if (param_5 != 10) {
    return 5;
  }
  FUN_00168ff8(auStack_e8);
  FUN_00168ff8(auStack_d0);
  FUN_00168ff8(local_b8);
  uVar4 = FUN_00168750(0);
  uVar5 = FUN_00168750(0);
  lVar6 = FUN_00169368(*param_2,param_2[1],0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
  if (*(uint *)(lVar6 + 0xc) >> 3 == 0x20) {
    iVar2 = FUN_0014d208(param_6,lVar6,auStack_e8,&local_f8,&local_100);
    if (iVar2 == 0) {
      iVar2 = FUN_0016a988(auStack_e8,lVar6);
      if (iVar2 == 0) {
        iVar2 = 0xc3;
      }
      else {
        iVar2 = FUN_0010fc48(1);
        if (iVar2 != 0) {
          FUN_0010e1e8("  e_pk",local_f8,local_100);
        }
        if (local_100 == 0x20) {
          uVar7 = FUN_0016807c(param_1,&local_104);
          uVar8 = (ulong)(local_104 + 7U >> 3);
          iVar2 = FUN_0010fc48(1);
          if (iVar2 != 0) {
            FUN_0010e1e8("     m",uVar7,uVar8);
          }
          __s2 = (void *)FUN_0016807c(param_3,&local_104);
          uVar1 = local_104 + 7U >> 3;
          iVar2 = FUN_0010fc48(1);
          if (iVar2 != 0) {
            FUN_0010e1e8(&DAT_001804fe,__s2,uVar1);
          }
          if (uVar1 == 0x20) {
            local_58 = 0;
            uStack_50 = 0x20;
            local_28 = local_f8;
            local_30 = (ulong)local_100;
            local_38 = 0;
            local_18 = 0;
            local_48 = __s2;
            local_10 = uVar8;
            local_8 = uVar7;
            iVar2 = FUN_0011fbcc(10,0,auStack_a0,auStack_60,3);
            if (iVar2 != 0) goto LAB_0014ddd8;
            FUN_0014cbf0(auStack_a0,0x40);
            iVar2 = FUN_0010fc48(1);
            if (iVar2 != 0) {
              FUN_0010e1e8(" H(R+)",auStack_a0,0x40);
            }
            FUN_001657c4(uVar4,auStack_a0,0x40,0);
            uVar7 = FUN_001680ac(param_4,&local_104);
            uVar1 = local_104 + 7U >> 3;
            FUN_0014cbf0(uVar7,uVar1);
            iVar2 = FUN_0010fc48(1);
            if (iVar2 != 0) {
              FUN_0010e1e8(&DAT_00180505,uVar7,uVar1);
            }
            FUN_001657c4(uVar5,uVar7,uVar1,0);
            FUN_0010f0e4(uVar7);
            if (uVar1 == 0x20) {
              FUN_0016a20c(auStack_d0,uVar5,param_2 + 8,lVar6);
              FUN_0016a20c(local_b8,uVar4,auStack_e8,lVar6);
              FUN_0016268c(local_b8[0],*(undefined8 *)(lVar6 + 0x10));
              FUN_00169d08(auStack_d0,auStack_d0,local_b8,lVar6);
              iVar2 = FUN_0014cd24(auStack_d0,lVar6,uVar5,uVar4,0,&local_f0,&local_fc);
              if (iVar2 == 0) {
                if (local_fc == 0x20) {
                  iVar3 = memcmp(local_f0,__s2,0x20);
                  iVar2 = 0;
                  if (iVar3 != 0) {
                    iVar2 = 8;
                  }
                }
                else {
                  iVar2 = 8;
                }
              }
              goto LAB_0014ddd8;
            }
          }
        }
        iVar2 = 0x8b;
      }
    }
  }
  else {
    iVar2 = 0x3f;
  }
LAB_0014ddd8:
  FUN_0010f0e4(local_f8);
  FUN_0010f0e4(local_f0);
  FUN_001694a4(lVar6);
  FUN_00168768(uVar5);
  FUN_00168768(uVar4);
  FUN_00169064(auStack_d0);
  FUN_00169064(local_b8);
  FUN_00169064(auStack_e8);
  return iVar2;
}

