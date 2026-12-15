// 功能：实现 xmlCharEncCloseFunc：清理、释放相关资源或注销对象；调用 iconv_close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCharEncCloseFunc
// 地址：0x2fddc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCharEncCloseFunc(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar2 = -1;
  }
  else {
    if ((iconv_t)param_1[4] == (iconv_t)0x0) {
      if (param_1[3] == 0) {
        return 0;
      }
      iVar2 = 0;
    }
    else {
      iVar2 = iconv_close((iconv_t)param_1[4]);
      param_1[4] = 0;
      iVar2 = -(uint)(iVar2 != 0);
    }
    if ((iconv_t)param_1[3] != (iconv_t)0x0) {
      iVar1 = iconv_close((iconv_t)param_1[3]);
      param_1[3] = 0;
      if (iVar1 != 0) {
        iVar2 = -1;
      }
    }
    if (*param_1 != 0) {
      (*xmlFree)();
    }
    *param_1 = 0;
    (*xmlFree)(param_1);
  }
  return iVar2;
}
