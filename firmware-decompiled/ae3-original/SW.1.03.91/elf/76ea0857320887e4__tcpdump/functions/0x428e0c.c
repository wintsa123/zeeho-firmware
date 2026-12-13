// 功能：功能未能确认；根据 (uint)bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00428e0c
// address: 0x428e0c
// body: available
// range: 0x428e0c-0x4295a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428e0c(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined *puVar7;
  code *pcVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint local_4;
  
  pcVar8 = *(code **)(param_1 + 0x98);
  if (((param_3 < 0x10) || (*(ulong *)(param_1 + 0x80) < 0x10)) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2)) {
    (*pcVar8)(param_1,"[|egp]");
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    (*pcVar8)(param_1,"EGPv%u, AS %u, seq %u, length %u",*param_2,CONCAT11(param_2[6],param_2[7]),
              CONCAT11(param_2[8],param_2[9]),param_3);
    return;
  }
  (*pcVar8)(param_1,"EGPv%u, length %u",*param_2,param_3);
  pcVar8 = *(code **)(param_1 + 0x98);
  if (*param_2 != 2) {
    pcVar6 = "[version %d]";
    uVar12 = (ulong)*param_2;
    goto LAB_00428ee4;
  }
  bVar1 = param_2[1];
  bVar2 = param_2[3];
  uVar12 = (ulong)bVar2;
  uVar11 = (uint)bVar2;
  bVar3 = param_2[2];
  uVar14 = (ulong)bVar3;
  if (bVar1 - 1 < 8) {
    uVar10 = (uint)bVar3;
    uVar16 = (uint)bVar2;
    switch((uint)bVar1) {
    case 1:
      (*pcVar8)(param_1," update");
      if ((char)bVar2 < '\0') {
        uVar11 = uVar16 & 0xffffff7f;
        (**(code **)(param_1 + 0x98))(param_1," unsolicited");
      }
      if (uVar11 < 3) {
        (**(code **)(param_1 + 0x98))
                  (param_1," state:%s",(&PTR_s_indeterminate_0047e920)[(int)uVar11]);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1," [status %d]",uVar11);
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_00410814(param_1,param_2 + 0xc);
      (*pcVar8)(param_1," %s int %d ext %d",uVar5,param_2[10],param_2[0xb]);
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      uVar11 = *(uint *)(param_2 + 0xc);
      if ((int)uVar11 < 0) {
        if ((uVar11 & 0xc0000000) == 0x80000000) {
          uVar11 = uVar11 & 0xffff0000;
          iVar17 = 2;
        }
        else if ((uVar11 & 0xe0000000) == 0xc0000000) {
          uVar11 = uVar11 & 0xffffff00;
          iVar17 = 3;
        }
        else {
          iVar17 = 0;
          uVar11 = 0;
        }
      }
      else {
        uVar11 = uVar11 & 0xff000000;
        iVar17 = 1;
      }
      bVar1 = param_2[10];
      bVar2 = param_2[0xb];
      pbVar13 = param_2 + 0x10;
      param_3 = param_3 - 0x10;
      iVar15 = 0;
      do {
        if ((uint)bVar1 + (uint)bVar2 == iVar15) {
          return;
        }
        local_4 = 0;
        uVar16 = 4 - iVar17;
        if (((param_3 < uVar16) || (uVar12 = *(ulong *)(param_1 + 0x80), uVar12 < uVar16)) ||
           ((byte *)(uVar12 - uVar16) < pbVar13)) goto LAB_004294f0;
        if (iVar17 == 2) {
LAB_00429258:
          bVar3 = *pbVar13;
          pbVar13 = pbVar13 + 1;
          local_4 = (uint)bVar3 | local_4 << 8;
LAB_0042926c:
          pbVar9 = pbVar13 + 1;
          local_4 = (uint)*pbVar13 | local_4 << 8;
        }
        else {
          if (iVar17 == 3) goto LAB_0042926c;
          pbVar9 = pbVar13;
          if (iVar17 == 1) {
            bVar3 = *pbVar13;
            pbVar13 = pbVar13 + 1;
            local_4 = (uint)bVar3;
            goto LAB_00429258;
          }
        }
        pcVar8 = *(code **)(param_1 + 0x98);
        local_4 = local_4 | uVar11;
        if (((iVar17 + param_3 == 4) || (uVar12 == 0)) || ((byte *)(uVar12 - 1) < pbVar9)) {
LAB_004294f0:
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047e37d);
          return;
        }
        pbVar13 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
        pcVar6 = "ext";
        if (iVar15 < (int)(uint)param_2[10]) {
          pcVar6 = "int";
        }
        uVar5 = FUN_00410814(param_1,&local_4);
        (*pcVar8)(param_1," %s %s ",pcVar6,uVar5);
        param_3 = (iVar17 + param_3) - 5;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
        pcVar6 = "";
        while( true ) {
          uVar16 = uVar16 - 1;
          if (uVar16 == 0xffffffff) break;
          if (((param_3 < 2) || (*(ulong *)(param_1 + 0x80) < 2)) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar13)) goto LAB_004294f0;
          param_3 = param_3 - 2;
          (**(code **)(param_1 + 0x98))(param_1,"%sd%d:",pcVar6,*pbVar13);
          pcVar6 = ", ";
          uVar10 = (uint)pbVar13[1];
          pbVar13 = pbVar13 + 2;
          while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
            if (((param_3 == 0) || (uVar12 = *(ulong *)(param_1 + 0x80), uVar12 == 0)) ||
               ((byte *)(uVar12 - 1) < pbVar13)) goto LAB_004294f0;
            pbVar9 = pbVar13 + 1;
            uVar4 = param_3 - 1;
            local_4 = (uint)*pbVar13 << 0x18;
            if ((local_4 & 0xc0000000) == 0x80000000) {
              if ((uVar4 == 0) || ((byte *)(uVar12 - 1) < pbVar9)) goto LAB_004294f0;
              pbVar9 = pbVar13 + 2;
              local_4 = local_4 | (uint)pbVar13[1] << 0x10;
              uVar4 = param_3 - 2;
            }
            else if ((int)local_4 < 0) {
              if (((uVar4 < 2) || (uVar12 < 2)) || ((byte *)(uVar12 - 2) < pbVar9))
              goto LAB_004294f0;
              pbVar9 = pbVar13 + 3;
              local_4 = local_4 | (uint)pbVar13[1] << 0x10 | (uint)pbVar13[2] << 8;
              uVar4 = param_3 - 3;
            }
            param_3 = uVar4;
            pcVar8 = *(code **)(param_1 + 0x98);
            uVar5 = FUN_00410814(param_1,&local_4);
            (*pcVar8)(param_1,&DAT_00475c00,uVar5);
            pbVar13 = pbVar9;
          }
        }
        iVar15 = iVar15 + 1;
        (**(code **)(param_1 + 0x98))(param_1,")");
      } while( true );
    case 2:
      (*pcVar8)(param_1," poll");
      if (param_2[3] < 3) {
        (**(code **)(param_1 + 0x98))
                  (param_1," state:%s",(&PTR_s_indeterminate_0047e920)[(int)uVar16]);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1," [status %d]",uVar12);
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_00410814(param_1,param_2 + 0xc);
      (*pcVar8)(param_1," net:%s",uVar5);
      return;
    case 3:
      (*pcVar8)(param_1," acquire");
      pcVar8 = *(code **)(param_1 + 0x98);
      if (bVar3 < 5) {
        switch(uVar14) {
        case 0:
        case 1:
          (*pcVar8)(param_1,&DAT_00475c00,(&PTR_s_request_0047b3e7_0x12_0047e8a8)[(int)uVar10]);
          if (bVar2 < 3) {
            (**(code **)(param_1 + 0x98))
                      (param_1,&DAT_00475c00,(&PTR_s_unspecified_0047e8d0)[(int)uVar16]);
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1," [status %d]",uVar12);
          }
          (**(code **)(param_1 + 0x98))
                    (param_1," hello:%d poll:%d",CONCAT11(param_2[10],param_2[0xb]),
                     CONCAT11(param_2[0xc],param_2[0xd]));
          return;
        }
        (*pcVar8)(param_1,&DAT_00475c00,(&PTR_s_request_0047b3e7_0x12_0047e8a8)[(int)uVar10]);
        pcVar8 = *(code **)(param_1 + 0x98);
        if ((uVar16 < 8) && ((1L << (uVar12 & 0x3f) & 0xf9U) != 0)) {
          pcVar6 = " %s";
          puVar7 = (&PTR_s_unspecified_0047e8d0)[(int)uVar16];
          goto LAB_00429028;
        }
        pcVar6 = "[status %d]";
      }
      else {
        pcVar6 = "[code %d]";
        uVar12 = uVar14;
      }
      break;
    default:
      goto switchD_00428f20_caseD_4;
    case 5:
      if (uVar10 < 2) {
        (*pcVar8)(param_1,&DAT_00475c00,*(undefined8 *)(&DAT_0047e910 + (long)(int)uVar10 * 8));
        pcVar8 = *(code **)(param_1 + 0x98);
        if (bVar2 < 3) {
          pcVar6 = " state:%s";
          puVar7 = (&PTR_s_indeterminate_0047e920)[(int)uVar16];
          goto LAB_00429028;
        }
        pcVar6 = " [status %d]";
      }
      else {
        pcVar6 = "[reach code %d]";
        uVar12 = uVar14;
      }
      break;
    case 8:
      (*pcVar8)(param_1," error");
      if (uVar16 == 2 || bVar2 < 2) {
        (**(code **)(param_1 + 0x98))
                  (param_1," state:%s",(&PTR_s_indeterminate_0047e920)[(int)uVar16]);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1," [status %d]",uVar12);
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      uVar11 = (uint)CONCAT11(param_2[10],param_2[0xb]);
      if (uVar11 < 7) {
        pcVar6 = " %s";
        puVar7 = (&PTR_s_unspecified_0047e938)[(int)uVar11];
LAB_00429028:
        (*pcVar8)(param_1,pcVar6,puVar7);
        return;
      }
      pcVar6 = " [reason %d]";
      uVar12 = (ulong)uVar11;
    }
  }
  else {
switchD_00428f20_caseD_4:
    pcVar6 = "[type %d]";
    uVar12 = (ulong)bVar1;
  }
LAB_00428ee4:
  (*pcVar8)(param_1,pcVar6,uVar12);
  return;
}

