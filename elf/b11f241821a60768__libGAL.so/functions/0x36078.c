// 功能：实现 gcoOS_Seek：处理相关业务逻辑；调用 fseek，根据条件分支处理，返回处理结果。
// 名称：gcoOS_Seek
// 地址：0x36078
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Seek(undefined4 param_1,FILE *param_2,long param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_4 != 1) && (param_4 != 2)) && (param_4 != 0)) {
    return 0;
  }
  iVar1 = fseek(param_2,param_3,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
