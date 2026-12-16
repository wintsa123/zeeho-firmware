// 功能：实现 EC_KEY_set_group：设置、写入或发送数据；调用 EC_GROUP_free、EC_GROUP_dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_set_group
// 地址：0xc8d80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  int iVar1;
  EC_GROUP *pEVar2;
  int iVar3;

  if ((*(code **)(*(int *)key + 0x14) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(int *)key + 0x14))(), iVar3 = 0, iVar1 != 0)) {
    EC_GROUP_free(*(EC_GROUP **)(key + 0xc));
    pEVar2 = EC_GROUP_dup(group);
    *(EC_GROUP **)(key + 0xc) = pEVar2;
    iVar3 = 0;
    if (pEVar2 != (EC_GROUP *)0x0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}
