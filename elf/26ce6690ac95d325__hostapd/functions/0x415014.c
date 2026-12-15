// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00415014
// address: 0x415014
// body: available
// range: 0x415014-0x415273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4150c8 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415014(long param_1,long param_2,undefined4 param_3,int param_4,void *param_5,
                 size_t param_6)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *__ptr;
  undefined8 *__ptr_00;
  char *pcVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_2 + 0x70);
  if (lVar7 == 0) {
    return;
  }
  __ptr = (undefined1 *)FUN_00429770(param_6 + 0x30);
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  __ptr[4] = 1;
  __ptr[6] = (char)param_6;
  __ptr[5] = (char)(param_6 >> 8);
  FUN_00426d28(__ptr + 7);
  iVar4 = FUN_0045c8ac(__ptr + 0xf,0x10);
  if (iVar4 == 0) {
    bVar3 = (byte)param_3 | (param_4 == 0) << 7;
    __ptr[0x1f] = bVar3;
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x1e0) != 0) {
      __ptr[0x1f] = bVar3 | 0x80;
    }
    if ((*(long *)(*(long *)(lVar7 + 0x108) + 0x40) == 0) ||
       (*(ulong *)(*(long *)(lVar7 + 0x108) + 0x48) < 0x40)) {
      pcVar5 = "No eapKeyData available for encrypting and signing EAPOL-Key";
    }
    else {
      memcpy(__ptr + 0x30,param_5,param_6);
      __ptr_00 = malloc(0x30);
      if (__ptr_00 != (undefined8 *)0x0) {
        uVar2 = *(undefined8 *)(__ptr + 0x17);
        lVar1 = param_6 + 0x2c;
        *__ptr_00 = *(undefined8 *)(__ptr + 0xf);
        __ptr_00[1] = uVar2;
        puVar6 = *(undefined8 **)(*(long *)(lVar7 + 0x108) + 0x40);
        uVar2 = puVar6[1];
        __ptr_00[2] = *puVar6;
        __ptr_00[3] = uVar2;
        uVar2 = puVar6[3];
        __ptr_00[4] = puVar6[2];
        __ptr_00[5] = uVar2;
        FUN_0045a0a4(__ptr_00,0x30,0,__ptr + 0x30,param_6);
        free(__ptr_00);
        *__ptr = (char)*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x68);
        __ptr[1] = 3;
        *(ushort *)(__ptr + 2) =
             (ushort)((ulong)lVar1 >> 8) & 0xff | (ushort)(((uint)lVar1 & 0xff00ff) << 8);
        FUN_0045b274(*(long *)(*(long *)(lVar7 + 0x108) + 0x40) + 0x20,0x20,__ptr,param_6 + 0x30,
                     __ptr + 0x20);
        pcVar5 = "wep_key_len_broadcast";
        if (param_4 == 0) {
          pcVar5 = "wep_key_len_unicast";
        }
        FUN_00427ff0(2,
                     "IEEE 802.1X: Sending EAPOL-Key to %02x:%02x:%02x:%02x:%02x:%02x (%s index=%d)"
                     ,*(undefined1 *)(lVar7 + 0xfc),*(undefined1 *)(lVar7 + 0xfd),
                     *(undefined1 *)(lVar7 + 0xfe),*(undefined1 *)(lVar7 + 0xff),
                     *(undefined1 *)(lVar7 + 0x100),*(undefined1 *)(lVar7 + 0x101),pcVar5 + 0xc,
                     param_3);
        FUN_00414ef8(param_1,param_2,3,__ptr + 4,lVar1);
        lVar7 = *(long *)(param_2 + 0x70);
        if (lVar7 != 0) {
          *(int *)(lVar7 + 0xd4) = *(int *)(lVar7 + 0xd4) + 1;
        }
        goto LAB_004150a8;
      }
      pcVar5 = "Could not encrypt key";
    }
  }
  else {
    pcVar5 = "Could not get random numbers";
  }
  FUN_00427ff0(5,pcVar5);
LAB_004150a8:
  free(__ptr);
  return;
}

