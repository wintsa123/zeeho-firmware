// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::exists、QString::startsWith、QPlatformPixmap::fromFile、QString::toLocal8Bit_helper、FUN_0001a930，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ad80
// 地址：0x1ad80
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int FUN_0001ad80(undefined4 param_1,QString *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  QArrayData *local_2c;
  undefined4 local_28;
  QArrayData *local_24;

  iVar1 = QFile::exists(param_2);
  if (((iVar1 == 0) || (param_4 != 0)) || (iVar1 = QString::startsWith(param_2,0x3a,1), iVar1 != 0))
  {
    iVar1 = QPlatformPixmap::fromFile(param_1,param_2,param_3,param_4);
  }
  else {
    local_28 = 1;
    QString::toLocal8Bit_helper
              ((QChar *)&local_2c,*(int *)(*(int *)param_2 + 0xc) + *(int *)param_2);
    local_24 = local_2c + *(int *)(local_2c + 0xc);
    iVar1 = FUN_0001a930(param_1,&local_28);
    if (iVar1 == 0) {
      iVar1 = QPlatformPixmap::fromFile(param_1,param_2,param_3,0);
    }
    iVar2 = FUN_0001a094(local_2c);
    if (iVar2 == 0) {
      QArrayData::deallocate(local_2c,1,4);
    }
  }
  return iVar1;
}
