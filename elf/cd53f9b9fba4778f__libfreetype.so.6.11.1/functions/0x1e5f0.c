// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Outline_New、FT_Outline_Copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e5f0
// 地址：0x1e5f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001e5f0(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x48) == 0x6f75746c) {
    iVar1 = FT_Outline_New(*param_1,(int)*(short *)(param_2 + 0x6e),(int)*(short *)(param_2 + 0x6c),
                           param_1 + 5);
    if (iVar1 == 0) {
      FT_Outline_Copy(param_2 + 0x6c,param_1 + 5);
      return 0;
    }
  }
  else {
    iVar1 = 0x12;
  }
  return iVar1;
}
