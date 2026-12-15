// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QArrayData::allocate、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194b014
// 地址：0x4194b014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194b014(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(8,4,param_2,0,param_4);
    iVar2 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    memset((void *)(iVar1 + iVar2),0,param_2 << 3);
  }
  return param_1;
}
