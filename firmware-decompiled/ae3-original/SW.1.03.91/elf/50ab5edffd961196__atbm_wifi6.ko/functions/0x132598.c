// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00132598
// address: 0x132598
// body: available
// range: 0x132598-0x13267b inclusive
// range: 0x132680-0x132743 inclusive
// range: 0x132748-0x13285b inclusive
// range: 0x132860-0x132953 inclusive
// range: 0x132958-0x1329c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132598(long param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  code *pcVar17;
  undefined8 uVar18;
  char *pcVar19;
  size_t sVar20;
  ulong uVar21;
  
  _mcount();
  printk("%s %d\n","atbm_ioctl_set_rekey",0x2d56);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk("%s %d\n","atbm_ioctl_set_rekey",0x2d59);
    return 0xffffff9c;
  }
  if (*(int *)(param_1 + 0x14f0) != 2) {
    printk("%s %d\n","atbm_ioctl_set_rekey",0x2d60);
    return 0xffffffea;
  }
  lVar1 = param_1 + 0xdb8;
  mutex_lock(lVar1);
  if (*(long *)(param_1 + 0xde0) == 0) {
    uVar18 = 0xffffffea;
    printk("%s %d\n","atbm_ioctl_set_rekey",0x2d6a);
  }
  else if (*(int *)(param_1 + 0x1630) == 0) {
    uVar18 = 0xffffffea;
    printk(&DAT_002ba6b8,atbm_log);
  }
  else {
    pcVar10 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar10 != (char *)0x0) {
      uVar14 = *param_3;
      uVar21 = (ulong)(ushort)param_3[1];
      lVar16 = sp_el0;
      bVar7 = CARRY8(uVar14,uVar21);
      uVar2 = uVar14 + uVar21;
      uVar4 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar4 = *(ulong *)(lVar16 + 8);
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      sVar20 = uVar21;
      if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar7) || uVar2 == uVar4 + !bVar7)
      {
        sVar20 = __arch_copy_from_user(pcVar10,uVar14,uVar21);
      }
      if ((sVar20 == 0) || (memset(pcVar10 + (uVar21 - sVar20),0,sVar20), (int)sVar20 == 0)) {
        pcVar10[(ushort)param_3[1]] = '\0';
        uVar12 = (uint)(ushort)param_3[1];
        if ((ushort)param_3[1] == 0) {
          uVar13 = 0;
        }
        else {
          iVar8 = 0;
          do {
            while (pcVar10[iVar8] == ',') {
              pcVar10[iVar8] = ' ';
              iVar8 = iVar8 + 1;
              uVar12 = (uint)(ushort)param_3[1];
              uVar13 = uVar12;
              if ((int)(uint)(ushort)param_3[1] <= iVar8) goto LAB_001326b4;
            }
            iVar8 = iVar8 + 1;
            uVar13 = uVar12;
          } while (iVar8 < (int)uVar12);
        }
LAB_001326b4:
        pcVar19 = pcVar10;
        do {
          cVar5 = *pcVar19;
          if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
            if (pcVar19 != (char *)0x0 && pcVar10 + (int)(uVar13 + 1) != pcVar19) {
              pcVar19 = pcVar19 + 9;
              lVar16 = (long)(int)(uVar13 + 1) - ((long)pcVar19 - (long)pcVar10);
              if (lVar16 < 1 || pcVar19 == (char *)0x0) goto LAB_0013270c;
              pcVar3 = pcVar19 + lVar16;
              goto LAB_0013279c;
            }
            break;
          }
          pcVar19 = pcVar19 + 1;
        } while (pcVar10 + (int)(uVar13 + 1) != pcVar19);
        uVar18 = 0xffffffea;
        printk("%s %d\n","atbm_ioctl_set_rekey",0x2d8a);
      }
      else {
        uVar18 = 0xfffffff4;
        printk("%s %d\n","atbm_ioctl_set_rekey",0x2d7c);
      }
      goto LAB_00132718;
    }
    uVar18 = 0xfffffff4;
    printk("%s %d\n","atbm_ioctl_set_rekey",0x2d75);
  }
  mutex_unlock(lVar1);
  return uVar18;
  while (pcVar19 = pcVar19 + 1, pcVar3 != pcVar19) {
LAB_0013279c:
    cVar5 = *pcVar19;
    if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
      if (pcVar19 != (char *)0x0 && pcVar3 != pcVar19) {
        iVar6 = (int)pcVar19;
        iVar8 = (uVar12 + 1) - (iVar6 - (int)pcVar10);
        if (iVar8 < 1) {
          uVar18 = 0xffffffea;
          printk("len %d\n");
          goto LAB_00132718;
        }
        sVar20 = (size_t)iVar8;
        pvVar11 = memchr(pcVar19,0,sVar20);
        if (pvVar11 != (void *)0x0) {
          sVar20 = (size_t)(((int)pvVar11 - iVar6) + 1);
        }
        pvVar11 = memchr(pcVar19,0x20,sVar20);
        if (pvVar11 == (void *)0x0) {
          pvVar11 = memchr(pcVar19,0,sVar20);
        }
        uVar12 = (int)pvVar11 - iVar6;
        if (9 < uVar12 - 1) goto LAB_001328b8;
        bVar7 = cVar5 == '-';
        uVar13 = (uint)bVar7;
        if (bVar7 && uVar12 == 1) goto LAB_001328b8;
        if (uVar12 == bVar7 || (int)uVar12 < (int)(uint)bVar7) {
          uVar12 = 0;
          goto LAB_00132898;
        }
        uVar9 = (byte)pcVar19[bVar7] - 0x30;
        if (9 < (uVar9 & 0xff)) goto LAB_001328b8;
        uVar15 = 0;
        goto LAB_00132874;
      }
      break;
    }
  }
LAB_0013270c:
  uVar18 = 0xffffffea;
  printk("pos == null\n");
  goto LAB_00132718;
  while (uVar9 = (byte)pcVar19[(int)uVar13] - 0x30, (uVar9 & 0xff) < 10) {
LAB_00132874:
    uVar13 = uVar13 + 1;
    uVar15 = uVar9 + uVar15 * 10;
    if ((int)uVar12 <= (int)uVar13) {
      uVar12 = -uVar15;
      if (cVar5 != '-') {
        uVar12 = uVar15;
      }
      if (uVar12 < 2) {
LAB_00132898:
        pcVar17 = *(code **)(*(long *)(*(long *)(param_1 + 0x9e0) + 0x100) + 0x88);
        if (pcVar17 == (code *)0x0) {
          uVar18 = 0;
        }
        else {
          uVar18 = 0;
          (*pcVar17)(*(long *)(param_1 + 0x9e0),param_1 + 0x14f0,uVar12);
        }
      }
      else {
        uVar18 = 0xffffffea;
        printk("enable %d\n",uVar12);
      }
      goto LAB_00132718;
    }
  }
LAB_001328b8:
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_rekey",0x2da6);
LAB_00132718:
  mutex_unlock(lVar1);
  atbm_mem_free(pcVar10);
  return uVar18;
}

