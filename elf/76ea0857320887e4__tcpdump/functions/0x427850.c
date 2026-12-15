// 功能：功能未能确认；检查 bVar4 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00427850
// address: 0x427850
// body: available
// range: 0x427850-0x427f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427850(long param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_2)) goto LAB_00427aac;
  puVar7 = param_2 + 0xc;
  uVar13 = (uint)CONCAT11(param_2[4],param_2[5]);
  bVar4 = param_2[2];
  uVar12 = (uint)CONCAT11(param_2[6],param_2[7]);
  bVar5 = param_2[3];
  uVar15 = (uint)CONCAT11(param_2[8],param_2[9]);
  uVar14 = (uint)CONCAT11(param_2[10],param_2[0xb]);
  if ((char)bVar4 < '\0') {
    puVar1 = &DAT_004a83e6;
    if ((bVar4 & 4) != 0) {
      puVar1 = &DAT_004a4d79;
    }
    pcVar10 = "-";
    if ((bVar5 & 0x80) != 0) {
      pcVar10 = "";
    }
    puVar2 = &DAT_004a83e6;
    if ((bVar4 & 2) != 0) {
      puVar2 = &DAT_0047e033;
    }
    puVar3 = &DAT_004a83e6;
    if ((bVar5 & 0x20) != 0) {
      puVar3 = &DAT_0047e035;
    }
    (**(code **)(param_1 + 0x98))
              (param_1,"%d%s%s%s%s%s%s",CONCAT11(*param_2,param_2[1]),
               (&PTR_DAT_0047de88)[(ulong)(bVar4 >> 3) & 0xf],
               (&PTR_DAT_0047df08)[(ulong)bVar5 & 0xf],puVar1,pcVar10,puVar2,puVar3);
    if (uVar13 != 1) {
      (**(code **)(param_1 + 0x98))(param_1," [%dq]",uVar13);
    }
    do {
      while( true ) {
        uVar13 = uVar13 - 1;
        if (uVar13 == 0xffffffff) {
          (**(code **)(param_1 + 0x98))(param_1," %d/%d/%d",uVar12,uVar15,uVar14);
          if (uVar12 == 0) goto LAB_00427a10;
          puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
          if (puVar7 != (undefined1 *)0x0) goto LAB_004279fc;
          goto LAB_00427aac;
        }
        if ((int)uVar13 < (int)(CONCAT11(param_2[4],param_2[5]) - 1)) {
          (**(code **)(param_1 + 0x98))(param_1,",");
        }
        if (1 < *(int *)(param_1 + 0x28)) break;
        lVar8 = FUN_00426a7c(*(undefined8 *)(param_1 + 0x80),puVar7);
        if (lVar8 == 0) goto LAB_00427aac;
        puVar7 = (undefined1 *)(lVar8 + 4);
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e04d);
      puVar7 = (undefined1 *)FUN_00426ef0(param_1,puVar7,param_2,param_4);
    } while (puVar7 != (undefined1 *)0x0);
    goto LAB_00427aac;
  }
  puVar2 = &DAT_004a83e6;
  if ((bVar4 & 1) != 0) {
    puVar2 = &DAT_00471b8a;
  }
  pcVar10 = "";
  if ((bVar5 & 0x10) != 0) {
    pcVar10 = "%";
  }
  (**(code **)(param_1 + 0x98))
            (param_1,"%d%s%s%s",CONCAT11(*param_2,param_2[1]),
             (&PTR_DAT_0047de88)[(int)(uint)(bVar4 >> 3)],puVar2,pcVar10);
  if ((CONCAT11(param_2[2],param_2[3]) & 0x6cf) != 0) {
    (**(code **)(param_1 + 0x98))(param_1," [b2&3=0x%x]");
  }
  if (((byte)param_2[2] >> 3 & 0xf) == 1) {
    if (uVar13 != 0) {
      (**(code **)(param_1 + 0x98))(param_1," [%dq]",uVar13);
    }
    if (uVar12 != 1) {
      pcVar11 = *(code **)(param_1 + 0x98);
      pcVar10 = " [%da]";
      uVar6 = uVar12;
      goto LAB_00427d04;
    }
  }
  else {
    if (uVar12 != 0) {
      (**(code **)(param_1 + 0x98))(param_1," [%da]",uVar12);
    }
    if (uVar13 != 1) {
      pcVar10 = " [%dq]";
      pcVar11 = *(code **)(param_1 + 0x98);
      uVar6 = uVar13;
LAB_00427d04:
      (*pcVar11)(param_1,pcVar10,uVar6);
    }
  }
  if (uVar15 != 0) {
    (**(code **)(param_1 + 0x98))(param_1," [%dn]",uVar15);
  }
  if (uVar14 != 0) {
    (**(code **)(param_1 + 0x98))(param_1," [%dau]",uVar14);
  }
  if (uVar13 != 0) {
    puVar7 = (undefined1 *)FUN_00426ef0(param_1,puVar7,param_2,param_4);
    if (puVar7 != (undefined1 *)0x0) {
      do {
        uVar13 = uVar13 - 1;
        if (*(undefined1 **)(param_1 + 0x80) <= puVar7) {
          if (uVar13 == 0) goto LAB_00427d78;
          break;
        }
        if (uVar13 == 0) goto LAB_00427d78;
        puVar7 = (undefined1 *)FUN_00426ef0(param_1,puVar7,param_2,param_4);
      } while (puVar7 != (undefined1 *)0x0);
    }
    goto LAB_00427aac;
  }
LAB_00427d78:
  if (*(int *)(param_1 + 0x28) < 2) goto LAB_00427a1c;
  if (uVar12 != 0) {
    puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
    if (puVar7 != (undefined1 *)0x0) {
      do {
        uVar12 = uVar12 - 1;
        if (*(undefined1 **)(param_1 + 0x80) <= puVar7) {
          if (uVar12 == 0) goto LAB_00427dc4;
          break;
        }
        if (uVar12 == 0) goto LAB_00427dc4;
        (**(code **)(param_1 + 0x98))(param_1,",");
        puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
      } while (puVar7 != (undefined1 *)0x0);
    }
    goto LAB_00427aac;
  }
LAB_00427dc4:
  if (*(undefined1 **)(param_1 + 0x80) <= puVar7) goto LAB_00427e2c;
  if (uVar15 != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e051);
    puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
    if (puVar7 != (undefined1 *)0x0) {
      uVar15 = uVar15 - 2;
      do {
        if (uVar15 == 0xffffffff) goto LAB_00427f04;
        if (*(undefined1 **)(param_1 + 0x80) <= puVar7) goto LAB_00427e2c;
        (**(code **)(param_1 + 0x98))(param_1,",");
        uVar15 = uVar15 - 1;
        puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
      } while (puVar7 != (undefined1 *)0x0);
    }
    goto LAB_00427aac;
  }
LAB_00427f04:
  if (puVar7 < *(undefined1 **)(param_1 + 0x80)) {
    if (uVar14 == 0) goto LAB_00427a1c;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e056);
    uVar9 = FUN_00427044(param_1,puVar7,param_2,param_4);
    if (uVar9 != 0) {
      do {
        uVar14 = uVar14 - 1;
        if (*(ulong *)(param_1 + 0x80) <= uVar9) goto LAB_00427e30;
        if (uVar14 == 0) goto LAB_00427a1c;
        (**(code **)(param_1 + 0x98))(param_1,",");
        uVar9 = FUN_00427044(param_1,uVar9,param_2,param_4);
      } while (uVar9 != 0);
    }
    goto LAB_00427aac;
  }
LAB_00427e30:
  if (uVar14 == 0) {
LAB_00427a1c:
                    /* WARNING: Could not recover jumptable at 0x00427a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1," (%d)",param_3);
    return;
  }
LAB_00427aac:
                    /* WARNING: Could not recover jumptable at 0x00427ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,"[|domain]");
  return;
  while( true ) {
    if (uVar12 == 0) goto LAB_00427a10;
    (**(code **)(param_1 + 0x98))(param_1,",");
    puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
    if (puVar7 == (undefined1 *)0x0) break;
LAB_004279fc:
    uVar12 = uVar12 - 1;
    if (*(undefined1 **)(param_1 + 0x80) <= puVar7) {
      if (uVar12 == 0) goto LAB_00427a10;
      break;
    }
  }
  goto LAB_00427aac;
LAB_00427a10:
  if (*(int *)(param_1 + 0x28) < 2) goto LAB_00427a1c;
  if (puVar7 < *(undefined1 **)(param_1 + 0x80)) {
    if (uVar15 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e051);
      puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
      if (puVar7 != (undefined1 *)0x0) {
        do {
          uVar15 = uVar15 - 1;
          if (*(undefined1 **)(param_1 + 0x80) <= puVar7) goto LAB_00427e2c;
          if (uVar15 == 0) goto LAB_00427b94;
          (**(code **)(param_1 + 0x98))(param_1,",");
          puVar7 = (undefined1 *)FUN_00427044(param_1,puVar7,param_2,param_4);
        } while (puVar7 != (undefined1 *)0x0);
      }
      goto LAB_00427aac;
    }
LAB_00427b94:
    if (puVar7 < *(undefined1 **)(param_1 + 0x80)) {
      if (uVar14 == 0) goto LAB_00427a1c;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e056);
      uVar9 = FUN_00427044(param_1,puVar7,param_2,param_4);
      if (uVar9 != 0) {
        do {
          uVar14 = uVar14 - 1;
          if (*(ulong *)(param_1 + 0x80) <= uVar9) goto LAB_00427e30;
          if (uVar14 == 0) goto LAB_00427a1c;
          (**(code **)(param_1 + 0x98))(param_1,",");
          uVar9 = FUN_00427044(param_1,uVar9,param_2,param_4);
        } while (uVar9 != 0);
      }
      goto LAB_00427aac;
    }
  }
  else {
LAB_00427e2c:
    if (uVar15 != 0) goto LAB_00427aac;
  }
  goto LAB_00427e30;
}

