// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: FUN_00407704
// address: 0x407704
// body: available
// range: 0x407704-0x407b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407704(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  size_t sVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  void *pvVar12;
  char *pcVar13;
  void *__ptr;
  int iVar14;
  void *__ptr_00;
  uint uVar15;
  ulong uVar16;
  char *pcVar18;
  char *pcVar17;
  undefined1 auStack_130 [128];
  long local_28;
  long lStack_20;
  long local_18;
  char *local_10;
  int local_8;
  undefined4 uStack_4;
  
  __ptr = (void *)0x0;
  iVar14 = 0;
  __ptr_00 = (void *)0x0;
  uVar16 = 0;
  local_28 = 0;
  lStack_20 = 0;
  iVar3 = 0;
  local_18 = 0;
  lVar5 = snd_config_iterator_first(param_3);
  lVar6 = snd_config_iterator_next();
  do {
    lVar7 = snd_config_iterator_end(param_3);
    if (lVar5 == lVar7) {
      lVar5 = snd_ctl_elem_id_sizeof();
      lVar5 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
      sVar8 = snd_ctl_elem_id_sizeof();
      memset(auStack_130 + lVar5 + 0x80,0,sVar8);
      snd_ctl_elem_info_get_id(param_2,auStack_130 + lVar5 + 0x80);
      if (iVar14 == 0) {
        iVar14 = 1;
      }
      switch(iVar3) {
      case 1:
        iVar2 = snd_ctl_elem_add_boolean(param_1,auStack_130 + lVar5 + 0x80,iVar14);
        break;
      case 2:
        if ((lStack_20 < local_28) || (lStack_20 - local_28 < local_18)) {
LAB_00407928:
          iVar2 = -0x16;
        }
        else {
          iVar2 = snd_ctl_elem_add_integer(param_1,auStack_130 + lVar5 + 0x80,iVar14);
          if ((-1 < iVar2) && (__ptr != (void *)0x0)) {
            snd_ctl_elem_tlv_write(param_1,auStack_130 + lVar5 + 0x80,__ptr);
          }
        }
        break;
      case 3:
        iVar2 = snd_ctl_elem_add_enumerated
                          (param_1,auStack_130 + lVar5 + 0x80,iVar14,uVar16,__ptr_00);
        break;
      default:
        free(__ptr);
        free(__ptr_00);
        return -0x16;
      case 5:
        iVar2 = snd_ctl_elem_add_iec958(param_1,auStack_130 + lVar5 + 0x80);
      }
LAB_0040785c:
      free(__ptr);
      free(__ptr_00);
      if (-1 < iVar2) {
        iVar2 = snd_ctl_elem_info(param_1,param_2);
      }
      return iVar2;
    }
    uVar9 = snd_config_iterator_entry(lVar5);
    iVar2 = snd_config_get_id(uVar9,&local_10);
    pcVar17 = local_10;
    if (-1 < iVar2) {
      iVar2 = strcmp(local_10,"type");
      if (iVar2 == 0) {
        iVar3 = FUN_0040721c(uVar9);
        iVar2 = iVar3;
        if (iVar3 < 0) goto LAB_0040785c;
      }
      else {
        iVar2 = strcmp(pcVar17,"range");
        if (iVar2 == 0) {
          iVar2 = FUN_00407670(uVar9,iVar3,&local_28,&lStack_20,&local_18);
          if (iVar2 < 0) goto LAB_0040785c;
        }
        else {
          iVar2 = strcmp(pcVar17,"count");
          if (iVar2 == 0) {
            iVar2 = snd_config_get_integer(uVar9,&local_8);
            if (iVar2 < 0) goto LAB_0040785c;
            iVar14 = local_8;
          }
          else {
            iVar2 = strcmp(pcVar17,"item");
            if (iVar2 == 0) {
              lVar7 = snd_config_iterator_first(uVar9);
              lVar5 = snd_config_iterator_next();
              while( true ) {
                lVar10 = lVar5;
                lVar5 = snd_config_iterator_end(uVar9);
                uVar15 = (uint)uVar16;
                if (lVar7 == lVar5) break;
                uVar11 = snd_config_iterator_entry(lVar7);
                iVar2 = snd_config_get_id(uVar11,&local_8);
                if ((iVar2 < 0) ||
                   (uVar4 = atoi((char *)CONCAT44(uStack_4,local_8)), 999999 < uVar4))
                goto LAB_00407928;
                pvVar12 = __ptr_00;
                if (uVar15 <= uVar4) {
                  uVar1 = uVar4 + 1;
                  pvVar12 = realloc(__ptr_00,(ulong)uVar1 << 3);
                  if (pvVar12 == (void *)0x0) {
                    iVar2 = -0xc;
                    goto LAB_0040785c;
                  }
                  for (lVar5 = 0; uVar15 + (int)lVar5 < uVar1; lVar5 = lVar5 + 1) {
                    *(undefined8 *)((long)pvVar12 + lVar5 * 8 + uVar16 * 8) = 0;
                  }
                  uVar16 = (ulong)uVar1;
                }
                iVar2 = snd_config_get_string(uVar11,(void *)((long)pvVar12 + (ulong)uVar4 * 8));
                __ptr_00 = pvVar12;
                if (iVar2 < 0) goto LAB_0040785c;
                lVar5 = snd_config_iterator_next(lVar10);
                lVar7 = lVar10;
              }
              lVar5 = 0;
              while ((uint)lVar5 < uVar15) {
                lVar5 = lVar5 + 1;
                if (*(long *)((long)__ptr_00 + lVar5 * 8 + -8) == 0) goto LAB_00407928;
              }
            }
            else {
              iVar2 = strcmp(pcVar17,"tlv");
              if (iVar2 == 0) {
                iVar2 = snd_config_get_string(uVar9,&local_8);
                if (iVar2 < 0) goto LAB_0040785c;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
                pcVar17 = (char *)CONCAT44(uStack_4,local_8);
                sVar8 = strlen(pcVar17);
                if ((sVar8 & 7) == 0) {
                  uVar15 = (int)sVar8 / 8;
                  if (((int)uVar15 < 0x41) &&
                     (__ptr = malloc(-(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 |
                                     (ulong)uVar15 << 2), __ptr != (void *)0x0)) {
                    for (lVar5 = 0; (int)lVar5 < (int)uVar15; lVar5 = lVar5 + 1) {
                      pcVar13 = pcVar17 + 8;
                      *(undefined4 *)((long)__ptr + lVar5 * 4) = 0;
                      pcVar18 = pcVar17;
                      do {
                        pcVar17 = pcVar18 + 1;
                        uVar4 = FUN_00407144(*pcVar18);
                        if ((int)uVar4 < 0) {
                          free(__ptr);
                          goto LAB_00407a24;
                        }
                        *(uint *)((long)__ptr + lVar5 * 4) =
                             uVar4 | *(int *)((long)__ptr + lVar5 * 4) << 4;
                        pcVar18 = pcVar17;
                      } while (pcVar17 != pcVar13);
                    }
                    goto LAB_00407814;
                  }
                }
LAB_00407a24:
                __ptr = (void *)0x0;
                goto LAB_00407928;
              }
            }
          }
        }
      }
    }
LAB_00407814:
    lVar7 = snd_config_iterator_next(lVar6);
    lVar5 = lVar6;
    lVar6 = lVar7;
  } while( true );
}

