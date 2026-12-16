// 功能：实现 gcoOS_CloseFD：清理、释放相关资源或注销对象；调用 close，根据条件分支处理，返回处理结果。
// 名称：gcoOS_CloseFD
// 地址：0x35d78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_CloseFD(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = close(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
