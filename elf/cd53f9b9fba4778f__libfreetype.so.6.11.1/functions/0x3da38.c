// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003da38
// 地址：0x3da38
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003da38(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x9c);
  piVar3 = piVar2 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar3 <= piVar2) {
      return 0x8e;
    }
    if ((param_2 == *piVar2) && (piVar2[3] != 0)) break;
    piVar2 = piVar2 + 4;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = piVar2[3];
  }
  uVar1 = FT_Stream_Seek(param_3,piVar2[2]);
  return uVar1;
}
