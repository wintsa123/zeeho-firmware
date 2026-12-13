// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00434c48
// address: 0x434c48
// body: available
// range: 0x434c48-0x4350af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434c48(long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined1 local_8 [4];
  int local_4;
  
  do {
    bVar2 = *(byte *)(param_2 + 3);
    if (bVar2 == 0x2f) {
      FUN_0042e548(param_1,param_2[1],(int)param_2[2]);
      return;
    }
    if (bVar2 < 0x30) {
      if (bVar2 == 8) {
        FUN_00428e0c(param_1,param_2[1],(int)param_2[2]);
        return;
      }
      if (bVar2 < 9) {
        if (bVar2 == 2) {
          FUN_00433564(param_1,param_2[1],(int)param_2[2]);
          return;
        }
        if (bVar2 < 3) {
          if (bVar2 == 1) {
            FUN_00430354(param_1,param_2[1],(int)param_2[2],*param_2,
                         *(uint *)((long)param_2 + 0x14) & 0x3fff);
            return;
          }
        }
        else {
          if (bVar2 == 4) {
            FUN_00434280(param_1,param_2[1],(int)param_2[2]);
            if (*(int *)(param_1 + 0x28) != 0) {
              return;
            }
            pcVar7 = " (ipip-proto-4)";
            pcVar8 = *(code **)(param_1 + 0x98);
LAB_00434d98:
            (*pcVar8)(param_1,pcVar7);
            return;
          }
          if (bVar2 == 6) {
            FUN_00464684(param_1,param_2[1],(int)param_2[2],*param_2,
                         *(uint *)((long)param_2 + 0x14) & 0x3fff);
            return;
          }
        }
      }
      else {
        if (bVar2 == 0x21) {
          FUN_00423c7c(param_1,param_2[1],*param_2,(int)param_2[2]);
          return;
        }
        if (bVar2 < 0x22) {
          if (bVar2 == 9) {
            FUN_00433f20(param_1,param_2[1],(int)param_2[2]);
            return;
          }
          if (bVar2 == 0x11) {
            FUN_0046748c(param_1,param_2[1],(int)param_2[2],*param_2,
                         *(uint *)((long)param_2 + 0x14) & 0x3fff);
            return;
          }
        }
        else {
          if (bVar2 == 0x29) {
            FUN_00435310(param_1,param_2[1],(int)param_2[2]);
            return;
          }
          if (bVar2 == 0x2e) {
            FUN_0045e030(param_1,param_2[1],(int)param_2[2]);
            return;
          }
        }
      }
LAB_00434c90:
      if ((*(int *)(param_1 + 0x10) == 0) && (lVar4 = FUN_00411b10(), lVar4 != 0)) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,lVar4);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1," ip-proto-%d",(char)param_2[3]);
      }
      pcVar7 = " %d";
      uVar1 = (undefined4)param_2[2];
      pcVar8 = *(code **)(param_1 + 0x98);
LAB_00434efc:
      (*pcVar8)(param_1,pcVar7,uVar1);
      return;
    }
    if (bVar2 == 0x59) {
      FUN_00452be8(param_1,param_2[1],(int)param_2[2],*param_2);
      return;
    }
    if (0x59 < bVar2) {
      if (bVar2 == 0x70) {
        if (*(int *)(param_1 + 0x70) == 10) {
          if (*(int *)(param_1 + 0x28) != 0) {
            pcVar8 = *(code **)(param_1 + 0x98);
            uVar5 = FUN_00410814(param_1,*param_2 + 0xc);
            uVar6 = FUN_00410814(param_1,*param_2 + 0x10);
            (*pcVar8)(param_1,"carp %s > %s: ",uVar5,uVar6);
          }
          FUN_00421814(param_1,param_2[1],(int)param_2[2],*(undefined1 *)(*param_2 + 8));
          return;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          pcVar8 = *(code **)(param_1 + 0x98);
          uVar5 = FUN_00410814(param_1,*param_2 + 0xc);
          uVar6 = FUN_00410814(param_1,*param_2 + 0x10);
          (*pcVar8)(param_1,"vrrp %s > %s: ",uVar5,uVar6);
        }
        FUN_00469388(param_1,param_2[1],(int)param_2[2],*param_2,*(undefined1 *)(*param_2 + 8));
        return;
      }
      if (bVar2 < 0x71) {
        if (bVar2 == 0x67) {
          FUN_004570e0(param_1,param_2[1],(int)param_2[2],*param_2);
          return;
        }
        if (bVar2 == 0x6c) {
          FUN_00435d08(param_1,param_2[1]);
          return;
        }
      }
      else {
        if (bVar2 == 0x71) {
          FUN_004551ec(param_1,param_2[1],(int)param_2[2],*param_2);
          return;
        }
        if (bVar2 == 0x84) {
          FUN_0045fb08(param_1,param_2[1],*param_2,(int)param_2[2]);
          return;
        }
      }
      goto LAB_00434c90;
    }
    if (bVar2 == 0x37) {
      FUN_00448090(param_1,param_2[1],(int)param_2[2]);
      return;
    }
    if (0x37 < bVar2) {
      if (bVar2 == 0x4d) {
        uVar1 = (undefined4)param_2[2];
        pcVar7 = " nd %d";
        pcVar8 = *(code **)(param_1 + 0x98);
        goto LAB_00434efc;
      }
      if (bVar2 == 0x58) {
        FUN_004295a8(param_1,param_2[1],(int)param_2[2]);
        return;
      }
      goto LAB_00434c90;
    }
    if (bVar2 == 0x32) {
      iVar3 = FUN_00429ed8(param_1,param_2[1],(int)param_2[2],*param_2,local_8,&local_4);
      *(int *)((long)param_2 + 0x1c) = iVar3;
      if (iVar3 < 1) {
        return;
      }
      param_2[1] = param_2[1] + (long)iVar3;
      *(int *)(param_2 + 2) = (int)param_2[2] - (iVar3 + local_4);
      *(char *)(param_2 + 3) = local_8[0];
    }
    else {
      if (bVar2 != 0x33) goto LAB_00434c90;
      if ((*(long *)(param_1 + 0x80) == 0) ||
         ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < (undefined1 *)param_2[1])) {
        pcVar8 = *(code **)(param_1 + 0x98);
        pcVar7 = "[|AH]";
        goto LAB_00434d98;
      }
      *(undefined1 *)(param_2 + 3) = *(undefined1 *)param_2[1];
      iVar3 = FUN_004154fc(param_1);
      *(int *)((long)param_2 + 0x1c) = iVar3;
      if (iVar3 < 1) {
        return;
      }
      param_2[1] = param_2[1] + (long)iVar3;
      *(int *)(param_2 + 2) = (int)param_2[2] - iVar3;
    }
  } while( true );
}

