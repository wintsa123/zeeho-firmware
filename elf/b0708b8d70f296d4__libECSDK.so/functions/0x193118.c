// 功能：实现 send：设置、写入或发送数据；调用 CarbitECSDK::SockUtil::send、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：send
// 地址：0x193118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::send(int, void const*, unsigned int, int*, bool) */

int CarbitECSDK::SockUtil::send(int param_1,void *param_2,uint param_3,int *param_4,bool param_5)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  void *__buf;
  int *piVar5;
  int local_2c [2];

  local_2c[0] = 0;
  piVar5 = local_2c;
  if (param_4 != (int *)0x0) {
    piVar5 = param_4;
  }
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    piVar1 = __errno_location();
    iVar4 = 0;
    __buf = param_2;
    do {
      while( true ) {
        sVar2 = ::send(param_1,__buf,param_3,0);
        iVar3 = *piVar1;
        *piVar5 = iVar3;
        if (0 < sVar2) break;
        if (sVar2 == 0 || iVar3 != 4) {
          return -1;
        }
      }
      iVar4 = iVar4 + sVar2;
      param_3 = param_3 - sVar2;
      __buf = (void *)((int)param_2 + iVar4);
      if (!param_5) {
        return sVar2;
      }
    } while (param_3 != 0);
  }
  return iVar4;
}
