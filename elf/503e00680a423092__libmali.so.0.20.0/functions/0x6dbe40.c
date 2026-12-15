// 功能：功能未能确认；可见对 std::__throw_out_of_range 的调用。
// rea decompile_all
// name: FUN_006dbe40
// address: 0x6dbe40
// body: available
// range: 0x6dbe40-0x6dc337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006dbe40(long param_1,ushort *param_2,ulong param_3)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  lVar6 = 0xb;
  cVar4 = FUN_006db008(param_1,param_3);
  uVar11 = 0;
  if (cVar4 != '\0') {
    lVar7 = param_1 + 0x128;
    if (*(long *)(param_1 + 0x130) == 0) goto LAB_006dbfe0;
    lVar3 = *(long *)(param_1 + 0x130);
    lVar10 = lVar7;
    goto LAB_006dbfb4;
  }
  do {
    lVar6 = 5;
    cVar4 = FUN_006db008(param_1,param_3);
    uVar8 = 0;
    if (cVar4 == '\0') {
LAB_006dbe8c:
      lVar6 = 6;
      cVar4 = FUN_006db008(param_1,param_3);
      uVar9 = 0;
      if (cVar4 == '\0') {
LAB_006dbeac:
        lVar6 = 0x18;
        uVar9 = uVar8 | uVar11 | uVar9;
        cVar4 = FUN_006db008(param_1,param_3);
        if (cVar4 == '\0') {
          lVar6 = 0x19;
          cVar4 = FUN_006db008(param_1,param_3);
joined_r0x006dc054:
          if (cVar4 == '\0') {
            lVar6 = 0x1a;
            cVar4 = FUN_006db008(param_1,param_3);
joined_r0x006dc0b4:
            if (cVar4 == '\0') {
              lVar6 = 1;
              cVar4 = FUN_006db008(param_1,param_3);
joined_r0x006dc114:
              if (cVar4 == '\0') {
                lVar6 = 2;
                cVar4 = FUN_006db008(param_1,param_3);
joined_r0x006dc174:
                if (cVar4 == '\0') {
                  lVar6 = 3;
                  cVar4 = FUN_006db008(param_1,param_3);
joined_r0x006dc1d4:
                  uVar2 = (ushort)uVar9;
                  if (cVar4 == '\0') {
                    *param_2 = uVar2;
                    lVar6 = *(long *)(param_1 + 0x80);
                    goto joined_r0x006dbf78;
                  }
                  param_3 = (ulong)uVar9;
                  lVar7 = param_1 + 0x128;
                  if (*(long *)(param_1 + 0x130) != 0) {
                    lVar3 = *(long *)(param_1 + 0x130);
                    lVar6 = lVar7;
                    do {
                      while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 3) {
                        lVar3 = *(long *)(lVar10 + 0x18);
                        if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc200;
                      }
                      lVar3 = *(long *)(lVar10 + 0x10);
                      lVar6 = lVar10;
                    } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc200:
                    if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 4)) {
                      uVar2 = uVar2 | *(ushort *)(lVar6 + 0x24);
                      *param_2 = uVar2;
                      lVar6 = *(long *)(param_1 + 0x80);
joined_r0x006dbf78:
                      if ((lVar6 == 0) || (*(long *)(lVar6 + 0x58) == 0)) {
                        *param_2 = uVar2;
                        return 1;
                      }
                      *param_2 = *(ushort *)(*(long *)(lVar6 + 0x58) + 0x24) | uVar2;
                      return 1;
                    }
                  }
                }
                else {
                  lVar7 = param_1 + 0x128;
                  if (*(long *)(param_1 + 0x130) != 0) {
                    lVar3 = *(long *)(param_1 + 0x130);
                    lVar6 = lVar7;
                    do {
                      while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 2) {
                        lVar3 = *(long *)(lVar10 + 0x18);
                        if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc1a0;
                      }
                      lVar3 = *(long *)(lVar10 + 0x10);
                      lVar6 = lVar10;
                    } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc1a0:
                    if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 3)) {
                      puVar1 = (ushort *)(lVar6 + 0x24);
                      lVar6 = 3;
                      uVar9 = uVar9 | *puVar1;
                      cVar4 = FUN_006db008(param_1,param_3);
                      goto joined_r0x006dc1d4;
                    }
                  }
                }
              }
              else {
                lVar7 = param_1 + 0x128;
                if (*(long *)(param_1 + 0x130) != 0) {
                  lVar3 = *(long *)(param_1 + 0x130);
                  lVar6 = lVar7;
                  do {
                    while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 1) {
                      lVar3 = *(long *)(lVar10 + 0x18);
                      if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc140;
                    }
                    lVar3 = *(long *)(lVar10 + 0x10);
                    lVar6 = lVar10;
                  } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc140:
                  if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 2)) {
                    puVar1 = (ushort *)(lVar6 + 0x24);
                    lVar6 = 2;
                    uVar9 = uVar9 | *puVar1;
                    cVar4 = FUN_006db008(param_1,param_3);
                    goto joined_r0x006dc174;
                  }
                }
              }
            }
            else {
              lVar7 = param_1 + 0x128;
              if (*(long *)(param_1 + 0x130) != 0) {
                lVar3 = *(long *)(param_1 + 0x130);
                lVar6 = lVar7;
                do {
                  while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 0x1a) {
                    lVar3 = *(long *)(lVar10 + 0x18);
                    if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc0e0;
                  }
                  lVar3 = *(long *)(lVar10 + 0x10);
                  lVar6 = lVar10;
                } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc0e0:
                if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 0x1b)) {
                  puVar1 = (ushort *)(lVar6 + 0x24);
                  lVar6 = 1;
                  uVar9 = uVar9 | *puVar1;
                  cVar4 = FUN_006db008(param_1,param_3);
                  goto joined_r0x006dc114;
                }
              }
            }
          }
          else {
            lVar7 = param_1 + 0x128;
            if (*(long *)(param_1 + 0x130) != 0) {
              lVar3 = *(long *)(param_1 + 0x130);
              lVar6 = lVar7;
              do {
                while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 0x19) {
                  lVar3 = *(long *)(lVar10 + 0x18);
                  if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc080;
                }
                lVar3 = *(long *)(lVar10 + 0x10);
                lVar6 = lVar10;
              } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc080:
              if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 0x1a)) {
                puVar1 = (ushort *)(lVar6 + 0x24);
                lVar6 = 0x1a;
                uVar9 = uVar9 | *puVar1;
                cVar4 = FUN_006db008(param_1,param_3);
                goto joined_r0x006dc0b4;
              }
            }
          }
        }
        else {
          lVar7 = param_1 + 0x128;
          if (*(long *)(param_1 + 0x130) != 0) {
            lVar3 = *(long *)(param_1 + 0x130);
            lVar6 = lVar7;
            do {
              while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 0x18) {
                lVar3 = *(long *)(lVar10 + 0x18);
                if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc020;
              }
              lVar3 = *(long *)(lVar10 + 0x10);
              lVar6 = lVar10;
            } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc020:
            if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 0x19)) {
              puVar1 = (ushort *)(lVar6 + 0x24);
              lVar6 = 0x19;
              uVar9 = uVar9 | *puVar1;
              cVar4 = FUN_006db008(param_1,param_3);
              goto joined_r0x006dc054;
            }
          }
        }
      }
      else {
        lVar7 = param_1 + 0x128;
        if (*(long *)(param_1 + 0x130) != 0) {
          lVar3 = *(long *)(param_1 + 0x130);
          lVar6 = lVar7;
          do {
            while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 6) {
              lVar3 = *(long *)(lVar10 + 0x18);
              if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc27c;
            }
            lVar3 = *(long *)(lVar10 + 0x10);
            lVar6 = lVar10;
          } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc27c:
          if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 7)) {
            uVar9 = (uint)*(ushort *)(lVar6 + 0x24);
            goto LAB_006dbeac;
          }
        }
      }
    }
    else {
      lVar7 = param_1 + 0x128;
      if (*(long *)(param_1 + 0x130) != 0) {
        lVar3 = *(long *)(param_1 + 0x130);
        lVar6 = lVar7;
        do {
          while (lVar10 = lVar3, *(int *)(lVar10 + 0x20) < 5) {
            lVar3 = *(long *)(lVar10 + 0x18);
            if (*(long *)(lVar10 + 0x18) == 0) goto LAB_006dc2cc;
          }
          lVar3 = *(long *)(lVar10 + 0x10);
          lVar6 = lVar10;
        } while (*(long *)(lVar10 + 0x10) != 0);
LAB_006dc2cc:
        if ((lVar7 != lVar6) && (*(int *)(lVar6 + 0x20) < 6)) {
          uVar8 = (uint)*(ushort *)(lVar6 + 0x24);
          goto LAB_006dbe8c;
        }
      }
    }
LAB_006dbfe0:
    do {
      lVar5 = std::__throw_out_of_range("map::at");
      lVar10 = lVar7;
      while (lVar3 = *(long *)(lVar5 + 0x18), lVar7 = lVar6, *(long *)(lVar5 + 0x18) != 0) {
LAB_006dbfb4:
        while (lVar5 = lVar3, lVar6 = lVar7, 10 < *(int *)(lVar5 + 0x20)) {
          lVar3 = *(long *)(lVar5 + 0x10);
          lVar7 = lVar5;
          lVar6 = lVar5;
          if (*(long *)(lVar5 + 0x10) == 0) goto LAB_006dbfcc;
        }
      }
LAB_006dbfcc:
      lVar7 = lVar10;
    } while ((lVar7 == lVar6) || (0xb < *(int *)(lVar6 + 0x20)));
    uVar11 = (uint)*(ushort *)(lVar6 + 0x24);
  } while( true );
}

