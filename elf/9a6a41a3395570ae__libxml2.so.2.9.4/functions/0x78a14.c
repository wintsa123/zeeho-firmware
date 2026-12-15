// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send、__errno_location、__xmlIOErr、poll，使用字符串 "send failed "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00078a14
// 地址：0x78a14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00078a14(int *param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  pollfd local_28;

  if (param_3 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      while (sVar1 = send(*param_1,(void *)(param_2 + iVar3),param_3 - iVar3,0), sVar1 < 1) {
        if ((sVar1 == -1) && (piVar2 = __errno_location(), *piVar2 != 0xb)) {
          __xmlIOErr(10,0,"send failed\n");
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          return iVar3;
        }
        local_28.fd = *param_1;
        local_28.events = 4;
        poll(&local_28,1,60000);
        if (param_3 <= iVar3) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + sVar1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}
