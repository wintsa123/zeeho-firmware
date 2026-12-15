// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::isEmpty、QTransform::type、FUN_4187385a、QRegion::translate、QTransform::map，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4188aa28
// 地址：0x4188aa28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188aa28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20 [4];

  iVar1 = QRegion::isEmpty();
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1f) < 0) {
      iVar1 = QTransform::type();
      if (iVar1 < 2) {
        iVar1 = FUN_4187385a(*(undefined4 *)(param_1 + 0x34));
        FUN_4187385a(*(undefined4 *)(param_1 + 0x38));
        QRegion::translate(param_1 + 0xc,iVar1);
      }
      else {
        QTransform::map((QRegion *)local_20);
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = local_20[0];
        local_20[0] = uVar2;
        QRegion::~QRegion((QRegion *)local_20);
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1e) < 0) {
      QRegion::operator&=((QRegion *)(param_1 + 0xc),(QRegion *)(param_1 + 0x20));
      iVar1 = QRegion::isEmpty();
      if (iVar1 != 0) {
        QRegion::boundingRect();
        local_40 = local_30;
        local_3c = local_2c;
        local_38 = 1;
        uStack_34 = 1;
        FUN_41876a1c(local_20,&local_40,&local_38);
        QRegion::QRegion((QRegion *)&local_44,local_20,0);
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = local_44;
        local_44 = uVar2;
        QRegion::~QRegion((QRegion *)&local_44);
      }
    }
  }
  return;
}
