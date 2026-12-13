// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0047e608
// address: 0x47e608
// body: available
// range: 0x47e608-0x47ebef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0047e608(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  char *pcVar9;
  void *pvVar10;
  void *__dest;
  char *pcVar11;
  size_t sVar12;
  undefined8 *local_68;
  undefined1 *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  code *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(int *)(param_2 + 0x388) == 0) {
    FUN_0047e4c4(param_1,0);
    return 0;
  }
  puVar7 = (undefined4 *)FUN_0041b438(0x208);
  if (puVar7 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *(undefined1 **)(puVar7 + 0x6e) = &LAB_0047d2cc;
  *(code **)(puVar7 + 0x70) = FUN_0047d2dc;
  *(undefined1 **)(puVar7 + 0x72) = &LAB_0047cad0;
  lVar8 = param_1[2];
  local_60 = (undefined1 *)0x0;
  local_58 = (code *)0x0;
  local_50 = (code *)0x0;
  local_48 = (code *)0x0;
  local_40 = 0;
  local_38 = (code *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  puVar7[4] = *(undefined4 *)(lVar8 + 0x388);
  puVar7[5] = *(undefined4 *)(lVar8 + 0x390);
  *(undefined8 **)(puVar7 + 0x74) = param_1;
  iVar5 = FUN_0044e804();
  if (iVar5 == 0) {
    uVar1 = *(undefined8 *)(param_1[2] + 0x39c);
    *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(param_1[2] + 0x394);
    *(undefined8 *)(puVar7 + 8) = uVar1;
    pcVar11 = "WPS: Use configured UUID";
  }
  else {
    lVar8 = *(long *)*param_1;
    if ((lVar8 != 0) && (*(code **)(lVar8 + 0x20) != (code *)0x0)) {
      local_68 = (undefined8 *)0x0;
      (**(code **)(lVar8 + 0x20))(lVar8,&DAT_0047d658);
      if ((local_68 != (undefined8 *)0x0) && (*(int *)(param_2 + 0x38c) == 0)) {
        uVar1 = local_68[1];
        *(undefined8 *)(puVar7 + 6) = *local_68;
        *(undefined8 *)(puVar7 + 8) = uVar1;
        pcVar11 = "WPS: Clone UUID from another interface";
        goto LAB_0047e714;
      }
    }
    FUN_00450ae8((long)param_1 + 0x1d,puVar7 + 6);
    pcVar11 = "WPS: UUID based on MAC address";
  }
LAB_0047e714:
  FUN_004162a8(2,pcVar11,puVar7 + 6,0x10);
  lVar8 = param_1[2];
  sVar12 = *(size_t *)(lVar8 + 0x128);
  *(size_t *)(puVar7 + 0x12) = sVar12;
  memcpy(puVar7 + 10,(void *)(lVar8 + 0x108),sVar12);
  *puVar7 = 1;
  puVar7[0x14] = *(undefined4 *)((long)param_1 + 0x1d);
  *(undefined4 *)((long)puVar7 + 0x52) = *(undefined4 *)((long)param_1 + 0x1f);
  lVar8 = param_1[2];
  pcVar11 = (char *)0x0;
  if (*(char **)(lVar8 + 0x3b0) != (char *)0x0) {
    pcVar11 = strdup(*(char **)(lVar8 + 0x3b0));
  }
  *(char **)(puVar7 + 0x16) = pcVar11;
  pcVar11 = (char *)0x0;
  if (*(char **)(lVar8 + 0x3b8) != (char *)0x0) {
    pcVar11 = strdup(*(char **)(lVar8 + 0x3b8));
  }
  *(char **)(puVar7 + 0x18) = pcVar11;
  pcVar11 = (char *)0x0;
  if (*(char **)(lVar8 + 0x3c0) != (char *)0x0) {
    pcVar11 = strdup(*(char **)(lVar8 + 0x3c0));
  }
  *(char **)(puVar7 + 0x1a) = pcVar11;
  pcVar11 = (char *)0x0;
  if (*(char **)(lVar8 + 0x3c8) != (char *)0x0) {
    pcVar11 = strdup(*(char **)(lVar8 + 0x3c8));
  }
  *(char **)(puVar7 + 0x1c) = pcVar11;
  pcVar11 = (char *)0x0;
  if (*(char **)(lVar8 + 0x3d0) != (char *)0x0) {
    pcVar11 = strdup(*(char **)(lVar8 + 0x3d0));
  }
  *(char **)(puVar7 + 0x1e) = pcVar11;
  uVar4 = FUN_00450b84(*(undefined8 *)(lVar8 + 0x3e0));
  *(ushort *)(puVar7 + 0x4e) = uVar4;
  if ((uVar4 & 0x6008) == 8) {
    FUN_004161dc(3,"WPS: Converting display to virtual_display for WPS 2.0 compliance");
    *(ushort *)(puVar7 + 0x4e) = *(ushort *)(puVar7 + 0x4e) | 0x2008;
  }
  if ((*(ushort *)(puVar7 + 0x4e) & 0x680) == 0x80) {
    FUN_004161dc(3,"WPS: Converting push_button to virtual_push_button for WPS 2.0 compliance");
    *(ushort *)(puVar7 + 0x4e) = *(ushort *)(puVar7 + 0x4e) | 0x280;
  }
  *(undefined8 *)(puVar7 + 0x20) = *(undefined8 *)(param_1[2] + 0x3d8);
  iVar5 = FUN_0047e528(param_1 + 2,puVar7);
  if (iVar5 < 0) goto LAB_0047eae4;
  uVar6 = (*(uint *)(param_1[2] + 1000) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1[2] + 1000) & 0xff00ff) << 8;
  puVar7[0x2d] = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar6 = (uint)*(byte *)(param_2 + 0x628);
  if (((*(byte *)(param_2 + 0x628) == 0) && (uVar6 = *(uint *)(param_1[1] + 0x3c), uVar6 != 2)) &&
     (bVar3 = uVar6 != 3, uVar6 = 4, bVar3)) {
    uVar6 = 1;
  }
  *(char *)(puVar7 + 0x2e) = (char)uVar6;
  uVar6 = *(uint *)(param_2 + 0x254);
  if ((uVar6 >> 1 & 1) != 0) {
    uVar2 = *(uint *)(param_2 + 600);
    if ((uVar2 >> 1 & 1) != 0) {
      *(ushort *)(puVar7 + 0x50) = *(ushort *)(puVar7 + 0x50) | 0x20;
    }
    if ((uVar2 & 1) != 0) {
      *(ushort *)(puVar7 + 0x50) = *(ushort *)(puVar7 + 0x50) | 0x10;
    }
    uVar2 = *(uint *)(param_2 + 0x28c);
    if ((uVar2 & 0x350) != 0) {
      *(ushort *)((long)puVar7 + 0x13a) = *(ushort *)((long)puVar7 + 0x13a) | 8;
      *(ushort *)(puVar7 + 0x4f) = *(ushort *)(puVar7 + 0x4f) | 8;
    }
    if ((uVar2 >> 3 & 1) != 0) {
      *(ushort *)((long)puVar7 + 0x13a) = *(ushort *)((long)puVar7 + 0x13a) | 4;
      *(ushort *)(puVar7 + 0x4f) = *(ushort *)(puVar7 + 0x4f) | 4;
    }
  }
  if ((uVar6 & 1) != 0) {
    uVar6 = *(uint *)(param_2 + 600);
    if ((uVar6 >> 1 & 1) != 0) {
      *(ushort *)(puVar7 + 0x50) = *(ushort *)(puVar7 + 0x50) | 2;
    }
    if ((uVar6 & 1) != 0) {
      *(ushort *)(puVar7 + 0x50) = *(ushort *)(puVar7 + 0x50) | 8;
    }
    uVar6 = *(uint *)(param_2 + 0x260);
    if ((uVar6 >> 4 & 1) != 0) {
      *(ushort *)((long)puVar7 + 0x13a) = *(ushort *)((long)puVar7 + 0x13a) | 8;
      *(ushort *)((long)puVar7 + 0x13e) = *(ushort *)((long)puVar7 + 0x13e) | 8;
    }
    if ((uVar6 >> 3 & 1) != 0) {
      *(ushort *)((long)puVar7 + 0x13a) = *(ushort *)((long)puVar7 + 0x13a) | 4;
      *(ushort *)((long)puVar7 + 0x13e) = *(ushort *)((long)puVar7 + 0x13e) | 4;
    }
  }
  if (*(int *)(param_2 + 0x144) == 0) {
    *(ushort *)((long)puVar7 + 0x13a) = *(ushort *)((long)puVar7 + 0x13a) | 1;
    *(ushort *)(puVar7 + 0x50) = *(ushort *)(puVar7 + 0x50) | 1;
  }
  if (*(long *)(param_2 + 0x158) == 0) {
    pcVar11 = *(char **)(param_2 + 0x150);
    if (pcVar11 == (char *)0x0) {
      lVar8 = *(long *)(param_2 + 0x148);
      if (lVar8 == 0) {
        if ((*(int *)(param_2 + 0x1a8) != 0) &&
           (pvVar10 = *(void **)(param_2 + 0x168), pvVar10 != (void *)0x0)) {
          sVar12 = *(size_t *)(param_2 + 0x188);
          __dest = malloc(sVar12);
          *(void **)(puVar7 + 0x52) = __dest;
          if (__dest == (void *)0x0) goto LAB_0047eae4;
          memcpy(__dest,pvVar10,sVar12);
          *(size_t *)(puVar7 + 0x54) = sVar12;
        }
        goto LAB_0047e968;
      }
      pvVar10 = malloc(0x41);
      *(void **)(puVar7 + 0x52) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0047eae4;
      FUN_00414e3c(pvVar10,0x41,lVar8 + 0xc,0x20);
      sVar12 = 0x40;
    }
    else {
      pcVar9 = strdup(pcVar11);
      *(char **)(puVar7 + 0x52) = pcVar9;
      sVar12 = strlen(pcVar11);
    }
    *(size_t *)(puVar7 + 0x54) = sVar12;
  }
LAB_0047e968:
  lVar8 = *(long *)(param_2 + 0x148);
  if (lVar8 != 0) {
    uVar1 = *(undefined8 *)(lVar8 + 0x14);
    *(undefined8 *)(puVar7 + 0x56) = *(undefined8 *)(lVar8 + 0xc);
    *(undefined8 *)(puVar7 + 0x58) = uVar1;
    uVar1 = *(undefined8 *)(lVar8 + 0x24);
    *(undefined8 *)(puVar7 + 0x5a) = *(undefined8 *)(lVar8 + 0x1c);
    *(undefined8 *)(puVar7 + 0x5c) = uVar1;
    puVar7[0x5e] = 1;
  }
  *(undefined2 *)(puVar7 + 0x51) = *(undefined2 *)(puVar7 + 0x50);
  *(undefined2 *)((long)puVar7 + 0x142) = *(undefined2 *)((long)puVar7 + 0x13a);
  if (*(int *)(param_2 + 0x388) == 1) {
    *(undefined8 *)((long)puVar7 + 0x13a) = 0x22000c000c000c;
  }
  local_20 = *(undefined8 *)(param_2 + 0x400);
  *(undefined8 *)(puVar7 + 0x60) = *(undefined8 *)(param_2 + 0x418);
  *(undefined8 *)(puVar7 + 0x62) = *(undefined8 *)(param_2 + 0x420);
  local_60 = &LAB_0047ce54;
  local_58 = FUN_0047cdfc;
  local_50 = FUN_0047cc34;
  local_18 = *(undefined8 *)(param_2 + 0x408);
  local_48 = FUN_0047d4dc;
  local_38 = FUN_0047cb04;
  local_28 = CONCAT44(local_28._4_4_,*(int *)(param_2 + 0x3f8));
  if (*(int *)(param_1[2] + 0x410) == 1) {
    uVar6 = (uint)(*(int *)(param_2 + 0x3f8) != 0);
  }
  else {
    uVar6 = 0;
  }
  if (*(int *)(param_2 + 0x144) == 1) {
    local_10._4_4_ = 1;
  }
  local_10 = CONCAT44(local_10._4_4_,uVar6);
  lVar8 = *(long *)*param_1;
  local_68 = (undefined8 *)((ulong)local_68 & 0xffffffff00000000);
  local_30 = param_1;
  if ((lVar8 == 0) || (*(code **)(lVar8 + 0x20) == (code *)0x0)) {
    iVar5 = 0;
  }
  else {
    (**(code **)(lVar8 + 0x20))(lVar8,&LAB_0047caf0,&local_68);
    iVar5 = (int)local_68;
  }
  local_8 = CONCAT44(local_8._4_4_,(uint)(1 < iVar5));
  if ((*(byte *)(puVar7 + 0x2e) & 3) == 3) {
    local_8 = CONCAT44(local_8._4_4_,1);
  }
  if ((int)local_8 != 0) {
    FUN_004161dc(2,"WPS: Dualband AP");
  }
  local_8 = CONCAT44(*(undefined4 *)(param_2 + 0x414),(int)local_8);
  lVar8 = FUN_004568f8(puVar7,&local_60);
  *(long *)(puVar7 + 2) = lVar8;
  if (lVar8 != 0) {
    FUN_004646b8(param_1,&LAB_0047d808,param_1);
    param_1[0x142] = puVar7;
    return 0;
  }
  FUN_004161dc(5,"Failed to initialize WPS Registrar");
LAB_0047eae4:
  FUN_0047d0c8(puVar7);
  return 0xffffffff;
}

