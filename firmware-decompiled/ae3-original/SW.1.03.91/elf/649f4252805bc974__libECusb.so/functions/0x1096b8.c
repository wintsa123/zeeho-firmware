// 功能：功能未能确认；可见对 libusb_control_transfer、usbi_log 的调用。
// rea decompile_all
// name: libusb_get_bos_descriptor
// address: 0x1096b8
// body: available
// range: 0x1096b8-0x109b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint libusb_get_bos_descriptor(long param_1,undefined8 *param_2)

{
  uint uVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *__dest;
  char *pcVar4;
  uint uVar5;
  ulong __size;
  void *__src;
  undefined1 uVar6;
  int iVar7;
  undefined8 *puVar8;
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
  uVar1 = libusb_control_transfer(param_1,0xffffff80,6,0xf00,0,&local_18,5,1000);
  if ((int)uVar1 < 0) {
    if (uVar1 == 0xfffffff7) {
      return 0xfffffff7;
    }
    usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
             "failed to read BOS (%d)",uVar1);
    return uVar1;
  }
  if ((int)uVar1 < 5) {
    usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
             "short BOS read %d/%d",uVar1,5);
    return 0xffffffff;
  }
  usbi_parse_descriptor(&local_18,&DAT_00112ff8,auStack_10,0);
  usbi_log(0,4,"libusb_get_bos_descriptor","found BOS descriptor: size %d bytes, %d capabilities",
           local_e,local_c);
  __ptr = calloc((ulong)local_e,1);
  if (__ptr == (void *)0x0) {
    return 0xfffffff5;
  }
  uVar1 = libusb_control_transfer(param_1,0xffffff80,6,0xf00,0,__ptr,(ulong)local_e,1000);
  if ((int)uVar1 < 0) {
    usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_bos_descriptor",
             "failed to read BOS (%d)",uVar1);
  }
  else {
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
    if ((int)uVar1 < 5) {
      usbi_log(uVar2,1,"parse_bos","short bos descriptor read %d/%d",uVar1,5);
      uVar1 = 0xffffffff;
    }
    else {
      usbi_parse_descriptor(__ptr,&DAT_00112ff8,&local_8,0);
      uVar5 = (uint)local_7;
      if (local_7 == 0xf) {
        if (local_8 < 5) {
          usbi_log(uVar2,1,"parse_bos","invalid bos bLength (%d)",(uint)local_8);
          uVar1 = 0xffffffff;
          goto LAB_00109934;
        }
        if ((int)(uint)local_8 <= (int)uVar1) {
          puVar3 = calloc(1,((ulong)local_4 + 1) * 8);
          if (puVar3 == (undefined8 *)0x0) {
            uVar1 = 0xfffffff5;
          }
          else {
            usbi_parse_descriptor(__ptr,&DAT_00112ff8,puVar3,0);
            uVar1 = uVar1 - local_8;
            uVar6 = 0;
            if (local_4 != 0) {
              if ((int)uVar1 < 3) {
                uVar6 = 0;
              }
              else {
                iVar7 = 0;
                __src = (void *)((long)__ptr + (ulong)local_8);
                puVar8 = puVar3;
                do {
                  puVar8 = puVar8 + 1;
                  usbi_parse_descriptor(__src,&DAT_001130a0,&local_20,0);
                  if (local_1f != 0x10) {
                    pcVar4 = "unexpected descriptor %x (expected %x)";
                    uVar5 = 0x10;
                    uVar1 = (uint)local_1f;
LAB_001098e4:
                    uVar6 = (undefined1)iVar7;
                    usbi_log(uVar2,2,"parse_bos",pcVar4,uVar1,uVar5);
                    goto LAB_00109900;
                  }
                  __size = (ulong)local_20;
                  if (local_20 < 3) {
                    usbi_log(uVar2,1,"parse_bos","invalid dev-cap bLength (%d)");
                    libusb_free_bos_descriptor(puVar3);
                    uVar1 = 0xffffffff;
                    goto LAB_00109934;
                  }
                  uVar5 = (uint)local_20;
                  if ((int)uVar1 < (int)uVar5) {
                    pcVar4 = "short dev-cap descriptor read %d/%d";
                    goto LAB_001098e4;
                  }
                  uVar1 = uVar1 - uVar5;
                  __dest = malloc(__size);
                  iVar7 = iVar7 + 1;
                  *puVar8 = __dest;
                  if (__dest == (void *)0x0) {
                    libusb_free_bos_descriptor(puVar3);
                    uVar1 = 0xfffffff5;
                    goto LAB_00109934;
                  }
                  memcpy(__dest,__src,__size);
                  uVar6 = (undefined1)iVar7;
                  if ((int)(uint)local_4 <= iVar7) goto LAB_00109900;
                  __src = (void *)((long)__src + __size);
                } while (2 < (int)uVar1);
              }
              usbi_log(uVar2,2,"parse_bos","short dev-cap descriptor read %d/%d",uVar1,3);
            }
LAB_00109900:
            *(undefined1 *)((long)puVar3 + 4) = uVar6;
            *param_2 = puVar3;
            uVar1 = 0;
          }
          goto LAB_00109934;
        }
        pcVar4 = "short bos descriptor read %d/%d";
        uVar5 = uVar1;
      }
      else {
        pcVar4 = "unexpected descriptor %x (expected %x)";
        local_8 = 0xf;
      }
      usbi_log(uVar2,1,"parse_bos",pcVar4,uVar5,local_8);
      uVar1 = 0xffffffff;
    }
  }
LAB_00109934:
  free(__ptr);
  return uVar1;
}

