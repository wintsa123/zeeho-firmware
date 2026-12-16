// 功能：实现 PKCS7_add_recipient_info：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、sk_push，使用字符串 "pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add_recipient_info
// 地址：0x1bbd70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_recipient_info(PKCS7 *p7,PKCS7_RECIP_INFO *ri)

{
  int iVar1;
  _STACK *st;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x17) {
    st = &((p7->d).sign)->md_algs->stack;
  }
  else {
    if (iVar1 != 0x18) {
      ERR_put_error(0x21,0x66,0x71,"pk7_lib.c",0x1fa);
      return 0;
    }
    st = (_STACK *)(p7->d).sign[1].version;
  }
  iVar1 = sk_push(st,ri);
  return (uint)(iVar1 != 0);
}
