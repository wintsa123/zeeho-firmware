// 功能：功能未能确认；可见对 fread、ferror 的调用。
// rea decompile_all
// name: FUN_0011ba68
// address: 0x11ba68
// body: available
// range: 0x11ba68-0x11bdb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0011ba68(uint param_1,FILE *param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t param4;
  int *piVar4;
  void *__ptr;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  *param_5 = 0;
  if ((param_1 == 0xa1b2c3d4 || param_1 == 0xa1b2cd34) || (param_1 == 0xa1b23c4d)) {
    iVar2 = 0;
  }
  else {
    uVar7 = (param_1 & 0xff00ff00) >> 8 | (param_1 & 0xff00ff) << 8;
    param_1 = uVar7 >> 0x10 | uVar7 << 0x10;
    if ((param_1 != 0xa1b2c3d4 && param_1 != 0xa1b2cd34) && (param_1 != 0xa1b23c4d)) {
      return (void *)0x0;
    }
    iVar2 = 1;
  }
  param4 = fread(&local_14,1,0x14,param_2);
  if (param4 != 0x14) {
    iVar2 = ferror(param_2);
    if (iVar2 == 0) {
      snprintf(param_4,0x100,
               "truncated dump file; tried to read %lu file header bytes, only got %lu",0x18,param4)
      ;
    }
    else {
      piVar4 = __errno_location();
      FUN_0011b094(param_4,0x100,*piVar4,"error reading dump file");
    }
    goto LAB_0011bb38;
  }
  if (iVar2 != 0) {
    local_14 = CONCAT22(local_14._2_2_ >> 8 | local_14._2_2_ << 8,
                        (ushort)local_14 >> 8 | (ushort)local_14 << 8);
    uVar7 = (local_10 & 0xff00ff00) >> 8 | (local_10 & 0xff00ff) << 8;
    local_10 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = (local_c & 0xff00ff00) >> 8 | (local_c & 0xff00ff) << 8;
    local_c = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8;
    local_8 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar7 = (local_4 & 0xff00ff00) >> 8 | (local_4 & 0xff00ff) << 8;
    local_4 = uVar7 >> 0x10 | uVar7 << 0x10;
  }
  if ((ushort)local_14 < 2) {
    strcpy(param_4,"archaic pcap savefile format");
    goto LAB_0011bb38;
  }
  if ((((local_14 & 0xffff) != 2) || (4 < local_14._2_2_)) && (local_14 != 0x21f)) {
    snprintf(param_4,0x100,"unsupported pcap savefile version %u.%u",local_14 & 0xffff,
             (uint)local_14._2_2_);
    goto LAB_0011bb38;
  }
  __ptr = (void *)FUN_0010e6ac(param_4,0x10);
  if (__ptr == (void *)0x0) goto LAB_0011bb38;
  *(uint *)((long)__ptr + 0x58) = local_14 & 0xffff;
  *(uint *)((long)__ptr + 0x5c) = local_14 >> 0x10;
  *(uint *)((long)__ptr + 0x6c) = local_10;
  *(int *)((long)__ptr + 0x38) = iVar2;
  *(uint *)((long)__ptr + 0x60) = local_8;
  if ((int)local_8 < 1) {
    uVar3 = FUN_0011d258(local_4);
    *(undefined4 *)((long)__ptr + 0x60) = uVar3;
  }
  iVar2 = FUN_0011d204(local_4 & 0x3ffffff);
  *(uint *)((long)__ptr + 0xa4) = param_3;
  *(int *)((long)__ptr + 100) = iVar2;
  *(uint *)((long)__ptr + 0x68) = local_4 & 0xfc000000;
  *(undefined1 **)((long)__ptr + 8) = &LAB_0011b6a8;
  puVar6 = *(undefined8 **)((long)__ptr + 0x30);
  if (param_3 == 0) {
    uVar7 = 2;
    if (param_1 != 0xa1b23c4d) {
      uVar7 = 0;
    }
LAB_0011bccc:
    *(uint *)((long)puVar6 + 0xc) = uVar7;
    if ((local_14 & 0xffff) == 2) {
      if (local_14._2_2_ < 3) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
        if (local_14._2_2_ != 3) {
          uVar7 = 0;
        }
      }
    }
    else {
      uVar7 = (uint)((ushort)local_14 == 0x21f);
    }
    *(uint *)(puVar6 + 1) = uVar7;
    if (param_1 == 0xa1b2cd34) {
      iVar1 = *(int *)((long)__ptr + 0x60);
      *puVar6 = 0x18;
      if (iVar2 == 1) {
        *(int *)((long)__ptr + 0x60) = iVar1 + 0xe;
      }
    }
    else {
      *puVar6 = 0x10;
    }
    uVar7 = *(uint *)((long)__ptr + 0x60);
    if (0x800 < uVar7) {
      uVar7 = 0x800;
    }
    *(uint *)((long)__ptr + 0x14) = uVar7;
    pvVar5 = malloc((ulong)uVar7);
    *(void **)((long)__ptr + 0x18) = pvVar5;
    if (pvVar5 != (void *)0x0) {
      *(code **)((long)__ptr + 0x280) = FUN_0011b314;
      return __ptr;
    }
    strcpy(param_4,"out of memory");
  }
  else {
    if (param_3 == 1) {
      uVar7 = (uint)(param_1 != 0xa1b23c4d);
      goto LAB_0011bccc;
    }
    snprintf(param_4,0x100,"unknown time stamp resolution %u",param_3);
  }
  free(__ptr);
LAB_0011bb38:
  *param_5 = 1;
  return (void *)0x0;
}

