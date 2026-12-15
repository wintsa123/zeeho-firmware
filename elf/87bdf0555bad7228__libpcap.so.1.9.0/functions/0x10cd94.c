// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: FUN_0010cd94
// address: 0x10cd94
// body: available
// range: 0x10cd94-0x10d233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0010cd94(undefined8 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  uint local_58;
  undefined1 local_54;
  undefined8 local_50;
  uint *local_48;
  undefined2 local_40 [32];
  
  pcVar10 = (char *)param_1[0x10];
  iVar4 = strncmp(pcVar10,"nflog",5);
  if (iVar4 == 0) {
    pcVar10 = pcVar10 + 5;
    bVar3 = false;
  }
  else {
    iVar4 = strncmp(pcVar10,"nfqueue",7);
    if (iVar4 != 0) goto LAB_0010ce04;
    pcVar10 = pcVar10 + 7;
    bVar3 = true;
  }
  if (*pcVar10 == ':') {
    iVar4 = 0;
    do {
      pcVar10 = pcVar10 + 1;
      if (*pcVar10 == '\0') break;
      if (iVar4 == 0x20) {
        uVar9 = param_1[0x10];
        pcVar10 = "Maximum 32 netfilter groups! dev: %s";
        goto LAB_0010ce4c;
      }
      uVar9 = strtol(pcVar10,(char **)&local_50,0);
      if ((char *)CONCAT44(local_50._4_4_,(undefined4)local_50) != pcVar10) {
        if (0xffff < uVar9) {
          pcVar10 = "Netfilter group range from 0 to 65535 (got %ld)";
          goto LAB_0010ce4c;
        }
        local_40[iVar4] = (short)uVar9;
        iVar4 = iVar4 + 1;
        pcVar10 = (char *)CONCAT44(local_50._4_4_,(undefined4)local_50);
      }
    } while (*pcVar10 == ',');
  }
  else {
    iVar4 = 0;
  }
  if (*pcVar10 != '\0') {
LAB_0010ce04:
    pcVar10 = "Can\'t get netfilter group(s) index from %s";
    uVar9 = param_1[0x10];
LAB_0010ce4c:
    snprintf((char *)(param_1 + 0x1c),0x100,pcVar10,uVar9);
    return 0xffffffff;
  }
  if (iVar4 == 0) {
    local_40[0] = 0;
    iVar4 = 1;
  }
  if (0x3ffff < *(int *)(param_1 + 0xc) - 1U) {
    *(undefined4 *)(param_1 + 0xc) = 0x40000;
  }
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(int *)((long)param_1 + 0x14) = *(int *)(param_1 + 0xc) + 0x80;
  *param_1 = FUN_0010c9a4;
  param_1[0x47] = FUN_0010c744;
  param_1[0x4a] = 0;
  param_1[0x49] = FUN_0011a71c;
  param_1[0x4b] = &LAB_0010c720;
  param_1[0x4c] = FUN_0010ec78;
  param_1[0x4d] = FUN_0010ed2c;
  param_1[0x4e] = &LAB_0010c72c;
  iVar5 = socket(0x10,3,0xc);
  *(int *)(param_1 + 2) = iVar5;
  if (iVar5 < 0) {
    piVar6 = __errno_location();
    FUN_0011b094(param_1 + 0x1c,0x100,*piVar6,"Can\'t create raw socket");
    return 0xffffffff;
  }
  if (bVar3) {
    *(undefined4 *)((long)param_1 + 100) = 0xe4;
  }
  else {
    *(undefined4 *)((long)param_1 + 100) = 0xef;
    puVar7 = malloc(8);
    param_1[0x3d] = puVar7;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xe4000000ef;
      *(undefined4 *)((long)param_1 + 0x1e4) = 2;
    }
  }
  pvVar8 = malloc((ulong)*(uint *)((long)param_1 + 0x14));
  param_1[3] = pvVar8;
  if (pvVar8 == (void *)0x0) {
    piVar6 = __errno_location();
    pcVar10 = "Can\'t allocate dump buffer";
  }
  else {
    if (bVar3) {
      iVar5 = FUN_0010cd48(param_1,0,4,2);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        pcVar10 = "NFQNL_CFG_CMD_PF_UNBIND";
        goto LAB_0010cfd8;
      }
      lVar11 = 0;
      iVar5 = FUN_0010cd48(param_1,0,3,2);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        pcVar10 = "NFQNL_CFG_CMD_PF_BIND";
        goto LAB_0010cfd8;
      }
      do {
        uVar1 = local_40[lVar11];
        iVar5 = FUN_0010cd48(param_1,uVar1,1,0);
        if (iVar5 < 0) goto LAB_0010d078;
        uVar2 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
        local_58 = uVar2 >> 0x10 | uVar2 << 0x10;
        local_54 = 2;
        local_50._0_4_ = 0x20005;
        local_48 = &local_58;
        iVar5 = FUN_0010c768(param_1 + 2,0x302,1,0,uVar1,&local_50);
        if (iVar5 < 0) {
          piVar6 = __errno_location();
          pcVar10 = "NFQNL_COPY_PACKET";
          goto LAB_0010cfd8;
        }
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar4);
    }
    else {
      iVar5 = FUN_0010cd0c(param_1,0,4,2);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        pcVar10 = "NFULNL_CFG_CMD_PF_UNBIND";
        goto LAB_0010cfd8;
      }
      lVar11 = 0;
      iVar5 = FUN_0010cd0c(param_1,0,3,2);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        pcVar10 = "NFULNL_CFG_CMD_PF_BIND";
        goto LAB_0010cfd8;
      }
      do {
        uVar1 = local_40[lVar11];
        iVar5 = FUN_0010cd0c(param_1,uVar1,1,0);
        if (iVar5 < 0) goto LAB_0010d078;
        uVar2 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
        local_58 = uVar2 >> 0x10 | uVar2 << 0x10;
        local_54 = 2;
        local_50._0_4_ = 0x20006;
        local_48 = &local_58;
        iVar5 = FUN_0010c768(param_1 + 2,0x401,1,0,uVar1,&local_50);
        if (iVar5 < 0) {
          piVar6 = __errno_location();
          pcVar10 = "NFULNL_COPY_PACKET";
          goto LAB_0010cfd8;
        }
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar4);
    }
    if (*(int *)((long)param_1 + 0x94) != 0) {
      FUN_0010d838(param_1);
      return 0xfffffffa;
    }
    if ((*(int *)((long)param_1 + 0x8c) == 0) ||
       (iVar4 = setsockopt(*(int *)(param_1 + 2),1,8,(void *)((long)param_1 + 0x8c),4), iVar4 != -1)
       ) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 2);
      return 0;
    }
    piVar6 = __errno_location();
    pcVar10 = "SO_RCVBUF";
  }
  goto LAB_0010cfd8;
LAB_0010d078:
  piVar6 = __errno_location();
  pcVar10 = "Can\'t listen on group group index";
LAB_0010cfd8:
  FUN_0011b094(param_1 + 0x1c,0x100,*piVar6,pcVar10);
  FUN_0010d838(param_1);
  return 0xffffffff;
}

