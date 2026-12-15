// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::isNull、QPixmap::size、FUN_41b00ada、FUN_41b01cc4、FUN_41ad6ade，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b00c0a
// 地址：0x41b00c0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b00c0a(int param_1,QPixmap *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QPixmap *this;
  undefined1 auStack_5c [8];
  undefined4 *local_54 [6];
  undefined4 *local_3c;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = QPixmap::isNull(param_2);
  if (iVar1 == 0) {
    QPixmap::size();
    this = (QPixmap *)FUN_41b00ada(param_1,(QPixmap *)local_54,param_3,param_4);
    if (this != (QPixmap *)0x0) {
      QPixmap::size();
      iVar1 = FUN_41b01cc4(this + 0x1c,auStack_5c);
      if (iVar1 != 0) {
        QPixmap::operator=(this,param_2);
        local_54[0] = *(undefined4 **)(this + 0x18);
        if (local_54[0] == &QArrayData::shared_null) {
          return;
        }
        *(undefined4 **)(this + 0x18) = &QArrayData::shared_null;
        FUN_41ad6ade((QPixmap *)local_54);
        return;
      }
    }
    QPixmap::QPixmap((QPixmap *)local_54,param_2);
    local_3c = &QArrayData::shared_null;
    QPixmap::size();
    local_30 = param_3;
    uStack_2c = param_4;
    FUN_41b025e0(param_1 + 4,(QPixmap *)local_54);
    FUN_41b02410((QPixmap *)local_54);
  }
  return;
}
