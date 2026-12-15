// 功能：实现 mnt_fs_set_source：设置、写入或发送数据；调用 strdup、FUN_0001a6d4、free，根据条件分支处理，返回处理结果。
// 名称：mnt_fs_set_source
// 地址：0x1a734
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_set_source(int param_1,char *param_2)

{
  char *__ptr;
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    __ptr = (char *)0x0;
    if ((param_2 == (char *)0x0) || (__ptr = strdup(param_2), __ptr != (char *)0x0)) {
      iVar1 = FUN_0001a6d4(param_1,__ptr);
      iVar2 = 0;
      if (iVar1 != 0) {
        free(__ptr);
        return iVar1;
      }
    }
    else {
      iVar2 = -0xc;
    }
  }
  return iVar2;
}
