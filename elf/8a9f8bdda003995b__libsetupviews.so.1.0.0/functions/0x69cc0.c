// 功能：QModelIndex::data：索引无有效模型时返回空 QVariant（类型 0x80000000），否则调用模型虚表 +0x48 取指定角色数据。
// 名称：data
// 地址：0x69cc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QModelIndex::data(int) const */

int QModelIndex::data(int param_1)

{
  int in_r1;

  if (*(int **)(in_r1 + 0xc) == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    (**(code **)(**(int **)(in_r1 + 0xc) + 0x48))();
  }
  return param_1;
}
