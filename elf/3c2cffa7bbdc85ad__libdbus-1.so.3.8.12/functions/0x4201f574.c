// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202c6b8、dbus_free、thunk_FUN_4202c48c、FUN_4202c8cc，操作全局量 LAB_4201f586，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201f574
// 地址：0x4201f574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f574(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4202c6b8();
  if (iVar1 != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 == *param_1) {
        iVar2 = 0;
        if (param_2 == (undefined1 *)0x0) {
          dbus_free(*(undefined4 *)(iVar1 + 8));
          thunk_FUN_4202c48c(iVar1);
          break;
        }
LAB_4201f586:
        FUN_4202c8cc(*(undefined4 *)(param_2 + 0xc),**(undefined4 **)(iVar1 + 8),
                     (*(undefined4 **)(iVar1 + 8))[1],*param_2,param_4);
      }
      else if (param_2 != (undefined1 *)0x0) goto LAB_4201f586;
      dbus_free(*(undefined4 *)(iVar1 + 8));
      thunk_FUN_4202c48c(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  *param_1 = 0;
  return;
}
