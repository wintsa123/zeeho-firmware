// 功能：实现 xmlNanoHTTPFetch：查询、读取或获取所需数据；调用 xmlNanoHTTPOpen、open64、FUN_00078588、write、FUN_000785e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNanoHTTPFetch
// 地址：0x79648
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoHTTPFetch(undefined4 param_1,char *param_2,int *param_3)

{
  int iVar1;
  ssize_t sVar2;
  int __fd;
  undefined4 uVar3;
  void *local_20;
  size_t local_1c;

  local_20 = (void *)0x0;
  if ((param_2 != (char *)0x0) && (iVar1 = xmlNanoHTTPOpen(param_1,param_3), iVar1 != 0)) {
    if (((*param_2 == '-') && (__fd = 0, param_2[1] == '\0')) ||
       (__fd = open64(param_2,0x41,0x1a4), -1 < __fd)) {
      FUN_00078588(iVar1,&local_20,&local_1c);
      if ((int)local_1c < 1) {
        uVar3 = 0;
      }
      else {
        sVar2 = write(__fd,local_20,local_1c);
        uVar3 = 0xffffffff;
        if (sVar2 != -1) {
          uVar3 = 0;
        }
      }
      FUN_000785e8(iVar1);
      close(__fd);
      return uVar3;
    }
    FUN_000785e8(iVar1);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      (*xmlFree)();
      *param_3 = 0;
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
