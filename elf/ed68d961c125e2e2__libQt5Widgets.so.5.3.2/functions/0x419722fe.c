// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、QTouchEvent::TouchPoint::TouchPoint、FUN_4196650c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419722fe
// 地址：0x419722fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_419722fe(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode(param_2,0x14,(QMapNodeBase *)0x4,false);
  *(uint *)(uVar1 + 0xc) = param_1[3];
  QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)(uVar1 + 0x10),(TouchPoint *)(param_1 + 4));
  FUN_4196650c(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)FUN_419722fe(param_1[1],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)FUN_419722fe(param_1[2],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
