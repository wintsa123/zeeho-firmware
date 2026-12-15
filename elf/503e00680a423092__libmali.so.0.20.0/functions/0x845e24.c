// 功能：功能未能确认；可见对 std::string::assign、std::string::compare 的调用。
// rea decompile_all
// name: FUN_00845e24
// address: 0x845e24
// body: available
// range: 0x845e24-0x845ee3 inclusive
// range: 0x845ee8-0x845f5f inclusive
// range: 0x845f68-0x84615b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00845e24(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  size_t sVar9;
  string *psVar10;
  char *__s;
  uint uVar11;
  uint local_44;
  uint local_40;
  void *local_18;
  void *local_10;
  undefined8 local_8;
  
  psVar10 = *(string **)(param_2 + 0x10);
  lVar8 = *(long *)(param_2 + 0x18) - (long)psVar10 >> 3;
  if (lVar8 == 1) {
    std::string::assign((string *)(param_2 + 0x50),psVar10);
    uVar7 = (**(code **)(*param_1 + 0x5d8))
                      (param_1,*(long *)(param_2 + 0x50),
                       *(undefined8 *)(*(long *)(param_2 + 0x50) + -0x18));
    *(undefined4 *)(param_2 + 0x58) = uVar7;
    iVar5 = std::string::compare((string *)(param_2 + 0x50),"X");
  }
  else {
    uVar1 = (uint)lVar8;
    if (uVar1 == 0) {
      lVar8 = 0;
      local_44 = 4;
    }
    else {
      local_44 = 4;
      lVar8 = 0;
      local_40 = 0;
      iVar5 = -1;
      uVar11 = 0;
      do {
        uVar4 = (**(code **)(*param_1 + 0x5d8))
                          (param_1,*(long *)(psVar10 + lVar8),
                           *(undefined8 *)(*(long *)(psVar10 + lVar8) + -0x18));
        if (uVar4 == 3) {
          if (param_3 != 0) {
            local_18 = (void *)0x0;
            local_10 = (void *)0x0;
            local_8 = 0;
            (**(code **)(*param_1 + 0x5f8))
                      (param_1,param_3,param_4,*(long *)(param_2 + 0x10) + lVar8,&local_18,param_5);
            if (local_18 != local_10) {
              if (local_18 != (void *)0x0) {
                operator_delete(local_18);
              }
              psVar10 = *(string **)(param_2 + 0x10);
              local_44 = 3;
              goto LAB_00845f18;
            }
            if (local_18 != (void *)0x0) {
              operator_delete(local_18);
            }
          }
          iVar6 = 0;
LAB_00845ee8:
          if (iVar5 < iVar6) {
            iVar5 = iVar6;
            local_44 = uVar4;
            local_40 = uVar11;
          }
        }
        else {
          if (uVar4 != 2) {
                    /* WARNING: Could not recover jumptable at 0x00845ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(&UNK_00845ee4 + (long)(char)(&DAT_01286ca0)[uVar4] * 4))();
            return;
          }
          if (*(int *)(param_2 + 8) == -1) {
            iVar6 = 3;
            goto LAB_00845ee8;
          }
        }
        uVar11 = uVar11 + 1;
        lVar8 = lVar8 + 8;
        psVar10 = *(string **)(param_2 + 0x10);
      } while (uVar1 != uVar11);
      lVar8 = (ulong)local_40 << 3;
    }
LAB_00845f18:
    std::string::assign((string *)(param_2 + 0x50),psVar10 + lVar8);
    *(uint *)(param_2 + 0x58) = local_44;
    iVar5 = std::string::compare((string *)(param_2 + 0x50),"X");
  }
  if (iVar5 != 0) {
    return;
  }
  if (*(long *)(param_2 + 0x60) == 0) {
    return;
  }
  cVar3 = *(char *)(*(long *)(param_2 + 0x60) + 0x10);
  if (cVar3 == '\x12' || cVar3 == '\r') {
    return;
  }
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = *(char *)(param_2 + 0x68);
  if (*(code **)(*param_1 + 0x5f0) != FUN_00845988) {
    __s = (char *)(**(code **)(*param_1 + 0x5f0))(param_1,cVar3,0);
    if (__s == (char *)0x0) {
      return;
    }
    goto LAB_0084608c;
  }
  uVar2 = (ulong)local_18 >> 8;
  local_18 = (void *)CONCAT71((int7)uVar2,cVar3);
  local_10 = (void *)0x0;
  if (cVar3 == '\0') {
    cVar3 = FUN_00b44b00(&local_18);
    if (cVar3 != '\0') {
LAB_008460c4:
      __s = "r";
      goto LAB_0084608c;
    }
    cVar3 = FUN_00b44abc(&local_18);
  }
  else {
    if (((byte)(cVar3 - 0xeU) < 0x4c) || ((byte)(cVar3 - 2U) < 6)) goto LAB_008460c4;
    cVar3 = (byte)(cVar3 + 0xa6U) < 0x1d || (byte)(cVar3 - 8U) < 6;
  }
  __s = "f";
  if (cVar3 == '\0') {
    return;
  }
LAB_0084608c:
  sVar9 = strlen(__s);
  std::string::assign((string *)(param_2 + 0x50),__s,sVar9);
  uVar7 = (**(code **)(*param_1 + 0x5d8))
                    (param_1,*(long *)(param_2 + 0x50),
                     *(undefined8 *)(*(long *)(param_2 + 0x50) + -0x18));
  *(undefined4 *)(param_2 + 0x58) = uVar7;
  return;
}

