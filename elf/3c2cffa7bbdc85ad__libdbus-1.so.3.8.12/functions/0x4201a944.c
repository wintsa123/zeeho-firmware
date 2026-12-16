// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420197b4、FUN_42019184、FUN_4202eac0、FUN_42029ca0、FUN_4202c668，操作全局量 LAB_4201a9a6、DAT_42049448，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201a944
// 地址：0x4201a944
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a944(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;

  FUN_420197b4();
  iVar3 = *(int *)(param_1 + 0x74);
  uVar2 = (uint)*(byte *)(param_1 + 0x88);
  pcVar4 = *(code **)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  *(int *)(param_1 + 0x74) = param_2;
  if ((uVar2 & 0x18) == 8) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_4201a9a6;
    while ((int)(uVar2 << 0x1e) < 0) {
      FUN_42019184(param_1);
      FUN_4202eac0(1);
LAB_4201a9a6:
      iVar1 = FUN_42029ca0(10);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x7c) == 0) {
          FUN_4202c668(&DAT_42049448,param_1);
        }
        else {
          FUN_4202bbd4(DAT_42049444);
          dbus_free(*(undefined4 *)(param_1 + 0x7c));
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        FUN_42029b98(10);
        FUN_4201a530(param_1);
      }
      uVar2 = (uint)*(byte *)(param_1 + 0x88);
    }
  }
  FUN_42019184(param_1);
  if (pcVar4 != (code *)0x0 && iVar3 != param_2) {
    (*pcVar4)(param_1,param_2,uVar5);
  }
  dbus_connection_unref(param_1);
  return;
}
