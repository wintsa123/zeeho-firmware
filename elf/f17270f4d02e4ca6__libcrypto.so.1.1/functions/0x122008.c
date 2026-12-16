// 功能：实现 OBJ_find_sigid_by_algs：查询、读取或获取所需数据；调用 OPENSSL_sk_find、OBJ_bsearch_、OPENSSL_sk_value，操作全局量 DAT_001de1ac、PTR_DAT_001d2d28，根据条件分支处理，返回处理结果。
// 名称：OBJ_find_sigid_by_algs
// 地址：0x122008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_find_sigid_by_algs(int *psignid,int dig_nid,int pkey_nid)

{
  int iVar1;
  undefined1 **ppuVar2;
  undefined1 *local_20;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;

  local_20 = auStack_1c;
  local_18 = dig_nid;
  local_14 = pkey_nid;
  if ((DAT_001de1ac == 0) || (iVar1 = OPENSSL_sk_find(), iVar1 < 0)) {
    ppuVar2 = OBJ_bsearch_(&local_20,&PTR_DAT_001d2d28,0x2b,4,(cmp *)&LAB_00121f74_1);
    if (ppuVar2 == (undefined1 **)0x0) {
      return 0;
    }
  }
  else {
    local_20 = (undefined1 *)OPENSSL_sk_value(DAT_001de1ac);
    ppuVar2 = &local_20;
  }
  if (psignid != (int *)0x0) {
    *psignid = *(int *)*ppuVar2;
  }
  return 1;
}
