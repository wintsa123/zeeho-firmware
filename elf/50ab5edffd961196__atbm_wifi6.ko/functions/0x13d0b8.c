// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0013d0b8
// address: 0x13d0b8
// body: available
// range: 0x13d0b8-0x13d2cb inclusive
// range: 0x13d2d0-0x13d2e3 inclusive
// range: 0x13d2e8-0x13d33b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013d0b8(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  char *__haystack;
  char *__s;
  size_t sVar6;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 local_28;
  undefined4 local_24;
  char *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  local_28 = 0;
  local_24 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  lVar11 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  __haystack = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (__haystack == (char *)0x0) {
    uVar9 = 0xfffffff4;
  }
  else {
    uVar10 = (ulong)(ushort)param_3[1];
    lVar7 = sp_el0;
    bVar4 = CARRY8(*param_3,uVar10);
    uVar1 = *param_3 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    sVar6 = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      sVar6 = __arch_copy_from_user();
    }
    if (sVar6 != 0) {
      memset(__haystack + (uVar10 - sVar6),0,sVar6);
      atbm_mem_free(__haystack);
      return 0xffffffea;
    }
    uVar8 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] < 2) {
      uVar9 = 0xffffffea;
      printk(&DAT_002b97a8,atbm_log);
      printk(&DAT_002b9de0,atbm_log);
      atbm_mem_free(__haystack);
    }
    else {
      iVar5 = 0;
      do {
        while (__haystack[iVar5] == ',') {
          __haystack[iVar5] = ' ';
          iVar5 = iVar5 + 1;
          uVar8 = (uint)(ushort)param_3[1];
          if ((int)uVar8 <= iVar5) goto LAB_0013d18c;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar8);
LAB_0013d18c:
      if (*__haystack == ' ') {
        uVar9 = 0xffffffea;
        printk(&DAT_002b97a8,atbm_log);
        atbm_mem_free(__haystack);
      }
      else {
        __s = strstr(__haystack,"set_freq");
        local_20 = __s;
        if (__s != (char *)0x0) {
          sVar6 = strlen(__s);
          if (0x10 < sVar6) {
            sVar6 = 0x10;
          }
          local_20 = memcpy(&local_18,__s,sVar6);
          atbm_CmdLine_GetToken(&local_20);
          atbm_CmdLine_GetInteger(&local_20,&local_28);
          atbm_CmdLine_GetInteger(&local_20,&local_24);
          uVar8 = (uint)(ushort)param_3[1];
          wifi_special_freq = local_24;
        }
        iVar5 = fwcmd_common_deal(param_1 + 0x880,__haystack,uVar8);
        if (iVar5 != 0) {
          atbm_mem_free(__haystack);
          return 0;
        }
        lVar7 = *(long *)(lVar11 + 0x530);
        if (((lVar7 != 0) || (lVar7 = *(long *)(lVar11 + 0x538), lVar7 != 0)) &&
           (iVar5 = wsm_write_mib(lVar11,0x1039,__haystack,(short)param_3[1],
                                  *(undefined4 *)(lVar7 + 0x178)), iVar5 != 0)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x13d2e4);
          (*pcVar3)();
        }
        atbm_mem_free(__haystack);
        uVar9 = 0;
      }
    }
  }
  return uVar9;
}

