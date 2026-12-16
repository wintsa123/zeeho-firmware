// 功能：实现 X509V3_EXT_get_nid：查询、读取或获取所需数据；调用 OBJ_bsearch_、sk_find、sk_value，操作全局量 DAT_00362b18、LAB_001e9444_1，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_get_nid
// 地址：0x1e94c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509V3_EXT_METHOD * X509V3_EXT_get_nid(int nid)

{
  undefined4 *puVar1;
  int iVar2;
  X509V3_EXT_METHOD *pXVar3;
  int *local_4c;
  int local_48 [15];

  if (-1 < nid) {
    local_4c = local_48;
    local_48[0] = nid;
    puVar1 = OBJ_bsearch_(&local_4c,&DAT_00362b18,0x2a,4,(cmp *)&LAB_001e9444_1);
    if (puVar1 != (undefined4 *)0x0) {
      return (X509V3_EXT_METHOD *)*puVar1;
    }
    if ((DAT_00372c44 != (_STACK *)0x0) && (iVar2 = sk_find(DAT_00372c44,local_48), iVar2 != -1)) {
      pXVar3 = sk_value(DAT_00372c44,iVar2);
      return pXVar3;
    }
  }
  return (X509V3_EXT_METHOD *)0x0;
}
