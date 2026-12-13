// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00415188
// address: 0x415188
// body: available
// range: 0x415188-0x4154fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00415188(long param_1,long param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  char *pcVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  uVar6 = *(uint *)(param_2 + 0x10);
  if (uVar6 < 3) {
    (**(code **)(param_1 + 0x98))(param_1,"[|802.15.4]");
    return uVar6;
  }
  bVar8 = *(byte *)((long)param_3 + 1);
  uVar1 = *param_3;
  puVar10 = (undefined2 *)((long)param_3 + 3);
  uVar2 = param_3[1];
  uVar7 = uVar6 - 3;
  (**(code **)(param_1 + 0x98))
            (param_1,"IEEE 802.15.4 %s packet ",
             *(undefined8 *)(&DAT_00475808 + ((ulong)uVar1 & 7) * 8));
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0047586d,(char)uVar2);
  }
  bVar8 = bVar8 >> 2 & 3;
  if (bVar8 == 2) {
    if (1 < uVar7) {
      if (uVar6 - 5 < 2) {
LAB_004152c4:
        (**(code **)(param_1 + 0x98))(param_1,"[|802.15.4]");
        return 5;
      }
      uVar9 = *(undefined2 *)((long)param_3 + 3);
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))
                  (param_1,&DAT_004758a2,uVar9,*(undefined2 *)((long)param_3 + 5));
      }
      puVar10 = (undefined2 *)((long)param_3 + 7);
      uVar7 = uVar6 - 7;
      uVar6 = 7;
LAB_00415324:
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004758b6);
      }
      uVar2 = uVar1 >> 0xe;
      if (uVar2 == 2) {
        puVar11 = puVar10;
        if ((uVar1 >> 6 & 1) == 0) {
          if (uVar7 < 2) goto LAB_00415424;
          uVar7 = uVar7 - 2;
          puVar11 = puVar10 + 1;
          uVar9 = *puVar10;
          uVar6 = uVar6 + 2;
        }
        if (uVar7 < 2) {
LAB_00415424:
          (**(code **)(param_1 + 0x98))(param_1,"[|802.15.4]");
          return uVar6;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004758a2,uVar9,*puVar11);
        }
        puVar10 = puVar11 + 1;
        uVar7 = uVar7 - 2;
        uVar6 = uVar6 + 2;
      }
      else if (uVar2 == 3) {
        puVar11 = puVar10;
        if ((uVar1 >> 6 & 1) == 0) {
          if (uVar7 < 2) goto LAB_00415424;
          uVar7 = uVar7 - 2;
          puVar11 = puVar10 + 1;
          uVar9 = *puVar10;
          uVar6 = uVar6 + 2;
        }
        if (uVar7 < 8) goto LAB_00415424;
        if (*(int *)(param_1 + 0x28) != 0) {
          pcVar5 = *(code **)(param_1 + 0x98);
          uVar3 = FUN_004102d0(param_1,puVar11);
          (*pcVar5)(param_1,"%04x:%s ",uVar9,uVar3);
        }
        puVar10 = puVar11 + 4;
        uVar7 = uVar7 - 8;
        uVar6 = uVar6 + 8;
      }
      else {
        if (uVar2 == 1) {
          if (*(int *)(param_1 + 0x28) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"reserved source addressing mode");
          }
          return 0;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,"none ");
        }
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        (**(code **)(param_1 + 0x90))(param_1,puVar10,uVar7);
        return uVar6;
      }
      return uVar6;
    }
  }
  else if (bVar8 == 3) {
    if (1 < uVar7) {
      if (uVar6 - 5 < 8) goto LAB_004152c4;
      uVar9 = *(undefined2 *)((long)param_3 + 3);
      if (*(int *)(param_1 + 0x28) != 0) {
        pcVar5 = *(code **)(param_1 + 0x98);
        uVar3 = FUN_004102d0(param_1,(long)param_3 + 5);
        (*pcVar5)(param_1,"%04x:%s ",uVar9,uVar3);
      }
      uVar7 = uVar6 - 0xd;
      puVar10 = (undefined2 *)((long)param_3 + 0xd);
      uVar6 = 0xd;
      goto LAB_00415324;
    }
  }
  else {
    if (bVar8 == 1) {
      if (*(int *)(param_1 + 0x28) == 0) {
        return 3;
      }
      pcVar5 = *(code **)(param_1 + 0x98);
      pcVar4 = "reserved destination addressing mode";
      goto LAB_004152a0;
    }
    if ((uVar1 >> 6 & 1) == 0) {
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"none ");
      }
      uVar9 = 0;
      uVar6 = 3;
      goto LAB_00415324;
    }
  }
  pcVar4 = "[|802.15.4]";
  pcVar5 = *(code **)(param_1 + 0x98);
LAB_004152a0:
  (*pcVar5)(param_1,pcVar4);
  return 3;
}

