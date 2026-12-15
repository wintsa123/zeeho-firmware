// 功能：实现 d2i_ASN1_BOOLEAN：处理相关业务逻辑；调用 ASN1_get_object、ERR_put_error，使用字符串 "a_bool.c"，根据条件分支处理，返回处理结果。
// 名称：d2i_ASN1_BOOLEAN
// 地址：0x21248c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int d2i_ASN1_BOOLEAN(int *a,uchar **pp,long length)

{
  byte bVar1;
  int iVar2;
  byte *local_20;
  int local_1c;
  int local_18;
  int iStack_14;

  local_20 = *pp;
  iVar2 = ASN1_get_object(&local_20,&local_1c,&local_18,&iStack_14,length);
  if (iVar2 << 0x18 < 0) {
    iVar2 = 0x66;
  }
  else if (local_18 == 1) {
    if (local_1c == 1) {
      bVar1 = *local_20;
      if (a != (int *)0x0) {
        *a = (uint)bVar1;
      }
      *pp = local_20 + 1;
      return (uint)bVar1;
    }
    iVar2 = 0x6a;
  }
  else {
    iVar2 = 0x75;
  }
  ERR_put_error(0xd,0x8e,iVar2,"a_bool.c",0x7b);
  return -1;
}
