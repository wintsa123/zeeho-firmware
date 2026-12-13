// 功能：功能未能确认；可见对 dbgprintf、compress2 的调用。
// rea decompile_all
// name: FUN_00444634
// address: 0x444634
// body: available
// range: 0x444634-0x444877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00444634(long *param_1,long param_2,ulong param_3)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined2 *__ptr;
  uint uVar6;
  uint *puVar7;
  undefined2 *puVar8;
  size_t local_8;
  
  iVar3 = FUN_00443464();
  if (iVar3 == 0) {
    lVar5 = *param_1;
    puVar7 = (uint *)(param_2 + 0xc);
    pcVar2 = "tcp";
    if (*(int *)(lVar5 + 0x40) == 0) {
      pcVar2 = "udp";
    }
    puVar1 = puVar7 + (param_3 & 0xffffffff) * 4;
    dbgprintf(" %s:%s/%s\n",*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(lVar5 + 0x38),pcVar2);
    for (; puVar7 != puVar1; puVar7 = puVar7 + 4) {
      lVar5 = *param_1;
      uVar4 = (*DAT_00489630)();
      puVar8 = *(undefined2 **)(puVar7 + -3);
      uVar6 = *puVar7;
      if ((int)uVar4 < (int)*puVar7) {
        uVar6 = uVar4;
      }
      if ((*(char *)(lVar5 + 0x68) == '\x01') && (0x3c < uVar6)) {
        local_8 = (size_t)(int)((int)uVar4 / 100 + uVar4 + 0xc);
        __ptr = malloc(local_8);
        if (__ptr != (undefined2 *)0x0) {
          *__ptr = 0x7a;
          iVar3 = compress2((long)__ptr + 1,&local_8,puVar8,(ulong)uVar6,
                            *(undefined4 *)(lVar5 + 0x30));
          dbgprintf("Compressing message, length was %d now %d, return state  %d.\n",uVar6,
                    local_8 & 0xffffffff,iVar3);
          if (iVar3 == 0) {
            if (local_8 + 1 < (ulong)uVar6) {
              dbgprintf("there is gain in compression, so we do it\n");
              uVar6 = (int)local_8 + 1;
              puVar8 = __ptr;
            }
          }
          else {
            dbgprintf("Compression failed, sending uncompressed message\n");
          }
          goto LAB_004447d8;
        }
        iVar3 = -6;
      }
      else {
        __ptr = (undefined2 *)0x0;
LAB_004447d8:
        if (*(int *)(lVar5 + 0x40) == 0) {
          iVar3 = FUN_00443618(param_1,puVar8);
        }
        else {
          iVar3 = (*DAT_00489528)(param_1[6],param_1,puVar8,uVar6);
          if ((iVar3 != 0 && iVar3 != -0x849) && (iVar3 != -0x84a)) {
            dbgprintf("error forwarding via tcp, suspending\n");
            iVar3 = -0x7d7;
            FUN_00442e1c(param_1);
          }
        }
      }
      free(__ptr);
      if ((iVar3 != 0) && (1 < iVar3 + 0x84aU)) {
        return iVar3;
      }
    }
    if ((int)param_1[0x816] != 0) {
      iVar3 = FUN_00443350(param_1,param_1 + 0x16,(int)param_1[0x816],1);
      *(undefined4 *)(param_1 + 0x816) = 0;
    }
  }
  return iVar3;
}

