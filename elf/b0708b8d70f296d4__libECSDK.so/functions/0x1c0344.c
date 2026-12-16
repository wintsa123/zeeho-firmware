// 功能：实现 OBJ_obj2nid：处理相关业务逻辑；调用 lh_retrieve、OBJ_bsearch_，操作全局量 DAT_00372764、DAT_002d52dc，根据条件分支处理，返回处理结果。
// 名称：OBJ_obj2nid
// 地址：0x1c0344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_obj2nid(ASN1_OBJECT *o)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  ASN1_OBJECT *local_14;
  int local_10;
  ASN1_OBJECT *pAStack_c;

  if (o != (ASN1_OBJECT *)0x0) {
    iVar3 = o->nid;
    if (iVar3 != 0) {
      return iVar3;
    }
    if (o->length != 0) {
      local_14 = o;
      if ((DAT_00372764 != (_LHASH *)0x0) &&
         (local_10 = iVar3, pAStack_c = o, pvVar1 = lh_retrieve(DAT_00372764,&local_10),
         pvVar1 != (void *)0x0)) {
        return *(int *)(*(int *)((int)pvVar1 + 4) + 8);
      }
      piVar2 = OBJ_bsearch_(&local_14,&DAT_002d52dc,0x37a,4,(cmp *)&DAT_001bfef5);
      if (piVar2 != (int *)0x0) {
        return *(int *)(&DAT_0031865c + *piVar2 * 0x18);
      }
    }
  }
  return 0;
}
