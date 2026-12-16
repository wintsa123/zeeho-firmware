// 功能：实现 OBJ_nid2obj：处理相关业务逻辑；调用 lh_retrieve、ERR_put_error，使用字符串 "obj_dat.c"，并访问全局量 DAT_0031865c，根据条件分支处理。
// 名称：OBJ_nid2obj
// 地址：0x1c00e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_nid2obj(int n)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  int local_18;

  if ((uint)n < 0x3be) {
    iVar2 = 0;
    if ((n == 0) || (iVar2 = n * 2, *(int *)(&DAT_0031865c + n * 0x18) != 0)) {
      return (ASN1_OBJECT *)(&DAT_00318654 + (n + iVar2) * 8);
    }
    iVar2 = 0x13f;
  }
  else {
    if (DAT_00372764 == (_LHASH *)0x0) {
      return (ASN1_OBJECT *)0x0;
    }
    local_24 = auStack_20;
    local_28 = 3;
    local_18 = n;
    pvVar1 = lh_retrieve(DAT_00372764,&local_28);
    if (pvVar1 != (void *)0x0) {
      return *(ASN1_OBJECT **)((int)pvVar1 + 4);
    }
    iVar2 = 0x14d;
  }
  ERR_put_error(8,0x67,0x65,"obj_dat.c",iVar2);
  return (ASN1_OBJECT *)0x0;
}
