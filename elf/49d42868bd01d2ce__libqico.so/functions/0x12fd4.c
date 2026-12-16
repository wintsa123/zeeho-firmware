// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_00012f5c、operator_new、QImage::QImage，根据条件分支处理。
// 名称：FUN_00012fd4
// 地址：0x12fd4
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_00012fd4(undefined4 *param_1,QImage *param_2)

{
  undefined4 *puVar1;
  QImage *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_00012f5c(param_1,0x7fffffff,1);
  }
  this = operator_new(0x10);
  QImage::QImage(this,param_2);
  *puVar1 = this;
  return;
}
