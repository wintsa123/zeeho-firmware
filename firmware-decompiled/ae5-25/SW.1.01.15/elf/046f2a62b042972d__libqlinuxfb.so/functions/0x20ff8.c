// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_00020ff8
// 地址：0x20ff8
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_00020ff8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_00020fec(param_2,0,param_3,&__DT_PLTGOT,param_4);
    iVar2 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    memset((void *)(iVar1 + iVar2),0,param_2 << 2);
  }
  return param_1;
}
