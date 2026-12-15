// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListElementAddLast 的调用。
// rea decompile_all
// name: CsrBtGattDiscoverService
// address: 0x570224
// body: available
// range: 0x570224-0x5706a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtGattDiscoverService(long param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  char cVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  char *__s;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined5 uStack_15;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 local_8;
  
  switch(*param_2) {
  case 0x8011:
    uVar8 = 1;
    lVar7 = CsrCmnListSearch(param_1,CsrBtGattAppDbFindPrimServiceByHandle,param_2 + 6);
    if (lVar7 == 0) {
      lVar7 = CsrCmnListElementAddLast(param_1,0x50);
      uVar9 = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(lVar7 + 0x12) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar7 + 0x1a) = uVar9;
      *(undefined1 *)(lVar7 + 0x22) = *(undefined1 *)(param_2 + 0x10);
      uVar1 = param_2[7];
      sVar2 = *(short *)(param_1 + 0x28);
      *(undefined2 *)(lVar7 + 0x24) = param_2[6];
      *(undefined2 *)(lVar7 + 0x26) = uVar1;
      *(short *)(param_1 + 0x28) = sVar2 + 1;
      *(short *)(lVar7 + 0x10) = sVar2;
    }
    break;
  case 0x8012:
    uVar8 = 3;
    if (param_2[4] == 0) {
      lVar7 = CsrCmnListElementGetFirst(param_1);
      uStack_15 = 0;
      uStack_10 = 0;
      uStack_f = 0;
      local_8 = 0;
      uStack_17 = 3;
      local_18 = 2;
      uStack_16 = 0x28;
      uVar9 = 0x2001;
      local_30 = 0;
      *(long *)(param_1 + 0x30) = lVar7;
      local_40 = 0x280302;
      uStack_38 = 0;
      uVar8 = CsrBtGattDiscoverCharacReq_struct
                        (param_3,param_4,&local_40,*(undefined2 *)(lVar7 + 0x24),
                         *(undefined2 *)(lVar7 + 0x26));
LAB_005703e4:
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
      return uVar9;
    }
    break;
  case 0x8013:
    uVar8 = 1;
    lVar7 = CsrCmnListElementAddLast(*(long *)(param_1 + 0x30) + 0x28,0x58);
    uVar1 = param_2[0x10];
    *(undefined2 *)(lVar7 + 0x10) = param_2[6];
    *(undefined2 *)(lVar7 + 0x24) = uVar1;
    *(undefined1 *)(lVar7 + 0x12) = *(undefined1 *)(param_2 + 7);
    uVar9 = *(undefined8 *)((long)param_2 + 0x17);
    *(undefined8 *)(lVar7 + 0x13) = *(undefined8 *)((long)param_2 + 0xf);
    *(undefined8 *)(lVar7 + 0x1b) = uVar9;
    *(undefined1 *)(lVar7 + 0x23) = *(undefined1 *)((long)param_2 + 0x1f);
    break;
  case 0x8014:
    if ((*(int *)(param_2 + 4) == 0x2d000a) || (uVar8 = 5, *(int *)(param_2 + 4) == 0x2e0000)) {
      lVar7 = **(long **)(param_1 + 0x30);
      *(long *)(param_1 + 0x30) = lVar7;
      if (lVar7 != 0) {
        uVar9 = 1;
        uStack_15 = 0;
        uStack_10 = 0;
        uStack_f = 0;
        local_8 = 0;
        uStack_17 = 3;
        uStack_16 = 0x28;
        local_30 = 0;
        local_18 = 2;
        local_40 = 0x280302;
        uStack_38 = 0;
        uVar8 = CsrBtGattDiscoverCharacReq_struct
                          (param_3,param_4,&local_40,*(undefined2 *)(lVar7 + 0x24),
                           *(undefined2 *)(lVar7 + 0x26));
        goto LAB_005703e4;
      }
      uVar8 = 1;
      uVar9 = CsrCmnListElementGetFirst(param_1);
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x30) = uVar9;
      uVar9 = CsrCmnListElementGetFirst(param_1);
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x30) = uVar9;
      FUN_0057005c(param_3,param_4,param_1);
    }
    break;
  case 0x8015:
    uVar8 = 1;
    lVar7 = CsrCmnListElementAddLast(*(long *)(param_1 + 0x38) + 0x30);
    uVar1 = param_2[0xf];
    *(long *)(param_1 + 0x40) = lVar7;
    *(undefined2 *)(lVar7 + 0x22) = uVar1;
    uVar9 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar7 + 0x18) = uVar9;
    *(undefined1 *)(lVar7 + 0x20) = *(undefined1 *)(param_2 + 0xe);
    break;
  case 0x8016:
    if ((param_2[4] == 0xe) || (uVar8 = 9, param_2[4] == 0)) {
      uVar8 = 1;
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x30);
      FUN_00570110(param_3,param_4,param_1);
    }
    break;
  default:
    uVar8 = 0;
    break;
  case 0x8019:
    uVar8 = 0x11;
    if (param_2[4] == 0) {
      uVar1 = param_2[8];
      lVar7 = *(long *)(param_1 + 0x38);
      *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(param_2 + 0xc);
      *(undefined2 *)(lVar7 + 0x26) = uVar1;
      cVar3 = CsrBtGattAppDbFindNextCharacWithProperty(param_1 + 0x30,(long *)(param_1 + 0x38),2);
      if (cVar3 == '\0') {
        lVar7 = CsrCmnListElementGetFirst(param_1);
        *(long *)(param_1 + 0x30) = lVar7;
        plVar4 = (long *)CsrCmnListElementGetFirst(lVar7 + 0x28);
        lVar7 = plVar4[2];
        *(long **)(param_1 + 0x38) = plVar4;
        if (*plVar4 == 0) {
          sVar2 = *(short *)(**(long **)(param_1 + 0x30) + 0x24);
        }
        else {
          sVar2 = *(short *)(*plVar4 + 0x10);
        }
        uVar9 = 0x1001;
        uVar8 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                          (param_3,param_4,(short)lVar7 + 1,sVar2 + -1);
      }
      else {
        uVar9 = 0x1001;
        uVar8 = CsrBtGattReadReq_struct
                          (param_3,param_4,*(undefined2 *)(*(long *)(param_1 + 0x38) + 0x24),0,0);
      }
      goto LAB_005703e4;
    }
    break;
  case 0x801d:
    if (param_2[4] == 0) {
      lVar10 = *(long *)(param_1 + 0x40);
      uVar8 = CsrPmemAlloc(2);
      lVar7 = *(long *)(param_1 + 0x40);
      *(undefined8 *)(lVar10 + 0x28) = uVar8;
      **(undefined2 **)(lVar7 + 0x28) = param_2[8];
    }
    uVar8 = 1;
    *(undefined8 *)(param_1 + 0x40) = **(undefined8 **)(param_1 + 0x40);
    FUN_00570110(param_3,param_4,param_1);
    break;
  case 0x801e:
    if (param_2[4] == 0) {
      __s = *(char **)(param_2 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x40);
      sVar5 = strlen(__s);
      puVar6[5] = __s;
      *(short *)((long)puVar6 + 0x26) = (short)sVar5 + 1;
    }
    else {
      puVar6 = *(undefined8 **)(param_1 + 0x40);
    }
    uVar8 = *puVar6;
    goto LAB_00570584;
  case 0x8023:
    if (param_2[4] == 0) {
      puVar6 = *(undefined8 **)(param_1 + 0x40);
      uVar8 = *(undefined8 *)(param_2 + 0xc);
      *(undefined2 *)((long)puVar6 + 0x26) = param_2[8];
      puVar6[5] = uVar8;
      uVar8 = *puVar6;
    }
    else {
      uVar8 = **(undefined8 **)(param_1 + 0x40);
    }
LAB_00570584:
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    FUN_00570110(param_3,param_4,param_1);
    return 1;
  }
  return uVar8;
}

