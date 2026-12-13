// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0102a64c
// address: 0x102a64c
// body: available
// range: 0x102a64c-0x102ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102a64c(char *param_1,long param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == 2) {
    iVar1 = memcmp(param_1,&DAT_0130fc30,2);
    if (iVar1 == 0) {
      param_2 = 3;
      param_1 = "v5t";
      goto LAB_0102a740;
    }
LAB_0102a958:
    iVar1 = memcmp(param_1,&DAT_0130fc78,2);
    if (iVar1 != 0) {
LAB_0102a970:
      iVar1 = memcmp(param_1,&DAT_0130fcb0,2);
joined_r0x0102a984:
      if (iVar1 == 0) goto LAB_0102a8c0;
      goto LAB_0102a740;
    }
LAB_0102aa7c:
    param_2 = 4;
    param_1 = "v7-a";
  }
  else {
    if (param_2 == 3) {
      iVar1 = memcmp(param_1,&DAT_0130fc38,3);
      if (iVar1 == 0) {
        param_2 = 4;
        param_1 = "v5te";
        goto LAB_0102a740;
      }
      iVar1 = memcmp(param_1,&DAT_0130fc40,3);
      if (iVar1 == 0) {
        auVar4._8_8_ = 2;
        auVar4._0_8_ = &DAT_0130e3d8;
        return auVar4;
      }
LAB_0102a9f4:
      iVar1 = memcmp(param_1,&DAT_0130fc50,3);
      if (iVar1 == 0) {
LAB_0102a6a0:
        auVar2._8_8_ = 4;
        auVar2._0_8_ = &LAB_0130fbb0;
        return auVar2;
      }
LAB_0102aa0c:
      iVar1 = memcmp(param_1,&DAT_0130fc68,3);
      if (iVar1 != 0) {
LAB_0102aa24:
        iVar1 = memcmp(param_1,&DAT_0130fc80,3);
        if (iVar1 != 0) {
LAB_0102aa3c:
          iVar1 = memcmp(param_1,&DAT_0130fc90,3);
          if (iVar1 != 0) {
            iVar1 = memcmp(param_1,&DAT_0130fc98,3);
            if (iVar1 == 0) {
              param_2 = 4;
              param_1 = "v7-r";
              goto LAB_0102a740;
            }
            iVar1 = memcmp(param_1,&DAT_0130fca0,3);
            if (iVar1 == 0) {
              param_2 = 4;
              param_1 = "v7-m";
              goto LAB_0102a740;
            }
LAB_0102a7fc:
            iVar1 = memcmp(param_1,&DAT_0130fcb8,3);
            if ((iVar1 == 0) || (iVar1 = memcmp(param_1,&DAT_0130fcc0,3), iVar1 == 0)) {
LAB_0102a8c0:
              auVar5._8_8_ = 4;
              auVar5._0_8_ = &DAT_0130fbe0;
              return auVar5;
            }
            goto LAB_0102a82c;
          }
        }
        goto LAB_0102aa7c;
      }
    }
    else {
      if (param_2 != 4) {
        if (param_2 == 3) goto LAB_0102a9f4;
        if (param_2 == 4) goto LAB_0102a688;
        if (param_2 == 5) {
          iVar1 = memcmp(param_1,"v6s-m",5);
          if (iVar1 == 0) goto LAB_0102a6a0;
LAB_0102a868:
          iVar1 = memcmp(param_1,"arm64",5);
          if (iVar1 == 0) goto LAB_0102a8c0;
          iVar1 = memcmp(param_1,"v8.1a",5);
          if (iVar1 == 0) {
            param_2 = 6;
            param_1 = "v8.1-a";
          }
          else {
            iVar1 = memcmp(param_1,"v8.2a",5);
            if (iVar1 == 0) {
              param_2 = 6;
              param_1 = "v8.2-a";
            }
            else {
              iVar1 = memcmp(param_1,"v8.3a",5);
              if (iVar1 == 0) {
                param_2 = 6;
                param_1 = "v8.3-a";
              }
              else {
                iVar1 = memcmp(param_1,"v8.4a",5);
                if (iVar1 == 0) {
                  param_2 = 6;
                  param_1 = "v8.4-a";
                }
                else {
                  iVar1 = memcmp(param_1,"v8.5a",5);
                  if (iVar1 == 0) {
                    param_2 = 6;
                    param_1 = "v8.5-a";
                  }
                }
              }
            }
          }
          goto LAB_0102a740;
        }
        if (param_2 == 3) goto LAB_0102aa0c;
        if (param_2 == 4) goto LAB_0102aab4;
        if (param_2 == 2) goto LAB_0102a958;
        if (param_2 == 3) goto LAB_0102aa24;
        if (param_2 == 4) goto LAB_0102a98c;
        if (param_2 == 3) goto LAB_0102aa3c;
        if (param_2 == 4) goto LAB_0102a9a4;
        if (param_2 == 2) goto LAB_0102a970;
        if (param_2 == 3) goto LAB_0102a7fc;
        if (param_2 == 7) {
          iVar1 = memcmp(param_1,"aarch64",7);
          goto joined_r0x0102a984;
        }
        if (param_2 == 5) goto LAB_0102a868;
        if (param_2 != 3) {
          if (param_2 == 8) {
            iVar1 = memcmp(param_1,"v8m.base",8);
            if (iVar1 == 0) {
              param_2 = 9;
              param_1 = "v8-m.base";
            }
            else {
              iVar1 = memcmp(param_1,"v8m.main",8);
              if (iVar1 == 0) {
                auVar6._8_8_ = 9;
                auVar6._0_8_ = "v8-m.main";
                return auVar6;
              }
              param_2 = 8;
            }
          }
          goto LAB_0102a740;
        }
LAB_0102a82c:
        iVar1 = memcmp(param_1,&DAT_0130fcf0,3);
        if (iVar1 == 0) {
          param_2 = 4;
          param_1 = "v8-r";
        }
        else {
          param_2 = 3;
        }
        goto LAB_0102a740;
      }
      iVar1 = memcmp(param_1,&LAB_0130fc48,4);
      if (iVar1 == 0) {
        param_2 = 3;
        param_1 = "v6k";
        goto LAB_0102a740;
      }
LAB_0102a688:
      iVar1 = memcmp(param_1,&LAB_0130fc58,4);
      if (iVar1 == 0) goto LAB_0102a6a0;
LAB_0102aab4:
      iVar1 = memcmp(param_1,&DAT_0130fc70,4);
      if (iVar1 != 0) {
LAB_0102a98c:
        iVar1 = memcmp(param_1,&LAB_0130fc88,4);
        if (iVar1 != 0) {
LAB_0102a9a4:
          iVar1 = memcmp(param_1,&LAB_0130fca8,4);
          if (iVar1 == 0) {
            param_2 = 5;
            param_1 = "v7e-m";
          }
          goto LAB_0102a740;
        }
        goto LAB_0102aa7c;
      }
    }
    param_2 = 4;
    param_1 = "v6kz";
  }
LAB_0102a740:
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1;
  return auVar3;
}

