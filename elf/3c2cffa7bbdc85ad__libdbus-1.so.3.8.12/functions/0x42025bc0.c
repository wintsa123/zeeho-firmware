// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42025744、FUN_4202bff8、path、FUN_420197b4、FUN_42019184，使用字符串 "Attempted to unregister path (path[0] = %s pa…"，并访问全局量 DAT_42036228，根据条件分支处理。
// 名称：FUN_42025bc0
// 地址：0x42025bc0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42025bc0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;

  local_1c = 1;
  local_18 = (code *)0x0;
  local_14 = 0;
  iVar1 = FUN_42025744(*(undefined4 *)(param_1 + 8),param_2,&local_1c,&local_18,&local_14);
  if (iVar1 == 0) {
    puVar2 = (undefined *)*param_2;
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_42036228;
      puVar3 = &DAT_42036228;
    }
    else {
      puVar3 = (undefined *)param_2[1];
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_42036228;
      }
    }
    FUN_4202bff8("Attempted to unregister path (path[0] = %s path[1] = %s) which isn\'t registered\n"
                 ,puVar2,puVar3);
  }
  uVar4 = *(undefined4 *)(param_1 + 4);
  FUN_420197b4(uVar4);
  FUN_42019184(uVar4);
  if (local_18 != (code *)0x0) {
    (*local_18)(uVar4,local_14);
  }
  dbus_connection_unref(uVar4);
  return;
}
