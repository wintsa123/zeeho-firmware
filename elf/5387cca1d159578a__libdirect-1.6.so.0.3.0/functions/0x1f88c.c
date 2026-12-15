// 功能：实现 direct_file_close：清理、释放相关资源或注销对象；调用 fclose、close、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_file_close
// 地址：0x1f88c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_file_close(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((FILE *)param_1[1] != (FILE *)0x0) {
    fclose((FILE *)param_1[1]);
    param_1[1] = 0;
  }
  iVar2 = close(*param_1);
  *param_1 = -1;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
