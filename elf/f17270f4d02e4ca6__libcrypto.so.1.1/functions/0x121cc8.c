// 功能：实现 OBJ_create：初始化、分配或创建对象并建立所需关联；调用 OBJ_sn2nid、OBJ_ln2nid、ERR_put_error、OBJ_txt2obj、OBJ_obj2nid，使用字符串 "crypto/objects/obj_dat.c"，根据条件分支处理，返回处理结果。
// 名称：OBJ_create
// 地址：0x121cc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_create(char *oid,char *sn,char *ln)

{
  int iVar1;
  ASN1_OBJECT *o;

  if (((sn != (char *)0x0) && (iVar1 = OBJ_sn2nid(sn), iVar1 != 0)) ||
     ((ln != (char *)0x0 && (iVar1 = OBJ_ln2nid(ln), iVar1 != 0)))) {
    ERR_put_error(8,100,0x66,"crypto/objects/obj_dat.c",0x2ba);
    return 0;
  }
  o = OBJ_txt2obj(oid,1);
  if (o == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 == 0) {
    iVar1 = OBJ_new_nid(1);
    o->sn = sn;
    o->ln = (char **)ln;
    o->nid = iVar1;
    iVar1 = OBJ_add_object(o);
    o->sn = (char *)0x0;
    o->ln = (char **)0x0;
  }
  else {
    iVar1 = 0;
    ERR_put_error(8,100,0x66,"crypto/objects/obj_dat.c",0x2c5);
  }
  ASN1_OBJECT_free(o);
  return iVar1;
}
