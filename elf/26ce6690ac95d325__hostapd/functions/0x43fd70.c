// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043fd70
// address: 0x43fd70
// body: available
// range: 0x43fd70-0x4400e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0043fd70(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  int *piVar3;
  char *pcVar4;
  void *__ptr_00;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  char acStack_60 [16];
  char local_50 [40];
  sockaddr local_28;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  __ptr = (undefined8 *)FUN_00429770(0x58);
  if (__ptr == (undefined8 *)0x0) {
    puts("Could not allocate memory for hostapd driver data");
    return (undefined8 *)0x0;
  }
  *(undefined8 *)((long)__ptr + 0x1c) = 0xffffffffffffffff;
  puVar2 = *(undefined8 **)(param_2 + 0x10);
  *__ptr = param_1;
  pcVar4 = (char *)(__ptr + 1);
  uVar7 = puVar2[1];
  __ptr[1] = *puVar2;
  __ptr[2] = uVar7;
  *(undefined1 *)(__ptr + 3) = *(undefined1 *)(puVar2 + 2);
  iVar1 = socket(2,2,0);
  *(int *)(__ptr + 4) = iVar1;
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00427ff0(5,"socket[PF_INET,SOCK_DGRAM]: %s",pcVar4);
    goto LAB_0043fe14;
  }
  iVar1 = FUN_0043fc50(__ptr,0x22,1);
  if (iVar1 == 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x38);
    iVar1 = socket(0x11,3,0x300);
    *(int *)((long)__ptr + 0x1c) = iVar1;
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      pcVar6 = "socket[PF_PACKET,SOCK_RAW]: %s";
      goto LAB_0043fe44;
    }
    iVar1 = FUN_00425dfc(iVar1,&LAB_004400e8,__ptr,0);
    if (iVar1 == 0) {
      local_50[0] = '\0';
      local_50[1] = '\0';
      local_50[2] = '\0';
      local_50[3] = '\0';
      local_50[4] = '\0';
      local_50[5] = '\0';
      local_50[6] = '\0';
      local_50[7] = '\0';
      local_50[8] = '\0';
      local_50[9] = '\0';
      local_50[10] = '\0';
      local_50[0xb] = '\0';
      local_50[0xc] = '\0';
      local_50[0xd] = '\0';
      local_50[0xe] = '\0';
      local_50[0xf] = '\0';
      local_50[0x10] = '\0';
      local_50[0x11] = '\0';
      local_50[0x12] = '\0';
      local_50[0x13] = '\0';
      local_50[0x14] = '\0';
      local_50[0x15] = '\0';
      local_50[0x16] = '\0';
      local_50[0x17] = '\0';
      local_50[0x18] = '\0';
      local_50[0x19] = '\0';
      local_50[0x1a] = '\0';
      local_50[0x1b] = '\0';
      local_50[0x1c] = '\0';
      local_50[0x1d] = '\0';
      local_50[0x1e] = '\0';
      local_50[0x1f] = '\0';
      local_50[0x20] = '\0';
      local_50[0x21] = '\0';
      local_50[0x22] = '\0';
      local_50[0x23] = '\0';
      local_50[0x24] = '\0';
      local_50[0x25] = '\0';
      local_50[0x26] = '\0';
      local_50[0x27] = '\0';
      snprintf(local_50,0x10,"%sap",pcVar4);
      iVar1 = ioctl(*(int *)((long)__ptr + 0x1c),0x8933,local_50);
      if (iVar1 != 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        pcVar6 = "ioctl(SIOCGIFINDEX): %s";
        goto LAB_0043fe44;
      }
      snprintf(acStack_60,0x10,"%sap",pcVar4);
      iVar1 = FUN_00455544(*(undefined4 *)(__ptr + 4),acStack_60,1);
      if (-1 < iVar1) {
        local_28.sa_family = 0;
        local_28.sa_data[0] = '\0';
        local_28.sa_data[1] = '\0';
        local_28.sa_data[2] = '\0';
        local_28.sa_data[3] = '\0';
        local_28.sa_data[4] = '\0';
        local_28.sa_data[5] = '\0';
        local_28.sa_data[6] = '\0';
        local_28.sa_data[7] = '\0';
        local_28.sa_data[8] = '\0';
        local_28.sa_data[9] = '\0';
        local_28.sa_data[10] = '\0';
        local_28.sa_data[0xb] = '\0';
        local_28.sa_data[0xc] = '\0';
        local_28.sa_data[0xd] = '\0';
        local_18 = 0;
        uStack_16 = 0;
        uStack_14 = 0;
        local_10 = 0;
        local_8 = 0;
        FUN_0042977c(&local_28,acStack_60,0x10);
        local_18 = 0x8f2;
        uStack_16 = 0;
        iVar1 = ioctl(*(int *)(__ptr + 4),0x8922,&local_28);
        if (iVar1 != 0) {
          piVar3 = __errno_location();
          pcVar6 = strerror(*piVar3);
          FUN_00427ff0(3,
                       "Setting MTU failed - trying to survive with current value: ioctl[SIOCSIFMTU]: %s"
                       ,pcVar6);
        }
        uStack_16 = 0;
        local_28.sa_data[0] = '\0';
        local_28.sa_data[1] = '\0';
        local_28.sa_data[6] = '\0';
        local_28.sa_data[7] = '\0';
        local_28.sa_data[8] = '\0';
        local_28.sa_data[9] = '\0';
        local_28.sa_data[10] = '\0';
        local_28.sa_data[0xb] = '\0';
        local_28.sa_data[0xc] = '\0';
        local_28.sa_data[0xd] = '\0';
        local_18 = 0;
        local_28.sa_family = 0x11;
        local_28.sa_data[2] = local_50[0x10];
        local_28.sa_data[3] = local_50[0x11];
        local_28.sa_data[4] = local_50[0x12];
        local_28.sa_data[5] = local_50[0x13];
        FUN_00427ff0(2,"Opening raw packet socket for ifindex %d");
        iVar1 = bind(*(int *)((long)__ptr + 0x1c),&local_28,0x14);
        if (iVar1 < 0) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          pcVar6 = "bind: %s";
          goto LAB_0043fe44;
        }
        iVar1 = FUN_00455700(*(undefined4 *)((long)__ptr + 0x1c),pcVar4,uVar7);
        if (iVar1 == 0) {
          *(undefined4 *)(__ptr + 6) = 0;
          __ptr_00 = (void *)FUN_00429770(0x42c);
          if (__ptr_00 != (void *)0x0) {
            local_28.sa_family = 0;
            local_28.sa_data[0] = '\0';
            local_28.sa_data[1] = '\0';
            local_28.sa_data[2] = '\0';
            local_28.sa_data[3] = '\0';
            local_28.sa_data[4] = '\0';
            local_28.sa_data[5] = '\0';
            local_28.sa_data[6] = '\0';
            local_28.sa_data[7] = '\0';
            local_28.sa_data[8] = '\0';
            local_28.sa_data[9] = '\0';
            local_28.sa_data[10] = '\0';
            local_28.sa_data[0xb] = '\0';
            local_28.sa_data[0xc] = '\0';
            local_28.sa_data[0xd] = '\0';
            local_18 = 0;
            uStack_16 = 0;
            uStack_14 = 0;
            local_10 = 0;
            FUN_0042977c(&local_28,pcVar4,0x10);
            local_10 = CONCAT62(local_10._2_6_,0x42c);
            local_18 = SUB82(__ptr_00,0);
            uStack_16 = (undefined2)((ulong)__ptr_00 >> 0x10);
            uStack_14 = (undefined4)((ulong)__ptr_00 >> 0x20);
            iVar1 = ioctl(*(int *)(__ptr + 4),0x8b0b,&local_28);
            if (iVar1 < 0) {
              piVar3 = __errno_location();
              pcVar4 = strerror(*piVar3);
              FUN_00427ff0(5,"ioctl[SIOCGIWRANGE]: %s",pcVar4);
            }
            else if ((0x237 < (ushort)local_10) && (0x11 < *(byte *)((long)__ptr_00 + 0x118))) {
              FUN_00427ff0(2,"SIOCGIWRANGE: WE(compiled)=%d WE(source)=%d enc_capa=0x%x",
                           *(byte *)((long)__ptr_00 + 0x118),*(undefined1 *)((long)__ptr_00 + 0x119)
                           ,*(undefined4 *)((long)__ptr_00 + 0x234));
              *(uint *)(__ptr + 6) = (uint)*(byte *)((long)__ptr_00 + 0x118);
            }
            free(__ptr_00);
          }
          puVar2 = (undefined8 *)FUN_00429770(0x18);
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = __ptr;
            puVar2[1] = FUN_00440454;
            lVar5 = FUN_004552f0();
            __ptr[5] = lVar5;
            if (lVar5 != 0) {
              return __ptr;
            }
            free(puVar2);
          }
        }
      }
    }
    else {
      FUN_00427ff0(5,"Could not register read socket");
    }
  }
  else {
    pcVar6 = "Could not enable hostapd mode for interface %s";
LAB_0043fe44:
    FUN_00427ff0(5,pcVar6,pcVar4);
  }
  close(*(int *)(__ptr + 4));
LAB_0043fe14:
  free(__ptr);
  return (undefined8 *)0x0;
}

