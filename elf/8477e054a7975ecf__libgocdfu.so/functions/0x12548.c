// 功能：实现 smSetUpgradeFilePath：设置、写入或发送数据；调用 strlen、malloc、strcpy、__log_print、access，使用字符串 "%s path:%s"，并访问全局量 DAT_000235cc，根据条件分支处理。
// 名称：smSetUpgradeFilePath
// 地址：0x12548
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 smSetUpgradeFilePath(char *param_1,undefined4 param_2)

{
  size_t __size;
  char *__dest;
  int iVar1;
  undefined4 uVar2;

  __size = strlen(param_1);
  __dest = malloc(__size);
  DAT_000235cc = __dest;
  if (__dest == (char *)0x0) {
    uVar2 = 0xfffffff5;
  }
  else {
    strcpy(__dest,param_1);
    __log_print(&DAT_00012e46,"%s path:%s","smSetUpgradeFilePath",__dest);
    iVar1 = access(DAT_000235cc,4);
    if (iVar1 == 0) {
      DAT_000235d0 = param_2;
      __log_print(&DAT_00012e46,"File:%s \n",param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
      __log_print(&DAT_00012e46,"file can\'t read\n");
      free(DAT_000235cc);
    }
  }
  return uVar2;
}
