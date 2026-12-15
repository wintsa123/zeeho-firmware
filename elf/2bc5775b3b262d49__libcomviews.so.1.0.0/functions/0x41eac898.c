// 功能：Qt 信号槽分发器（IconGrid）：按槽索引把信号转发到 IconGrid::itemSelect 或 itemClickSlot。
// 名称：FUN_41eac898
// 地址：0x41eac898
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eac898(IconGrid *param_1,int param_2,int param_3,undefined4 *param_4)

{
  RefCount *local_14;
  int iStack_10;

  if (param_2 == 0) {
    iStack_10 = param_3;
    if (param_3 == 0) {
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      IconGrid::itemSelect(param_1,(QString *)&local_14);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      IconGrid::itemClickSlot(param_1,(QString *)&local_14);
    }
    QString::~QString((QString *)&local_14);
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == IconGrid::itemSelect)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
