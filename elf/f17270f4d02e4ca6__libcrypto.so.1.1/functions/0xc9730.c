// 功能：实现 EC_GROUP_get_degree：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_get_degree
// 地址：0xc9730
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_get_degree(EC_GROUP *group)

{
  int iVar1;

  if (*(code **)(*(int *)group + 0x20) == (code *)0x0) {
    ERR_put_error(0x10,0xad,0x42,"crypto/ec/ec_lib.c",0x1d5);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c9742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)group + 0x20))();
  return iVar1;
}
