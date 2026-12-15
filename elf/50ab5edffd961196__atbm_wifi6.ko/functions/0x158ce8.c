// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_set_key
// address: 0x158ce8
// body: available
// range: 0x158ce8-0x158d63 inclusive
// range: 0x158d68-0x158deb inclusive
// range: 0x158df0-0x158e47 inclusive
// range: 0x158e60-0x158e73 inclusive
// range: 0x158e78-0x158fc3 inclusive
// range: 0x158fc8-0x159033 inclusive
// range: 0x159038-0x15903b inclusive
// range: 0x159040-0x15907b inclusive
// range: 0x159080-0x159083 inclusive
// range: 0x159098-0x15914f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_set_key(long param_1,int param_2,long param_3,long param_4,undefined4 *param_5)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  byte bVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 local_4;
  
  _mcount();
  lVar12 = *(long *)(param_1 + 0x50);
  lVar1 = param_3 + 0x170;
  if (param_3 == 0) {
    lVar1 = 0;
  }
  if (((*(long *)(lVar12 + 0x770) == 0) || (*(int *)(lVar12 + 0x778) == 1)) ||
     (*(int *)(lVar12 + 0x624) == 0)) {
    return 0;
  }
  mutex_lock(lVar12 + 0x598);
  if (param_2 == 0) {
    iVar7 = atbm_alloc_key(lVar12);
    *(undefined4 *)(lVar1 + 0x260) = *param_5;
    if (-1 < iVar7) {
      bVar4 = *(byte *)((long)param_5 + 7);
      *(byte *)((long)param_5 + 7) = bVar4 | 0x20;
      if ((bVar4 & 8) != 0 && param_4 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15903c);
        (*pcVar5)();
      }
      puVar2 = (undefined4 *)(param_4 + 8);
      if (param_4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      switch(*param_5) {
      case 0xfac01:
      case 0xfac05:
        if (0x10 < *(byte *)((long)param_5 + 9)) {
          uVar6 = 0xffffffea;
          atbm_free_key(lVar12,iVar7);
          goto LAB_00158d84;
        }
        if ((bVar4 & 8) == 0) {
          lVar3 = lVar12 + (long)iVar7 * 0x2c;
          *(undefined1 *)(lVar3 + 0xc88) = 0;
          memcpy((void *)(lVar3 + 0xc90),(void *)((long)param_5 + 10),
                 (ulong)*(byte *)((long)param_5 + 9));
          *(undefined1 *)(lVar3 + 0xc8d) = *(undefined1 *)((long)param_5 + 9);
          *(undefined1 *)(lVar3 + 0xc8c) = *(undefined1 *)(param_5 + 2);
        }
        else {
          lVar9 = (long)iVar7 * 0x2c;
          lVar3 = lVar12 + lVar9;
          lVar9 = lVar12 + lVar9 + 0xc80;
          *(undefined1 *)(lVar3 + 0xc88) = 1;
          *(undefined4 *)(lVar9 + 0xc) = *puVar2;
          *(undefined4 *)(lVar9 + 0xe) = *(undefined4 *)((long)puVar2 + 2);
          memcpy((void *)(lVar9 + 0x14),(void *)((long)param_5 + 10),
                 (ulong)*(byte *)((long)param_5 + 9));
          *(undefined1 *)(lVar3 + 0xc93) = *(undefined1 *)((long)param_5 + 9);
        }
        break;
      case 0xfac02:
        if ((bVar4 & 8) == 0) {
          lVar3 = 0x10;
          if (*(int *)(lVar1 + 0xfc) != 3) {
            lVar3 = 0x18;
          }
          lVar10 = (long)iVar7 * 0x2c;
          lVar9 = lVar12 + lVar10;
          lVar10 = lVar12 + lVar10 + 0xc90;
          *(undefined1 *)(lVar9 + 0xc88) = 2;
          uVar11 = *(undefined8 *)((long)param_5 + 0x12);
          *(undefined8 *)(lVar9 + 0xc8c) = *(undefined8 *)((long)param_5 + 10);
          *(undefined8 *)(lVar9 + 0xc94) = uVar11;
          uVar11 = *(undefined8 *)((long)param_5 + lVar3 + 10);
          *(undefined8 *)(lVar10 + 0x18) = 0;
          *(undefined8 *)(lVar10 + 0xc) = uVar11;
          *(undefined1 *)(lVar9 + 0xca4) = *(undefined1 *)(param_5 + 2);
        }
        else {
          lVar9 = (long)iVar7 * 0x2c;
          *(undefined1 *)(lVar12 + lVar9 + 0xc88) = 3;
          lVar3 = lVar12 + lVar9 + 0xc80;
          *(undefined4 *)(lVar3 + 0xc) = *puVar2;
          *(undefined4 *)(lVar3 + 0xe) = *(undefined4 *)((long)puVar2 + 2);
          uVar11 = *(undefined8 *)((long)param_5 + 0x12);
          *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)((long)param_5 + 10);
          *(undefined8 *)(lVar3 + 0x1c) = uVar11;
          *(undefined8 *)(lVar12 + lVar9 + 0xcac) = *(undefined8 *)((long)param_5 + 0x1a);
          *(undefined8 *)(lVar12 + lVar9 + 0xca4) = *(undefined8 *)((long)param_5 + 0x22);
        }
        break;
      default:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x158e48);
        (*pcVar5)();
      case 0xfac04:
        if ((bVar4 & 8) == 0) {
          lVar3 = lVar12 + (long)iVar7 * 0x2c;
          *(undefined1 *)(lVar3 + 0xc88) = 4;
          uVar11 = *(undefined8 *)((long)param_5 + 0x12);
          *(undefined8 *)(lVar3 + 0xc8c) = *(undefined8 *)((long)param_5 + 10);
          *(undefined8 *)(lVar3 + 0xc94) = uVar11;
          *(undefined8 *)(lVar3 + 0xca0) = 0;
          *(undefined1 *)(lVar3 + 0xc9c) = *(undefined1 *)(param_5 + 2);
        }
        else {
          lVar9 = (long)iVar7 * 0x2c;
          lVar3 = lVar12 + lVar9 + 0xc80;
          *(undefined1 *)(lVar12 + lVar9 + 0xc88) = 5;
          *(undefined4 *)(lVar3 + 0xc) = *puVar2;
          *(undefined4 *)(lVar3 + 0xe) = *(undefined4 *)((long)puVar2 + 2);
          uVar11 = *(undefined8 *)((long)param_5 + 0x12);
          *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)((long)param_5 + 10);
          *(undefined8 *)(lVar3 + 0x1c) = uVar11;
        }
        break;
      case 0xfac06:
        local_4 = 7;
        wsm_write_mib(lVar12,0x1020,&local_4,4,*(undefined4 *)(lVar1 + 8));
        lVar3 = lVar12 + (long)iVar7 * 0x2c;
        *(undefined1 *)(lVar3 + 0xc88) = 8;
        uVar11 = *(undefined8 *)((long)param_5 + 0x12);
        *(undefined8 *)(lVar3 + 0xc8c) = *(undefined8 *)((long)param_5 + 10);
        *(undefined8 *)(lVar3 + 0xc94) = uVar11;
        *(undefined8 *)(lVar3 + 0xca0) = 0;
        *(undefined1 *)(lVar3 + 0xc9c) = *(undefined1 *)(param_5 + 2);
        aes_mac_key_index = *(undefined1 *)(param_5 + 2);
      }
      iVar8 = wsm_add_key(lVar12,lVar12 + (long)iVar7 * 0x2c + 0xc88,*(undefined4 *)(lVar1 + 8));
      if (iVar8 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x159084);
        (*pcVar5)();
      }
      *(char *)((long)param_5 + 6) = (char)iVar7;
      uVar6 = 0;
      goto LAB_00158d84;
    }
  }
  else if ((param_2 == 1) && (bVar4 = *(byte *)((long)param_5 + 6), bVar4 < 0x15)) {
    uVar6 = wsm_remove_key(lVar12,lVar12 + (long)(int)(uint)bVar4 * 0x2c + 0xc88,
                           *(undefined4 *)(lVar1 + 8));
    atbm_free_key(lVar12,(uint)bVar4);
    goto LAB_00158d84;
  }
  uVar6 = 0xffffffea;
LAB_00158d84:
  mutex_unlock(lVar12 + 0x598);
  return uVar6;
}

