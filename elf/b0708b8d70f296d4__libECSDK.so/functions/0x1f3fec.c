// 功能：实现 OBJ_find_sigid_by_algs：查询、读取或获取所需数据；调用 sk_find、OBJ_bsearch_、sk_value，操作全局量 PTR_DAT_0031f1f4、LAB_001f3f60_1，根据条件分支处理，返回处理结果。
// 名称：OBJ_find_sigid_by_algs
// 地址：0x1f3fec
// 组件：libECSDK.so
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
  if ((sigx_app == (_STACK *)0x0) || (iVar1 = sk_find(sigx_app,local_20), iVar1 < 0)) {
    ppuVar2 = OBJ_bsearch_(&local_20,&PTR_DAT_0031f1f4,0x25,4,(cmp *)&LAB_001f3f60_1);
    if (ppuVar2 == (undefined1 **)0x0) {
      return 0;
    }
  }
  else {
    local_20 = sk_value(sigx_app,iVar1);
    ppuVar2 = &local_20;
  }
  if (psignid != (int *)0x0) {
    *psignid = *(int *)*ppuVar2;
  }
  return 1;
}
