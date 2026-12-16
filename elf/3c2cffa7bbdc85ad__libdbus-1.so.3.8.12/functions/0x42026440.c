// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_pending_call_allocate_data_slot、dbus_malloc0、dbus_pending_call_free_data_slot、FUN_420298f0、dbus_free，操作全局量 DAT_420493fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42026440
// 地址：0x42026440
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42026440(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 25000;
  if (param_2 != -1) {
    iVar3 = param_2;
  }
  iVar1 = dbus_pending_call_allocate_data_slot(&DAT_420493fc);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = dbus_malloc0(0x28);
    if (iVar2 == 0) {
      dbus_pending_call_free_data_slot(&DAT_420493fc);
    }
    else {
      if (iVar3 == 0x7fffffff) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      else {
        iVar3 = FUN_420298f0(iVar3,param_3,iVar2,0);
        if (iVar3 == 0) {
          dbus_pending_call_free_data_slot(&DAT_420493fc);
          dbus_free(iVar2);
          return 0;
        }
        *(int *)(iVar2 + 0x18) = iVar3;
      }
      FUN_4202e95c(iVar2);
      *(undefined4 *)(iVar2 + 0x10) = param_1;
      FUN_420197b4(param_1);
      FUN_4202b894(iVar2 + 4);
    }
  }
  return iVar2;
}
