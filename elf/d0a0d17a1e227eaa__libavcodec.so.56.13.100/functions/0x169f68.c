// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015b01c，读写参数对象字段。
// 名称：FUN_00169f68
// 地址：0x169f68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00169f68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0015b01c();
  FUN_0015b01c(iVar1 + param_2 * 8,param_2);
  iVar1 = param_2 * 4 + 4;
  iVar3 = param_2 * 4 + param_1;
  iVar2 = param_1 + iVar1;
  *(undefined4 *)(param_1 + param_2 * 4) = 0x80808080;
  *(undefined4 *)(iVar3 + param_2) = 0x80808080;
  *(undefined4 *)(iVar3 + param_2 * 2) = 0x80808080;
  *(undefined4 *)(iVar3 + param_2 * 3) = 0x80808080;
  *(undefined4 *)(param_1 + iVar1) = 0x80808080;
  *(undefined4 *)(iVar2 + param_2) = 0x80808080;
  *(undefined4 *)(iVar2 + param_2 * 2) = 0x80808080;
  *(undefined4 *)(iVar2 + param_2 + param_2 * 2) = 0x80808080;
  return;
}
