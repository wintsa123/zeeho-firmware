// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a3d0、FUN_0002a46a、QHashData::rehash、QHashData::allocateNode、FUN_0001f3dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a4c4
// 地址：0x2a4c4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_0002a4c4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  QVariant *this;
  int local_2c;
  undefined4 local_28 [2];
  undefined4 local_20;

  FUN_0002a3d0();
  piVar1 = (int *)FUN_0002a46a(param_1,param_2,&local_2c);
  iVar2 = *piVar1;
  if (iVar2 == *param_1) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar1 = (int *)FUN_0002a46a(param_1,param_2,&local_2c);
    }
    local_20 = 0x80000000;
    local_28[0] = 0;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar1;
    piVar3[1] = local_2c;
    this = (QVariant *)(piVar3 + 4);
    piVar3[2] = *param_2;
    FUN_0001f3dc();
    QVariant::QVariant(this,(QVariant *)local_28);
    iVar2 = *param_1;
    *piVar1 = (int)piVar3;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    QVariant::~QVariant((QVariant *)local_28);
  }
  else {
    this = (QVariant *)(iVar2 + 0x10);
  }
  return this;
}
