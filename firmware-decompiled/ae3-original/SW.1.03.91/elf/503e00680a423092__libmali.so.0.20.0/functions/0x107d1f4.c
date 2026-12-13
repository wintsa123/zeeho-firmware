// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__vmi_class_type_info::__do_dyncast
// address: 0x107d1f4
// body: available
// range: 0x107d1f4-0x107d787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,long param_1,uint param_3,long *param_4,long *param_5,
          long param_6,long *param_7,long *param_8)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *__s2;
  ulong uVar10;
  long lVar11;
  char *__s1;
  ulong uVar12;
  char cVar13;
  ulong uVar14;
  __vmi_class_type_info *p_Var15;
  byte bVar16;
  bool bVar17;
  long local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((long)param_8 + 0x14) >> 4 & 1) != 0) {
    *(undefined4 *)((long)param_8 + 0x14) = *(undefined4 *)(this + 0x10);
  }
  __s1 = *(char **)(this + 8);
  if (param_5 == param_7) {
    if (__s1 == *(char **)(param_6 + 8)) {
LAB_0107d678:
      *(uint *)((long)param_8 + 0xc) = param_3;
      return '\0';
    }
    if (*__s1 == '*') {
      if (__s1 != (char *)param_4[1]) goto LAB_0107d28c;
      goto LAB_0107d5e8;
    }
    iVar4 = strcmp(__s1,*(char **)(param_6 + 8));
    if (iVar4 == 0) goto LAB_0107d678;
    __s2 = (char *)param_4[1];
    if (__s1 == __s2) goto LAB_0107d5e8;
  }
  else {
    __s2 = (char *)param_4[1];
    if (__s2 == __s1) goto LAB_0107d5e8;
    if (*__s1 == '*') goto LAB_0107d28c;
  }
  iVar4 = strcmp(__s1,__s2);
  if (iVar4 != 0) {
LAB_0107d28c:
    uVar7 = (long)param_7 - param_1;
    if (param_1 < 0) {
      uVar7 = 0;
    }
    cVar13 = '\0';
    bVar16 = 0;
    bVar17 = true;
    do {
      uVar14 = 0;
      uVar12 = (ulong)*(uint *)(this + 0x14);
      p_Var15 = this + uVar12 * 0x10;
      if (uVar12 != 0) {
        do {
          local_4 = *(uint *)((long)param_8 + 0x14);
          uVar10 = *(ulong *)(p_Var15 + 0x10);
          local_18 = 0;
          local_10 = 0;
          lVar11 = (long)uVar10 >> 8;
          local_c = 0;
          local_8 = 0;
          uVar8 = param_3;
          if ((uVar10 & 1) != 0) {
            lVar11 = *(long *)(*param_5 + lVar11);
            uVar8 = param_3 | 1;
          }
          if ((uVar7 == 0) || (uVar7 < (ulong)((long)param_5 + lVar11) != bVar17)) {
            if (((uint)uVar10 >> 1 & 1) == 0) {
              if ((param_1 == -2) && ((local_4 & 3) == 0)) goto LAB_0107d3b4;
              uVar8 = uVar8 & 0xfffffffd;
            }
            cVar3 = (**(code **)(**(long **)(p_Var15 + 8) + 0x38))
                              (*(long **)(p_Var15 + 8),param_1,uVar8,param_4,(long)param_5 + lVar11,
                               param_6,param_7,&local_18);
            uVar5 = local_8;
            uVar8 = local_c | *(uint *)((long)param_8 + 0xc);
            *(uint *)((long)param_8 + 0xc) = uVar8;
            if ((local_8 & 0xfffffffb) == 2) {
              *param_8 = local_18;
              *(uint *)(param_8 + 1) = local_10;
              *(uint *)(param_8 + 2) = local_8;
              return cVar3;
            }
            lVar11 = *param_8;
            if (cVar13 == '\0') {
              if (lVar11 != 0) goto LAB_0107d398;
              *param_8 = local_18;
              *(uint *)(param_8 + 1) = local_10;
              if (((uVar8 != 0) && (local_18 != 0)) && ((*(uint *)(this + 0x10) & 1) == 0)) {
                return cVar3;
              }
              cVar13 = cVar3;
            }
            else if (lVar11 == 0) {
              if (local_18 == 0) goto LAB_0107d3ac;
LAB_0107d40c:
              uVar6 = *(uint *)(param_8 + 2);
              if (((int)uVar8 < 4) ||
                 (((uVar8 & 1) != 0 && ((*(uint *)((long)param_8 + 0x14) >> 1 & 1) != 0)))) {
                if ((int)uVar6 < 1) {
                  if (((int)local_8 < 4) ||
                     (((local_8 & 1) != 0 && ((*(uint *)(this + 0x10) >> 1 & 1) != 0)))) {
                    if (param_1 < 0) {
                      if (param_1 != -2) {
                        uVar6 = (**(code **)(*param_4 + 0x40))
                                          (param_4,param_1,lVar11,param_6,param_7);
                        goto LAB_0107d434;
                      }
                      if ((int)local_8 < 1) goto LAB_0107d4b4;
LAB_0107d654:
                      uVar8 = 1;
                      goto LAB_0107d43c;
                    }
                    if (param_7 == (long *)(lVar11 + param_1)) {
                      uVar8 = 6;
                      uVar6 = 6;
                      if (0 < (int)local_8) goto LAB_0107d43c;
                      goto LAB_0107d520;
                    }
                    if (0 < (int)local_8) goto LAB_0107d654;
                    if (param_7 != (long *)(local_18 + param_1)) {
                      uVar6 = 1;
                      uVar5 = 0;
                      goto LAB_0107d4d4;
                    }
LAB_0107d6c0:
                    uVar8 = 2;
                    local_8 = 6;
                  }
                  else {
                    uVar6 = 1;
                    if ((int)(local_8 ^ 1) < 4) goto LAB_0107d4a4;
LAB_0107d454:
                    uVar8 = local_8 & 2;
                  }
                  *param_8 = local_18;
                  *(uint *)(param_8 + 1) = local_10;
                  cVar13 = '\0';
                  uVar6 = local_8;
                  goto LAB_0107d470;
                }
LAB_0107d434:
                uVar8 = uVar6;
                if (0 < (int)uVar5) {
LAB_0107d43c:
                  uVar2 = uVar8 ^ uVar5;
                  local_8 = uVar5;
                  uVar6 = uVar8;
                  goto joined_r0x0107d444;
                }
                if ((3 < (int)uVar6) &&
                   (((uVar6 & 1) == 0 || ((*(uint *)(this + 0x10) >> 1 & 1) == 0)))) {
                  if (3 < (int)(uVar6 ^ 1)) {
                    uVar8 = uVar6 & 2;
                    goto LAB_0107d470;
                  }
                  goto LAB_0107d4b0;
                }
                if (param_1 < 0) {
                  if (param_1 == -2) goto LAB_0107d4d0;
                  uVar5 = (**(code **)(*param_4 + 0x40))(param_4,param_1,local_18,param_6,param_7);
                  goto LAB_0107d43c;
                }
                if (param_7 != (long *)(local_18 + param_1)) {
                  uVar5 = uVar6 ^ 1;
                  goto LAB_0107d4d4;
                }
                local_8 = uVar6 & 6;
                if (3 < (int)(uVar6 ^ 6)) goto LAB_0107d6c0;
LAB_0107d4a8:
                if (3 < (int)local_8) {
                  *param_8 = 0;
                  *(undefined4 *)(param_8 + 2) = 2;
                  return '\x01';
                }
LAB_0107d4b0:
                uVar8 = *(uint *)((long)param_8 + 0xc);
              }
              else {
                if (uVar6 != 0) {
                  if (local_8 == 0) {
LAB_0107d4d0:
                    uVar5 = uVar6 ^ 1;
LAB_0107d4d4:
                    uVar8 = uVar6 & 2;
                    if ((int)uVar5 < 4) goto LAB_0107d4b0;
                  }
                  else {
LAB_0107d490:
                    uVar2 = uVar6 ^ local_8;
joined_r0x0107d444:
                    if ((int)uVar2 < 4) {
LAB_0107d4a4:
                      local_8 = uVar6 & local_8;
                      goto LAB_0107d4a8;
                    }
                    if (3 < (int)local_8) goto LAB_0107d454;
LAB_0107d520:
                    uVar8 = uVar6 & 2;
                  }
LAB_0107d470:
                  *(uint *)(param_8 + 2) = uVar6;
                  if (uVar8 != 0) {
                    return '\0';
                  }
                  if ((uVar6 & 1) == 0) {
                    return '\0';
                  }
                  uVar8 = *(uint *)((long)param_8 + 0xc);
                  goto LAB_0107d3ac;
                }
                if (local_8 != 0) {
                  uVar6 = 1;
                  goto LAB_0107d490;
                }
              }
LAB_0107d4b4:
              *param_8 = 0;
              *(undefined4 *)(param_8 + 2) = 1;
              cVar13 = '\x01';
            }
            else {
LAB_0107d398:
              if (lVar11 == local_18) {
                *(uint *)(param_8 + 1) = *(uint *)(param_8 + 1) | local_10;
              }
              else if ((cVar3 != '\0') || (local_18 != 0)) goto LAB_0107d40c;
            }
LAB_0107d3ac:
            if (uVar8 == 4) {
              return cVar13;
            }
          }
          else {
            bVar16 = 1;
          }
LAB_0107d3b4:
          uVar14 = uVar14 + 1;
          p_Var15 = p_Var15 + -0x10;
        } while (uVar14 != uVar12);
      }
      bVar1 = bVar16 & bVar17;
      bVar16 = 1;
      bVar17 = false;
      if (bVar1 == 0) {
        return cVar13;
      }
    } while( true );
  }
LAB_0107d5e8:
  *param_8 = (long)param_5;
  *(uint *)(param_8 + 1) = param_3;
  if (param_1 < 0) {
    if (param_1 == -2) {
      *(undefined4 *)(param_8 + 2) = 1;
    }
  }
  else {
    uVar9 = 6;
    if (param_7 != (long *)((long)param_5 + param_1)) {
      uVar9 = 1;
    }
    *(undefined4 *)(param_8 + 2) = uVar9;
  }
  return '\0';
}

