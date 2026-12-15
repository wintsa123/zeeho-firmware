// 功能：实现 X509_NAME_get0_der：查询、读取或获取所需数据；调用 i2d_X509_NAME，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_NAME_get0_der
// 地址：0x1630d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_NAME_get0_der(X509_NAME *param_1,undefined4 *param_2,size_t *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = i2d_X509_NAME(param_1,(uchar **)0x0);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1->bytes->data;
    }
    uVar2 = 1;
    if (param_3 != (size_t *)0x0) {
      uVar2 = 1;
      *param_3 = param_1->bytes->length;
    }
  }
  return uVar2;
}
