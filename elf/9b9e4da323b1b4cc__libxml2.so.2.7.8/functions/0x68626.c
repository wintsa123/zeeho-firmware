// 功能：实现 xmlNanoHTTPFetch：查询、读取或获取所需数据；调用 xmlNanoHTTPOpen、strcmp、open64、FUN_00067d54、write，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNanoHTTPFetch
// 地址：0x68626
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoHTTPFetch(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int __fd;
  void *local_28;
  char *local_24;
  int *piStack_20;

  local_28 = (void *)0x0;
  if ((param_2 != (char *)0x0) &&
     (local_24 = param_2, piStack_20 = param_3, iVar1 = xmlNanoHTTPOpen(param_1,param_3), iVar1 != 0
     )) {
    iVar2 = strcmp(param_2,"-");
    __fd = 0;
    if ((iVar2 == 0) || (__fd = open64(param_2,0x41,0x1a4), -1 < __fd)) {
      FUN_00067d54(iVar1,&local_28,&local_24);
      if (0 < (int)local_24) {
        write(__fd,local_28,(size_t)local_24);
      }
      xmlNanoHTTPClose(iVar1);
      close(__fd);
      return 0;
    }
    xmlNanoHTTPClose(iVar1);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      (*xmlFree)();
      *param_3 = 0;
    }
  }
  return 0xffffffff;
}
