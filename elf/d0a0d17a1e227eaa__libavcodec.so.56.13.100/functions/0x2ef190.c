// 功能：实现 thunk_FUN_002cc0e8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：thunk_FUN_002cc0e8
// 地址：0x2ef190
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void thunk_FUN_002cc0e8(int *param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6
                       ,int param_7)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;

  if (0 < param_7) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *param_1 = (*param_2 | *param_3) - ((*param_2 ^ *param_3) >> 1 & 0x7f7f7f7f);
      puVar2 = param_2 + 1;
      param_2 = (uint *)((int)param_2 + param_5);
      puVar1 = param_3 + 1;
      param_3 = (uint *)((int)param_3 + param_6);
      param_1[1] = (*puVar2 | *puVar1) - ((*puVar2 ^ *puVar1) >> 1 & 0x7f7f7f7f);
      param_1 = (int *)((int)param_1 + param_4);
    } while (param_7 != iVar3);
  }
  return;
}
