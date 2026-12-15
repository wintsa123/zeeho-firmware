// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: thunk_FUN_00da58ec
// address: 0xda6160
// body: available
// range: 0xda6160-0xda6163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long *******
thunk_FUN_00da58ec(long param_1,long *******param_2,long *******param_3,undefined8 *param_4)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  long *******ppppppplVar6;
  long ******pppppplVar7;
  long lVar8;
  long *******ppppppplVar9;
  int iVar10;
  long lVar11;
  uint uStack_80;
  int iStack_7c;
  long *******ppppppplStack_78;
  long *******ppppppplStack_70;
  long *******ppppppplStack_68;
  undefined8 uStack_60;
  long *******ppppppplStack_58;
  long *******ppppppplStack_50;
  long *******ppppppplStack_48;
  long *******ppppppplStack_40;
  long *******ppppppplStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_20 [2];
  long *******ppppppplStack_18;
  undefined4 auStack_10 [2];
  long *******ppppppplStack_8;
  
  bVar3 = *(byte *)(param_1 + 0x10);
  if (bVar3 < 0x11) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      if (*(byte *)(param_3 + 2) < 0x11) {
        ppppppplVar9 = (long *******)FUN_00e816f4();
        return ppppppplVar9;
      }
      if (bVar3 == 9) {
        return param_2;
      }
    }
    else if (bVar3 == 9) {
      if (*(byte *)(param_3 + 2) < 0x11) {
        return param_3;
      }
      return param_2;
    }
    cVar4 = FUN_00e8ff04(param_1);
    if (cVar4 != '\0') {
      return param_2;
    }
    cVar4 = FUN_00e8e9b0(param_1);
    if (cVar4 != '\0') {
      return param_3;
    }
  }
  if (param_2 == param_3) {
    return param_3;
  }
  if (*(char *)(param_2 + 2) == '\t') {
    return param_3;
  }
  if (*(char *)(param_3 + 2) == '\t') {
    return param_2;
  }
  cVar4 = *(char *)(param_1 + 0x10);
  if (cVar4 == 'L') {
    ppppppplVar9 = *(long ********)(param_1 + -0x30);
    if ((ppppppplVar9 != (long *******)0x0) && (lVar11 = *(long *)(param_1 + -0x18), lVar11 != 0)) {
      uVar2 = *(ushort *)(param_1 + 0x12) & 0xffff7fff;
      if ((1 < uVar2 - 0x20) || (cVar4 = FUN_00d969d4(lVar11), cVar4 == '\0')) goto LAB_00da5ad0;
      ppppppplStack_58 = (long *******)&ppppppplStack_70;
      uStack_60 = (long *******)&ppppppplStack_78;
      if (*(char *)(ppppppplVar9 + 2) == '3') {
        if ((long *******)ppppppplVar9[-6] != (long *******)0x0) {
          ppppppplStack_78 = (long *******)ppppppplVar9[-6];
          cVar4 = FUN_00c15e98(&ppppppplStack_58,ppppppplVar9[-3]);
          if (cVar4 != '\0') goto LAB_00da5eec;
        }
LAB_00da5bfc:
        ppppppplStack_38 = (long *******)&ppppppplStack_68;
        uStack_60 = (long *******)CONCAT44(uStack_60._4_4_,0x6d);
        ppppppplStack_58 = (long *******)((ulong)ppppppplStack_58 & 0xffffffff00000000);
        ppppppplStack_48 = (long *******)CONCAT44(ppppppplStack_48._4_4_,1);
        ppppppplStack_40 = (long *******)CONCAT44(ppppppplStack_40._4_4_,2);
        uStack_30 = 0x6e;
        uStack_2c = 0;
        auStack_20[0] = 1;
        auStack_10[0] = 2;
        ppppppplStack_50 = (long *******)&ppppppplStack_78;
        ppppppplStack_18 = (long *******)&ppppppplStack_78;
        ppppppplStack_8 = ppppppplStack_38;
        if (*(char *)(param_2 + 2) == 'O') {
          pppppplVar7 = param_2[-3];
          if (pppppplVar7 != (long ******)0x0) {
            if ((*(char *)(pppppplVar7 + 2) == '\0') && (*(int *)((long)pppppplVar7 + 0x24) == 0x6d)
               ) {
              ppppppplVar6 = (long *******)
                             param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
              if (ppppppplVar6 == (long *******)0x0) goto LAB_00da5e6c;
              ppppppplStack_78 = ppppppplVar6;
              if ((long *******)
                  param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6] ==
                  (long *******)0x0) goto LAB_00da5e6c;
              ppppppplStack_68 =
                   (long *******)
                   param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
LAB_00da5e44:
              if ((param_3 == ppppppplStack_78) && (ppppppplStack_68 == ppppppplVar9)) {
                ppppppplVar6 = param_3;
                if (uVar2 == 0x21) {
                  ppppppplVar6 = param_2;
                }
                goto joined_r0x00da5cf0;
              }
            }
            else {
LAB_00da5e6c:
              if (((pppppplVar7 != (long ******)0x0) && (*(char *)(pppppplVar7 + 2) == '\0')) &&
                 (*(int *)((long)pppppplVar7 + 0x24) == 0x6e)) {
                ppppppplVar6 = (long *******)
                               param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3
                                      ];
                if (ppppppplVar6 != (long *******)0x0) {
                  ppppppplStack_78 = ppppppplVar6;
                  if ((long *******)
                      param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6] !=
                      (long *******)0x0) {
                    ppppppplStack_68 =
                         (long *******)
                         param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
                    goto LAB_00da5e44;
                  }
                }
              }
            }
          }
        }
        if (*(char *)(param_3 + 2) == 'O') {
          pppppplVar7 = param_3[-3];
          if (pppppplVar7 != (long ******)0x0) {
            if ((*(char *)(pppppplVar7 + 2) == '\0') && (*(int *)((long)pppppplVar7 + 0x24) == 0x6d)
               ) {
              ppppppplVar6 = (long *******)
                             param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3];
              if (ppppppplVar6 == (long *******)0x0) goto LAB_00da5fb4;
              ppppppplStack_78 = ppppppplVar6;
              if (*(char *)(param_3 + 2) != 'O') goto LAB_00da5ad0;
              if ((long *******)
                  param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3 + 6] ==
                  (long *******)0x0) {
                pppppplVar7 = param_3[-3];
                goto LAB_00da5fb4;
              }
              ppppppplStack_68 =
                   (long *******)
                   param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3 + 6];
LAB_00da5cd0:
              if (param_2 == ppppppplStack_78) {
                if (ppppppplStack_68 == ppppppplVar9) {
                  ppppppplVar6 = param_2;
                  if (uVar2 == 0x20) {
                    ppppppplVar6 = param_3;
                  }
                  goto joined_r0x00da5cf0;
                }
              }
            }
            else {
LAB_00da5fb4:
              if (((pppppplVar7 != (long ******)0x0) && (*(char *)(pppppplVar7 + 2) == '\0')) &&
                 (*(int *)((long)pppppplVar7 + 0x24) == 0x6e)) {
                cVar4 = FUN_00d9f998(auStack_20,param_3);
                if (cVar4 != '\0') {
                  cVar4 = FUN_00d9f998(auStack_10,param_3);
                  if (cVar4 != '\0') goto LAB_00da5cd0;
                }
              }
            }
          }
        }
LAB_00da5ad0:
        ppppppplStack_58 = (long *******)CONCAT44(ppppppplStack_58._4_4_,1);
        uStack_60 = (long *******)0x0;
        uStack_80 = uVar2;
        cVar4 = FUN_00d75cc8(ppppppplVar9,lVar11,&uStack_80,&ppppppplStack_68,&uStack_60,1);
        if (cVar4 == '\0') {
          if ((0x40 < (uint)ppppppplStack_58) &&
             (ppppppplVar6 = (long *******)0x0, uStack_60 != (long *******)0x0)) {
            operator_delete__(uStack_60);
            goto LAB_00da5b3c;
          }
        }
        else {
          ppppppplVar6 = (long *******)
                         FUN_00d9f1b0(param_2,param_3,ppppppplStack_68,&uStack_60,uStack_80 == 0x20)
          ;
          if ((0x40 < (uint)ppppppplStack_58) && (uStack_60 != (long *******)0x0)) {
            operator_delete__(uStack_60);
          }
LAB_00da5b3c:
          if (ppppppplVar6 != (long *******)0x0) {
            return ppppppplVar6;
          }
        }
        if (uVar2 == 0x20) {
          ppppppplVar6 = (long *******)FUN_00da53e8(param_3,ppppppplVar9,lVar11,param_4);
          if (param_2 == ppppppplVar6) {
            return param_3;
          }
          ppppppplVar6 = (long *******)FUN_00da53e8(param_3,lVar11,ppppppplVar9,param_4);
          if (param_2 == ppppppplVar6) {
            return param_3;
          }
          ppppppplVar6 = (long *******)FUN_00da53e8(param_2,ppppppplVar9,lVar11,param_4);
          if (param_3 == ppppppplVar6) {
            return param_3;
          }
          ppppppplVar9 = (long *******)FUN_00da53e8(param_2,lVar11,ppppppplVar9,param_4);
          if (param_3 == ppppppplVar9) {
            return param_3;
          }
          cVar4 = *(char *)(param_1 + 0x10);
          goto LAB_00da59a8;
        }
        if ((uVar2 == 0x21) &&
           ((((ppppppplVar6 = (long *******)FUN_00da53e8(param_2,ppppppplVar9,lVar11,param_4),
              param_3 == ppppppplVar6 ||
              (ppppppplVar6 = (long *******)FUN_00da53e8(param_2,lVar11,ppppppplVar9,param_4),
              param_3 == ppppppplVar6)) ||
             (ppppppplVar6 = (long *******)FUN_00da53e8(param_3,ppppppplVar9,lVar11,param_4),
             param_2 == ppppppplVar6)) ||
            (ppppppplVar9 = (long *******)FUN_00da53e8(param_3,lVar11,ppppppplVar9,param_4),
            param_2 == ppppppplVar9)))) {
          return param_2;
        }
      }
      else {
        if (*(char *)(ppppppplVar9 + 2) != '\x05') goto LAB_00da5bfc;
        if (*(short *)((long)ppppppplVar9 + 0x12) != 0x1b) goto LAB_00da5bfc;
        ppppppplVar6 = (long *******)
                       ppppppplVar9[((ulong)*(uint *)((long)ppppppplVar9 + 0x14) & 0xfffffff) * -3];
        if (ppppppplVar6 == (long *******)0x0) goto LAB_00da5bfc;
        pppppplVar7 = (ppppppplVar9 + ((ulong)*(uint *)((long)ppppppplVar9 + 0x14) & 0xfffffff) * -3
                      )[3];
        ppppppplStack_78 = ppppppplVar6;
        if (*(char *)(pppppplVar7 + 2) != '\r') {
          if (*(char *)(*pppppplVar7 + 1) == '\x10') {
            lVar8 = FUN_00e99134();
            if ((lVar8 != 0) && (*(char *)(lVar8 + 0x10) == '\r')) {
              *ppppppplStack_58 = (long ******)(lVar8 + 0x18);
              goto LAB_00da5eec;
            }
          }
          goto LAB_00da5bfc;
        }
        ppppppplStack_70 = (long *******)(pppppplVar7 + 3);
LAB_00da5eec:
        ppppppplVar6 = (long *******)
                       FUN_00d9f1b0(param_2,param_3,ppppppplStack_78,ppppppplStack_70,uVar2 == 0x20)
        ;
        if (ppppppplVar6 == (long *******)0x0) goto LAB_00da5bfc;
joined_r0x00da5cf0:
        if (ppppppplVar6 != (long *******)0x0) {
          return ppppppplVar6;
        }
      }
      cVar4 = *(char *)(param_1 + 0x10);
      goto LAB_00da59a8;
    }
  }
  else {
LAB_00da59a8:
    if (cVar4 == 'M') {
      ppppppplVar9 = *(long ********)(param_1 + -0x30);
      if (((ppppppplVar9 == (long *******)0x0) || (param_2 != ppppppplVar9)) ||
         ((*(long ********)(param_1 + -0x18) == (long *******)0x0 ||
          (param_3 != *(long ********)(param_1 + -0x18))))) {
        if (((ppppppplVar9 == (long *******)0x0) || (param_3 != ppppppplVar9)) ||
           (*(long ********)(param_1 + -0x18) == (long *******)0x0)) {
          cVar4 = 'M';
        }
        else {
          if (param_2 == *(long ********)(param_1 + -0x18)) goto LAB_00da5d2c;
          cVar4 = 'M';
        }
      }
      else {
LAB_00da5d2c:
        uVar1 = *(ushort *)(param_1 + 0x12) & 0x7fff;
        ppppppplVar9 = param_2;
        if ((*(byte *)(param_2 + 2) == 0xe) ||
           ((((*(char *)(*param_2 + 1) == '\x10' && (*(byte *)(param_2 + 2) < 0x11)) &&
             (ppppppplVar9 = (long *******)FUN_00e99134(param_2), ppppppplVar9 != (long *******)0x0)
             ) && (*(char *)(ppppppplVar9 + 2) == '\x0e')))) {
          pppppplVar7 = (long ******)FUN_00fcdc28();
          ppppppplVar6 = ppppppplVar9 + 4;
          if (*ppppppplVar6 == pppppplVar7) {
            ppppppplVar6 = (long *******)(ppppppplVar9[5] + 1);
          }
          if ((*(byte *)((long)ppppppplVar6 + 0x12) & 7) == 3) goto LAB_00da5d50;
LAB_00da5dbc:
          if (uVar1 == 1) {
            return param_3;
          }
          if (uVar1 == 0xe) {
            return param_2;
          }
        }
        else {
LAB_00da5d50:
          ppppppplVar9 = param_3;
          if ((*(byte *)(param_3 + 2) == 0xe) ||
             (((*(char *)(*param_3 + 1) == '\x10' && (*(byte *)(param_3 + 2) < 0x11)) &&
              ((ppppppplVar9 = (long *******)FUN_00e99134(param_3),
               ppppppplVar9 != (long *******)0x0 && (*(char *)(ppppppplVar9 + 2) == '\x0e')))))) {
            pppppplVar7 = (long ******)FUN_00fcdc28();
            ppppppplVar6 = ppppppplVar9 + 4;
            if (*ppppppplVar6 == pppppplVar7) {
              ppppppplVar6 = (long *******)(ppppppplVar9[5] + 1);
            }
            if ((*(byte *)((long)ppppppplVar6 + 0x12) & 7) != 3) goto LAB_00da5dbc;
          }
        }
        cVar4 = *(char *)(param_1 + 0x10);
      }
    }
  }
  if ((byte)(cVar4 - 0x24U) < 0x12) {
    if (cVar4 == '4') {
      iVar10 = 0x21;
    }
    else {
      iVar10 = 0x20;
      if (cVar4 != '3') goto LAB_00da5a18;
    }
    uStack_60 = (long *******)&iStack_7c;
    ppppppplStack_40 = (long *******)&ppppppplStack_70;
    ppppppplStack_48 = (long *******)&ppppppplStack_78;
    ppppppplStack_38 = (long *******)&ppppppplStack_68;
    ppppppplStack_58 = param_2;
    ppppppplStack_50 = param_3;
    cVar5 = FUN_00d979dc(&uStack_60,param_1);
    if (((cVar5 != '\0') && (iStack_7c == (int)ppppppplStack_78)) &&
       ((iStack_7c == iVar10 &&
        ((((param_2 == ppppppplStack_70 || (param_3 == ppppppplStack_70)) ||
          (param_2 == ppppppplStack_68)) || (param_3 == ppppppplStack_68)))))) {
      if (cVar4 != '4') {
        param_2 = param_3;
      }
      return param_2;
    }
  }
LAB_00da5a18:
  ppppppplVar9 = (long *******)0x0;
  FUN_00e508e8(&uStack_60,param_1,param_4[4],*param_4);
  if (uStack_60._1_1_ != '\0') {
    ppppppplVar9 = param_2;
    if ((char)uStack_60 == '\0') {
      ppppppplVar9 = param_3;
    }
  }
  return ppppppplVar9;
}

