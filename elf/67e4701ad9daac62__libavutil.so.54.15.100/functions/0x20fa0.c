// 功能：实现 av_frame_get_side_data：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x194。
// 名称：av_frame_get_side_data
// 地址：0x20fa0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_frame_get_side_data(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x194)) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 400) + -4);
    do {
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*(int *)*puVar1 == param_2) {
        return (int *)*puVar1;
      }
    } while (*(int *)(param_1 + 0x194) != iVar2);
  }
  return (int *)0x0;
}
