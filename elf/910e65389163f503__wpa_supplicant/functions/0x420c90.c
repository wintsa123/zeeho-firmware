// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00420c90
// address: 0x420c90
// body: available
// range: 0x420c90-0x420f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00420c90(long param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined8 *param_5,
            void *param_6,size_t param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  size_t sVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  void *__dest;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  size_t local_18;
  undefined8 local_10;
  undefined1 *local_8;
  
  local_18 = param_7;
  if (param_6 == (void *)0x0) {
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                 "WPA: No wpa_ie set - cannot generate msg 2/4");
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_7 + 0x14 + *(long *)(param_1 + 0x5c8));
    if (__dest == (void *)0x0) {
      return 0xffffffff;
    }
    memcpy(__dest,param_6,param_7);
    iVar5 = FUN_00425eac(__dest,&local_18,param_1 + 0x548);
    if (iVar5 < 0) goto LAB_00420d44;
    if (*(void **)(param_1 + 0x5c0) != (void *)0x0) {
      sVar2 = *(size_t *)(param_1 + 0x5c8) + local_18;
      memcpy((void *)((long)__dest + local_18),*(void **)(param_1 + 0x5c0),
             *(size_t *)(param_1 + 0x5c8));
      local_18 = sVar2;
    }
    param_6 = __dest;
  }
  FUN_004162a8(2,"WPA: WPA IE for msg 2/4",param_6,local_18);
  uVar6 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
  uVar9 = (ulong)uVar6;
  lVar7 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[0xb])
                    (**(undefined8 **)(param_1 + 0x370),3,0,(int)local_18 + uVar6 + 0x4f,&local_10,
                     &local_8);
  if (lVar7 != 0) {
    uVar4 = 0xfe;
    if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
      uVar4 = 2;
    }
    *local_8 = uVar4;
    uVar3 = (ushort)param_4 | 0x1008;
    if (uVar9 != 0) {
      uVar3 = (ushort)param_4 | 0x108;
    }
    local_8[2] = (char)uVar3;
    local_8[1] = (char)(uVar3 >> 8);
    if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
      *(undefined2 *)(local_8 + 3) = 0;
    }
    else {
      *(undefined2 *)(local_8 + 3) = *(undefined2 *)(param_3 + 3);
    }
    *(undefined8 *)(local_8 + 5) = *(undefined8 *)(param_3 + 5);
    FUN_004162a8(2,"WPA: Replay Counter",local_8 + 5,8);
    puVar1 = local_8 + 0x4d;
    puVar1[uVar9] = (char)(local_18 >> 8);
    puVar1[uVar9 + 1] = (char)local_18;
    memcpy(puVar1 + uVar9 + 2,param_6,local_18);
    free(__dest);
    uVar8 = param_5[1];
    *(undefined8 *)(local_8 + 0xd) = *param_5;
    *(undefined8 *)(local_8 + 0x15) = uVar8;
    uVar8 = param_5[3];
    *(undefined8 *)(local_8 + 0x1d) = param_5[2];
    *(undefined8 *)(local_8 + 0x25) = uVar8;
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,"WPA: Sending EAPOL-Key 2/4");
    uVar8 = FUN_0042081c(param_1,param_8,param_4,param_2,0xffff888e,lVar7,local_10,puVar1);
    return uVar8;
  }
LAB_00420d44:
  free(__dest);
  return 0xffffffff;
}

