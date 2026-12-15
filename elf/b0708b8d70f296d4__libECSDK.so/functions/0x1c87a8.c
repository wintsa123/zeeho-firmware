// 功能：实现 EC_KEY_new_by_curve_name：初始化、分配或创建对象并建立所需关联；调用 EC_KEY_new、EC_GROUP_new_by_curve_name、EC_KEY_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_new_by_curve_name
// 地址：0x1c87a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * EC_KEY_new_by_curve_name(int nid)

{
  EC_KEY *key;
  EC_GROUP *pEVar1;

  key = EC_KEY_new();
  if (key != (EC_KEY *)0x0) {
    pEVar1 = EC_GROUP_new_by_curve_name(nid);
    *(EC_GROUP **)(key + 4) = pEVar1;
    if (pEVar1 == (EC_GROUP *)0x0) {
      EC_KEY_free(key);
      key = (EC_KEY *)0x0;
    }
  }
  return key;
}
