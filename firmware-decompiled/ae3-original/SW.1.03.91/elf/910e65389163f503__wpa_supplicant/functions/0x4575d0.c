// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004575d0
// address: 0x4575d0
// body: available
// range: 0x4575d0-0x457f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004575d0(long *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  char *pcVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *__s2;
  long local_40;
  long lStack_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  switch((int)param_1[2]) {
  case 0xc:
    lVar9 = FUN_00450da0(param_1);
    iVar3 = 3;
    goto LAB_00457710;
  default:
    lVar9 = 0;
    FUN_004161dc(2,"WPS: Unsupported state %d for building a message");
    goto LAB_00457714;
  case 0xe:
    FUN_00415934(param_1[0x2a],param_1[0x2b]);
    param_1[0x2a] = 0;
    if (*(int *)((long)param_1 + 0x164) == 0) {
      __s2 = (undefined8 *)((long)param_1 + 0x14);
      lVar9 = *(long *)(*param_1 + 8);
      FUN_0041af0c(&local_20);
      puVar10 = *(undefined8 **)(lVar9 + 0x48);
      puVar12 = (undefined8 *)*puVar10;
      while (puVar10 != (undefined8 *)(lVar9 + 0x48)) {
        if (((*(uint *)(puVar10 + 7) >> 1 & 1) != 0) &&
           (((long)puVar10[8] < local_20 ||
            ((puVar10[8] == local_20 && ((long)puVar10[9] < local_18)))))) {
          FUN_004162a8(2,"WPS: Expired PIN for UUID",puVar10 + 2);
          FUN_00457354(lVar9,puVar10);
        }
        puVar10 = puVar12;
        puVar12 = (undefined8 *)*puVar12;
      }
      puVar12 = *(undefined8 **)(lVar9 + 0x48);
      for (plVar8 = puVar12; plVar8 != puVar10; plVar8 = (long *)*plVar8) {
        if (*(int *)(plVar8 + 4) == 0) {
          iVar3 = memcmp(plVar8 + 2,__s2,0x10);
          bVar1 = false;
          if (iVar3 == 0) goto LAB_00457804;
        }
      }
LAB_004576c0:
      plVar8 = puVar12;
      if (plVar8 != puVar10) {
        if (1 < *(int *)(plVar8 + 4) - 1U) goto LAB_00457820;
        FUN_004161dc(2,"WPS: Found a wildcard PIN. Assigned it for this UUID-E");
        uVar5 = *(undefined8 *)((long)param_1 + 0x1c);
        plVar8[2] = *__s2;
        plVar8[3] = uVar5;
        bVar1 = true;
LAB_00457804:
        if ((*(uint *)(plVar8 + 7) & 1) == 0) {
          *(uint *)(plVar8 + 7) = *(uint *)(plVar8 + 7) | 1;
          lVar9 = plVar8[6];
          if (bVar1) {
            *(int *)(plVar8 + 4) = *(int *)(plVar8 + 4) + 1;
          }
          pcVar7 = (char *)plVar8[5];
          if (pcVar7 == (char *)0x0) goto LAB_004576c8;
          if (0xf < *(ushort *)(param_1 + 0x2c)) {
            FUN_004161dc(2,"WPS: No match for OOB Device Password ID, but PIN found");
            *(undefined2 *)(param_1 + 0x2c) = 0;
          }
          goto LAB_0045764c;
        }
        FUN_004161dc(2,"WPS: Selected PIN locked - do not allow concurrent re-use");
      }
LAB_004576c8:
      FUN_004161dc(2,"WPS: No Device Password available for the Enrollee (context %p registrar %p)",
                   *param_1,*(undefined8 *)(*param_1 + 8));
      pcVar6 = *(code **)(*(long *)(*param_1 + 8) + 0x20);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(*(undefined8 *)(*(long *)(*param_1 + 8) + 0x40),__s2,param_1 + 0x49);
      }
      goto switchD_00457618_caseD_16;
    }
    pcVar7 = "00000000";
    lVar9 = 8;
    FUN_004161dc(2,"WPS: Use default PIN for PBC");
LAB_0045764c:
    lVar4 = FUN_0041b4cc(pcVar7,lVar9);
    param_1[0x2a] = lVar4;
    if (lVar4 == 0) goto switchD_00457618_caseD_16;
    param_1[0x2b] = lVar9;
    iVar3 = FUN_00488158((long)param_1 + 0x4a,0x10);
    if (-1 < iVar3) {
      FUN_004162a8(2,"WPS: Registrar Nonce",(long)param_1 + 0x4a,0x10);
      FUN_004162a8(2,"WPS: UUID-R",(long)param_1 + 0x24,0x10);
      FUN_004161dc(2,"WPS: Building Message M2");
      lVar9 = FUN_00416fcc(1000);
      if (lVar9 != 0) {
        iVar3 = FUN_00451df4();
        lVar4 = lVar9;
        if (((((iVar3 == 0) && (iVar3 = FUN_00452034(lVar9,5), iVar3 == 0)) &&
             (iVar3 = FUN_00452090(param_1,lVar9), iVar3 == 0)) &&
            ((iVar3 = FUN_004520ec(param_1,lVar9), iVar3 == 0 &&
             (iVar3 = FUN_00455b6c(param_1,lVar9), iVar3 == 0)))) &&
           ((((iVar3 = FUN_00451944(param_1,lVar9), iVar3 == 0 &&
              ((iVar3 = FUN_004502f4(param_1), iVar3 == 0 &&
               (iVar3 = FUN_00452148(param_1,lVar9), iVar3 == 0)))) &&
             (iVar3 = FUN_004521a0(param_1,lVar9), iVar3 == 0)) &&
            (((iVar3 = FUN_004521f8(param_1,lVar9), iVar3 == 0 &&
              (iVar3 = FUN_00451bb8(lVar9,*(undefined2 *)(**(long **)(*param_1 + 8) + 0x138)),
              iVar3 == 0)) && (iVar3 = FUN_0045308c(*param_1 + 0x50,lVar9), iVar3 == 0)))))) {
          lVar11 = *param_1;
          uVar2 = (**(code **)(lVar11 + 0x1c8))(*(undefined8 *)(lVar11 + 0x1d0));
          iVar3 = FUN_00453200(lVar11 + 0x50,lVar9,uVar2);
          if (((((iVar3 == 0) && (iVar3 = FUN_0045224c(param_1,lVar9), iVar3 == 0)) &&
               ((iVar3 = FUN_00451ce4(lVar9,0), iVar3 == 0 &&
                ((iVar3 = FUN_00451c88(lVar9,(short)param_1[0x2c]), iVar3 == 0 &&
                 (iVar3 = FUN_00453110(*param_1 + 0x50,lVar9), iVar3 == 0)))))) &&
              (iVar3 = FUN_00451e60(lVar9,0,0,0), iVar3 == 0)) &&
             (iVar3 = FUN_00451d40(param_1,lVar9), iVar3 == 0)) {
            *(undefined4 *)(param_1 + 100) = 1;
            uVar2 = 0xf;
LAB_00457a28:
            *(undefined4 *)(param_1 + 2) = uVar2;
            break;
          }
        }
        goto LAB_004578c8;
      }
    }
    goto LAB_00457678;
  case 0x10:
    FUN_004161dc(2,"WPS: Building Message M4");
    iVar3 = FUN_0045051c(param_1,param_1[0x2a],param_1[0x2b]);
    if ((-1 < iVar3) && (lVar4 = FUN_00416fcc(200), lVar4 != 0)) {
      lVar9 = FUN_00416fcc(1000);
      if (lVar9 == 0) {
        FUN_0041711c(lVar4);
        break;
      }
      iVar3 = FUN_00451df4();
      if (((iVar3 == 0) && (iVar3 = FUN_00452034(lVar9,8), iVar3 == 0)) &&
         (iVar3 = FUN_00452090(param_1,lVar9), iVar3 == 0)) {
        lVar11 = (long)param_1 + 0x7a;
        iVar3 = FUN_00488158(lVar11,0x20);
        if (-1 < iVar3) {
          FUN_004162a8(2,"WPS: R-S1",lVar11,0x10);
          FUN_004162a8(2,"WPS: R-S2",(long)param_1 + 0x8a,0x10);
          if ((param_1[0x1d] == 0) || (param_1[0x1e] == 0)) {
            FUN_004161dc(2,"WPS: DH public keys not available for R-Hash derivation");
          }
          else {
            FUN_004161dc(2,"WPS:  * R-Hash1");
            FUN_004554bc(lVar9,0x103d);
            FUN_004554bc(lVar9,0x20);
            uVar5 = FUN_00417188(lVar9,0x20);
            lStack_38 = (long)param_1 + 0x5a;
            local_20 = 0x10;
            local_18 = 0x10;
            local_30 = *(undefined8 *)(param_1[0x1d] + 0x10);
            local_10 = *(undefined8 *)(param_1[0x1d] + 8);
            local_28 = *(undefined8 *)(param_1[0x1e] + 0x10);
            local_8 = *(undefined8 *)(param_1[0x1e] + 8);
            local_40 = lVar11;
            FUN_00487214(param_1 + 0x1f,0x20,4,&local_40,&local_20,uVar5);
            FUN_004162a8(2,"WPS: R-Hash1",uVar5,0x20);
            FUN_004161dc(2,"WPS:  * R-Hash2");
            FUN_004554bc(lVar9,0x103e);
            FUN_004554bc(lVar9,0x20);
            uVar5 = FUN_00417188(lVar9,0x20);
            lStack_38 = (long)param_1 + 0x6a;
            local_40 = (long)param_1 + 0x8a;
            FUN_00487214(param_1 + 0x1f,0x20,4,&local_40,&local_20,uVar5);
            FUN_004162a8(2,"WPS: R-Hash2",uVar5,0x20);
            FUN_004161dc(2,"WPS:  * R-SNonce1");
            FUN_004554bc(lVar4,0x103f);
            FUN_004554bc(lVar4,0x10);
            FUN_00455b60(lVar4,lVar11,0x10);
            iVar3 = FUN_004522a0(param_1,lVar4);
            if (((iVar3 == 0) && (iVar3 = FUN_00452310(param_1,lVar9,lVar4), iVar3 == 0)) &&
               ((iVar3 = FUN_00451e60(lVar9,0,0,0), iVar3 == 0 &&
                (iVar3 = FUN_00451d40(param_1,lVar9), iVar3 == 0)))) {
              FUN_00417154(lVar4);
              uVar2 = 0x11;
              goto LAB_00457a28;
            }
          }
        }
      }
      FUN_00417154(lVar4);
      lVar4 = lVar9;
LAB_004578c8:
      lVar9 = lVar4;
LAB_004578cc:
      FUN_0041711c(lVar9);
    }
LAB_00457678:
    lVar9 = 0;
    break;
  case 0x12:
    FUN_004161dc(2,"WPS: Building Message M6");
    lVar4 = FUN_00416fcc(200);
    lVar9 = 0;
    if (lVar4 != 0) {
      lVar9 = FUN_00416fcc(1000);
      if (lVar9 == 0) goto LAB_004578c8;
      iVar3 = FUN_00451df4();
      if (((iVar3 == 0) && (iVar3 = FUN_00452034(lVar9,10), iVar3 == 0)) &&
         (iVar3 = FUN_00452090(param_1,lVar9), iVar3 == 0)) {
        FUN_004161dc(2,"WPS:  * R-SNonce2");
        FUN_004554bc(lVar4,0x1040);
        FUN_004554bc(lVar4,0x10);
        FUN_00455b60(lVar4,(long)param_1 + 0x8a,0x10);
        iVar3 = FUN_004522a0(param_1,lVar4);
        if (((iVar3 == 0) && (iVar3 = FUN_00452310(param_1,lVar9,lVar4), iVar3 == 0)) &&
           ((iVar3 = FUN_00451e60(lVar9,0,0,0), iVar3 == 0 &&
            (iVar3 = FUN_00451d40(param_1,lVar9), iVar3 == 0)))) {
          FUN_00417154(lVar4);
          *(undefined4 *)(param_1 + 0x36) = 1;
          uVar2 = 0x13;
LAB_00457dc8:
          *(undefined4 *)(param_1 + 2) = uVar2;
          break;
        }
      }
      FUN_00417154(lVar4);
      goto LAB_004578cc;
    }
    break;
  case 0x14:
    FUN_004161dc(2,"WPS: Building Message M8");
    lVar4 = FUN_00416fcc(500);
    lVar9 = 0;
    if (lVar4 != 0) {
      lVar9 = FUN_00416fcc(1000);
      if (lVar9 == 0) goto LAB_004578c8;
      iVar3 = FUN_00451df4();
      if ((((iVar3 == 0) && (iVar3 = FUN_00452034(lVar9,0xc), iVar3 == 0)) &&
          (iVar3 = FUN_00452090(param_1,lVar9), iVar3 == 0)) &&
         (((*(int *)*param_1 == 0 && (*(int *)((long)param_1 + 0xc) == 0)) ||
          (iVar3 = FUN_00456cd0(param_1,lVar4), iVar3 == 0)))) {
        if ((*(int *)*param_1 == 0) && (*(int *)((long)param_1 + 0xc) == 0)) {
          FUN_004161dc(2,"WPS:  * AP Settings");
          iVar3 = FUN_00455c8c(lVar4,param_1 + 0x37);
          if (iVar3 != 0) goto LAB_00457e0c;
        }
        iVar3 = FUN_004522a0(param_1,lVar4);
        if ((((iVar3 == 0) && (iVar3 = FUN_00452310(param_1,lVar9,lVar4), iVar3 == 0)) &&
            (iVar3 = FUN_00451e60(lVar9,0,0,0), iVar3 == 0)) &&
           (iVar3 = FUN_00451d40(param_1,lVar9), iVar3 == 0)) {
          FUN_00417154(lVar4);
          uVar2 = 0x15;
          goto LAB_00457dc8;
        }
      }
LAB_00457e0c:
      FUN_00417154(lVar4);
      FUN_00417154(lVar9);
      goto LAB_00457678;
    }
    break;
  case 0x15:
    lVar9 = FUN_00450d00(param_1);
    iVar3 = 2;
    goto LAB_00457710;
  case 0x16:
switchD_00457618_caseD_16:
    lVar9 = FUN_00455f48(param_1);
  }
  iVar3 = 4;
LAB_00457710:
  *param_2 = iVar3;
LAB_00457714:
  if ((*param_2 == 4) && (lVar9 != 0)) {
    FUN_0041711c(param_1[0x29]);
    lVar4 = FUN_004171fc(lVar9);
    param_1[0x29] = lVar4;
  }
  return lVar9;
LAB_00457820:
  puVar12 = (undefined8 *)*plVar8;
  goto LAB_004576c0;
}

