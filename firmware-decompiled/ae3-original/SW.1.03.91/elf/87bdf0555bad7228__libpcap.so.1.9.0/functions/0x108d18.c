// 功能：功能未能确认；可见对 snprintf、nlmsg_alloc 的调用。
// rea decompile_all
// name: FUN_00108d18
// address: 0x108d18
// body: available
// range: 0x108d18-0x1090db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108d18(long param_1,int param_2,char *param_3)

{
  char *param0;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  uint param3;
  long lVar10;
  int local_104c;
  undefined8 local_1048 [2];
  undefined8 local_1038;
  char local_1030 [8];
  ulong uStack_1028;
  ulong local_1020;
  undefined8 uStack_1018;
  undefined8 local_1010;
  undefined1 auStack_1008 [4104];
  
  lVar10 = *(long *)(param_1 + 0x30);
  iVar1 = FUN_00108c34(param_1,param_3,auStack_1008);
  if ((-1 < iVar1) && (iVar1 != 0)) {
    iVar1 = FUN_00106a04(param_1,local_1048,param_3);
    if (iVar1 == 0) {
      pcVar9 = local_1030;
      param0 = (char *)(param_1 + 0xe0);
      param3 = 0;
      do {
        snprintf(pcVar9,0xe,"mon%u",param3);
        lVar3 = *(long *)(param_1 + 0x30);
        iVar1 = FUN_00107b34(param_2,param_3,param0);
        if (iVar1 == -1) goto LAB_00108dfc;
        lVar4 = nlmsg_alloc();
        if (lVar4 == 0) {
          snprintf(param0,0x100,"%s: failed to allocate netlink msg",param_3);
          goto LAB_00108dfc;
        }
        uVar2 = genl_family_get_id(local_1038);
        genlmsg_put(lVar4,0,0,uVar2,0,0,7,0);
        local_104c = iVar1;
        iVar1 = nla_put(lVar4,3,4,&local_104c);
        if (iVar1 < 0) {
LAB_00108fc4:
          snprintf(param0,0x100,"%s: nl_put failed adding %s interface",param_3,pcVar9);
LAB_00108f30:
          nlmsg_free(lVar4);
LAB_00108dfc:
          FUN_00106b00(local_1048);
          return -1;
        }
        sVar5 = strlen(pcVar9);
        iVar1 = nla_put(lVar4,4,(int)sVar5 + 1,pcVar9);
        if (iVar1 < 0) goto LAB_00108fc4;
        local_104c = 6;
        iVar1 = nla_put(lVar4,5,4,&local_104c);
        if (iVar1 < 0) goto LAB_00108fc4;
        iVar1 = nl_send_auto_complete(local_1048[0],lVar4);
        if (iVar1 < 0) {
          if (iVar1 == -1) goto LAB_00108eac;
          uVar6 = nl_geterror(-iVar1);
          pcVar8 = "%s: nl_send_auto_complete failed adding %s interface: %s";
LAB_00108f24:
          snprintf(param0,0x100,pcVar8,param_3,pcVar9,uVar6);
          goto LAB_00108f30;
        }
        iVar1 = nl_wait_for_ack(local_1048[0]);
        if (-1 < iVar1) {
          nlmsg_free(lVar4);
          pcVar8 = strdup(pcVar9);
          *(char **)(lVar3 + 0x50) = pcVar8;
          if (pcVar8 == (char *)0x0) {
            piVar7 = __errno_location();
            FUN_0011b094(param0,0x100,*piVar7,"strdup");
          }
          else {
            iVar1 = FUN_0010f008(param_1);
            if (iVar1 != 0) {
              local_1030[0] = '\0';
              local_1030[1] = '\0';
              local_1030[2] = '\0';
              local_1030[3] = '\0';
              local_1030[4] = '\0';
              local_1030[5] = '\0';
              local_1030[6] = '\0';
              local_1030[7] = '\0';
              uStack_1028 = 0;
              local_1020 = 0;
              uStack_1018 = 0;
              local_1010 = 0;
              strncpy(pcVar9,*(char **)(lVar10 + 0x50),0x10);
              uStack_1028 = uStack_1028 & 0xffffffffffffff;
              iVar1 = ioctl(param_2,0x8913,pcVar9);
              if (iVar1 == -1) {
                piVar7 = __errno_location();
                uVar6 = *(undefined8 *)(lVar10 + 0x50);
                pcVar9 = "%s: Can\'t get flags for %s";
              }
              else {
                local_1020 = local_1020 | 0x41;
                iVar1 = ioctl(param_2,0x8914,pcVar9);
                if (iVar1 != -1) {
                  FUN_00106b00(local_1048);
                  *(uint *)(lVar10 + 0x30) = *(uint *)(lVar10 + 0x30) | 4;
                  FUN_0010f07c(param_1);
                  return 1;
                }
                piVar7 = __errno_location();
                pcVar9 = "%s: Can\'t set flags for %s";
                uVar6 = *(undefined8 *)(lVar10 + 0x50);
              }
              FUN_0011b094(param0,0x100,*piVar7,pcVar9,param_3,uVar6);
              FUN_00107bb8(param_1,param_2,local_1048,param_3,*(undefined8 *)(lVar10 + 0x50));
              goto LAB_00108ed8;
            }
            pcVar9 = *(char **)(lVar10 + 0x50);
          }
          FUN_00107bb8(param_1,param_2,local_1048,param_3,pcVar9);
          goto LAB_00108dfc;
        }
        if (iVar1 != -1) {
          uVar6 = nl_geterror(-iVar1);
          pcVar8 = "%s: nl_wait_for_ack failed adding %s interface: %s";
          goto LAB_00108f24;
        }
LAB_00108eac:
        param3 = param3 + 1;
        nlmsg_free(lVar4);
      } while (param3 != 0xffffffff);
      snprintf(param0,0x100,"%s: No free monN interfaces",param_3);
LAB_00108ed8:
      iVar1 = -1;
      FUN_00106b00(local_1048);
    }
  }
  return iVar1;
}

