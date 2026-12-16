// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41baa78c、FUN_41baa6b0、FUN_41baaca0、FUN_41baae7c、QVariant::~QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baaeb8
// 地址：0x41baaeb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41baaeb8(QDataStream *param_1,uint *param_2)

{
  uint uVar1;
  QVariant *this;
  uint uVar2;
  undefined4 uVar3;
  uint local_34;
  undefined4 local_30 [2];
  undefined4 local_28;

  local_34 = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  FUN_41baa78c((QVariant *)local_30);
  FUN_41baa6b0((QVariant *)local_30);
  FUN_41baa6b0(&local_34);
  QDataStream::operator>>(param_1,&local_34);
  uVar1 = *param_2;
  uVar3 = 0;
  uVar2 = *(uint *)(uVar1 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)local_34) {
    uVar3 = 8;
    uVar2 = local_34;
  }
  else if (((-1 < *(char *)(uVar1 + 0xb)) && ((int)local_34 < *(int *)(uVar1 + 4))) &&
          ((int)local_34 < (int)uVar2 >> 1)) {
    uVar3 = 8;
    uVar2 = local_34;
  }
  FUN_41baaca0(param_2,local_34,uVar2,uVar3);
  for (uVar2 = 0; uVar2 < local_34; uVar2 = uVar2 + 1) {
    local_28 = 0x80000000;
    local_30[0] = 0;
    operator>>(param_1,(QVariant *)local_30);
    this = (QVariant *)FUN_41baae7c(param_2,uVar2);
    QVariant::operator=(this,(QVariant *)local_30);
    QVariant::~QVariant((QVariant *)local_30);
  }
  return param_1;
}
