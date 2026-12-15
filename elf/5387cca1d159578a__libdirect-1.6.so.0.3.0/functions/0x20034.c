// 功能：实现 direct_sigaction：处理相关业务逻辑；调用 sigaction、__errno_location、errno2result，根据条件分支处理，返回处理结果。
// 名称：direct_sigaction
// 地址：0x20034
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_sigaction(int param_1,sigaction *param_2,sigaction *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = sigaction(param_1,param_2,param_3);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
