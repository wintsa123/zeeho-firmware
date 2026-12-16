// 功能：实现 socketPair：处理相关业务逻辑；调用 CarbitECSDK::SockUtil::socketPair、socketpair、__errno_location、ecLog，使用字符串 "ERROR"，根据条件分支处理，返回处理结果。
// 名称：socketPair
// 地址：0x193580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::socketPair(int*) */

undefined4 CarbitECSDK::SockUtil::socketPair(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = socketpair(1,1,0,param_1);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    ecLog(1,4,"ERROR","[SockUtil]socketPair failed: %d",*piVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
