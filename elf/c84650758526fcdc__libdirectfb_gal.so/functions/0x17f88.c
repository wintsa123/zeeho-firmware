// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoHAL_QueryChipIdentity、gcoOS_GetBaseAddress、memset，使用字符串 "Failed to get the configuration file. "，并访问全局量 LAB_00018074，根据条件分支处理。
// 名称：FUN_00017f88
// 地址：0x17f88
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f88(undefined4 param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_24 [2];

  local_24[0] = 0;
  gcoHAL_GetHardwareType(0,local_24);
  gcoHAL_SetHardwareType(0,2);
  iVar1 = gcoHAL_QueryChipIdentity(param_3[3],param_4 + 4,param_4 + 8,param_4 + 0xc,param_4 + 0x10);
  if ((iVar1 < 0) || (iVar1 = gcoOS_GetBaseAddress(param_3[2],param_4 + 0x14), iVar1 < 0)) {
joined_r0x00017fcc:
    if (local_24[0] != 2) {
      gcoHAL_SetHardwareType(0);
    }
    return 0x192fa3aa;
  }
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0;
  memset((void *)(param_4 + 0x30),0,0x400);
  iVar1 = gal_config_init(param_4,param_4 + 0x430);
  if (iVar1 != 0) {
    if ((*direct_config & 8) == 0) {
      direct_messages_error("Failed to get the configuration file.\n");
    }
    goto joined_r0x00017fcc;
  }
  *(undefined2 *)(param_4 + 0x124fc) = 0;
  *(undefined4 *)(_FlushPendingPrimitives + param_4) = 0x640;
  if (local_24[0] != 2) {
    gcoHAL_SetHardwareType();
  }
  uVar2 = *(uint *)(param_4 + 4);
  if (uVar2 == 0x530) {
    builtin_strncpy(param_2,"GC530",6);
    goto LAB_00018074;
  }
  if (uVar2 < 0x531) {
    if (uVar2 == 0x410) {
      builtin_strncpy(param_2,"GC410",6);
      goto LAB_00018074;
    }
    if (uVar2 < 0x411) {
      if (uVar2 == 0x300) {
        builtin_strncpy(param_2,"GC300",6);
        goto LAB_00018074;
      }
      if (uVar2 == 0x400) {
        builtin_strncpy(param_2,"GC400",6);
        goto LAB_00018074;
      }
    }
    else {
      if (uVar2 == 0x450) {
        builtin_strncpy(param_2,"GC450",6);
        goto LAB_00018074;
      }
      if (uVar2 == 0x500) {
        builtin_strncpy(param_2,"GC500",6);
        goto LAB_00018074;
      }
    }
  }
  else {
    if (uVar2 == 0x800) {
      builtin_strncpy(param_2,"GC800",6);
      goto LAB_00018074;
    }
    if (uVar2 < 0x801) {
      if (uVar2 == 0x600) {
        builtin_strncpy(param_2,"GC600",6);
        goto LAB_00018074;
      }
      if (uVar2 == 0x700) {
        builtin_strncpy(param_2,"GC700",6);
        goto LAB_00018074;
      }
    }
    else if (uVar2 == 0x1000) {
      builtin_strncpy(param_2,"GC1000",7);
      goto LAB_00018074;
    }
  }
  builtin_strncpy(param_2,"unknown chip model",0x13);
LAB_00018074:
  param_2[0x74] = '\x1f';
  param_2[0x75] = '\0';
  param_2[0x76] = '\v';
  param_2[0x77] = '\0';
  param_2[0x78] = -1;
  param_2[0x79] = 't';
  param_2[0x7a] = '@';
  param_2[0x7b] = '\0';
  builtin_strncpy(param_2 + 0x30,"Vivante",8);
  param_2[0x70] = '\x03';
  param_2[0x71] = '\0';
  param_2[0x72] = '\0';
  param_2[0x73] = '\0';
  param_2[0x7c] = '?';
  param_2[0x7d] = '\0';
  param_2[0x7e] = '\0';
  param_2[0x7f] = '\0';
  param_2[0x84] = '@';
  param_2[0x85] = '\0';
  param_2[0x86] = '\0';
  param_2[0x87] = '\0';
  param_2[0x88] = '\x10';
  param_2[0x89] = '\0';
  param_2[0x8a] = '\0';
  param_2[0x8b] = '\0';
  dfb_surface_pool_initialize(*param_3,&galSurfacePoolFuncs,param_4 + 0x18);
  return 0;
}
