// 功能：功能未能确认；根据 *(undefined4 *)(lVar2 + 0x68) 分派处理分支。
// rea decompile_all
// name: FUN_004c4e00
// address: 0x4c4e00
// body: available
// range: 0x4c4e00-0x4c5153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c4e00(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined1 auStack_80 [32];
  long local_60 [4];
  undefined1 auStack_40 [64];
  
  FUN_0053ba80(auStack_40,*(undefined8 *)(param_1 + 0x58),FUN_003d5880,0);
  lVar2 = FUN_004c3d60(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_3 + 0xb8));
  if ((lVar2 != 0) &&
     (lVar3 = FUN_004c4660(param_1,*(undefined4 *)(param_3 + 0x4c),*(undefined8 *)(param_3 + 0x58),
                           param_2,*(undefined1 *)(param_3 + 0xe0),*(undefined4 *)(param_3 + 0x48),
                           *(undefined8 *)(param_3 + 0x50)), lVar3 != 0)) {
    lVar4 = FUN_004bffc0(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_3 + 0xe8));
    *(long *)(lVar3 + 0xe8) = lVar4;
    if ((lVar4 != 0) &&
       (iVar1 = FUN_004c4aa0(param_1,auStack_40,lVar2,lVar3,
                             *(undefined8 *)(*(long *)(param_3 + 0xb8) + 8),0), iVar1 != 0)) {
      FUN_004c3220(param_3,auStack_80);
switchD_004c4f1c_caseD_3:
      do {
        lVar2 = FUN_004c3260(auStack_80);
        if (lVar2 == 0) {
          FUN_004c3220(param_3,auStack_80);
          do {
            lVar2 = FUN_004c3260(auStack_80);
            if (lVar2 == 0) {
              return lVar3;
            }
            iVar1 = FUN_0053bac0(auStack_40,lVar2,&local_a0);
            if (iVar1 != 0) {
              return 0;
            }
            iVar1 = FUN_004d0a80(*(undefined8 *)(param_1 + 0x58),lVar2,local_60);
            if (iVar1 == 0) {
              return 0;
            }
            while (lVar2 = FUN_004d0ba0(local_60), lVar2 != 0) {
              if (*(int *)(lVar2 + 0x48) == 0x48) {
                iVar1 = FUN_0053bac0(auStack_40,lVar2,&local_98);
                if (iVar1 != 0) {
                  return 0;
                }
                for (lVar2 = *(long *)(lVar2 + 0x20); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x18)) {
                  if (*(long *)(lVar2 + 8) == 0) {
                    return 0;
                  }
                  lVar4 = *(long *)(*(long *)(lVar2 + 0x40) + 8);
                  if (lVar4 == 0) {
                    return 0;
                  }
                  iVar1 = FUN_0053bac0(auStack_40,*(long *)(lVar2 + 8),&local_90);
                  if (iVar1 != 0) {
                    return 0;
                  }
                  iVar1 = FUN_0053bac0(auStack_40,lVar4,&local_88);
                  if (iVar1 != 0) {
                    return 0;
                  }
                  lVar4 = FUN_004d05e0(param_1,local_a0,local_98,local_90,local_88);
                  if (lVar4 == 0) {
                    return 0;
                  }
                }
              }
            }
          } while( true );
        }
        iVar1 = FUN_0053bac0(auStack_40,lVar2,&local_90);
        if (iVar1 != 0) {
          return 0;
        }
        switch(*(undefined4 *)(lVar2 + 0x68)) {
        case 1:
        case 2:
        case 5:
          lVar6 = *(long *)(lVar2 + 0x28);
          iVar1 = FUN_0053bac0(auStack_40,*(undefined8 *)(lVar6 + 0x10),&local_88);
          lVar4 = local_88;
          if (iVar1 != 0) {
            return 0;
          }
          lVar6 = *(long *)(lVar6 + 0x20);
          if (lVar6 != 0) {
            iVar1 = FUN_0053bac0(auStack_40,*(undefined8 *)(lVar6 + 0x10),local_60);
            lVar6 = local_60[0];
            if (iVar1 != 0) {
              return 0;
            }
            if ((lVar4 != 0) && (local_60[0] != 0)) {
              uVar5 = FUN_004d4d60(lVar2);
              iVar1 = FUN_0053bac0(auStack_40,uVar5,local_60);
              if (iVar1 != 0) {
                return 0;
              }
              lVar2 = FUN_004c2e60(param_1,local_90,*(undefined4 *)(lVar2 + 0x68),local_60[0],lVar6,
                                   lVar4);
              break;
            }
          }
          lVar2 = FUN_004c2e60(param_1,local_90,*(undefined4 *)(lVar2 + 0x68),0,lVar4,0);
          break;
        default:
          goto switchD_004c4f1c_caseD_3;
        case 6:
          lVar4 = FUN_004d4d60(lVar2);
          if (lVar4 == 0) {
            lVar2 = FUN_004c2e60(param_1,local_90,6,0,0,0);
          }
          else {
            uVar5 = FUN_004d4d60(lVar2);
            iVar1 = FUN_0053bac0(auStack_40,uVar5,local_60);
            if (iVar1 != 0) {
              return 0;
            }
            lVar2 = FUN_004c2e60(param_1,local_90,6,local_60[0],0,0);
          }
        }
      } while (lVar2 != 0);
    }
  }
  return 0;
}

