// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Done_Size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b08c
// 地址：0x4b08c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004b08c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = (code *)param_3[0x2c];
  *(undefined4 *)(param_1 + 8) = param_2;
  iVar1 = (*pcVar2)(param_2,*param_3,param_3[0x2b],param_1 + 0xc);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x58) != 0) {
      FT_Done_Size();
    }
  }
  return iVar1;
}
