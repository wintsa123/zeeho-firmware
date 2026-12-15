// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::QImage、FUN_41b0591c、FUN_41b05c26、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b05e26
// 地址：0x41b05e26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b05e26(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_30;
  int iStack_2c;
  QImage aQStack_28 [16];

  QImage::QImage(aQStack_28);
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
    local_30 = iVar1;
    iStack_2c = iVar1;
    iVar1 = FUN_41b0591c(param_1,&local_30,&iStack_2c);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_41b05c26(param_1,local_30,iStack_2c,aQStack_28);
    }
    (**(code **)(*param_1 + 0x44))
              (param_1,*(code **)(*param_1 + 0x44),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  else {
    uVar2 = 0;
  }
  QImage::~QImage(aQStack_28);
  return uVar2;
}
