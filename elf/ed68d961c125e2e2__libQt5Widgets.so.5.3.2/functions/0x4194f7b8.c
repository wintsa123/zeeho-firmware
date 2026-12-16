// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4194f766、FUN_4194c1d0、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194f7b8
// 地址：0x4194f7b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194f7b8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__s;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4194f766(param_2,0,param_3,&__DT_PLTGOT,param_4);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    __s = (void *)(*(int *)(iVar1 + 0xc) + iVar1);
    iVar1 = FUN_4194c1d0();
    memset(__s,0,iVar1 - (int)__s);
  }
  return param_1;
}
