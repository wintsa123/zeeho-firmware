// 功能：功能未能确认；函数体调用了 FUN_00425044、FUN_00409e64。
// rea decompile_all
// name: FUN_00464e3c
// address: 0x464e3c
// body: available
// range: 0x464e3c-0x46529f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464e3c(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_48;
  long local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_48 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  local_10 = FUN_00425044(param_1);
  local_4 = 0;
  do {
    if (local_48 <= (ulong)(long)local_4) {
      *(undefined8 *)(local_10 + 0x98) = 0;
      return;
    }
    puVar1 = (undefined8 *)(local_40 + (long)local_4 * 0x30);
    local_30 = *puVar1;
    uStack_28 = puVar1[1];
    local_20 = puVar1[2];
    cVar3 = FUN_00409e64(&local_30,&DAT_004ca8c8);
    if ((cVar3 == '\0') && (cVar3 = FUN_00409e64(&local_30,local_38), cVar3 == '\0')) {
      iVar4 = FUN_00425a0c(&local_30);
      iVar5 = FUN_0045c970(local_38);
      if ((iVar4 == iVar5) &&
         ((cVar3 = FUN_0043bc70(&local_30), cVar3 != '\0' ||
          (lVar6 = FUN_0042ffd4(&local_30), lVar6 == -1)))) goto LAB_00464f20;
      bVar2 = false;
    }
    else {
LAB_00464f20:
      bVar2 = true;
    }
    if (bVar2) {
      if ((*(int *)(local_40 + (long)local_4 * 0x30 + 0x18) == 2) && (*(int *)(local_38 + 5) == 2))
      {
        if (DAT_004ce358 != 0) {
          if (*(int *)(local_38 + 6) == 1) {
            pcVar8 = "stopped";
          }
          else {
            pcVar8 = "stopping";
          }
          uVar7 = FUN_0045c98c(local_38);
          FUN_0040b5b8("already %s LWP %ld at GDB\'s request\n",pcVar8,uVar7);
        }
      }
      else if ((*(int *)(local_40 + (long)local_4 * 0x30 + 0x18) == 2) ||
              (*(int *)(local_38 + 5) == 2)) {
        if (((*(long *)(local_10 + 0x40) == 0) ||
            (local_18 = *(long *)(local_10 + 0x40), *(int *)(local_18 + 0x50) == 0)) ||
           ((*(int *)(local_18 + 0x20) != 4 && (*(int *)(local_18 + 0x20) != 5)))) {
          local_70 = *local_38;
          uStack_68 = local_38[1];
          local_60 = local_38[2];
          iVar4 = FUN_00430c1c(&local_70);
          if (iVar4 == 0) {
            *(long *)(local_10 + 0x98) = local_40 + (long)local_4 * 0x30;
            *(undefined4 *)(local_38 + 5) = *(undefined4 *)(*(long *)(local_10 + 0x98) + 0x18);
            *(undefined8 *)(local_10 + 0x78) = *(undefined8 *)(*(long *)(local_10 + 0x98) + 0x20);
            *(undefined8 *)(local_10 + 0x80) = *(undefined8 *)(*(long *)(local_10 + 0x98) + 0x28);
            if (((*(int *)(local_10 + 0x10) == 0) || (*(int *)(local_10 + 0x50) != 0)) ||
               (iVar4 = FUN_00460594(local_10,local_10 + 0x54), iVar4 == 0)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (!bVar2) {
              return;
            }
            *(undefined4 *)(local_10 + 0x50) = 1;
            if (DAT_004ce358 == 0) {
              return;
            }
            iVar4 = *(int *)(local_10 + 0x54);
            uVar7 = FUN_0045c98c(local_38);
            FUN_0040b5b8("Dequeueing deferred signal %d for LWP %ld, leaving status pending.\n",
                         iVar4 >> 8 & 0xff,uVar7);
            return;
          }
          if (DAT_004ce358 != 0) {
            uVar7 = FUN_0045c98c(local_38);
            FUN_0040b5b8("not resuming LWP %ld: has queued stop reply\n",uVar7);
          }
        }
        else if (DAT_004ce358 != 0) {
          uVar7 = FUN_0045c98c(local_38);
          FUN_0040b5b8("not resuming LWP %ld: has queued stop reply\n",uVar7);
        }
      }
      else if (DAT_004ce358 != 0) {
        if (*(int *)(local_38 + 5) == 1) {
          pcVar8 = "stepping";
        }
        else {
          pcVar8 = "continuing";
        }
        uVar7 = FUN_0045c98c(local_38);
        FUN_0040b5b8("already %s LWP %ld at GDB\'s request\n",pcVar8,uVar7);
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}

