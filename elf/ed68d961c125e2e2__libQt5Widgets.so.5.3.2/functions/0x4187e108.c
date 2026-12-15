// 功能：实现 qSmartMinSize：检查条件或比较数据并返回判断结果；调用 FUN_4187ea64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qSmartMinSize
// 地址：0x4187e108
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSmartMinSize(QSize const&, QSize const&, QSize const&, QSize const&, QSizePolicy const&) */

QSize * qSmartMinSize(QSize *param_1,QSize *param_2,QSize *param_3,QSize *param_4,
                     QSizePolicy *param_5)

{
  byte bVar1;
  int in_stack_00000004;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_28 = 0;
  local_24 = 0;
  bVar1 = *(byte *)(in_stack_00000004 + 2);
  if ((bVar1 & 0xf) != 0xd) {
    local_28 = *(int *)param_3;
    if ((int)((uint)bVar1 << 0x1d) < 0) {
    }
    else if (local_28 <= *(int *)param_2) {
      local_28 = *(int *)param_2;
    }
  }
  if (bVar1 >> 4 != 0xd) {
    local_24 = *(int *)(param_3 + 4);
    if ((int)((uint)(bVar1 >> 4) << 0x1d) < 0) {
    }
    else if (local_24 <= *(int *)(param_2 + 4)) {
      local_24 = *(int *)(param_2 + 4);
    }
  }
  if (*(int *)param_5 < local_28) {
    local_28 = *(int *)param_5;
  }
  else {
  }
  if (*(int *)(param_5 + 4) < local_24) {
    local_24 = *(int *)(param_5 + 4);
  }
  else {
  }
  if (0 < *(int *)param_4) {
    local_28 = *(int *)param_4;
  }
  if (0 < *(int *)(param_4 + 4)) {
    local_24 = *(int *)(param_4 + 4);
  }
  local_20 = 0;
  uStack_1c = 0;
  FUN_4187ea64(param_1,&local_28,&local_20);
  return param_1;
}
