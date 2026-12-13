// 功能：功能未能确认；可见对 __nss_group_lookup2、DataMemoryBarrier 的调用。
// rea decompile_all
// name: getgrnam_r
// address: 0x19adf0
// body: available
// range: 0x19adf0-0x19b28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getgrnam_r(char *__name,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  uint local_74;
  void *local_70;
  char *local_60;
  char *pcStack_58;
  undefined8 local_50;
  char **ppcStack_48;
  ulong local_38;
  undefined8 local_30;
  code *local_28;
  char *local_20;
  char *pcStack_18;
  undefined8 local_10;
  char **ppcStack_8;
  
  local_30 = 0;
  if (DAT_0024c228 < 1) {
    if (DAT_0024c228 != 0) goto joined_r0x0019b020;
  }
  else {
    DAT_0024c228 = DAT_0024c228 + 1;
    if (DAT_0024c228 < 0x65) goto joined_r0x0019b020;
    DAT_0024c228 = 0;
  }
  if ((DAT_0024c0ba == '\0') &&
     (iVar3 = FUN_001f9458(__name,__resultbuf,__buffer,__buflen,__result), -1 < iVar3)) {
    return iVar3;
  }
joined_r0x0019b020:
  if (DAT_002499c0 == '\0') {
    local_74 = __nss_group_lookup2(&local_38,"getgrnam_r",0,&local_28);
    if (local_74 == 0) {
      DAT_002499d0 = (ulong)local_28 ^ ___pointer_chk_guard;
      DAT_002499c8 = local_38 ^ ___pointer_chk_guard;
    }
    else {
      DAT_002499c8 = ~___pointer_chk_guard;
    }
    DataMemoryBarrier(2,3);
    DAT_002499c0 = '\x01';
  }
  else {
    local_38 = DAT_002499c8 ^ ___pointer_chk_guard;
    local_28 = (code *)(DAT_002499d0 ^ ___pointer_chk_guard);
    local_74 = (uint)(local_38 == 0xffffffffffffffff);
  }
  if (local_74 == 0) {
    lVar4 = tpidr_el0;
    bVar1 = false;
    puVar5 = PTR_00246e40;
    local_70 = (void *)0x0;
    do {
      _dl_mcount_wrapper_check(local_28);
      uVar2 = (*local_28)(__name,__resultbuf,__buffer,__buflen,puVar5 + lVar4);
      if (uVar2 == 0xfffffffe) {
        if (*(int *)(puVar5 + lVar4) == 0x22) {
          free(local_70);
          *__result = (group *)0x0;
          return 0x22;
        }
        if (bVar1) {
LAB_0019afb0:
          local_60 = local_20;
          pcStack_58 = pcStack_18;
          local_50 = local_10;
          ppcStack_48 = ppcStack_8;
          iVar3 = __copy_grp(&local_60,__buflen,__resultbuf,__buffer,0);
          if (iVar3 == 0) {
            iVar3 = *(int *)(local_38 + 0x14);
          }
          else {
            *(int *)(puVar5 + lVar4) = iVar3;
            iVar3 = *(int *)(local_38 + 0x14);
          }
          if (iVar3 == 2) {
joined_r0x0019b0ac:
            if ((local_70 == (void *)0x0) && (local_70 = malloc(__buflen), local_70 == (void *)0x0))
            {
              *(undefined4 *)(puVar5 + lVar4) = 0xc;
              *__result = (group *)0x0;
              return 0xc;
            }
            local_60 = __resultbuf->gr_name;
            pcStack_58 = __resultbuf->gr_passwd;
            local_50 = *(undefined8 *)&__resultbuf->gr_gid;
            ppcStack_48 = __resultbuf->gr_mem;
            iVar3 = __copy_grp(&local_60,__buflen,&local_20,local_70,&local_30);
            if (iVar3 != 0) {
              uVar2 = 0xfffffffe;
              if (iVar3 != 0x22) {
                uVar2 = 0xffffffff;
              }
              *(int *)(puVar5 + lVar4) = iVar3;
              bVar1 = true;
              goto LAB_0019af48;
            }
          }
          uVar2 = 1;
          bVar1 = true;
        }
      }
      else if (bVar1) {
        if (uVar2 != 1) goto LAB_0019afb0;
        iVar3 = __merge_grp(&local_20,local_70,local_30,__buflen,__resultbuf,__buffer);
        if (iVar3 == 0) {
          bVar1 = false;
          if (*(int *)(local_38 + 0x14) == 2) goto joined_r0x0019b0ac;
        }
        else {
          *(int *)(puVar5 + lVar4) = iVar3;
          bVar1 = false;
          uVar2 = 0xfffffffe;
          if (iVar3 != 0x22) {
            uVar2 = 0xffffffff;
          }
        }
      }
      else if (*(int *)(local_38 + (long)(int)(uVar2 + 2) * 4 + 8) == 2 && uVar2 == 1)
      goto joined_r0x0019b0ac;
LAB_0019af48:
      iVar3 = __nss_next2(&local_38,"getgrnam_r",0,&local_28,uVar2,0);
    } while (iVar3 == 0);
    free(local_70);
    if (uVar2 == 1) {
      *__result = __resultbuf;
    }
    else {
      *__result = (group *)0x0;
      if (1 < uVar2) {
        if ((*(int *)(puVar5 + lVar4) != 0x22) || (uVar2 == 0xfffffffe)) {
          return *(int *)(puVar5 + lVar4);
        }
        local_74 = 0x16;
      }
    }
  }
  else {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *__result = (group *)0x0;
    if (*(int *)(puVar5 + lVar4) != 0x22) {
      return *(int *)(puVar5 + lVar4);
    }
    local_74 = 0x16;
  }
  *(uint *)(puVar5 + lVar4) = local_74;
  return local_74;
}

