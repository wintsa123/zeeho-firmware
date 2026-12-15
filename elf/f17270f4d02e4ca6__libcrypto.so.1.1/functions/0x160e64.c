// 功能：实现 X509_NAME_ENTRY_create_by_OBJ：初始化、分配或创建对象并建立所需关联；调用 X509_NAME_ENTRY_new、X509_NAME_ENTRY_set_object、X509_NAME_ENTRY_set_data、X509_NAME_ENTRY_free，操作全局量 LAB_00160ea4，根据条件分支处理。
// 名称：X509_NAME_ENTRY_create_by_OBJ
// 地址：0x160e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_OBJ(X509_NAME_ENTRY **ne,ASN1_OBJECT *obj,int type,uchar *bytes,int len)

{
  int iVar1;
  X509_NAME_ENTRY *ne_00;

  if ((ne == (X509_NAME_ENTRY **)0x0) || (ne_00 = *ne, ne_00 == (X509_NAME_ENTRY *)0x0)) {
    ne_00 = X509_NAME_ENTRY_new();
    if (ne_00 == (X509_NAME_ENTRY *)0x0) {
      return (X509_NAME_ENTRY *)0x0;
    }
    iVar1 = X509_NAME_ENTRY_set_object(ne_00,obj);
    if ((iVar1 != 0) && (iVar1 = X509_NAME_ENTRY_set_data(ne_00,type,bytes,len), iVar1 != 0)) {
      if (ne == (X509_NAME_ENTRY **)0x0) {
        return ne_00;
      }
      goto LAB_00160ea4;
    }
    if ((ne != (X509_NAME_ENTRY **)0x0) && (*ne == ne_00)) {
      return (X509_NAME_ENTRY *)0x0;
    }
  }
  else {
    iVar1 = X509_NAME_ENTRY_set_object(ne_00,obj);
    if ((iVar1 != 0) && (iVar1 = X509_NAME_ENTRY_set_data(ne_00,type,bytes,len), iVar1 != 0)) {
LAB_00160ea4:
      if (*ne == (X509_NAME_ENTRY *)0x0) {
        *ne = ne_00;
        return ne_00;
      }
      return ne_00;
    }
    if (*ne == ne_00) {
      return (X509_NAME_ENTRY *)0x0;
    }
  }
  X509_NAME_ENTRY_free(ne_00);
  return (X509_NAME_ENTRY *)0x0;
}
