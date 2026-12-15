// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00456cd0
// address: 0x456cd0
// body: available
// range: 0x456cd0-0x4570f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00456cd0(long *param_1,undefined8 param_2)

{
  long *__s;
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  ushort uVar7;
  char *pcVar8;
  long lVar9;
  undefined8 *__src;
  int *piVar10;
  size_t __n;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(int *)(*(long *)(*param_1 + 8) + 0x70) == 0) {
    FUN_004161dc(2,"WPS:  * Credential");
    __s = param_1 + 0x37;
    if ((void *)param_1[0x69] != (void *)0x0) {
      memcpy(__s,(void *)param_1[0x69],0x90);
      goto LAB_00456d20;
    }
    memset(__s,0,0x90);
    lVar4 = *param_1;
    memcpy(__s,(void *)(lVar4 + 0x28),*(size_t *)(lVar4 + 0x48));
    uVar2 = *(undefined2 *)(lVar4 + 0x140);
    param_1[0x3b] = *(long *)(lVar4 + 0x48);
    FUN_004161dc(2,"WPS: Own auth types 0x%x - masked Enrollee auth types 0x%x",uVar2,
                 (short)param_1[0x33]);
    uVar1 = *(ushort *)(param_1 + 0x33);
    if ((uVar1 >> 5 & 1) == 0) {
      if ((uVar1 >> 1 & 1) != 0) {
        uVar2 = 2;
        goto LAB_00456d94;
      }
      if ((uVar1 & 1) != 0) {
        uVar2 = 1;
        goto LAB_00456d94;
      }
      FUN_004161dc(2,"WPS: Unsupported auth_type 0x%x");
    }
    else {
      uVar2 = 0x20;
LAB_00456d94:
      *(undefined2 *)(param_1 + 0x33) = uVar2;
      *(short *)(param_1 + 0x3c) = (short)param_1[0x33];
      lVar4 = *param_1;
      FUN_004161dc(2,
                   "WPS: Own encr types 0x%x (rsn: 0x%x, wpa: 0x%x) - masked Enrollee encr types 0x%x"
                   ,*(undefined2 *)(lVar4 + 0x13a),*(undefined2 *)(lVar4 + 0x13c),
                   *(undefined2 *)(lVar4 + 0x13e),*(undefined2 *)((long)param_1 + 0x196));
      piVar10 = (int *)*param_1;
      uVar1 = *(ushort *)(param_1 + 0x33);
      if (*piVar10 != 0) {
        if (uVar1 == 0x20) {
          uVar7 = *(ushort *)(piVar10 + 0x4f);
        }
        else {
          if (uVar1 != 2) goto LAB_00456dec;
          uVar7 = *(ushort *)((long)piVar10 + 0x13e);
        }
        *(ushort *)((long)param_1 + 0x196) = *(ushort *)((long)param_1 + 0x196) & uVar7;
      }
LAB_00456dec:
      uVar7 = *(ushort *)((long)param_1 + 0x196);
      if (uVar1 == 0x20 || uVar1 == 2) {
        if ((uVar7 >> 3 & 1) == 0) {
          if ((uVar7 >> 2 & 1) == 0) {
            pcVar8 = "WPS: No suitable encryption type for WPA/WPA2";
            goto LAB_00456ec0;
          }
          uVar2 = 4;
        }
        else {
          uVar2 = 8;
        }
LAB_00456e04:
        *(undefined2 *)((long)param_1 + 0x196) = uVar2;
        *(undefined2 *)((long)param_1 + 0x1e2) = *(undefined2 *)((long)param_1 + 0x196);
        *(undefined4 *)(param_1 + 0x46) = *(undefined4 *)((long)param_1 + 0x34);
        *(undefined4 *)((long)param_1 + 0x232) = *(undefined4 *)((long)param_1 + 0x36);
        if (((piVar10[4] == 1) && (*piVar10 != 0)) && (*(int *)(*(long *)(piVar10 + 2) + 0x80) == 0)
           ) {
          iVar3 = FUN_004884d0();
          if ((iVar3 != 1) || (iVar3 = FUN_00488158(&local_48,0x10), iVar3 < 0)) {
            pcVar8 = "WPS: Could not generate random PSK";
            uVar5 = 3;
            goto LAB_00456ec4;
          }
          free((void *)param_1[0x34]);
          lVar4 = FUN_00490334(&local_48,0x10,param_1 + 0x35);
          param_1[0x34] = lVar4;
          if (lVar4 == 0) goto LAB_00456e88;
          lVar9 = param_1[0x35] + -1;
          do {
            param_1[0x35] = lVar9;
            if (param_1[0x35] == 0) break;
            lVar9 = param_1[0x35] + -1;
          } while (*(char *)(lVar4 + lVar9) == '=');
          FUN_00416330(2,"WPS: Generated passphrase",lVar4);
          __src = (undefined8 *)param_1[0x34];
          __n = param_1[0x35];
LAB_00456f54:
          memcpy((void *)((long)param_1 + 0x1e5),__src,__n);
          param_1[0x45] = __n;
        }
        else if (*(int *)(*(long *)(piVar10 + 2) + 0x98) == 0) {
          if (((int)param_1[0x6a] == 0) || (piVar10[0x5e] == 0)) {
            if (*(void **)(piVar10 + 0x52) == (void *)0x0) goto LAB_00456ff0;
            memcpy((void *)((long)param_1 + 0x1e5),*(void **)(piVar10 + 0x52),
                   *(size_t *)(piVar10 + 0x54));
            lVar4 = *(long *)(piVar10 + 0x54);
          }
          else {
            FUN_004161dc(2,"WPS: Use PSK format for Network Key");
            FUN_00414e3c(&local_48,0x41,*param_1 + 0x158,0x20);
            *(undefined8 *)((long)param_1 + 0x1e5) = local_48;
            *(undefined8 *)((long)param_1 + 0x1ed) = uStack_40;
            *(undefined8 *)((long)param_1 + 0x1f5) = local_38;
            *(undefined8 *)((long)param_1 + 0x1fd) = uStack_30;
            *(undefined8 *)((long)param_1 + 0x205) = local_28;
            *(undefined8 *)((long)param_1 + 0x20d) = uStack_20;
            *(undefined8 *)((long)param_1 + 0x215) = local_18;
            *(undefined8 *)((long)param_1 + 0x21d) = uStack_10;
            lVar4 = 0x40;
          }
          param_1[0x45] = lVar4;
        }
        else {
LAB_00456ff0:
          if ((uVar1 & 0x22) != 0) {
            free((void *)param_1[0x34]);
            param_1[0x35] = 0x20;
            pvVar6 = malloc(0x20);
            param_1[0x34] = (long)pvVar6;
            if (pvVar6 != (void *)0x0) {
              iVar3 = FUN_004884d0();
              if ((iVar3 == 1) && (iVar3 = FUN_00488158(param_1[0x34],param_1[0x35]), -1 < iVar3)) {
                FUN_004162d4(2,"WPS: Generated per-device PSK",param_1[0x34],param_1[0x35]);
                FUN_00414e3c(&local_48,0x41,param_1[0x34],param_1[0x35]);
                __src = &local_48;
                __n = param_1[0x35] << 1;
                goto LAB_00456f54;
              }
              FUN_004161dc(3,"WPS: Could not generate random PSK");
              free((void *)param_1[0x34]);
              param_1[0x34] = 0;
            }
            goto LAB_00456e88;
          }
        }
LAB_00456d20:
        lVar4 = FUN_00416fcc(200);
        if (lVar4 != 0) {
          iVar3 = FUN_00455c8c(lVar4,__s);
          if (iVar3 == 0) {
            FUN_004554bc(param_2,0x100e);
            FUN_004554bc(param_2,*(undefined2 *)(lVar4 + 8));
            FUN_00455b60(param_2,*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 8));
            FUN_00417154(lVar4);
            goto LAB_004570b4;
          }
          FUN_00417154(lVar4);
        }
      }
      else {
        if ((uVar7 & 1) != 0) {
          uVar2 = 1;
          goto LAB_00456e04;
        }
        pcVar8 = "WPS: No suitable encryption type for non-WPA/WPA2 mode";
LAB_00456ec0:
        uVar5 = 2;
LAB_00456ec4:
        FUN_004161dc(uVar5,pcVar8);
      }
    }
LAB_00456e88:
    uVar5 = 0xffffffff;
  }
  else {
LAB_004570b4:
    if (*(long *)(*(long *)(*param_1 + 8) + 0x78) != 0) {
      FUN_004161dc(2,"WPS:  * Credential (pre-configured)");
      lVar4 = *(long *)(*(long *)(*param_1 + 8) + 0x78);
      FUN_00455b60(param_2,*(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 8));
    }
    uVar5 = 0;
  }
  return uVar5;
}

