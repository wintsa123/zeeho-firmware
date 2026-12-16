// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_41b06400、FUN_41b06634、FUN_41b061b8、QIODevice::readLine，操作全局量 LAB_41b06ee4、LAB_41b06eac，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b06e64
// 地址：0x41b06e64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b06e64(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];

  if (param_2 == 0) {
    return 1;
  }
  QByteArray::QByteArray((QByteArray *)&local_3c,200,'\0');
  local_24[0] = 0;
  local_38 = &QArrayData::shared_null;
  if (param_1 == (char *)0x0) {
LAB_41b06ee4:
    iVar1 = FUN_41b06400(param_1,param_2,local_24,&local_38,&local_34,&local_30,&local_2c,&local_28)
    ;
    if (iVar1 != 0) {
      uVar3 = FUN_41b06634(param_1,param_2,local_24,&local_38,local_34,local_30,local_2c,local_28,
                           param_3);
      goto LAB_41b06eac;
    }
  }
  else {
    FUN_41b061b8((QByteArray *)&local_3c);
    iVar1 = QIODevice::readLine(param_1,(longlong)*(int *)(local_3c + 4));
    if (-1 < iVar1) {
      iVar2 = QByteArray::indexOf((char *)&local_3c,0x41bca714);
      if (iVar2 == 0) goto LAB_41b06ee4;
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        QIODevice::ungetChar((char)param_1);
      }
    }
  }
  uVar3 = 0;
LAB_41b06eac:
  FUN_41adc2cc(&local_38);
  FUN_41adc2cc((QByteArray *)&local_3c);
  return uVar3;
}
