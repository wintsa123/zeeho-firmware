// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004389a4
// address: 0x4389a4
// body: available
// range: 0x4389a4-0x438dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004389a4(long param_1,undefined8 param_2,void *param_3,uint param_4,ulong param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined1 auStack_10 [4];
  uint local_c;
  byte local_8;
  byte local_7;
  ushort local_6;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:","n");
  if ((*(ulong *)(param_1 + 0x80) < 0xc) || ((void *)(*(ulong *)(param_1 + 0x80) - 0xc) < param_3))
  goto LAB_00438b28;
  memcpy(auStack_10,param_3,0xc);
  uVar2 = (local_c & 0xff00ff00) >> 8 | (local_c & 0xff00ff) << 8;
  if ((uVar2 >> 0x10 | uVar2 << 0x10) != 1) {
    (**(code **)(param_1 + 0x98))(param_1," doi=%d");
    (**(code **)(param_1 + 0x98))(param_1," proto=%d",local_8);
    pcVar8 = *(code **)(param_1 + 0x98);
    uVar2 = (uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8;
    if (uVar2 < 0x2000) {
      if ((0x1e < uVar2) ||
         (pcVar7 = *(char **)(&DAT_004856b0 + (long)(int)uVar2 * 8), pcVar7 == (char *)0x0))
      goto LAB_00438a88;
    }
    else {
      if ((0x3fff < uVar2) && (uVar2 < 0x6000)) {
        if (uVar2 == 0x4000) {
          pcVar7 = "CONNECTED";
          goto LAB_00438ac4;
        }
        uVar2 = uVar2 - 0x4000;
      }
LAB_00438a88:
      pcVar7 = (char *)FUN_00436b24(uVar2);
    }
LAB_00438ac4:
    (*pcVar8)(param_1," type=%s",pcVar7);
    if (local_7 == 0) {
LAB_00438ad8:
      return (long)param_3 + (ulong)local_7 + 0xc;
    }
    (**(code **)(param_1 + 0x98))(param_1," spi=");
    iVar3 = FUN_004365f0(param_1,(long)param_3 + 0xc,local_7);
    if (iVar3 != 0) goto LAB_00438ad8;
    goto LAB_00438b28;
  }
  (**(code **)(param_1 + 0x98))(param_1," doi=ipsec");
  pcVar8 = *(code **)(param_1 + 0x98);
  if ((4 < local_8) || (lVar4 = *(long *)(&DAT_00484aa0 + (ulong)(uint)local_8 * 8), lVar4 == 0)) {
    lVar4 = FUN_00436b24((uint)local_8);
  }
  (*pcVar8)(param_1," proto=%s",lVar4);
  pcVar8 = *(code **)(param_1 + 0x98);
  uVar2 = (uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8;
  uVar6 = (ulong)uVar2;
  if (uVar2 < 0x2000) {
    if (uVar2 < 0x1f) {
      pcVar7 = *(char **)(&DAT_004856b0 + (long)(int)uVar2 * 8);
LAB_00438bcc:
      if (pcVar7 != (char *)0x0) goto LAB_00438bd0;
    }
LAB_00438c6c:
    pcVar7 = (char *)FUN_00436b24(uVar6);
  }
  else {
    if (0x3fff < uVar2) {
      if (uVar2 < 0x6000) {
        if (uVar2 == 0x4000) {
          pcVar7 = "CONNECTED";
          goto LAB_00438bd0;
        }
        uVar6 = (ulong)(uVar2 - 0x4000);
      }
      else if (((local_6 & 0xff00ff) >> 7 == 0) &&
              (uVar6 = (ulong)(uVar2 - 0x6000), (int)(uVar2 - 0x6000) < 3)) {
        pcVar7 = (&PTR_s_RESPONDER_LIFETIME_004857a8)[uVar6];
        goto LAB_00438bcc;
      }
      goto LAB_00438c6c;
    }
    if (uVar2 != 0x2000) {
      uVar6 = (ulong)(uVar2 - 0x2000);
      goto LAB_00438c6c;
    }
    pcVar7 = "RESERVED";
  }
LAB_00438bd0:
  (*pcVar8)(param_1," type=%s",pcVar7);
  if (local_7 != 0) {
    (**(code **)(param_1 + 0x98))(param_1," spi=");
    iVar3 = FUN_004365f0(param_1,(long)param_3 + 0xc,local_7);
    if (iVar3 == 0) goto LAB_00438b28;
  }
  uVar6 = (long)param_3 + (ulong)param_4;
  uVar5 = (long)param_3 + (ulong)local_7 + 0xc;
  if (param_5 <= uVar5) {
    return uVar6;
  }
  uVar1 = local_6 >> 8 | local_6 << 8;
  if (uVar1 == 0x6000) {
    (**(code **)(param_1 + 0x98))(param_1," attrs=(");
    do {
      if (param_5 <= uVar5 || uVar6 <= uVar5) goto LAB_00438d24;
      uVar5 = FUN_00436708(param_1,uVar5,uVar6,&DAT_00486908,0x11);
    } while (uVar5 != 0);
    (**(code **)(param_1 + 0x98))(param_1,")");
  }
  else {
    if (uVar1 == 0x6001) {
      (**(code **)(param_1 + 0x98))(param_1," status=(");
      pcVar7 = "dis";
      if (*(int *)((long)param_3 + (ulong)local_7 + 0xc) != 0) {
        pcVar7 = "en";
      }
      (**(code **)(param_1 + 0x98))(param_1,"replay detection %sabled",pcVar7);
LAB_00438d24:
      (**(code **)(param_1 + 0x98))(param_1,")");
      return uVar6;
    }
    if (*(int *)(param_1 + 0x28) < 4) {
      iVar3 = FUN_00436628(param_1,uVar5,param_5);
      if (iVar3 != 0) {
        return uVar6;
      }
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1," data=(");
      iVar3 = FUN_004365f0(param_1,uVar5,param_5 - uVar5);
      if (iVar3 != 0) goto LAB_00438d24;
    }
  }
LAB_00438b28:
  (**(code **)(param_1 + 0x98))(param_1," [|%s]","n");
  return 0;
}

