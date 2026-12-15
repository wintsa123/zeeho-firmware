// 功能：功能未能确认；可见对 strcmp、strcasecmp 的调用。
// rea decompile_all
// name: FUN_0011dd6c
// address: 0x11dd6c
// body: available
// range: 0x11dd6c-0x11e013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011dd6c(undefined8 param_1,undefined8 *param_2,long *param_3,long param_4)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *__s1;
  long lVar7;
  void *__dest;
  void *pvVar8;
  char *pcVar9;
  uint local_c;
  size_t local_8;
  
  *param_3 = 0;
  local_c = 0;
  lVar5 = FUN_00111610(param_1,"enc-val",0);
  if (lVar5 == 0) {
    lVar6 = 0;
    __s1 = (char *)0x0;
LAB_0011dfac:
    iVar3 = 0x41;
  }
  else {
    lVar6 = FUN_001117e8(lVar5,1);
    if (lVar6 == 0) {
      __s1 = (char *)0x0;
    }
    else {
      __s1 = (char *)FUN_00111a08(lVar6,0);
      if (__s1 == (char *)0x0) goto LAB_0011dfac;
      iVar3 = strcmp(__s1,"flags");
      if (iVar3 != 0) {
        local_c = local_c | 8;
LAB_0011dfc0:
        do {
          pcVar9 = (char *)*param_2;
          if (pcVar9 == (char *)0x0) goto LAB_0011dfc8;
          param_2 = param_2 + 1;
          iVar3 = strcasecmp(__s1,pcVar9);
        } while (iVar3 != 0);
        uVar1 = *(uint *)(param_4 + 0xc);
        iVar3 = 0;
        *param_3 = lVar6;
        lVar6 = 0;
        *(uint *)(param_4 + 0xc) = uVar1 | local_c;
        goto LAB_0011def0;
      }
      iVar3 = FUN_0011d70c(lVar6,&local_c,param_4 + 8);
      if (iVar3 != 0) goto LAB_0011def0;
      if (*(int *)(param_4 + 8) == 4) {
LAB_0011dfc8:
        iVar3 = 0x46;
        goto LAB_0011def0;
      }
      if (*(int *)(param_4 + 8) == 3) {
        FUN_00110200(lVar6);
        lVar6 = FUN_00111610(lVar5,"hash-algo",0);
        if (lVar6 != 0) {
          lVar7 = thunk_FUN_0010fcc4(lVar6,1,&local_8);
          if (lVar7 == 0) goto LAB_0011de8c;
          iVar3 = FUN_0011d648(lVar7,local_8);
          *(int *)(param_4 + 0x10) = iVar3;
          if (iVar3 == 0) {
            iVar3 = 5;
            goto LAB_0011def0;
          }
        }
        FUN_00110200(lVar6);
        lVar6 = FUN_00111610(lVar5,"label",0);
        if (lVar6 != 0) {
          pvVar8 = (void *)thunk_FUN_0010fcc4(lVar6,1,&local_8);
          if (pvVar8 == (void *)0x0) goto LAB_0011de8c;
          if (local_8 != 0) {
            __dest = (void *)FUN_0010ef94();
            sVar2 = local_8;
            *(void **)(param_4 + 0x18) = __dest;
            if (__dest == (void *)0x0) {
              iVar3 = gpg_err_code_from_syserror();
              if (iVar3 != 0) goto LAB_0011def0;
            }
            else {
              memcpy(__dest,pvVar8,local_8);
              *(size_t *)(param_4 + 0x20) = sVar2;
            }
          }
        }
      }
      iVar3 = 2;
      while( true ) {
        FUN_00110200(lVar6);
        lVar6 = FUN_001117e8(lVar5,iVar3);
        if (lVar6 == 0) break;
        pvVar8 = (void *)thunk_FUN_0010fcc4(lVar6,0,&local_8);
        if (local_8 != 9) {
          if (local_8 == 5) {
            pcVar9 = "label";
            goto LAB_0011df60;
          }
          if (local_8 == 0xf) {
            pcVar9 = "random-override";
            goto LAB_0011df60;
          }
LAB_0011df90:
          FUN_0010f0e4(__s1);
          __s1 = (char *)FUN_00111a08(lVar6,0);
          if (__s1 == (char *)0x0) goto LAB_0011dfac;
          goto LAB_0011dfc0;
        }
        pcVar9 = "hash-algo";
LAB_0011df60:
        iVar4 = memcmp(pvVar8,pcVar9,local_8);
        if (iVar4 != 0) goto LAB_0011df90;
        iVar3 = iVar3 + 1;
      }
    }
LAB_0011de8c:
    iVar3 = 0x44;
  }
LAB_0011def0:
  FUN_0010f0e4(__s1);
  FUN_00110200(lVar6);
  FUN_00110200(lVar5);
  return iVar3;
}

