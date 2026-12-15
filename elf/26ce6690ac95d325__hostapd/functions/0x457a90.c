// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00457a90
// address: 0x457a90
// body: available
// range: 0x457a90-0x457e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457a90(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  size_t __n;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined2 local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  long local_10;
  undefined1 auStack_8 [8];
  
  param_1[0x40] = 1;
  FUN_00427ff0(2,"EAP: EAP entering state METHOD_RESPONSE");
  *param_1 = 5;
  iVar3 = FUN_004594ac(*(undefined8 *)(param_1 + 4),1);
  if (iVar3 == 0) {
    return;
  }
  (**(code **)(*(long *)(param_1 + 0x3e) + 0x40))
            (param_1,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 4));
  iVar3 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x48))(param_1,*(undefined8 *)(param_1 + 0x48));
  if (iVar3 == 0) {
    param_1[0x30] = 1;
    return;
  }
  FUN_0045795c(param_1,0,0);
  FUN_004279ac(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
  if (*(code **)(*(long *)(param_1 + 0x3e) + 0x50) == (code *)0x0) {
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  else {
    uVar4 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x50))
                      (param_1,*(undefined8 *)(param_1 + 0x48),param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x12) = uVar4;
  }
  free(*(void **)(param_1 + 0x16));
  pcVar8 = *(code **)(*(long *)(param_1 + 0x3e) + 0x80);
  *(undefined8 *)(param_1 + 0x16) = 0;
  if (pcVar8 != (code *)0x0) {
    uVar4 = (*pcVar8)(param_1,*(undefined8 *)(param_1 + 0x48),param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x16) = uVar4;
    FUN_00428090(2,"EAP: Session-Id",uVar4,*(undefined8 *)(param_1 + 0x18));
  }
  if (((param_1[0x84] == 0) || (*(long *)(*(long *)(param_1 + 0x3e) + 0x78) == 0)) ||
     (*(long *)(param_1 + 0x16) == 0)) goto LAB_00457be4;
  local_10 = 0;
  if ((*(code **)(*(long *)(param_1 + 0x46) + 0x20) == (code *)0x0) ||
     (pcVar5 = (char *)(**(code **)(*(long *)(param_1 + 0x46) + 0x20))
                                 (*(undefined8 *)(param_1 + 0x42)), pcVar5 == (char *)0x0))
  goto LAB_00457be4;
  __n = strlen(pcVar5);
  if (0xfd < __n + 0x11) {
    FUN_00427ff0(2,"EAP: Too long realm for ERP keyName-NAI maximum length");
    goto LAB_00457be4;
  }
  lVar6 = FUN_00429770(__n + 0xba);
  if (lVar6 == 0) {
    lVar7 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x48);
    *(undefined4 *)(lVar6 + 0xa0) = 0xffffffff;
    lVar7 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x78))(param_1,uVar4,&local_10);
    if ((lVar7 == 0) || (0x3f < local_10 - 1U)) {
      pcVar5 = "EAP: No suitable EMSK available for ERP";
    }
    else {
      FUN_004280bc(2,"EAP: EMSK",lVar7);
      local_20 = 0x800;
      iVar3 = FUN_0045c540(*(undefined8 *)(param_1 + 0x16),*(undefined8 *)(param_1 + 0x18),"EMSK",
                           &local_20,2,auStack_8,8);
      if (iVar3 < 0) {
        pcVar5 = "EAP: Could not derive EMSKname";
      }
      else {
        FUN_00428090(2,"EAP: EMSKname",auStack_8,8);
        lVar1 = lVar6 + 0xa5;
        iVar3 = FUN_00426eb4(lVar1,__n + 0x12,auStack_8,8);
        *(undefined1 *)(lVar6 + iVar3 + 0xa5) = 0x40;
        memcpy((void *)(lVar6 + (long)(iVar3 + 1) + 0xa5),pcVar5,__n);
        lVar2 = lVar6 + 0x20;
        local_20 = CONCAT11((char)local_10,(char)((ulong)local_10 >> 8));
        iVar3 = FUN_0045c540(lVar7,local_10,"EAP Re-authentication Root Key@ietf.org",&local_20,2,
                             lVar2);
        if (iVar3 < 0) {
          pcVar5 = "EAP: Could not derive rRK for ERP";
        }
        else {
          *(long *)(lVar6 + 0x10) = local_10;
          FUN_004280bc(2,"EAP: ERP rRK",lVar2);
          uVar4 = *(undefined8 *)(lVar6 + 0x10);
          local_18 = 2;
          local_17 = (undefined1)((ulong)uVar4 >> 8);
          local_16 = (undefined1)uVar4;
          iVar3 = FUN_0045c540(lVar2,uVar4,"Re-authentication Integrity Key@ietf.org",&local_18,3,
                               lVar6 + 0x60);
          if (-1 < iVar3) {
            *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + 0x10);
            FUN_004280bc(2,"EAP: ERP rIK",lVar6 + 0x60);
            if ((*(code **)(*(long *)(param_1 + 0x46) + 0x30) != (code *)0x0) &&
               (iVar3 = (**(code **)(*(long *)(param_1 + 0x46) + 0x30))
                                  (*(undefined8 *)(param_1 + 0x42),lVar6), iVar3 == 0)) {
              lVar6 = 0;
              FUN_00427ff0(2,"EAP: Stored ERP keys %s",lVar1);
            }
            goto LAB_00457c60;
          }
          pcVar5 = "EAP: Could not derive rIK for ERP";
        }
      }
    }
    FUN_00427ff0(2,pcVar5);
  }
LAB_00457c60:
  FUN_004279ac(lVar7,local_10);
  FUN_004279ac(lVar6,0xa8);
LAB_00457be4:
  param_1[0x30] = 2;
  return;
}

