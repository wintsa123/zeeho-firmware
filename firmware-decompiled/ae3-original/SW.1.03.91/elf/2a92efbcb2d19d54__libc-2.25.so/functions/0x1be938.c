// 功能：功能未能确认；可见对 realloc、memcpy 的调用。
// rea decompile_all
// name: FUN_001be938
// address: 0x1be938
// body: available
// range: 0x1be938-0x1bebc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001be938(long param_1,long param_2,char *param_3,size_t param_4,int param_5)

{
  ulong uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  size_t __size;
  long lVar7;
  __dev_t local_90;
  __ino64_t _Stack_88;
  __dev_t local_80;
  __ino64_t _Stack_78;
  uint local_70;
  
  if (*param_3 == '.') {
    if (param_3[1] == '\0') {
      return 0;
    }
    if ((param_3[1] == '.') && (param_3[2] == '\0')) {
      return 0;
    }
  }
  lVar7 = (long)*(int *)(param_1 + 0x28);
  pvVar5 = *(void **)(param_1 + 0x18);
  uVar1 = param_4 + 2 + lVar7;
  if (*(ulong *)(param_1 + 0x20) < uVar1) {
    __size = uVar1 * 2;
    *(size_t *)(param_1 + 0x20) = __size;
    pvVar5 = realloc(pvVar5,__size);
    if (pvVar5 == (void *)0x0) {
      return 0xffffffff;
    }
    lVar7 = (long)*(int *)(param_1 + 0x28);
    *(void **)(param_1 + 0x18) = pvVar5;
  }
  pvVar5 = memcpy((void *)((long)pvVar5 + lVar7),param_3,param_4);
  *(undefined1 *)((long)pvVar5 + param_4) = 0;
  if (*(int *)(param_2 + 8) == -1) {
    if ((*(uint *)(param_1 + 0x30) >> 2 & 1) == 0) {
      param_3 = *(char **)(param_1 + 0x18);
    }
    if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
      iVar4 = __xstat(0,param_3,(stat64 *)&local_80);
    }
    else {
      iVar4 = __lxstat64(0,param_3,(stat *)&local_80);
    }
    if (-1 < iVar4) goto LAB_001be9e4;
LAB_001bea70:
    puVar3 = PTR_00246e40;
    lVar7 = tpidr_el0;
    if (*(int *)(puVar3 + lVar7) != 0xd && *(int *)(puVar3 + lVar7) != 2) {
      return 0xffffffff;
    }
    if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
      if (param_5 == 10) {
        uVar2 = *(uint *)(param_1 + 0x30) & 2;
        lVar7 = 6;
      }
      else {
        if (*(int *)(param_2 + 8) == -1) {
          iVar4 = __lxstat64(0,param_3,(stat *)&local_80);
        }
        else {
          iVar4 = __fxstatat(0,*(int *)(param_2 + 8),param_3,(stat *)&local_80,0x100);
        }
        if ((iVar4 != 0) || ((local_70 & 0xf000) != 0xa000)) goto LAB_001beb64;
        lVar7 = 6;
        uVar2 = *(uint *)(param_1 + 0x30) & 2;
      }
      goto joined_r0x001beb74;
    }
LAB_001beb64:
    lVar7 = 0xc;
  }
  else {
    iVar4 = __fxstatat(0,*(int *)(param_2 + 8),param_3,(stat *)&local_80,
                       (*(uint *)(param_1 + 0x30) & 1) << 8);
    if (iVar4 < 0) goto LAB_001bea70;
LAB_001be9e4:
    uVar2 = *(uint *)(param_1 + 0x30) & 2;
    if ((local_70 & 0xf000) == 0x4000) {
      if ((uVar2 != 0) && (*(__dev_t *)(param_1 + 0x48) != local_80)) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
        local_90 = local_80;
        _Stack_88 = _Stack_78;
        pvVar5 = tfind(&local_90,(void **)(param_1 + 0x50),(__compar_fn_t)&LAB_001be898);
        if (pvVar5 != (void *)0x0) {
          return 0;
        }
        uVar6 = FUN_001be8d0(param_1,&local_80,&_Stack_78);
        if ((int)uVar6 != 0) goto LAB_001bea28;
      }
      uVar6 = FUN_001bebc8(param_1,&local_80,param_2);
      goto LAB_001bea28;
    }
    lVar7 = (ulong)((local_70 & 0xf000) == 0xa000) << 2;
joined_r0x001beb74:
    if ((uVar2 != 0) && (local_80 != *(__dev_t *)(param_1 + 0x48))) {
      return 0;
    }
    lVar7 = lVar7 << 2;
  }
  uVar6 = (**(code **)(param_1 + 0x40))
                    (*(undefined8 *)(param_1 + 0x18),&local_80,
                     *(undefined4 *)(*(long *)(param_1 + 0x38) + lVar7),param_1 + 0x28);
LAB_001bea28:
  if ((*(uint *)(param_1 + 0x30) & 0x10) == 0 || (int)uVar6 != 2) {
    return uVar6;
  }
  return 0;
}

