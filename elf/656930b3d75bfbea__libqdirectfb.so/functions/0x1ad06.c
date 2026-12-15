// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b0a4、QImage::QImage、QImage::~QImage、DirectFBError，使用字符串 "Failed to lock image"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ad06
// 地址：0x1ad06
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001ad06(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  QImage aQStack_20 [12];
  undefined4 local_14;

  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x44))(*(int *)(param_1 + 8),3,&local_38,&local_34);
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x24))(*(int *)(param_1 + 8),&local_30);
    (**(code **)(*(int *)(param_1 + 8) + 0x14))(*(int *)(param_1 + 8),&uStack_2c);
    uVar2 = FUN_0001b0a4(local_30,uStack_2c);
    (**(code **)(*(int *)(param_1 + 8) + 0x1c))(*(int *)(param_1 + 8),&local_28,&uStack_24);
    QImage::QImage(aQStack_20,local_38,local_28,uStack_24,local_34,uVar2,0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = local_14;
    local_14 = uVar2;
    QImage::~QImage(aQStack_20);
  }
  else {
    DirectFBError("Failed to lock image",iVar1);
  }
  return param_1 + 0xc;
}
