// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041f858
// address: 0x41f858
// body: available
// range: 0x41f858-0x41fd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0041f858(long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined4 *param_5,
            undefined8 param_6,undefined8 param_7)

{
  void *__s2;
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar11;
  undefined8 local_b0;
  undefined1 auStack_a8 [16];
  void *local_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  undefined4 *local_78;
  long local_60;
  long local_58;
  long local_40;
  
  uVar11 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  uVar3 = *(uint *)(param_1 + 0x41c) & 0x12a0000;
  FUN_004162a8(2,"FT: Response IEs",param_2,param_3);
  FUN_004162a8(2,"FT: RIC IEs",param_6,param_7);
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x5a8) == 0) {
      pcVar6 = "FT: No over-the-DS in progress - drop FT Action Response";
      goto LAB_0041f8e8;
    }
    iVar4 = memcmp(param_5,(void *)(param_1 + 0x5ac),6);
    if (iVar4 != 0) {
      pcVar6 = "FT: No over-the-DS in progress with this Target AP - drop FT Action Response";
      goto LAB_0041f8e8;
    }
  }
  if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) {
    pcVar6 = "FT: Reject FT IEs since FT is not enabled for this connection";
    goto LAB_0041f8e8;
  }
  iVar4 = FUN_00426e9c(param_2,param_3,&local_98,uVar3 != 0);
  if (iVar4 < 0) {
    pcVar6 = "FT: Failed to parse IEs";
    goto LAB_0041f8e8;
  }
  if (((local_98 == (void *)0x0) || (local_90 < 3)) ||
     (iVar4 = memcmp(local_98,(void *)(param_1 + 0x558),2), iVar4 != 0)) {
    pcVar6 = "FT: Invalid MDIE";
    goto LAB_0041f8e8;
  }
  if (uVar3 == 0) {
    if ((local_88 == 0) || (local_80 < 0x52)) goto LAB_0041f9c8;
    puVar9 = (undefined8 *)(local_88 + 0x12);
    pvVar5 = (void *)(local_88 + 0x32);
  }
  else {
    if ((local_88 == 0) || (local_80 < 0x5a)) {
LAB_0041f9c8:
      pcVar6 = "FT: Invalid FTIE";
      goto LAB_0041f8e8;
    }
    puVar9 = (undefined8 *)(local_88 + 0x1a);
    pvVar5 = (void *)(local_88 + 0x3a);
  }
  __s2 = (void *)(param_1 + 0x271);
  iVar4 = memcmp(pvVar5,__s2,0x20);
  if (iVar4 != 0) {
    FUN_004161dc(2,"FT: SNonce mismatch in FTIE");
    FUN_004162a8(2,"FT: Received SNonce",pvVar5,0x20);
    pcVar6 = "FT: Expected SNonce";
    uVar7 = 0x20;
    pvVar5 = __s2;
LAB_0041fa2c:
    FUN_004162a8(2,pcVar6,pvVar5,uVar7);
    return 0xffffffff;
  }
  if (local_60 == 0) {
    pcVar6 = "FT: No R0KH-ID subelem in FTIE";
  }
  else {
    pvVar5 = (void *)(param_1 + 0x55a);
    if ((local_58 != *(long *)(param_1 + 0x590)) ||
       (iVar4 = FUN_0041b498(local_60,pvVar5), iVar4 != 0)) {
      FUN_004161dc(2,"FT: R0KH-ID in FTIE did not match with the current R0KH-ID");
      FUN_004162a8(2,"FT: R0KH-ID in FTIE",local_60,local_58);
      pcVar6 = "FT: The current R0KH-ID";
      uVar7 = *(undefined8 *)(param_1 + 0x590);
      goto LAB_0041fa2c;
    }
    if (local_78 == (undefined4 *)0x0) {
      pcVar6 = "FT: No R1KH-ID subelem in FTIE";
    }
    else {
      if (local_40 != 0) {
        iVar4 = FUN_0041b498(local_40,param_1 + 0x4f0,0x10);
        if (iVar4 == 0) {
          lVar1 = param_1 + 0x500;
          *(undefined4 *)(param_1 + 0x598) = *local_78;
          lVar2 = param_1 + 0x548;
          *(undefined4 *)(param_1 + 0x59a) = *(undefined4 *)((long)local_78 + 2);
          FUN_004162a8(2,"FT: R1KH-ID",param_1 + 0x598,6);
          FUN_004162a8(2,"FT: SNonce",__s2,0x20);
          FUN_004162a8(2,"FT: ANonce",puVar9,0x20);
          uVar7 = puVar9[1];
          *(undefined8 *)(param_1 + 0x291) = *puVar9;
          *(undefined8 *)(param_1 + 0x299) = uVar7;
          uVar7 = puVar9[3];
          *(undefined8 *)(param_1 + 0x2a1) = puVar9[2];
          *(undefined8 *)(param_1 + 0x2a9) = uVar7;
          iVar4 = FUN_00425898(param_1 + 0x4a8,*(undefined8 *)(param_1 + 0x4e8),param_1 + 0x4f0,
                               param_1 + 0x598,param_1 + 0x3dc,lVar1,lVar2);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          *(undefined8 *)(param_1 + 0x540) = *(undefined8 *)(param_1 + 0x4e8);
          lVar10 = param_1 + 0x48;
          FUN_004162d4(2,"FT: PMK-R1",lVar1);
          FUN_004162a8(2,"FT: PMKR1Name",lVar2,0x10);
          iVar4 = FUN_00426470(lVar1,*(undefined8 *)(param_1 + 0x540),__s2,puVar9,param_1 + 0x3dc,
                               param_5,lVar2,lVar10,auStack_a8,
                               CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x41c)),
                               *(undefined4 *)(param_1 + 0x414));
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if ((*(uint *)(param_1 + 0x41c) & 0x3c0000) == 0) {
            uVar7 = *(undefined8 *)(param_1 + 0x128);
          }
          else {
            uVar7 = *(undefined8 *)(param_1 + 0x140);
            lVar10 = param_1 + 200;
          }
          if (local_98 != (void *)0x0) {
            local_98 = (void *)((long)local_98 + -2);
          }
          pvVar5 = (void *)FUN_0041f45c(param_1,&local_b0,puVar9,lVar2,lVar10,uVar7,param_5,param_6,
                                        param_7,local_98);
          if (pvVar5 != (void *)0x0) {
            pcVar8 = (code *)(*(undefined8 **)(param_1 + 0x370))[0x11];
            if (pcVar8 != (code *)0x0) {
              (*pcVar8)(**(undefined8 **)(param_1 + 0x370),param_1 + 0x558,pvVar5,local_b0);
            }
            free(pvVar5);
          }
          pcVar8 = (code *)(*(undefined8 **)(param_1 + 0x370))[0x13];
          if (pcVar8 != (code *)0x0) {
            (*pcVar8)(**(undefined8 **)(param_1 + 0x370),param_5);
          }
          iVar4 = FUN_0041efe8(param_1,param_5);
          if (iVar4 == 0) {
            *(undefined4 *)(param_1 + 0x5b4) = 0;
          }
          else {
            FUN_004161dc(2,
                         "FT: Failed to set PTK prior to association - try again after reassociation"
                        );
            *(undefined4 *)(param_1 + 0x5b4) = 1;
          }
          *(undefined4 *)(param_1 + 0x5a0) = 1;
          if (param_4 == 0) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x3f8) = *param_5;
          *(undefined4 *)(param_1 + 0x3fa) = *(undefined4 *)((long)param_5 + 2);
          return 0;
        }
      }
      pcVar6 = "FT: No matching PMKR0Name (PMKID) in RSNIE";
    }
  }
LAB_0041f8e8:
  FUN_004161dc(2,pcVar6);
  return 0xffffffff;
}

