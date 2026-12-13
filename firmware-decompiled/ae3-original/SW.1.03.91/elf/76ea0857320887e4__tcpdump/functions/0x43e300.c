// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0043e300
// address: 0x43e300
// body: available
// range: 0x43e300-0x43ebbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043e300(long param_1,byte *param_2,long param_3,int *param_4)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined *puVar11;
  long lVar12;
  int *piVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  code *local_18;
  uint local_c;
  
  *(undefined2 *)((long)param_4 + 0xd) = 0;
  *(undefined2 *)((long)param_4 + 0x1a) = 0;
  *param_4 = *(int *)(param_3 + 0x14);
  param_4[1] = *(int *)(param_3 + 0x10);
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2))
  goto LAB_0043eba4;
  *(byte *)(param_4 + 7) = param_2[3];
  *(byte *)(param_4 + 3) = param_2[3] & 1;
  if (((uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | (uint)param_2[2]) != 0x4d4743) {
    (**(code **)(param_1 + 0x98))(param_1,"no magic-number found!");
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_0046c6ac(&DAT_0048b6c0,"---");
    (*pcVar17)(param_1,&DAT_0048bfc7,uVar10);
  }
  if (1 < *(int *)(param_1 + 0x28)) {
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_0046c6e4(&DAT_0048b6f0,"none",(char)param_4[7]);
    (*pcVar17)(param_1,"\n\tJuniper PCAP Flags [%s]",uVar10);
  }
  if ((char)param_4[7] < '\0') {
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 4)
       ) goto LAB_0043eba4;
    uVar20 = (uint)CONCAT11(param_2[4],param_2[5]);
    uVar19 = (ulong)uVar20;
    uVar16 = uVar20 + 6;
    if (1 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))(param_1,", PCAP Extension(s) total length %u",uVar20);
    }
    if ((*(ulong *)(param_1 + 0x80) < uVar19) ||
       (pbVar15 = param_2 + 6, (byte *)(*(ulong *)(param_1 + 0x80) - uVar19) < pbVar15))
    goto LAB_0043eba4;
    while (uVar20 = (uint)uVar19, 2 < uVar20) {
      bVar4 = pbVar15[1];
      bVar5 = *pbVar15;
      uVar18 = (uint)bVar4;
      if (bVar5 == 0 || uVar18 == 0) break;
      if (uVar20 < uVar18 + 2) goto LAB_0043eba4;
      if (1 < *(int *)(param_1 + 0x28)) {
        pcVar17 = *(code **)(param_1 + 0x98);
        uVar10 = FUN_0046c6ac(&DAT_0048b750,"Unknown",bVar5);
        (*pcVar17)(param_1,"\n\t  %s Extension TLV #%u, length %u, value ",uVar10,bVar5,uVar18);
      }
      uVar6 = uVar18 - 1;
      if ((char)bVar5 < '\0') {
        switch(uVar6) {
        case 0:
          local_c = (uint)pbVar15[2];
          break;
        case 1:
          local_c = (uint)CONCAT11(pbVar15[2],pbVar15[3]);
          break;
        case 2:
          local_c = (uint)pbVar15[3] << 8 | (uint)pbVar15[2] << 0x10 | (uint)pbVar15[4];
          break;
        case 3:
          uVar6 = (*(uint *)(pbVar15 + 2) & 0xff00ff00) >> 8 |
                  (*(uint *)(pbVar15 + 2) & 0xff00ff) << 8;
          local_c = uVar6 >> 0x10 | uVar6 << 0x10;
          goto switchD_0043e6d0_caseD_2;
        default:
          goto switchD_0043e6f0_default;
        }
switchD_0043e6ac_caseD_2:
        if (1 < *(int *)(param_1 + 0x28)) {
          (**(code **)(param_1 + 0x98))(param_1,"%u",local_c);
        }
      }
      else if (uVar6 < 4) {
        iVar9 = bVar5 - 2;
        switch(uVar6) {
        case 0:
          local_c = (uint)pbVar15[2];
          switch(iVar9) {
          case 0:
            break;
          case 1:
          case 5:
switchD_0043e6d0_caseD_1:
            if (local_c != 0xffffffff) goto switchD_0043e6ac_caseD_1;
            break;
          default:
switchD_0043e6d0_caseD_2:
            if (local_c != 0xffffffff) goto switchD_0043e6ac_caseD_2;
            break;
          case 4:
          case 6:
switchD_0043e674_caseD_4:
            if (1 < *(int *)(param_1 + 0x28)) {
              local_18 = *(code **)(param_1 + 0x98);
              puVar11 = &DAT_0048bb30;
              goto LAB_0043e78c;
            }
          }
          break;
        case 1:
          local_c = (uint)*(ushort *)(pbVar15 + 2);
          switch(iVar9) {
          case 0:
            break;
          case 1:
          case 5:
            goto switchD_0043e6d0_caseD_1;
          default:
            goto switchD_0043e6ac_caseD_2;
          case 4:
          case 6:
            goto switchD_0043e674_caseD_4;
          }
        case 2:
          local_c = (uint)pbVar15[3] << 8 | (uint)pbVar15[4] << 0x10 | (uint)pbVar15[2];
          switch(iVar9) {
          case 0:
            break;
          case 1:
          case 5:
switchD_0043e6ac_caseD_1:
            if (1 < *(int *)(param_1 + 0x28)) {
              local_18 = *(code **)(param_1 + 0x98);
              puVar11 = &DAT_0048b7e0;
LAB_0043e78c:
              uVar10 = FUN_0046c6ac(puVar11,"Unknown",local_c);
              (*local_18)(param_1,"%s (%u)",uVar10,local_c);
            }
            break;
          default:
            goto switchD_0043e6ac_caseD_2;
          case 4:
          case 6:
switchD_0043e6d0_caseD_4:
            if (local_c != 0xffffffff) goto switchD_0043e674_caseD_4;
          }
          break;
        case 3:
          local_c = *(uint *)(pbVar15 + 2);
          switch(iVar9) {
          case 0:
            break;
          case 1:
          case 5:
            goto switchD_0043e6d0_caseD_1;
          default:
            goto switchD_0043e6d0_caseD_2;
          case 4:
          case 6:
            goto switchD_0043e6d0_caseD_4;
          }
        }
      }
switchD_0043e6f0_default:
      pbVar15 = pbVar15 + (ulong)bVar4 + 2;
      uVar19 = (ulong)((uVar20 - uVar18) - 2);
    }
    if (1 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048994c);
    }
  }
  else {
    uVar16 = 4;
  }
  if ((*(byte *)(param_4 + 7) >> 1 & 1) == 0) {
    uVar20 = uVar16 & 0xff;
    *(char *)((long)param_4 + 0xd) = (char)uVar16;
    iVar9 = *param_4 - (uVar16 & 0xff);
    iVar7 = param_4[1] - (uVar16 & 0xff);
    lVar12 = *(long *)(param_1 + 0x80);
    *param_4 = iVar9;
    param_4[1] = iVar7;
    if ((lVar12 != 0) && (pbVar15 = param_2 + uVar20, pbVar15 <= (byte *)(lVar12 + -1))) {
      piVar13 = &DAT_0048b600;
      while( true ) {
        if (*(long *)(piVar13 + 2) == 0) goto LAB_0043e914;
        iVar3 = *piVar13;
        if (iVar3 == param_4[2]) break;
        piVar13 = piVar13 + 4;
      }
      cVar1 = *(char *)((long)param_4 + 0xe) + (char)piVar13[1];
      *(char *)((long)param_4 + 0xe) = cVar1;
      if (param_2[uVar20] == 0x47) {
        *(undefined2 *)((long)param_4 + 0xe) = 0x4708;
      }
      else if (param_2[uVar20] == 0x54) {
        *(char *)((long)param_4 + 0xe) = cVar1 + '\x02';
        *(undefined1 *)((long)param_4 + 0xf) = 0x54;
      }
      else {
        *(char *)(param_4 + 6) = (char)param_4[4];
      }
      if ((iVar3 == 0x86) && ((param_2[uVar20] & 0xc0) == 0xc0)) {
        *(undefined1 *)((long)param_4 + 0xe) = 0;
      }
      bVar5 = *(byte *)((long)param_4 + 0xe);
      *(byte *)((long)param_4 + 0xd) = (char)uVar16 + bVar5;
      iVar3 = *(int *)(param_1 + 4);
      *param_4 = iVar9 - (uint)bVar5;
      param_4[1] = iVar7 - (uint)bVar5;
      if (iVar3 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"%s-PIC, cookie-len %u",*(undefined8 *)(piVar13 + 2));
      }
      bVar5 = *(byte *)((long)param_4 + 0xe);
      if (bVar5 == 0) goto LAB_0043e8dc;
      if ((*(ulong *)(param_1 + 0x80) < (ulong)bVar5) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - (ulong)bVar5) < pbVar15)) goto LAB_0043eba4;
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,", cookie 0x");
      }
      for (lVar12 = 0; (uint)lVar12 < (uint)*(byte *)((long)param_4 + 0xe); lVar12 = lVar12 + 1) {
        iVar9 = *(int *)(param_1 + 4);
        *(byte *)((long)param_4 + lVar12 + 0x10) = pbVar15[lVar12];
        if (iVar9 != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,pbVar15[lVar12]);
        }
      }
LAB_0043e8dc:
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,": ");
      }
      if (*(ulong *)(param_1 + 0x80) < 2) goto LAB_0043eba4;
      if ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar15 + *(byte *)((long)param_4 + 0xe))
      goto LAB_0043eba4;
      *(ushort *)((long)param_4 + 0x1a) =
           CONCAT11(pbVar15[*(byte *)((long)param_4 + 0xe)],
                    (pbVar15 + *(byte *)((long)param_4 + 0xe))[1]);
LAB_0043e914:
      bVar5 = *(byte *)((long)param_4 + 0xe);
      uVar16 = param_4[2];
      pbVar2 = pbVar15 + bVar5;
      if (uVar16 == 0x86) {
        if (*(char *)((long)param_4 + 0xf) != 'G') {
          if (*(char *)((long)param_4 + 0xf) != 'T') {
LAB_0043eb9c:
            uVar8 = (undefined1)param_4[4];
LAB_0043eae4:
            *(undefined1 *)(param_4 + 6) = uVar8;
            goto LAB_0043ea9c;
          }
LAB_0043eb24:
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar2)) goto LAB_0043eba4;
          *(undefined1 *)(param_4 + 6) = *(undefined1 *)((long)param_4 + 0x11);
          *(ushort *)((long)param_4 + 0x1a) = CONCAT11(pbVar15[bVar5],pbVar2[1]);
LAB_0043eb60:
          *(char *)((long)param_4 + 0xd) = *(char *)((long)param_4 + 0xd) + '\x02';
          *param_4 = *param_4 + -2;
          param_4[1] = param_4[1] + -2;
          goto LAB_0043ea9c;
        }
      }
      else {
        if (0x86 < uVar16) {
          if (uVar16 == 0x89) goto LAB_0043ea9c;
          if (uVar16 < 0x8a) {
            if (uVar16 != 0x87) goto LAB_0043e944;
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar2)) goto LAB_0043eba4;
            if ((*(byte *)((long)param_4 + 0x17) & 0x70) == 0) goto LAB_0043ea9c;
            uVar16 = *(uint *)(pbVar15 + bVar5);
            uVar20 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            if (((uVar16 == 8) || (uVar20 == 0x8380000)) || (uVar20 == 0)) {
              *(char *)((long)param_4 + 0xd) = *(char *)((long)param_4 + 0xd) + '\x04';
            }
            if (*(int *)(param_1 + 4) == 0) {
              return 1;
            }
            pcVar17 = *(code **)(param_1 + 0x98);
            pcVar14 = "control-word 0x%08x ";
          }
          else {
            if (uVar16 - 0xb2 < 4) goto LAB_0043ea9c;
LAB_0043e944:
            pcVar14 = "Unknown Juniper DLT_ type %u: ";
            pcVar17 = *(code **)(param_1 + 0x98);
          }
          (*pcVar17)(param_1,pcVar14);
          goto LAB_0043ea9c;
        }
        if (uVar16 == 0x83) {
          if (*(char *)((long)param_4 + 0xf) != 'G') {
            if (*(char *)((long)param_4 + 0xf) == 'T') goto LAB_0043eb24;
            *(char *)(param_4 + 6) = (char)param_4[4];
            goto LAB_0043eb60;
          }
        }
        else {
          if (uVar16 == 0x85) goto LAB_0043ea9c;
          if (uVar16 != 0x82) goto LAB_0043e944;
          if (*(char *)((long)param_4 + 0xf) != 'G') {
            if (*(char *)((long)param_4 + 0xf) != 'T') goto LAB_0043eb9c;
            uVar8 = *(undefined1 *)((long)param_4 + 0x11);
            goto LAB_0043eae4;
          }
        }
      }
      *(char *)(param_4 + 6) =
           (char)(CONCAT11(*(undefined1 *)((long)param_4 + 0x16),
                           *(undefined1 *)((long)param_4 + 0x17)) >> 3);
      *(ushort *)((long)param_4 + 0x1a) = *(byte *)((long)param_4 + 0x15) & 0x70;
LAB_0043ea9c:
      if (1 < *(int *)(param_1 + 4)) {
        (**(code **)(param_1 + 0x98))
                  (param_1,"hlen %u, proto 0x%04x, ",*(undefined1 *)((long)param_4 + 0xd),
                   *(undefined2 *)((long)param_4 + 0x1a));
      }
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"no-L2-hdr, ");
    }
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + (uVar16 + 4) <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      iVar9 = FUN_0043e2b0(param_1,param_2 + (ulong)uVar16 + 4,(*param_4 + -4) - uVar16);
      if (iVar9 == 0) {
        (**(code **)(param_1 + 0x98))(param_1,"no IP-hdr found!");
      }
      *(char *)((long)param_4 + 0xd) = (char)(uVar16 + 4);
      return 0;
    }
  }
LAB_0043eba4:
  (**(code **)(param_1 + 0x98))(param_1,"[|juniper_hdr], length %u",*(undefined4 *)(param_3 + 0x14))
  ;
  return 0;
}

