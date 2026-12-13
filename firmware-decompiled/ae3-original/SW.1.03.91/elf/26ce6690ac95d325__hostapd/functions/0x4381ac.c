// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004381ac
// address: 0x4381ac
// body: available
// range: 0x4381ac-0x4384cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004381ac(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  sockaddr local_50;
  undefined1 local_40 [18];
  undefined2 local_2e;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_64 = 1;
  puVar3 = (undefined8 *)FUN_00429770(0x20);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar3 = param_1;
  *(undefined8 *)((long)puVar3 + 0x14) = 0xffffffffffffffff;
  iVar2 = socket(2,2,0);
  *(int *)((long)puVar3 + 0x14) = iVar2;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    pcVar6 = "iapp_init - socket[PF_INET,SOCK_DGRAM]: %s";
  }
  else {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    FUN_0042977c(&local_28,param_2,0x10);
    iVar2 = ioctl(*(int *)((long)puVar3 + 0x14),0x8933,&local_28);
    uVar1 = local_18;
    if (iVar2 == 0) {
      iVar2 = ioctl(*(int *)((long)puVar3 + 0x14),0x8915,&local_28);
      if (iVar2 == 0) {
        if ((short)local_18 != 2) {
          pcVar5 = "IAPP: Invalid address family %i (SIOCGIFADDR)";
LAB_004382bc:
          FUN_00427ff0(3,pcVar5,(short)local_18);
          goto LAB_004382c4;
        }
        *(undefined4 *)((long)puVar3 + 0xc) = local_18._4_4_;
        iVar2 = ioctl(*(int *)((long)puVar3 + 0x14),0x8919,&local_28);
        if (iVar2 == 0) {
          if ((short)local_18 != 2) {
            pcVar5 = "Invalid address family %i (SIOCGIFBRDADDR)";
            goto LAB_004382bc;
          }
          inet_aton("224.0.1.178",(in_addr *)(puVar3 + 2));
          local_50.sa_data[10] = '\0';
          local_50.sa_data[0xb] = '\0';
          local_50.sa_data[0xc] = '\0';
          local_50.sa_data[0xd] = '\0';
          local_50.sa_family = 2;
          local_50.sa_data[0] = '\r';
          local_50.sa_data[1] = -0x43;
          local_50.sa_data[2] = '\0';
          local_50.sa_data[3] = '\0';
          local_50.sa_data[4] = '\0';
          local_50.sa_data[5] = '\0';
          local_50.sa_data[6] = '\0';
          local_50.sa_data[7] = '\0';
          local_50.sa_data[8] = '\0';
          local_50.sa_data[9] = '\0';
          iVar2 = setsockopt(*(int *)((long)puVar3 + 0x14),1,2,&local_64,4);
          if (iVar2 < 0) {
            piVar4 = __errno_location();
            pcVar5 = strerror(*piVar4);
            FUN_00427ff0(3,"iapp_init - setsockopt[UDP,SO_REUSEADDR]: %s",pcVar5);
          }
          iVar2 = bind(*(int *)((long)puVar3 + 0x14),&local_50,0x10);
          if (iVar2 < 0) {
            piVar4 = __errno_location();
            pcVar5 = strerror(*piVar4);
            pcVar6 = "iapp_init - bind[UDP]: %s";
          }
          else {
            local_60 = *(undefined4 *)(puVar3 + 2);
            local_5c = 0;
            iVar2 = setsockopt(*(int *)((long)puVar3 + 0x14),0,0x23,&local_60,0xc);
            if (iVar2 < 0) {
              piVar4 = __errno_location();
              pcVar5 = strerror(*piVar4);
              pcVar6 = "iapp_init - setsockopt[UDP,IP_ADD_MEMBERSHIP]: %s";
            }
            else {
              iVar2 = socket(0x11,3,0x300);
              *(int *)(puVar3 + 3) = iVar2;
              if (iVar2 < 0) {
                piVar4 = __errno_location();
                pcVar5 = strerror(*piVar4);
                pcVar6 = "iapp_init - socket[PF_PACKET,SOCK_RAW]: %s";
              }
              else {
                local_2e = 0;
                local_40._10_8_ = 0;
                local_40._0_2_ = 0x11;
                local_40._2_8_ = (uVar1 & 0xffffffff) << 0x10;
                iVar2 = bind(iVar2,(sockaddr *)local_40,0x14);
                if (-1 < iVar2) {
                  iVar2 = FUN_00425dfc(*(undefined4 *)((long)puVar3 + 0x14),&LAB_00437d5c,puVar3,0);
                  if (iVar2 == 0) {
                    FUN_00427ff0(3,"IEEE 802.11F (IAPP) using interface %s",param_2);
                    return puVar3;
                  }
                  FUN_00427ff0(3,"Could not register read socket for IAPP");
                  goto LAB_004382c4;
                }
                piVar4 = __errno_location();
                pcVar5 = strerror(*piVar4);
                pcVar6 = "iapp_init - bind[PACKET]: %s";
              }
            }
          }
        }
        else {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          pcVar6 = "iapp_init - ioctl(SIOCGIFBRDADDR): %s";
        }
      }
      else {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        pcVar6 = "iapp_init - ioctl(SIOCGIFADDR): %s";
      }
    }
    else {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      pcVar6 = "iapp_init - ioctl(SIOCGIFINDEX): %s";
    }
  }
  FUN_00427ff0(3,pcVar6,pcVar5);
LAB_004382c4:
  FUN_00438114(puVar3);
  return (undefined8 *)0x0;
}

