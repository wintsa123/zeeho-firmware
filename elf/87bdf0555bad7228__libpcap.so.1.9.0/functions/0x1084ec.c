// 功能：功能未能确认；可见对 strncpy、fputs 的调用。
// rea decompile_all
// name: FUN_001084ec
// address: 0x1084ec
// body: available
// range: 0x1084ec-0x108883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001084ec(long param_1,long param_2,int param_3)

{
  ushort uVar1;
  size_t __size;
  bool bVar2;
  FILE *param0;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  ssize_t sVar6;
  int *piVar7;
  uint *puVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_18 [8];
  undefined2 local_10 [4];
  void *local_8;
  
  if (param_1 == 0) {
    return -1;
  }
  if (param_2 == 0) {
    strncpy((char *)(param_1 + 0xe0),"setfilter: No filter specified",0x100);
    *(undefined1 *)(param_1 + 0x1df) = 0;
    return -1;
  }
  lVar10 = *(long *)(param_1 + 0x30);
  iVar3 = FUN_0011a71c();
  if (iVar3 < 0) {
    return -1;
  }
  uVar4 = *(uint *)(param_1 + 0xd0);
  *(undefined4 *)(lVar10 + 0x28) = 1;
  if (0xffff < uVar4) {
    fputs("Warning: Filter too complex for kernel\n",_stderr);
    local_10[0] = 0;
    local_8 = (void *)0x0;
LAB_00108594:
    iVar3 = 0;
    goto LAB_001087b0;
  }
  __size = (ulong)uVar4 * 8;
  lVar11 = *(long *)(param_1 + 0x30);
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    piVar7 = __errno_location();
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar7,"malloc");
    return -1;
  }
  memcpy(__dest,*(void **)(param_1 + 0xd8),__size);
  local_10[0] = (undefined2)uVar4;
  for (puVar8 = (uint *)((long)__dest + 4); local_8 = __dest,
      (uint *)((long)__dest + __size + 4) != puVar8; puVar8 = puVar8 + 2) {
    uVar1 = (ushort)puVar8[-1];
    if ((uVar1 & 7) < 2) {
      uVar1 = uVar1 & 0xe0;
      if ((((uVar1 == 0x40) || (uVar1 == 0xa0)) || (uVar1 == 0x20)) &&
         (*(int *)(lVar11 + 0x3c) != 0)) {
        uVar4 = *puVar8;
        if (uVar4 < 0x10) {
          if (uVar4 == 0) {
            *puVar8 = 0xfffff004;
          }
          else {
            if (uVar4 != 0xe) goto LAB_00108594;
            *puVar8 = 0xfffff000;
          }
        }
        else {
          *puVar8 = uVar4 - 0x10;
        }
      }
    }
    else if ((((uVar1 & 7) == 6) && (param_3 == 0)) && (((uVar1 & 0xe0) == 0 && (*puVar8 != 0)))) {
      *puVar8 = 0x40000;
    }
  }
  iVar3 = setsockopt(*(int *)(param_1 + 0x10),1,0x1a,&DAT_00145460,0x10);
  if (iVar3 != 0) {
    bVar2 = false;
LAB_0010862c:
    iVar3 = setsockopt(*(int *)(param_1 + 0x10),1,0x1a,local_10,0x10);
    if (iVar3 != -1) {
      bVar2 = false;
    }
    if (bVar2) {
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      iVar5 = FUN_0010849c(*(undefined4 *)(param_1 + 0x10));
      if (iVar5 == -1) {
        pcVar9 = "can\'t remove kernel total filter";
        goto LAB_00108738;
      }
      *piVar7 = iVar3;
    }
    else {
      if (iVar3 == 0) {
        *(undefined4 *)(lVar10 + 0x28) = 0;
        goto LAB_001087b0;
      }
      if (iVar3 != -1) goto LAB_001087b0;
    }
    piVar7 = __errno_location();
    param0 = _stderr;
    iVar3 = *piVar7;
    if (iVar3 != 0x5c && iVar3 != 0x5f) {
      pcVar9 = pcap_strerror(iVar3);
      fprintf(param0,"Warning: Kernel filter failed: %s\n",pcVar9);
    }
    iVar3 = -1;
    goto LAB_001087b0;
  }
  uVar4 = fcntl(*(int *)(param_1 + 0x10),3,0);
  piVar7 = __errno_location();
  if (uVar4 == 0xffffffff) {
    pcVar9 = "can\'t get FD flags when changing filter";
LAB_00108738:
    iVar5 = *piVar7;
  }
  else {
    iVar3 = fcntl(*(int *)(param_1 + 0x10),4,(ulong)(uVar4 | 0x800));
    if (iVar3 < 0) {
      pcVar9 = "can\'t set nonblocking mode when changing filter";
      goto LAB_00108738;
    }
    do {
      sVar6 = recv(*(int *)(param_1 + 0x10),auStack_18,1,0x20);
    } while (-1 < sVar6);
    iVar5 = *piVar7;
    if (iVar5 == 0xb) {
      iVar3 = fcntl(*(int *)(param_1 + 0x10),4,(ulong)uVar4);
      bVar2 = true;
      if (iVar3 != -1) goto LAB_0010862c;
      pcVar9 = "can\'t restore FD flags when changing filter";
      goto LAB_00108738;
    }
    fcntl(*(int *)(param_1 + 0x10),4,(ulong)uVar4);
    FUN_0010849c(*(undefined4 *)(param_1 + 0x10));
    pcVar9 = "recv failed when changing filter";
  }
  iVar3 = -2;
  FUN_0011b094(param_1 + 0xe0,0x100,iVar5,pcVar9);
LAB_001087b0:
  if ((*(int *)(lVar10 + 0x28) != 0) &&
     (iVar5 = FUN_0010849c(*(undefined4 *)(param_1 + 0x10)), iVar5 == -1)) {
    piVar7 = __errno_location();
    iVar3 = -2;
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar7,"can\'t remove kernel filter");
  }
  if (local_8 != (void *)0x0) {
    free(local_8);
  }
  return -(uint)(iVar3 == -2);
}

