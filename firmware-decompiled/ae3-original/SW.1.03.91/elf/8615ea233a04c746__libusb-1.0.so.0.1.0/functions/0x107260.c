// 功能：功能未能确认；可见对 libusb_control_transfer、calloc 的调用。
// rea decompile_all
// name: libusb_get_bos_descriptor
// address: 0x107260
// body: available
// range: 0x107260-0x1075fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint libusb_get_bos_descriptor(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  void *__ptr;
  void *pvVar3;
  void *__dest;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__src;
  ulong __size;
  byte local_20;
  byte local_1f;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 auStack_10 [2];
  ushort local_e;
  undefined1 local_c;
  byte local_8;
  byte local_7;
  byte local_4;
  
  local_18 = 0;
  local_14 = 0;
  uVar2 = libusb_control_transfer(param_1,0xffffff80,6,0xf00,0,&local_18,5,1000);
  if ((int)uVar2 < 0) {
    if (uVar2 == 0xfffffff7) {
      return 0xfffffff7;
    }
    FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
                 "failed to read BOS (%d)",uVar2);
    return uVar2;
  }
  if ((int)uVar2 < 5) {
    FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
                 "short BOS read %d/%d",uVar2,5);
    return 0xffffffff;
  }
  FUN_00106344(&local_18,&DAT_0010f9cb,auStack_10,0);
  FUN_0010480c(0,4,"libusb_get_bos_descriptor",
               "found BOS descriptor: size %d bytes, %d capabilities",local_e,local_c);
  __ptr = calloc((ulong)local_e,1);
  if (__ptr == (void *)0x0) {
    return 0xfffffff5;
  }
  uVar2 = libusb_control_transfer(param_1,0xffffff80,6,0xf00,0,__ptr,(ulong)local_e,1000);
  if ((int)uVar2 < 0) {
    FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
                 "failed to read BOS (%d)",uVar2);
    goto LAB_00107430;
  }
  uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
  if ((int)uVar2 < 5) {
    uVar6 = 5;
LAB_001073e0:
    pcVar4 = "short bos descriptor read %d/%d";
    uVar5 = uVar2;
LAB_0010741c:
    FUN_0010480c(uVar7,1,"parse_bos",pcVar4,uVar5,uVar6);
  }
  else {
    FUN_00106344(__ptr,&DAT_0010f9cb,&local_8,0);
    uVar5 = (uint)local_7;
    if (local_7 != 0xf) {
      pcVar4 = "unexpected descriptor %x (expected %x)";
      uVar6 = 0xf;
      goto LAB_0010741c;
    }
    if (4 < local_8) {
      uVar6 = (uint)local_8;
      if ((int)uVar6 <= (int)uVar2) {
        pvVar3 = calloc(1,((ulong)local_4 + 1) * 8);
        if (pvVar3 == (void *)0x0) {
LAB_001075b4:
          uVar2 = 0xfffffff5;
        }
        else {
          FUN_00106344(__ptr,&DAT_0010f9cb,pvVar3,0);
          lVar8 = 0;
          uVar2 = uVar2 - local_8;
          __src = (void *)((long)__ptr + (ulong)local_8);
          while ((int)lVar8 < (int)(uint)local_4) {
            if ((int)uVar2 < 3) {
              uVar5 = 3;
LAB_001074e0:
              pcVar4 = "short dev-cap descriptor read %d/%d";
              uVar6 = uVar2;
LAB_00107520:
              FUN_0010480c(uVar7,2,"parse_bos",pcVar4,uVar6,uVar5);
              break;
            }
            FUN_00106344(__src,"bbb",&local_20,0);
            uVar6 = (uint)local_1f;
            if (local_1f != 0x10) {
              pcVar4 = "unexpected descriptor %x (expected %x)";
              uVar5 = 0x10;
              goto LAB_00107520;
            }
            __size = (ulong)local_20;
            if (local_20 < 3) {
              FUN_0010480c(uVar7,1,"parse_bos","invalid dev-cap bLength (%d)",__size);
              libusb_free_bos_descriptor(pvVar3);
              goto LAB_0010742c;
            }
            uVar5 = (uint)local_20;
            if ((int)uVar2 < (int)uVar5) goto LAB_001074e0;
            __dest = malloc(__size);
            lVar1 = lVar8 * 8;
            lVar8 = lVar8 + 1;
            *(void **)((long)pvVar3 + lVar1 + 8) = __dest;
            if (__dest == (void *)0x0) {
              libusb_free_bos_descriptor(pvVar3);
              goto LAB_001075b4;
            }
            memcpy(__dest,__src,__size);
            uVar2 = uVar2 - uVar5;
            __src = (void *)((long)__src + __size);
          }
          uVar2 = 0;
          *(char *)((long)pvVar3 + 4) = (char)lVar8;
          *param_2 = pvVar3;
        }
        goto LAB_00107430;
      }
      goto LAB_001073e0;
    }
    FUN_0010480c(uVar7,1,"parse_bos","invalid bos bLength (%d)");
  }
LAB_0010742c:
  uVar2 = 0xffffffff;
LAB_00107430:
  free(__ptr);
  return uVar2;
}

