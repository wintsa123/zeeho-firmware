// 功能：实现 xmlNanoFTPRead：查询、读取或获取所需数据；调用 recv、__xmlIOErr、xmlNanoFTPCloseConnection，使用字符串 "recv failed"，并访问全局量 LAB_00069fa0，根据条件分支处理。
// 名称：xmlNanoFTPRead
// 地址：0x69f68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

ssize_t xmlNanoFTPRead(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;

  if (param_1 == 0) {
LAB_00069fa0:
    sVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0xa0) != -1) {
      if (param_2 == (void *)0x0) goto LAB_00069fa0;
      if (0 < (int)param_3) {
        sVar1 = recv(*(int *)(param_1 + 0xa0),param_2,param_3,0);
        if (0 < sVar1) {
          return sVar1;
        }
        if (sVar1 != 0) {
          __xmlIOErr(9,0,"recv failed");
        }
        xmlNanoFTPCloseConnection(param_1);
        return sVar1;
      }
    }
    sVar1 = 0;
  }
  return sVar1;
}
