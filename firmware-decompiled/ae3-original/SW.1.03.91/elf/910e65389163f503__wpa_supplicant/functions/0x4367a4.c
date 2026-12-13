// 功能：功能未能确认；可见复制指定字节数的内存、比较两个字符串的操作。
// rea decompile_all
// name: FUN_004367a4
// address: 0x4367a4
// body: available
// range: 0x4367a4-0x436f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4368b8 to 0x412b88 FUN_00412b88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43695c to 0x41711c FUN_0041711c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004367a4(long *param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4,
                 undefined2 param_5,ushort *param_6,long param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined1 uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  void *__ptr;
  long *plVar8;
  undefined1 *puVar9;
  char *__s1;
  long lVar10;
  char *pcVar11;
  undefined1 uVar12;
  char cVar13;
  size_t sVar14;
  long *plVar15;
  ushort *puVar16;
  
  sVar14 = param_7 * 2 + 1;
  FUN_004162a8(1,"P2P: Service Discovery Request TLVs",param_6,param_7);
  __ptr = malloc(sVar14);
  if (__ptr != (void *)0x0) {
    FUN_00414e3c(__ptr,sVar14,param_6,param_7);
    FUN_004166e8(param_1,3,"P2P-SERV-DISC-REQ %d %02x:%02x:%02x:%02x:%02x:%02x %u %u %s",param_2,
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_4,param_5,
                 __ptr);
    free(__ptr);
  }
  if (*(int *)((long)param_1 + 0xc54) != 0) {
    FUN_00412b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  plVar8 = (long *)FUN_00416fcc(10000);
  if (plVar8 == (long *)0x0) {
    return;
  }
  puVar16 = param_6;
  do {
    if ((long)param_6 + (param_7 - (long)puVar16) < 2) {
LAB_00436a0c:
      FUN_00412b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      FUN_00436784(param_1,param_2,param_3,param_4,plVar8);
LAB_0043693c:
      FUN_0041711c(plVar8);
      return;
    }
    FUN_004161dc(2,"P2P: Service Request TLV");
    uVar4 = (uint)*puVar16;
    if (((long)param_6 + (param_7 - (long)(puVar16 + 1)) < (long)(ulong)uVar4) || (uVar4 < 2)) {
      FUN_004161dc(2,"P2P: Unexpected Query Data length");
      goto LAB_0043693c;
    }
    uVar12 = (undefined1)puVar16[1];
    puVar2 = (ushort *)((long)(puVar16 + 1) + (ulong)uVar4);
    FUN_004161dc(2,"P2P: Service Protocol Type %u",uVar12);
    uVar3 = *(undefined1 *)((long)puVar16 + 3);
    FUN_004161dc(2,"P2P: Service Transaction ID %u",uVar3);
    puVar1 = puVar16 + 2;
    sVar14 = (long)puVar2 - (long)puVar1;
    FUN_004162a8(1,"P2P: Query Data",puVar1,sVar14);
    if ((int)param_1[0x197] != 0) {
      FUN_004161dc(2,"P2P: SD test - force long response");
      FUN_00435ba0(param_1,plVar8,uVar3);
      FUN_00435838(param_1,plVar8,uVar3);
      FUN_00436140(param_1,plVar8,uVar3);
      goto LAB_00436a0c;
    }
    switch(uVar12) {
    case 0:
      FUN_004161dc(2,"P2P: Service Discovery Request for all services");
      lVar10 = *param_1;
      if (((*(long *)(lVar10 + 0x100) == lVar10 + 0x100) &&
          (*(long *)(lVar10 + 0xf0) == lVar10 + 0xf0)) &&
         (lVar10 = FUN_004374ac(*(undefined8 *)(lVar10 + 0xb8)), lVar10 == 0)) {
        FUN_004161dc(2,"P2P: No service discovery protocols available");
        uVar12 = 0;
        goto LAB_00436ac0;
      }
      FUN_00435ba0(param_1,plVar8,uVar3);
      FUN_00435838(param_1,plVar8,uVar3);
      FUN_00436140(param_1,plVar8,uVar3);
      break;
    case 1:
      FUN_00416304(2,"P2P: SD Request for Bonjour",puVar1,sVar14);
      plVar15 = *(long **)(*param_1 + 0xf0);
      if (plVar15 == (long *)(*param_1 + 0xf0)) {
        FUN_004161dc(2,"P2P: Bonjour protocol not available");
        uVar12 = 1;
        goto LAB_00436ac0;
      }
      if (sVar14 == 0) {
        FUN_00435ba0(param_1,plVar8,uVar3);
      }
      else {
        iVar6 = 0;
        for (; plVar15 != (long *)(*param_1 + 0xf0); plVar15 = (long *)*plVar15) {
          iVar7 = FUN_00435ab8(plVar15 + 2,puVar1,sVar14);
          if (iVar7 != 0) {
            if ((ulong)(*plVar8 - plVar8[1]) < sVar14 + 5 + *(long *)(plVar15[3] + 8))
            goto LAB_00436afc;
            puVar9 = (undefined1 *)FUN_00417188(plVar8,2);
            iVar6 = iVar6 + 1;
            FUN_00435568(plVar8,1);
            FUN_00435568(plVar8,uVar3);
            FUN_00435568(plVar8,0);
            FUN_00416304(2,"P2P: Matching Bonjour service",*(undefined8 *)(plVar15[3] + 0x10),
                         *(undefined8 *)(plVar15[3] + 8));
            FUN_004357cc(plVar8,puVar1,sVar14);
            FUN_004357cc(plVar8,*(undefined8 *)(plVar15[3] + 0x10),*(undefined8 *)(plVar15[3] + 8));
            iVar7 = FUN_00417188(plVar8,0);
            uVar4 = (iVar7 - (int)puVar9) - 2U & 0xffff;
            *puVar9 = (char)uVar4;
            puVar9[1] = (char)(uVar4 >> 8);
          }
        }
        if ((iVar6 == 0) &&
           (FUN_004161dc(2,"P2P: Requested Bonjour service not available"),
           4 < (ulong)(*plVar8 - plVar8[1]))) {
          puVar9 = (undefined1 *)FUN_00417188(plVar8,2);
          FUN_00435568(plVar8,1);
          FUN_00435568(plVar8,uVar3);
          FUN_00435568(plVar8,2);
          iVar6 = FUN_00417188(plVar8,0);
          uVar4 = (iVar6 - (int)puVar9) - 2U & 0xffff;
          *puVar9 = (char)uVar4;
          puVar9[1] = (char)(uVar4 >> 8);
        }
      }
      break;
    case 2:
      FUN_00416304(2,"P2P: SD Request for UPnP",puVar1,sVar14);
      if (*(long *)(*param_1 + 0x100) == *param_1 + 0x100) {
        FUN_004161dc(2,"P2P: UPnP protocol not available");
        uVar12 = 2;
        goto LAB_00436ac0;
      }
      if (sVar14 == 0) {
        FUN_00435838(param_1,plVar8,uVar3);
      }
      else if (4 < (ulong)(*plVar8 - plVar8[1])) {
        puVar9 = (undefined1 *)FUN_00417188(plVar8,2);
        FUN_00435568(plVar8,2);
        FUN_00435568(plVar8,uVar3);
        uVar5 = puVar16[2];
        __s1 = malloc(sVar14);
        if (__s1 != (char *)0x0) {
          memcpy(__s1,(void *)((long)puVar16 + 5),sVar14 - 1);
          lVar10 = *param_1;
          __s1[sVar14 - 1] = '\0';
          iVar6 = 0;
          for (plVar15 = *(long **)(lVar10 + 0x100); plVar15 != (long *)(*param_1 + 0x100);
              plVar15 = (long *)*plVar15) {
            if ((*(char *)(plVar15 + 2) == (char)uVar5) &&
               ((iVar7 = strcmp(__s1,"ssdp:all"), iVar7 == 0 ||
                (pcVar11 = strstr((char *)plVar15[3],__s1), pcVar11 != (char *)0x0)))) {
              if ((ulong)(*plVar8 - plVar8[1]) < 2) break;
              if (iVar6 == 0) {
                FUN_00435568(plVar8,0);
                cVar13 = (char)uVar5;
              }
              else {
                cVar13 = ',';
              }
              FUN_00435568(plVar8,cVar13);
              iVar6 = iVar6 + 1;
              FUN_004161dc(2,"P2P: Matching UPnP Service: %s",plVar15[3]);
              pcVar11 = (char *)plVar15[3];
              sVar14 = strlen(pcVar11);
              if ((ulong)(*plVar8 - plVar8[1]) < sVar14) break;
              FUN_00435804(plVar8,pcVar11);
            }
          }
          free(__s1);
          if (iVar6 == 0) {
            FUN_004161dc(2,"P2P: Requested UPnP service not available");
            FUN_00435568(plVar8,2);
          }
          iVar6 = FUN_00417188(plVar8,0);
          uVar4 = (iVar6 - (int)puVar9) - 2U & 0xffff;
          *puVar9 = (char)uVar4;
          puVar9[1] = (char)(uVar4 >> 8);
        }
      }
      break;
    default:
      FUN_004161dc(2,"P2P: Unavailable service protocol %u",uVar12);
LAB_00436ac0:
      FUN_00435d20(plVar8,uVar12,uVar3);
      break;
    case 0xb:
      FUN_00435d44(param_1,plVar8,uVar3,puVar1,sVar14);
    }
LAB_00436afc:
    puVar16 = puVar2;
  } while( true );
}

