// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004628e8
// address: 0x4628e8
// body: available
// range: 0x4628e8-0x462d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004628e8(long param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  code *pcVar8;
  uint uVar9;
  byte *__s2;
  undefined1 *puVar10;
  undefined *__n;
  undefined *puVar11;
  
  uVar9 = *param_2;
  bVar2 = (byte)param_2[5];
  if (bVar2 == 7) {
    pcVar7 = "Seq(%u)";
    pcVar8 = *(code **)(param_1 + 0x98);
    goto LAB_00462c14;
  }
  if (7 < bVar2) {
    if (bVar2 == 10) {
      pcVar8 = *(code **)(param_1 + 0x98);
      pcVar7 = "%lu";
      puVar11 = *(undefined **)(param_2 + 2);
LAB_00462c40:
      (*pcVar8)(param_1,pcVar7,puVar11);
      return 0;
    }
    if (bVar2 < 0xb) {
      if (bVar2 == 8) {
        if (uVar9 != 4) {
          (**(code **)(param_1 + 0x98))(param_1,"[inetaddr len!=%d]",4);
        }
        if (((ulong)uVar9 <= *(ulong *)(param_1 + 0x80)) &&
           (*(undefined1 **)(param_2 + 2) <=
            (undefined1 *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar9))) {
          uVar5 = uVar9 - 1;
          puVar10 = *(undefined1 **)(param_2 + 2);
          while (uVar9 = uVar9 - 1, uVar9 != 0xffffffff) {
            pcVar7 = "\n\t    IOS version: %u.%u, EIGRP version %u.%u";
            if (uVar5 == uVar9) {
              pcVar7 = ", Flags: [%s] (%#x), Class-Type: %s (%u), %u";
            }
            (**(code **)(param_1 + 0x98))(param_1,pcVar7 + 0x2a,*puVar10);
            puVar10 = puVar10 + 1;
          }
          return 0;
        }
        goto LAB_00462cf4;
      }
      if (bVar2 == 9) {
        (**(code **)(param_1 + 0x98))
                  (param_1,"%s(%u)",(&PTR_s_GetRequest_004bbb50)[(ushort)param_2[4]],uVar9);
        return 0;
      }
    }
    else if (0x7f < bVar2) {
      pcVar8 = *(code **)(param_1 + 0x98);
      if (bVar2 < 0x83) {
        puVar11 = (&PTR_s_noSuchObject_004bbb38)[(ushort)param_2[4]];
        pcVar7 = "[%s]";
        goto LAB_00462c40;
      }
      if (bVar2 == 0xff) {
        (*pcVar8)(param_1,"[BE_ANY!?]");
        return 0;
      }
    }
LAB_00462938:
    (**(code **)(param_1 + 0x98))(param_1,"[be!?]");
    return 0;
  }
  if (bVar2 == 3) {
    __s2 = *(byte **)(param_2 + 2);
    if ((*(int *)(param_1 + 0x10) == 0) && (2 < uVar9)) {
      for (ppuVar6 = &PTR_DAT_004a5908; puVar11 = ppuVar6[1], puVar11 != (undefined *)0x0;
          ppuVar6 = ppuVar6 + 4) {
        __n = ppuVar6[3];
        if ((((__n <= (undefined *)(ulong)uVar9) && (__n <= *(undefined **)(param_1 + 0x80))) &&
            (__s2 <= *(undefined **)(param_1 + 0x80) + -(long)__n)) &&
           (iVar4 = memcmp(ppuVar6[2],__s2,(size_t)__n), iVar4 == 0)) {
          uVar9 = uVar9 - (int)__n;
          DAT_00608d98 = *(undefined ***)(puVar11 + 0x10);
          __s2 = __s2 + (long)__n;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,*ppuVar6);
          iVar4 = 1;
          goto LAB_00462a8c;
        }
      }
    }
    iVar4 = -1;
LAB_00462a8c:
    pbVar1 = __s2 + uVar9;
    uVar9 = 0;
    while( true ) {
      if (__s2 == pbVar1) {
        return 0;
      }
      if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < __s2))
      break;
      uVar9 = (*__s2 & 0xffffff7f) + uVar9 * 0x80;
      if (-1 < (char)*__s2) {
        if (iVar4 == -1) {
          if (*(int *)(param_1 + 0x10) == 0) {
            DAT_00608d98 = &PTR_DAT_004bbb18;
          }
          uVar5 = (int)uVar9 / 0x28;
          if (2 < (int)uVar5) {
            uVar5 = 2;
          }
          if (DAT_00608d98 == (undefined **)0x0) {
            pcVar8 = *(code **)(param_1 + 0x98);
LAB_00462d20:
            (*pcVar8)(param_1,".%u",uVar5);
          }
          else {
            bVar3 = false;
            ppuVar6 = DAT_00608d98;
            do {
              if (*(byte *)(ppuVar6 + 1) == uVar5) {
                if (!bVar3) {
                  pcVar8 = *(code **)(param_1 + 0x98);
                  goto LAB_00462b38;
                }
                DAT_00608d98 = ppuVar6;
                goto LAB_00462b2c;
              }
              ppuVar6 = (undefined **)ppuVar6[3];
              bVar3 = true;
            } while (ppuVar6 != (undefined **)0x0);
            DAT_00608d98 = (undefined **)0x0;
LAB_00462b2c:
            pcVar8 = *(code **)(param_1 + 0x98);
            if (DAT_00608d98 == (undefined **)0x0) goto LAB_00462d20;
LAB_00462b38:
            (*pcVar8)(param_1,&DAT_0046d769,*DAT_00608d98);
            DAT_00608d98 = (undefined **)DAT_00608d98[2];
          }
          uVar9 = uVar9 + uVar5 * -0x28;
          iVar4 = 0;
        }
        if (DAT_00608d98 == (undefined **)0x0) {
          pcVar8 = *(code **)(param_1 + 0x98);
LAB_00462d50:
          pcVar7 = ", Flags: [%s] (%#x), Class-Type: %s (%u), %u";
          if (iVar4 == 0) {
            pcVar7 = "\n\t    IOS version: %u.%u, EIGRP version %u.%u";
          }
          (*pcVar8)(param_1,pcVar7 + 0x2a,uVar9);
        }
        else {
          bVar3 = false;
          ppuVar6 = DAT_00608d98;
          do {
            if (*(byte *)(ppuVar6 + 1) == uVar9) {
              if (!bVar3) {
                pcVar8 = *(code **)(param_1 + 0x98);
                goto LAB_00462b90;
              }
              DAT_00608d98 = ppuVar6;
              goto LAB_00462b84;
            }
            ppuVar6 = (undefined **)ppuVar6[3];
            bVar3 = true;
          } while (ppuVar6 != (undefined **)0x0);
          DAT_00608d98 = (undefined **)0x0;
LAB_00462b84:
          pcVar8 = *(code **)(param_1 + 0x98);
          if (DAT_00608d98 == (undefined **)0x0) goto LAB_00462d50;
LAB_00462b90:
          puVar11 = &DAT_00494094;
          if (iVar4 == 0) {
            puVar11 = &DAT_0046d769;
          }
          (*pcVar8)(param_1,puVar11,*DAT_00608d98);
          DAT_00608d98 = (undefined **)DAT_00608d98[2];
        }
        iVar4 = 0;
        uVar9 = 0;
      }
      __s2 = __s2 + 1;
    }
LAB_00462cf4:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|snmp]");
    return -1;
  }
  if (bVar2 < 4) {
    if (bVar2 == 1) {
      return 0;
    }
    if (bVar2 != 2) goto LAB_00462938;
    iVar4 = FUN_0046284c();
LAB_004629dc:
    return -(uint)(iVar4 == -1);
  }
  if (bVar2 == 5) {
    pcVar7 = "%u";
    uVar9 = param_2[2];
    pcVar8 = *(code **)(param_1 + 0x98);
  }
  else {
    if (5 < bVar2) {
      iVar4 = FUN_00462714();
      goto LAB_004629dc;
    }
    uVar9 = param_2[2];
    pcVar7 = "%d";
    pcVar8 = *(code **)(param_1 + 0x98);
  }
LAB_00462c14:
  (*pcVar8)(param_1,pcVar7,uVar9);
  return 0;
}

