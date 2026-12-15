// 功能：实现 gcoOS_StrNCmp：处理相关业务逻辑；调用 strncmp，根据条件分支处理，返回处理结果。
// 名称：gcoOS_StrNCmp
// 地址：0x3625c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrNCmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strncmp(param_1,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 < 1) {
      uVar2 = 10;
    }
    else {
      uVar2 = 9;
    }
  }
  return uVar2;
}
