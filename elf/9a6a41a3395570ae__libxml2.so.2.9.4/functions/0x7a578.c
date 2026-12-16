// 功能：实现 xmlNanoFTPCwd：处理相关业务逻辑；调用 snprintf、strlen、send、__xmlIOErr、FUN_0007987c，使用字符串 "CWD %s\r "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNanoFTPCwd
// 地址：0x7a578
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlNanoFTPCwd(int param_1,char *param_2)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  char acStack_1a0 [399];
  undefined1 local_11;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x9c) != -1)) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    snprintf(acStack_1a0,400,"CWD %s\r\n",param_2);
    local_11 = 0;
    __n = strlen(acStack_1a0);
    uVar1 = send(*(int *)(param_1 + 0x9c),acStack_1a0,__n,0);
    if ((int)uVar1 < 0) {
      __xmlIOErr(9,0,"send failed");
      return uVar1;
    }
    if (*(int *)(param_1 + 0x9c) == -1) {
      return 0;
    }
    iVar2 = FUN_0007987c(param_1);
    if (iVar2 != 4) {
      return (uint)(iVar2 == 2);
    }
  }
  return 0xffffffff;
}
