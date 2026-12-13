// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020fa04
// address: 0x20fa04
// body: available
// range: 0x20fa04-0x21015b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020fa04(void *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  code *local_70 [2];
  code *local_60;
  undefined8 local_58;
  long local_50;
  uint local_44;
  uint local_40;
  uint local_38;
  undefined4 uStack_34;
  code *local_28;
  undefined8 local_20;
  long local_18;
  uint local_c;
  uint local_8;
  
  local_7c = 0;
  memcpy(local_70,param_1,0x38);
  local_44 = param_3 + *(int *)((long)param_1 + 0x30);
  *(uint *)((long)param_1 + 0x30) = local_44;
  iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
  uVar1 = local_7c;
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_80 != 0x414c4556) {
    (*local_60)(local_70,3,"Unexpected block type (was expecting VELA)");
    return 3;
  }
  if (local_7c < 4) {
    (*local_60)(local_70,3,"Reported size for block VELA is smaller than expected");
    return 3;
  }
  pvVar3 = memcpy(&local_38,local_70,0x38);
  local_c = local_40 + uVar1;
  if (local_c <= local_40 + 3) {
    return 3;
  }
  local_8 = local_40 + 4;
  uVar1 = *(uint *)(local_18 + (ulong)local_40);
  *param_2 = uVar1;
  local_40 = local_c;
  if (8 < uVar1) {
    (*local_28)(pvVar3,3,"Value read for \'lang\' larger than VELA_lang_MAX_VALUE_ALLOWED");
    return 3;
  }
  iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_80 != 0x4d595353) {
LAB_0020fca4:
    (*local_60)(local_70,3,"Unexpected block type (was expecting SSYM)");
    return 3;
  }
  if (3 < local_7c) {
    iVar2 = FUN_0020f180(local_70,param_2 + 2);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_80 != 0x4d595353) goto LAB_0020fca4;
    if (3 < local_7c) {
      iVar2 = FUN_0020f180(local_70,param_2 + 6);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (local_80 != 0x4d595353) goto LAB_0020fca4;
      if (3 < local_7c) {
        iVar2 = FUN_0020f180(local_70,param_2 + 10);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (local_80 != 0x4d595353) goto LAB_0020fca4;
        if (3 < local_7c) {
          iVar2 = FUN_0020f180(local_70,param_2 + 0xe);
          if (iVar2 != 0) {
            return iVar2;
          }
          iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
          if (iVar2 != 0) {
            return iVar2;
          }
          if (local_80 != 0x4d595353) goto LAB_0020fca4;
          if (3 < local_7c) {
            iVar2 = FUN_0020f180(local_70,param_2 + 0x12);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
            if (iVar2 != 0) {
              return iVar2;
            }
            if (local_80 != 0x4d595353) goto LAB_0020fca4;
            if (3 < local_7c) {
              iVar2 = FUN_0020f180(local_70,param_2 + 0x16);
              if ((iVar2 == 0) && (iVar2 = FUN_005432a0(local_70,&local_80,&local_7c), iVar2 == 0))
              {
                if (local_80 != 0x46554255) {
                  (*local_60)(local_70,3,"Unexpected block type (was expecting UBUF)");
                  return 3;
                }
                if (local_7c < 4) {
                  (*local_60)(local_70,3,"Reported size for block UBUF is smaller than expected");
                  return 3;
                }
                iVar2 = FUN_0020d974(local_70,param_2 + 0x1a);
                if (iVar2 == 0) {
                  if (local_44 <= local_40 + 3) {
                    return 3;
                  }
                  uVar1 = *(uint *)(local_50 + (ulong)local_40);
                  param_2[0x1e] = uVar1;
                  if (uVar1 == 0) {
                    param_2[0x20] = 0;
                    param_2[0x21] = 0;
                    local_40 = local_40 + 4;
LAB_0020fea8:
                    iVar2 = FUN_005432a0(local_70,&local_80,&local_7c);
                    if (iVar2 == 0) {
                      if (local_80 != 0x42465843) {
                        param_2[0x22] = 0;
                        param_2[0x23] = 0;
                        return 0;
                      }
                      puVar4 = (undefined2 *)(*local_70[0])(local_58,0x18);
                      uVar1 = local_7c;
                      *(undefined2 **)(param_2 + 0x22) = puVar4;
                      if (puVar4 == (undefined2 *)0x0) {
                        (*local_60)(local_70,2,"Could not allocate memory for block CXFB");
                        return 2;
                      }
                      if (local_7c < 0xc) {
                        (*local_60)(local_70,3,
                                    "Reported size for block CXFB is smaller than expected");
                        return 3;
                      }
                      memcpy(&local_38,local_70,0x38);
                      local_c = local_40 + uVar1;
                      if (local_c <= local_40 + 1) {
                        return 3;
                      }
                      *puVar4 = *(undefined2 *)(local_18 + (ulong)local_40);
                      if (local_c <= local_40 + 3) {
                        return 3;
                      }
                      puVar4[1] = *(undefined2 *)(local_18 + (ulong)(local_40 + 2));
                      if (local_c <= local_40 + 5) {
                        return 3;
                      }
                      puVar4[2] = *(undefined2 *)(local_18 + (ulong)(local_40 + 4));
                      if (local_c <= local_40 + 7) {
                        return 3;
                      }
                      puVar4[3] = *(undefined2 *)(local_18 + (ulong)(local_40 + 6));
                      if (local_c <= local_40 + 0xb) {
                        return 3;
                      }
                      local_8 = local_40 + 0xc;
                      *(undefined4 *)(puVar4 + 4) =
                           *(undefined4 *)(local_18 + (ulong)(local_40 + 8));
                      if (*(uint *)(puVar4 + 4) == 0) {
                        *(undefined8 *)(puVar4 + 8) = 0;
                        return 0;
                      }
                      uVar6 = 0;
                      local_40 = local_c;
                      lVar5 = (*(code *)CONCAT44(uStack_34,local_38))
                                        (local_20,(ulong)*(uint *)(puVar4 + 4) << 2);
                      *(long *)(puVar4 + 8) = lVar5;
                      if (lVar5 == 0) {
                        (*local_28)(&local_38,2,"Could not allocate memory for block CXFE");
                        return 2;
                      }
                      while( true ) {
                        lVar5 = uVar6 * 4;
                        if (*(uint *)(puVar4 + 4) <= (uint)uVar6) {
                          return 0;
                        }
                        lVar7 = *(long *)(puVar4 + 8);
                        local_74 = 0;
                        iVar2 = FUN_005432a0(&local_38,&local_78,&local_74);
                        if (iVar2 != 0) {
                          return iVar2;
                        }
                        if (local_78 != 0x45465843) {
                          (*local_28)(&local_38,3,"Unexpected block type (was expecting CXFE)");
                          return 3;
                        }
                        if (local_74 < 4) break;
                        uVar6 = (ulong)((uint)uVar6 + 1);
                        local_74 = local_8 + local_74;
                        if ((local_74 <= local_8 + 1) ||
                           (*(undefined2 *)(lVar7 + lVar5) =
                                 *(undefined2 *)(local_18 + (ulong)local_8), local_74 <= local_8 + 3
                           )) {
                          return 3;
                        }
                        *(undefined2 *)(lVar7 + lVar5 + 2) =
                             *(undefined2 *)(local_18 + (ulong)(local_8 + 2));
                        local_8 = local_74;
                      }
                      (*local_28)(&local_38,3,
                                  "Reported size for block CXFE is smaller than expected");
                      return 3;
                    }
                  }
                  else {
                    uVar6 = 0;
                    local_40 = local_40 + 4;
                    lVar5 = (*local_70[0])(local_58,(ulong)uVar1 << 7);
                    *(long *)(param_2 + 0x20) = lVar5;
                    if (lVar5 == 0) {
                      (*local_60)(local_70,2,"Could not allocate memory for block EBIN");
                      return 2;
                    }
                    do {
                      lVar5 = uVar6 * 0x80;
                      if (param_2[0x1e] <= (uint)uVar6) goto LAB_0020fea8;
                      lVar7 = *(long *)(param_2 + 0x20);
                      local_38 = 0;
                      iVar2 = FUN_005432a0(local_70,&local_74,&local_38);
                      if (iVar2 != 0) {
                        return iVar2;
                      }
                      if (local_74 != 0x4e494245) {
                        (*local_60)(local_70,3,"Unexpected block type (was expecting EBIN)");
                        return 3;
                      }
                      if (local_38 < 0x3c) {
                        (*local_60)(local_70,3,
                                    "Reported size for block EBIN is smaller than expected");
                        return 3;
                      }
                      uVar6 = (ulong)((uint)uVar6 + 1);
                      iVar2 = FUN_0020dba4(local_70,lVar7 + lVar5);
                    } while (iVar2 == 0);
                  }
                }
              }
              return iVar2;
            }
          }
        }
      }
    }
  }
  (*local_60)(local_70,3,"Reported size for block SSYM is smaller than expected");
  return 3;
}

