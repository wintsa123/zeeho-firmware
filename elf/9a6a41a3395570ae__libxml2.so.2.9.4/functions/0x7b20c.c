// 功能：实现 xmlNanoFTPGetSocket：查询、读取或获取所需数据；调用 xmlNanoFTPGetConnection、builtin_strncpy、send、__xmlIOErr、FUN_0007987c，使用字符串 "TYPE I\r "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNanoFTPGetSocket
// 地址：0x7b20c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGetSocket(int param_1,char *param_2)

{
  int iVar1;
  ssize_t sVar2;
  size_t __n;
  char local_144 [299];
  undefined1 local_19;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((param_2 != (char *)0x0) || (*(int *)(param_1 + 0xc) != 0)) {
    iVar1 = xmlNanoFTPGetConnection(param_1);
    *(int *)(param_1 + 0xa0) = iVar1;
    if (iVar1 != -1) {
      builtin_strncpy(local_144,"TYPE I\r\n",9);
      sVar2 = send(*(int *)(param_1 + 0x9c),local_144,8,0);
      if (sVar2 < 0) {
        __xmlIOErr(9,0,"send failed");
      }
      else if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), iVar1 == 2)) {
        if (param_2 == (char *)0x0) {
          snprintf(local_144,300,"RETR %s\r\n",*(char **)(param_1 + 0xc));
        }
        else {
          snprintf(local_144,300,"RETR %s\r\n",param_2);
        }
        local_19 = 0;
        __n = strlen(local_144);
        sVar2 = send(*(int *)(param_1 + 0x9c),local_144,__n,0);
        if (sVar2 < 0) {
          __xmlIOErr(9,0,"send failed");
        }
        else if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), iVar1 == 1)) {
          return *(undefined4 *)(param_1 + 0xa0);
        }
      }
      close(*(int *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
