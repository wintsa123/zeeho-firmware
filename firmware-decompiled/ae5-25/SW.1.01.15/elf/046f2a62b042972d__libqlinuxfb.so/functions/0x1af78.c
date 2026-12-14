// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::~QRegion，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001af78
// 地址：0x1af78
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001af78(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puStack_14;
  undefined4 uStack_10;

  puStack_14 = param_2;
  uStack_10 = param_3;
  (**(code **)(*param_1 + 0x60))
            ((QRegion *)&puStack_14,param_1,param_3,*(code **)(*param_1 + 0x60),param_1);
  if ((QRegion *)*param_2 != (QRegion *)0x0) {
    QRegion::operator=((QRegion *)*param_2,(QRegion *)&puStack_14);
  }
  QRegion::~QRegion((QRegion *)&puStack_14);
  return;
}
