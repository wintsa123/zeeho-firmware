// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004a9e7c
// address: 0x4a9e7c
// body: available
// range: 0x4a9e7c-0x4aa1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004a9e7c(undefined8 param_1,long param_2)

{
  int iVar1;
  void *__ptr;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 local_54;
  sockaddr local_50;
  undefined1 local_40 [18];
  undefined2 local_2e;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  __ptr = (void *)FUN_0041b438(0x40);
  if (__ptr == (void *)0x0) {
    FUN_004161dc(3,"Could not allocate memory for wired driver data");
    return (void *)0x0;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)((long)__ptr + 0x18) = param_1;
  FUN_0041b444(__ptr,uVar4,0x11);
  local_54 = 1;
  puVar6 = *(undefined4 **)(param_2 + 0x38);
  *(undefined4 *)((long)__ptr + 0x3c) = *(undefined4 *)(param_2 + 0x20);
  iVar1 = socket(0x11,3,0x8e88);
  *(int *)((long)__ptr + 0x20) = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar5 = "socket[PF_PACKET,SOCK_RAW]: %s";
  }
  else {
    iVar1 = FUN_0041bac0(iVar1,&LAB_004aa1f8,*(undefined8 *)((long)__ptr + 0x18),0);
    if (iVar1 != 0) {
LAB_004a9f40:
      pcVar3 = "Could not register read socket";
      uVar4 = 3;
LAB_004a9f4c:
      FUN_004161dc(uVar4,pcVar3);
      goto LAB_004a9f50;
    }
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    FUN_0041b444(&local_28,__ptr,0x10);
    iVar1 = ioctl(*(int *)((long)__ptr + 0x20),0x8933,&local_28);
    if (iVar1 == 0) {
      local_2e = 0;
      local_40._10_8_ = 0;
      local_40._0_2_ = 0x11;
      local_40._2_8_ = (local_18 & 0xffffffff) << 0x10;
      FUN_004161dc(2,"Opening raw packet socket for ifindex %d");
      iVar1 = bind(*(int *)((long)__ptr + 0x20),(sockaddr *)local_40,0x14);
      if (iVar1 < 0) {
LAB_004a9fec:
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        pcVar5 = "bind: %s";
      }
      else {
        iVar1 = FUN_004aa4e8(*(undefined4 *)((long)__ptr + 0x20),local_18 & 0xffffffff,&DAT_00500de8
                             ,1);
        if (iVar1 < 0) {
          pcVar3 = "wired: Failed to add multicast group membership";
          uVar4 = 5;
          goto LAB_004a9f4c;
        }
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_10 = 0;
        local_8 = 0;
        FUN_0041b444(&local_28,__ptr,0x10);
        iVar1 = ioctl(*(int *)((long)__ptr + 0x20),0x8927,&local_28);
        if (iVar1 == 0) {
          if ((short)local_18 != 1) {
            FUN_004161dc(3,"Invalid HW-addr family 0x%04x");
            goto LAB_004a9f50;
          }
          *puVar6 = local_18._2_4_;
          *(undefined4 *)((long)puVar6 + 2) = local_18._4_4_;
          iVar1 = socket(2,2,0x11);
          *(int *)((long)__ptr + 0x38) = iVar1;
          if (iVar1 < 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            pcVar5 = "socket call failed for dhcp: %s";
          }
          else {
            iVar1 = FUN_0041bac0(iVar1,&LAB_004a9d34,*(undefined8 *)((long)__ptr + 0x18),0);
            if (iVar1 != 0) goto LAB_004a9f40;
            local_50.sa_family = 2;
            local_50.sa_data[0] = '\0';
            local_50.sa_data[1] = 'C';
            local_50.sa_data[2] = '\0';
            local_50.sa_data[3] = '\0';
            local_50.sa_data[4] = '\0';
            local_50.sa_data[5] = '\0';
            local_50.sa_data[6] = '\0';
            local_50.sa_data[7] = '\0';
            local_50.sa_data[8] = '\0';
            local_50.sa_data[9] = '\0';
            local_50.sa_data[10] = '\0';
            local_50.sa_data[0xb] = '\0';
            local_50.sa_data[0xc] = '\0';
            local_50.sa_data[0xd] = '\0';
            iVar1 = setsockopt(*(int *)((long)__ptr + 0x38),1,2,&local_54,4);
            if (iVar1 == -1) {
              piVar2 = __errno_location();
              pcVar3 = strerror(*piVar2);
              pcVar5 = "setsockopt[SOL_SOCKET,SO_REUSEADDR]: %s";
            }
            else {
              iVar1 = setsockopt(*(int *)((long)__ptr + 0x38),1,6,&local_54,4);
              if (iVar1 == -1) {
                piVar2 = __errno_location();
                pcVar3 = strerror(*piVar2);
                pcVar5 = "setsockopt[SOL_SOCKET,SO_BROADCAST]: %s";
              }
              else {
                local_28 = 0;
                uStack_20 = 0;
                local_18 = 0;
                uStack_10 = 0;
                local_8 = 0;
                FUN_0041b444(&local_28,__ptr,0x10);
                iVar1 = setsockopt(*(int *)((long)__ptr + 0x38),1,0x19,&local_28,0x28);
                if (-1 < iVar1) {
                  iVar1 = bind(*(int *)((long)__ptr + 0x38),&local_50,0x10);
                  if (iVar1 != -1) {
                    return __ptr;
                  }
                  goto LAB_004a9fec;
                }
                piVar2 = __errno_location();
                pcVar3 = strerror(*piVar2);
                pcVar5 = "setsockopt[SOL_SOCKET,SO_BINDTODEVICE]: %s";
              }
            }
          }
        }
        else {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          pcVar5 = "ioctl(SIOCGIFHWADDR): %s";
        }
      }
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar5 = "ioctl(SIOCGIFINDEX): %s";
    }
  }
  FUN_004161dc(5,pcVar5,pcVar3);
LAB_004a9f50:
  free(__ptr);
  return (void *)0x0;
}

