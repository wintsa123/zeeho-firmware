// 功能：实现 xmlNanoFTPGetSocket：查询、读取或获取所需数据；调用 xmlNanoFTPGetConnection、strcpy、strlen、send、__xmlIOErr，使用字符串 "TYPE I\r "，并访问全局量 LAB_00069eb2，根据条件分支处理。
// 名称：xmlNanoFTPGetSocket
// 地址：0x69e62
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNanoFTPGetSocket(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  char acStack_13c [299];
  undefined1 local_11;

  if ((param_1 == 0) || ((param_2 == (char *)0x0 && (*(int *)(param_1 + 0xc) == 0)))) {
    return -1;
  }
  iVar1 = xmlNanoFTPGetConnection(param_1);
  *(int *)(param_1 + 0xa0) = iVar1;
  if (iVar1 == -1) {
    return -1;
  }
  strcpy(acStack_13c,"TYPE I\r\n");
  sVar2 = strlen(acStack_13c);
  sVar3 = send(*(int *)(param_1 + 0x9c),acStack_13c,sVar2,0);
  if (sVar3 < 0) {
LAB_00069eb2:
    __xmlIOErr(9,0,"send failed");
  }
  else {
    iVar1 = FUN_00068834(param_1);
    if (iVar1 == 2) {
      if (param_2 == (char *)0x0) {
        param_2 = *(char **)(param_1 + 0xc);
      }
      snprintf(acStack_13c,300,"RETR %s\r\n",param_2);
      local_11 = 0;
      sVar2 = strlen(acStack_13c);
      sVar3 = send(*(int *)(param_1 + 0x9c),acStack_13c,sVar2,0);
      if (-1 < sVar3) {
        iVar4 = FUN_00068834(param_1);
        iVar1 = *(int *)(param_1 + 0xa0);
        if (iVar4 == 1) {
          return iVar1;
        }
        goto LAB_00069ebe;
      }
      goto LAB_00069eb2;
    }
  }
  iVar1 = *(int *)(param_1 + 0xa0);
LAB_00069ebe:
  close(iVar1);
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  return -1;
}
