// 功能：实现 mxmlElementSetAttrf：设置、写入或发送数据；调用 _mxml_vstrdupf、mxml_error、FUN_0001249c、free，使用字符串 "Unable to allocate memory for attribute \'%s\…"，根据条件分支处理，读写参数对象字段。
// 名称：mxmlElementSetAttrf
// 地址：0x12644
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlElementSetAttrf(int *param_1,int param_2,int param_3)

{
  void *__ptr;
  int iVar1;

  if ((((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != 0)) && (param_3 != 0)) {
    __ptr = (void *)_mxml_vstrdupf();
    if (__ptr == (void *)0x0) {
      mxml_error("Unable to allocate memory for attribute \'%s\' in element %s!",param_2,param_1[6])
      ;
    }
    else {
      iVar1 = FUN_0001249c(param_1,param_2,__ptr);
      if (iVar1 != 0) {
        free(__ptr);
      }
    }
  }
  return;
}
