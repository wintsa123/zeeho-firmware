// 功能：QString 重置辅助：目标非 shared_null 时先置为 shared_null，再析构原字符串。
// 名称：FUN_00154de4
// 地址：0x154de4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00154de4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_c;
  undefined4 uStack_8;

  local_c = (undefined4 *)*param_1;
  if (local_c != &QArrayData::shared_null) {
    *param_1 = &QArrayData::shared_null;
    uStack_8 = param_3;
    QString::~QString((QString *)&local_c);
  }
  return;
}
