// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00437864
// address: 0x437864
// body: available
// range: 0x437864-0x437ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00437864(long param_1,uint param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  undefined1 uStack_8;
  undefined1 local_7;
  ushort local_6;
  undefined1 local_4;
  
  param_2 = param_2 & 0xff;
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3))
  goto LAB_00437978;
  memcpy(&uStack_8,param_3,8);
  if ((0x30 < param_2) ||
     (puVar4 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar4 == (undefined *)0x0)) {
    puVar4 = (undefined *)FUN_00436b24(param_2);
  }
  FUN_00436a90(param_1,puVar4,local_7);
  uVar1 = (uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8;
  (**(code **)(param_1 + 0x98))(param_1," len=%d",uVar1 - 4);
  if ((2 < *(int *)(param_1 + 0x28)) && (4 < uVar1)) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
    iVar3 = FUN_004365f0(param_1,(long)param_3 + 4,(long)(int)(uVar1 - 4));
    if (iVar3 == 0) goto LAB_00437978;
  }
  uVar2 = uVar1 - 8;
  pcVar8 = (char *)((long)param_3 + 8);
  switch(local_4) {
  case 1:
    pcVar7 = *(code **)(param_1 + 0x98);
    pcVar6 = " ipv4:";
    break;
  case 2:
    pcVar7 = *(code **)(param_1 + 0x98);
    pcVar6 = " fqdn:";
    goto LAB_00437a0c;
  case 3:
    pcVar6 = " rfc822:";
    pcVar7 = *(code **)(param_1 + 0x98);
LAB_00437a0c:
    (*pcVar7)(param_1,pcVar6);
    if ((int)uVar2 < 0) goto LAB_00437978;
    if ((*(ulong *)(param_1 + 0x80) < (ulong)(long)(int)uVar2) ||
       ((char *)(*(ulong *)(param_1 + 0x80) - (long)(int)uVar2) < pcVar8)) goto LAB_00437978;
    for (; (char *)((long)param_3 + (ulong)uVar2 + 8) != pcVar8; pcVar8 = pcVar8 + 1) {
      if ((byte)(*pcVar8 - 0x20U) < 0x5f) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
      }
    }
  default:
    goto switchD_00437944_caseD_4;
  case 5:
    pcVar6 = " ipv6:";
    pcVar7 = *(code **)(param_1 + 0x98);
    break;
  case 9:
    pcVar6 = " dn:";
    pcVar7 = *(code **)(param_1 + 0x98);
    break;
  case 10:
    pcVar6 = " gn:";
    pcVar7 = *(code **)(param_1 + 0x98);
    break;
  case 0xb:
    pcVar6 = " keyid:";
    pcVar7 = *(code **)(param_1 + 0x98);
  }
  (*pcVar7)(param_1,pcVar6);
  iVar3 = FUN_004365f0(param_1,pcVar8,(long)(int)uVar2);
  if (iVar3 == 0) {
LAB_00437978:
    pcVar7 = *(code **)(param_1 + 0x98);
    if ((0x30 < param_2) ||
       (puVar4 = (&PTR_s_none_00497a0b_0xb_00484918)[(int)param_2], puVar4 == (undefined *)0x0)) {
      puVar4 = (undefined *)FUN_00436b24(param_2);
    }
    (*pcVar7)(param_1," [|%s]",puVar4);
    lVar5 = 0;
  }
  else {
switchD_00437944_caseD_4:
    lVar5 = (long)param_3 + (ulong)(ushort)uVar1;
  }
  return lVar5;
}

