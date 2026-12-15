// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00321bdc
// address: 0x321bdc
// body: available
// range: 0x321bdc-0x321bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00321bdc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  void *__ptr;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  int iVar7;
  undefined **ppuVar9;
  undefined **ppuVar8;
  long *plVar10;
  uint uVar11;
  
  __ptr = calloc(1,0x95ec0);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  *(uint *)((long)__ptr + 0x95eb8) = param_1;
  *(code **)((long)__ptr + 0x88258) = FUN_00321700;
  *(undefined4 *)((long)__ptr + 0x88260) = 1;
  lVar4 = (long)__ptr + 0x89078;
  ppuVar8 = &PTR_s_Channel__Unnamed_01349c28;
  plVar10 = (long *)((long)__ptr + 0x88ee8);
  do {
    ppuVar9 = ppuVar8 + 2;
    puVar5 = *ppuVar8;
    *plVar10 = lVar4;
    FUN_0053b2c0(lVar4,puVar5,0x40,&LAB_0053b3e0);
    lVar4 = lVar4 + 0x420;
    ppuVar8 = ppuVar9;
    plVar10 = plVar10 + 1;
  } while (ppuVar9 != &PTR_LAB_01349f48);
  uVar1 = param_1 & 0x7fffffff;
  if (uVar1 == 0) {
LAB_00321c80:
    uVar11 = param_1 & 3;
    if ((uVar11 != 0) && (cVar3 = FUN_00390320(__ptr), cVar3 == '\0')) {
      iVar7 = 7;
      goto LAB_00321df4;
    }
    if (((param_1 & 1) != 0) && (cVar3 = FUN_00364c80(__ptr), cVar3 == '\0')) {
      iVar7 = 8;
      goto LAB_00321df4;
    }
    if (uVar11 != 0) {
      cVar3 = FUN_00345840(__ptr);
      if (cVar3 == '\0') {
        iVar7 = 9;
      }
      else {
        cVar3 = FUN_00323660(__ptr);
        if (cVar3 != '\0') goto LAB_00321c90;
        iVar7 = 10;
      }
      goto LAB_00321df4;
    }
LAB_00321c90:
    if (((param_1 & 5) != 0) && (cVar3 = FUN_0038d680(__ptr), cVar3 == '\0')) {
      iVar7 = 0xb;
      goto LAB_00321df4;
    }
    if ((uVar11 != 0) && (cVar3 = FUN_00261380(__ptr), cVar3 == '\0')) {
      iVar7 = 0xc;
      goto LAB_00321df4;
    }
    if ((uVar1 != 0) && (cVar3 = FUN_00321620(__ptr), cVar3 == '\0')) {
      iVar7 = 0xd;
      goto LAB_00321df4;
    }
    lVar4 = FUN_00353f40(__ptr,FUN_00352320,0);
    *(long *)((long)__ptr + 0x882b0) = lVar4;
    if (lVar4 != 0) {
      FUN_003215a0();
      return __ptr;
    }
    uVar11 = 0xd;
    uVar6 = 0xd;
    if ((param_1 & DAT_0139be08) != 0) goto LAB_00322088;
    uVar6 = 0xc;
  }
  else {
    cVar3 = FUN_0053f260(__ptr);
    if (cVar3 == '\0') goto LAB_00321fa4;
    cVar3 = FUN_00321960(__ptr);
    if (cVar3 == '\0') {
      iVar7 = 1;
    }
    else {
      cVar3 = FUN_003ac580(__ptr);
      if (cVar3 == '\0') {
        iVar7 = 2;
      }
      else {
        cVar3 = FUN_00321680(__ptr);
        if (cVar3 == '\0') {
          iVar7 = 3;
        }
        else {
          cVar3 = FUN_003215e0(__ptr);
          if (cVar3 == '\0') {
            iVar7 = 4;
          }
          else {
            cVar3 = FUN_003a31e0(__ptr);
            if (cVar3 == '\0') {
              iVar7 = 5;
            }
            else {
              cVar3 = FUN_00354f00(__ptr);
              if (cVar3 != '\0') goto LAB_00321c80;
              iVar7 = 6;
            }
          }
        }
      }
    }
LAB_00321df4:
    uVar11 = iVar7 - 1;
    uVar6 = (ulong)uVar11;
    if ((param_1 & (&DAT_0139bc68)[uVar6 * 8]) != 0) {
LAB_00322088:
      (*(code *)(&PTR_FUN_0139bc58)[uVar6 * 4])(__ptr);
    }
    uVar6 = (ulong)(uVar11 - 1);
    if (uVar11 == 0) goto LAB_00321fa4;
  }
  if ((param_1 & (&DAT_0139bc68)[uVar6 * 8]) != 0) {
    (*(code *)(&PTR_FUN_0139bc58)[uVar6 * 4])(__ptr);
  }
  iVar7 = (int)uVar6;
  uVar11 = iVar7 - 1;
  if (iVar7 != 0) {
    if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
      (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
    }
    uVar2 = iVar7 - 2;
    if (uVar11 != 0) {
      if ((param_1 & (&DAT_0139bc68)[(ulong)uVar2 * 8]) != 0) {
        (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar2 * 4])(__ptr);
      }
      uVar11 = iVar7 - 3;
      if (uVar2 != 0) {
        if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
          (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
        }
        uVar2 = iVar7 - 4;
        if (uVar11 != 0) {
          if ((param_1 & (&DAT_0139bc68)[(ulong)uVar2 * 8]) != 0) {
            (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar2 * 4])(__ptr);
          }
          uVar11 = iVar7 - 5;
          if (uVar2 != 0) {
            if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
              (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
            }
            uVar2 = iVar7 - 6;
            if (uVar11 != 0) {
              if ((param_1 & (&DAT_0139bc68)[(ulong)uVar2 * 8]) != 0) {
                (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar2 * 4])(__ptr);
              }
              uVar11 = iVar7 - 7;
              if (uVar2 != 0) {
                if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
                  (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
                }
                uVar2 = iVar7 - 8;
                if (uVar11 != 0) {
                  if ((param_1 & (&DAT_0139bc68)[(ulong)uVar2 * 8]) != 0) {
                    (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar2 * 4])(__ptr);
                  }
                  uVar11 = iVar7 - 9;
                  if (uVar2 != 0) {
                    if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
                      (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
                    }
                    uVar2 = iVar7 - 10;
                    if (uVar11 != 0) {
                      if ((param_1 & (&DAT_0139bc68)[(ulong)uVar2 * 8]) != 0) {
                        (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar2 * 4])(__ptr);
                      }
                      uVar11 = iVar7 - 0xb;
                      if (uVar2 != 0) {
                        if ((param_1 & (&DAT_0139bc68)[(ulong)uVar11 * 8]) != 0) {
                          (*(code *)(&PTR_FUN_0139bc58)[(ulong)uVar11 * 4])(__ptr);
                        }
                        if ((uVar11 != 0) && (uVar1 != 0)) {
                          FUN_0053f2a0(__ptr);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00321fa4:
  free(__ptr);
  return (void *)0x0;
}

