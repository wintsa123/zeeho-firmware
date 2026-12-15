// 功能：实现 gcoOS_Socket：处理相关业务逻辑；调用 socket，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_Socket
// 地址：0x35d8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Socket(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = socket(param_2,param_3,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    *param_5 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
