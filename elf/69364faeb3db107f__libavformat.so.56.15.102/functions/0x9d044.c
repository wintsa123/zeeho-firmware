// 功能：实现 av_format_inject_global_side_data：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x530、0x2ac。
// 名称：av_format_inject_global_side_data
// 地址：0x9d044
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_format_inject_global_side_data(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0x530) + 4) = 1;
  if (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x1c);
    piVar3 = piVar2;
    do {
      piVar4 = piVar3 + 1;
      *(undefined4 *)(*piVar3 + 0x2ac) = 1;
      piVar3 = piVar4;
    } while (piVar2 + iVar1 != piVar4);
  }
  return;
}
