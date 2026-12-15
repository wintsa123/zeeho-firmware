// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_warn、IDirectFBEventBuffer_Construct、pthread_mutex_lock、direct_messages_error，使用字符串 "IDirectFB_CreateInputEventBuffer"，并访问全局量 LAB_000349e0_1，根据条件分支处理。
// 名称：FUN_00034a94
// 地址：0x34a94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00034a94(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int *local_28;
  undefined4 local_24;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0x192fa3ac;
  }
  if (param_4 == (int *)0x0) {
    return 0x192fa3b1;
  }
  local_2c = direct_calloc(1,0x40);
  if (local_2c == 0) {
    direct_messages_warn("IDirectFB_CreateInputEventBuffer","idirectfb.c",0x536,"out of memory");
  }
  if (param_3 == 0) {
    puVar3 = &LAB_000349e0_1;
  }
  else {
    puVar3 = &LAB_000349bc_1;
  }
  iVar5 = IDirectFBEventBuffer_Construct(local_2c,puVar3,iVar5);
  if (iVar5 == 0) {
    local_28 = &local_2c;
    local_24 = param_2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0bac);
    iVar2 = direct_calloc(1,0x14);
    if ((iVar2 == 0) &&
       (direct_messages_warn("containers_add_input_eventbuffer","idirectfb.c",0xf0,"out of memory"),
       -1 < *direct_config << 0x1c)) {
      direct_messages_error("Can not allocate memory! in %s\n","containers_add_input_eventbuffer");
    }
    iVar1 = DAT_000c0bc4;
    iVar4 = *local_28;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0xc) = local_24;
    *(int *)(iVar2 + 0x10) = iVar4;
    if (iVar1 == 0) {
      *(int *)(iVar2 + 8) = iVar2;
      DAT_000c0bc4 = iVar2;
    }
    else {
      iVar4 = *(int *)(iVar1 + 8);
      *(int *)(iVar2 + 8) = iVar4;
      *(int *)(iVar1 + 8) = iVar2;
      *(int *)(iVar4 + 4) = iVar2;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0bac);
    dfb_input_enumerate_devices(0x3444d,&local_28,param_2);
    *param_4 = local_2c;
  }
  return iVar5;
}
