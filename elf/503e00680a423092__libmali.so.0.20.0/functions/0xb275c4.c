// 功能：功能未能确认；通过 *param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b275c4
// address: 0xb275c4
// body: available
// range: 0xb275c4-0xb27843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b275c4(long *param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  undefined8 uVar10;
  int local_4;
  
  lVar8 = FUN_00a5a00c(param_2);
  uVar10 = *(undefined8 *)(lVar8 + 0x28);
  if (((*(int *)(param_2 + 0x30) == 0) ||
      (puVar9 = *(uint **)(param_2 + 0x28), (char)*puVar9 != '\0')) ||
     ((uVar3 = puVar9[1], (int)uVar3 < 0 &&
      (((*puVar9 >> 8 & 0xfff) != 0 && (cVar4 = FUN_00a5a550(param_2,uVar3,0), cVar4 != '\0'))))))
  goto LAB_00b27604;
  local_4 = 0;
  if ((*(code **)(*param_1 + 0x40) == (code *)&LAB_006615c0) ||
     (((iVar7 = (**(code **)(*param_1 + 0x40))(param_1,param_2,&local_4), iVar7 == 0 ||
       (lVar8 = *(long *)(lVar8 + 0x38), *(char *)(lVar8 + 0x299) != '\0')) ||
      (*(char *)(*(long *)(lVar8 + 8) + (ulong)(uint)(local_4 + *(int *)(lVar8 + 0x20)) * 0x28 +
                0x14) == '\0')))) {
    if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0x14 & 1) == 0) goto LAB_00b27668;
    }
    else {
      cVar4 = FUN_00a59d64(param_2,0x100000,1);
      if (cVar4 == '\0') {
LAB_00b27668:
        if ((**(short **)(param_2 + 0x18) != 1) ||
           (((uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x30) >> 4 & 1) == 0)) {
          if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0)
             ) {
            uVar6 = (uint)(*(ulong *)(*(short **)(param_2 + 0x18) + 4) >> 0x12) & 1;
          }
          else {
            uVar6 = FUN_00a59d64(param_2,0x40000,1);
            uVar6 = uVar6 & 0xff;
          }
          if (((uVar6 == 0) && (cVar4 = FUN_00a5bbc8(param_2), cVar4 == '\0')) &&
             (**(short **)(param_2 + 0x18) != 1)) {
            if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) ||
               ((*(ushort *)(param_2 + 0x36) & 4) != 0)) {
              uVar6 = (uint)(*(ulong *)(*(short **)(param_2 + 0x18) + 4) >> 0x11) & 1;
            }
            else {
              uVar6 = FUN_00a59d64(param_2,0x20000,1);
              uVar6 = uVar6 & 0xff;
            }
            if ((uVar6 == 0) || (cVar4 = FUN_00a5b8f0(param_2,param_3), cVar4 != '\0')) {
              iVar7 = *(int *)(param_2 + 0x30);
              if (iVar7 != 0) {
                lVar8 = 0;
                do {
                  lVar2 = *(long *)(param_2 + 0x28) + lVar8;
                  pcVar1 = (char *)(*(long *)(param_2 + 0x28) + lVar8);
                  lVar8 = lVar8 + 0x20;
                  if ((*pcVar1 == '\0') && (uVar6 = *(uint *)(lVar2 + 4), uVar6 != 0)) {
                    if ((int)uVar6 < 1) {
                      bVar5 = *(byte *)(lVar2 + 3) & 1;
                      if ((uVar3 != uVar6) && ((*(byte *)(lVar2 + 3) & 1) != 0)) goto LAB_00b27604;
                    }
                    else {
                      if ((*(byte *)(lVar2 + 3) & 1) != 0) goto LAB_00b27604;
                      bVar5 = FUN_00a812a8(uVar10,uVar6);
                    }
                    if (bVar5 == 0) goto LAB_00b27604;
                  }
                } while (lVar8 != ((ulong)(iVar7 - 1) + 1) * 0x20);
              }
              goto LAB_00b277ec;
            }
          }
        }
      }
    }
LAB_00b27604:
    uVar10 = 0;
  }
  else {
LAB_00b277ec:
    uVar10 = 1;
  }
  return uVar10;
}

