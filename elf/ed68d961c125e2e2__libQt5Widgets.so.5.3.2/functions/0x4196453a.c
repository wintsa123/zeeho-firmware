// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QWidget::pos、FUN_41873984，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4196453a
// 地址：0x4196453a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4196453a(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_30 [8];
  float local_28;
  float local_24;

  fVar3 = *param_2;
  fVar2 = param_2[1];
  for (; (param_3 != 0 && (iVar1 = FUN_4186e0fe(param_1 + 0xfc), param_3 != iVar1));
      param_3 = *(int *)(*(int *)(param_3 + 4) + 8)) {
    QWidget::pos();
    FUN_41873984(&local_28,auStack_30);
    fVar3 = fVar3 - local_28;
    fVar2 = fVar2 - local_24;
  }
  return CONCAT44(fVar2,fVar3);
}
