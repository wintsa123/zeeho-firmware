// 功能：调用 OBJ_obj2txt 并返回其结果。
// 名称：i2t_ASN1_OBJECT
// 地址：0x68938
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2t_ASN1_OBJECT(char *buf,int buf_len,ASN1_OBJECT *a)

{
  int iVar1;

  iVar1 = OBJ_obj2txt(buf,buf_len,a,0);
  return iVar1;
}
