// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bcce、FUN_4198bcf2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41989af8
// 地址：0x41989af8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41989af8(int param_1)

{
  int iVar1;
  float fVar2;

  iVar1 = FUN_4198bcce(param_1 + 0x80);
  if (iVar1 == 0) {
    iVar1 = FUN_4198bcf2(param_1 + 0x80);
    fVar2 = *(float *)(iVar1 + 0x20);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x3c);
  }
  return fVar2;
}
