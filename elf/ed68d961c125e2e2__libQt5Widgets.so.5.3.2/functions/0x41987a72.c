// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41987a72
// 地址：0x41987a72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987a72(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  QHashData *pQVar1;
  undefined4 uVar2;
  QHashData *this;

  this = (QHashData *)*param_2;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    param_1[1] = this;
  }
  else {
    pQVar1 = (QHashData *)QHashData::firstNode(this);
    param_1[1] = pQVar1;
    if (this != pQVar1) {
      uVar2 = QHashData::firstNode((QHashData *)**(undefined4 **)(pQVar1 + 0xc));
      param_1[2] = uVar2;
    }
  }
  return param_1;
}
