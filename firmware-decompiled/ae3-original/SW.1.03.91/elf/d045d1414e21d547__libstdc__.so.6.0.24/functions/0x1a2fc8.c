// 功能：功能未能确认；可见对 __class_type_info::__do_upcast、strcmp 的调用。
// rea decompile_all
// name: __cxxabiv1::__vmi_class_type_info::__do_upcast
// address: 0x1a2fc8
// body: available
// range: 0x1a2fc8-0x1a3213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__vmi_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_upcast
          (__vmi_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *__s1;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  __vmi_class_type_info *p_Var9;
  ulong uVar10;
  long local_18;
  uint local_10;
  uint uStack_c;
  long local_8;
  
  cVar4 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (cVar4 == '\0') {
    uVar8 = *(uint *)(param_3 + 0xc);
    if ((uVar8 >> 4 & 1) != 0) {
      uVar8 = *(uint *)(this + 0x10);
    }
    uVar10 = 0;
    uVar2 = *(uint *)(this + 0x14);
    p_Var9 = this + (ulong)uVar2 * 0x10 + 8;
    if ((ulong)uVar2 != 0) {
      do {
        uVar7 = *(ulong *)(p_Var9 + 8);
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        if ((((uint)uVar7 >> 1 & 1) != 0) || ((uVar8 & 1) != 0)) {
          lVar6 = 0;
          if (param_2 != (void *)0x0) {
            lVar6 = (long)uVar7 >> 8;
            if ((uVar7 & 1) != 0) {
              lVar6 = *(long *)(*(long *)param_2 + lVar6);
            }
            lVar6 = (long)param_2 + lVar6;
          }
          uStack_c = uVar8;
          cVar4 = (**(code **)(**(long **)p_Var9 + 0x30))(*(long **)p_Var9,param_1,lVar6,&local_18);
          if (cVar4 != '\0') {
            uVar1 = (uint)uVar7 & 1;
            if (local_8 != 0x10) {
              uVar1 = 0;
            }
            if (uVar1 != 0) {
              local_8 = *(long *)p_Var9;
            }
            bVar3 = (uVar7 & 2) != 0;
            if ((!bVar3 && local_10 != 3) && (bVar3 || 2 < (int)local_10)) {
              local_10 = local_10 & 0xfffffffd;
            }
            lVar6 = *(long *)(param_3 + 0x10);
            if (lVar6 == 0) {
              *(long *)param_3 = local_18;
              *(ulong *)(param_3 + 8) = CONCAT44(uStack_c,local_10);
              uVar1 = *(uint *)(param_3 + 8);
              *(long *)(param_3 + 0x10) = local_8;
              if ((int)uVar1 < 4) {
                return cVar4;
              }
              if ((uVar1 >> 1 & 1) == 0) {
                if ((uVar1 & 1) == 0) {
                  return cVar4;
                }
                uVar1 = *(uint *)(this + 0x10) >> 1;
              }
              else {
                uVar1 = *(uint *)(this + 0x10);
              }
              if ((uVar1 & 1) == 0) {
                return cVar4;
              }
            }
            else {
              if (*(long *)param_3 != local_18) {
                *(undefined8 *)param_3 = 0;
                *(undefined4 *)(param_3 + 8) = 2;
                return cVar4;
              }
              if (*(long *)param_3 == 0) {
                if (local_8 == 0x10 || lVar6 == 0x10) {
LAB_001a31b8:
                  *(undefined4 *)(param_3 + 8) = 2;
                  return cVar4;
                }
                __s1 = *(char **)(local_8 + 8);
                if ((__s1 != *(char **)(lVar6 + 8)) &&
                   ((*__s1 == '*' || (iVar5 = strcmp(__s1,*(char **)(lVar6 + 8)), iVar5 != 0))))
                goto LAB_001a31b8;
              }
              *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) | local_10;
            }
          }
        }
        uVar10 = uVar10 + 1;
        p_Var9 = p_Var9 + -0x10;
      } while (uVar2 != uVar10);
    }
    cVar4 = *(int *)(param_3 + 8) != 0;
  }
  return cVar4;
}

