// 功能：功能未能确认；函数体调用了 FUN_00490ec0、FUN_004cff40。
// rea decompile_all
// name: FUN_00491300
// address: 0x491300
// body: available
// range: 0x491300-0x4916c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00491300(undefined8 *param_1,long param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = *(long *)(param_2 + 0x30);
  do {
    if (lVar6 == 0) {
      return 1;
    }
    lVar7 = *(long *)(lVar6 + 8);
    if (param_3 == '\0') {
      uVar5 = (ulong)*(uint *)(param_1 + 0xe) & 0x1f;
      uVar1 = *(uint *)(param_1 + 0xe) >> 5;
      if (*(uint *)(lVar7 + 4 + uVar5) != uVar1) {
        *(uint *)(lVar7 + 4 + uVar5) = uVar1;
        uVar1 = *(uint *)(lVar7 + 0x48);
        lVar8 = param_1[1];
        if (uVar1 == 0xdb) {
LAB_00491540:
          if (*(int *)(lVar8 + 0x48) == 0x27) goto LAB_004915a0;
        }
        else {
          if (uVar1 < 0xdc) {
            if (uVar1 - 0xd8 < 2) goto LAB_00491540;
          }
          else if (uVar1 == 300) goto LAB_00491540;
          uVar2 = *(uint *)(lVar8 + 0x48);
          if (uVar2 != 0xdb) {
            if (uVar2 < 0xdc) {
              if (1 < uVar2 - 0xd8) goto LAB_004913f8;
            }
            else if (uVar2 != 300) {
LAB_004913f8:
              if ((((uVar2 != 0x42) && (uVar2 != 0x26)) && (uVar1 != 0x42)) && (uVar1 != 0x26)) {
                if ((uVar1 - 0xde < 2) || (uVar2 - 0xde < 2)) {
                  cVar3 = FUN_00490ec0(lVar7,lVar8);
                }
                else if ((uVar2 - 0x141 < 3) || (uVar2 == 0x15b)) {
                  if ((uVar1 == 0x15b || uVar1 - 0x140 < 4) ||
                     ((((uVar1 & 0xfffffffd) == 0x25 || (uVar1 == 0x15b)) ||
                      (cVar3 = FUN_004cff40(lVar7), cVar3 != '\0')))) goto LAB_004915a0;
                  cVar3 = FUN_004cff20(lVar7);
                }
                else if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25)) {
                  cVar3 = FUN_00490d80(lVar8);
                  if (cVar3 != '\0') goto LAB_004915a0;
                  cVar3 = FUN_004cb480(lVar8);
                }
                else {
                  cVar3 = FUN_00490d80(lVar7);
                  if ((cVar3 != '\0') || (cVar3 = FUN_004cb480(lVar7), cVar3 != '\0')) {
                    uVar1 = *(uint *)(lVar8 + 0x48);
                    if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25))
                    goto LAB_004915a0;
                    cVar3 = FUN_004cb500(lVar7);
                    if (cVar3 == '\0') goto LAB_00491510;
                  }
                  uVar1 = *(uint *)(lVar8 + 0x48);
                  if ((uVar1 == 0x15b || uVar1 == 0x140) || ((uVar1 & 0xfffffffd) == 0x25))
                  goto LAB_00491510;
                  cVar3 = FUN_004cff20(lVar7);
                  if ((cVar3 == '\0') &&
                     (((cVar3 = FUN_004cff40(lVar7), cVar3 == '\0' &&
                       (cVar3 = FUN_004cff20(lVar8), cVar3 == '\0')) &&
                      (cVar3 = FUN_004cff40(lVar8), cVar3 == '\0')))) {
                    cVar3 = FUN_004cfda0(lVar7);
                    if (((cVar3 != '\0') || (cVar3 = FUN_004cfda0(lVar8), cVar3 != '\0')) &&
                       (cVar3 = FUN_0020c8b8(lVar7,lVar8), cVar3 != '\0')) goto LAB_004915a0;
                    cVar3 = FUN_004cb500(lVar7);
                    if ((cVar3 == '\0') || (cVar3 = FUN_004cb500(lVar8), cVar3 == '\0'))
                    goto LAB_00491510;
                    cVar3 = FUN_0020cc00(param_1,lVar7,lVar8);
                  }
                  else {
                    cVar3 = FUN_00490fe0(lVar7,lVar8);
                  }
                }
                if (cVar3 == '\0') goto LAB_00491510;
              }
LAB_004915a0:
              lVar8 = FUN_003d5480(*param_1,0x10);
              if (lVar8 == 0) {
                return 0;
              }
              *(long *)(lVar8 + 8) = lVar7;
              FUN_003d54a0(param_1 + 4,lVar8);
              iVar4 = FUN_00491300(param_1,lVar7,1);
              goto joined_r0x004915d0;
            }
          }
        }
LAB_00491510:
        iVar4 = FUN_00491300(param_1,lVar7,0);
        goto joined_r0x004915d0;
      }
    }
    else {
      lVar8 = lVar7 + 4;
      uVar5 = (ulong)*(uint *)((long)param_1 + 0x74) & 0x1f;
      uVar1 = *(uint *)((long)param_1 + 0x74) >> 5;
      if (*(uint *)(lVar8 + uVar5) != uVar1) {
        *(uint *)(lVar8 + uVar5) = uVar1;
      }
      uVar5 = (ulong)*(uint *)(param_1 + 0xe) & 0x1f;
      uVar1 = *(uint *)(param_1 + 0xe) >> 5;
      if (*(uint *)(lVar8 + uVar5) != uVar1) {
        *(uint *)(lVar8 + uVar5) = uVar1;
        iVar4 = FUN_00491300(param_1,lVar7,param_3);
joined_r0x004915d0:
        if (iVar4 == 0) {
          return 0;
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 0x18);
  } while( true );
}

