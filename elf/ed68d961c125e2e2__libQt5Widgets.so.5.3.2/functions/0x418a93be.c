// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_418ba68e、FUN_418ba79c、QCss::Parser::Parser、QObject::QObject，操作全局量 DAT_41a279ac、PTR_LAB_418a8d36_1_41a28e58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a93be
// 地址：0x418a93be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a93be(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QObject *this;

  puVar1 = operator_new(0xe4);
  FUN_418ba68e();
  *puVar1 = &DAT_41a279ac;
  FUN_418ba79c(param_1,puVar1);
  param_1[3] = param_2;
  *param_1 = &PTR_LAB_418a8d36_1_41a28e58;
  param_1[4] = 1;
  QCss::Parser::Parser((Parser *)(param_1 + 5));
  DAT_41a3a5f4 = DAT_41a3a5f4 + 1;
  if (DAT_41a3a5f4 == 1) {
    this = operator_new(0x20);
    QObject::QObject(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_418a8d4c_1_41a28eec;
    DAT_41a3a5f8 = this;
    *(undefined4 **)(this + 8) = &QHashData::shared_null;
    *(undefined4 **)(this + 0xc) = &QHashData::shared_null;
    *(undefined4 **)(this + 0x10) = &QHashData::shared_null;
    *(undefined4 **)(this + 0x14) = &QHashData::shared_null;
    *(undefined4 **)(this + 0x18) = &QHashData::shared_null;
    *(undefined4 **)(this + 0x1c) = &QHashData::shared_null;
  }
  return param_1;
}
