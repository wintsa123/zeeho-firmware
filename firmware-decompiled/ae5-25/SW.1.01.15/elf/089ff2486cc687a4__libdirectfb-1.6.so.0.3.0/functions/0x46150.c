// 功能：功能未能确认；可见对 direct_calloc、direct_messages_warn 的调用。
// 名称：dfb_core_memory_permissions_add
// 地址：0x46150
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_core_memory_permissions_add(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = direct_calloc(1,0x1c,param_3,param_4,param_4);
  if (iVar1 == 0) {
    direct_messages_warn("dfb_core_memory_permissions_add","core.c",0x52f,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 0x10) = param_3;
  *(int *)(iVar1 + 0x18) = param_4;
  *(int *)(iVar1 + 0x14) = param_3 + param_4;
  direct_mutex_lock(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 100);
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 == 0) {
    *(int *)(iVar1 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    *(int *)(iVar2 + 8) = iVar1;
  }
  *(int *)(param_1 + 100) = iVar1;
  direct_mutex_unlock(param_1 + 0x68);
  *param_5 = iVar1;
  return 0;
}
