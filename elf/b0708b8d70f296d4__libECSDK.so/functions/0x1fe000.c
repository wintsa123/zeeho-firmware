// 功能：实现 EC_GROUP_check_discriminant：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_check_discriminant
// 地址：0x1fe000
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_check_discriminant(EC_GROUP *group,BN_CTX *ctx)

{
  int iVar1;

  if (*(code **)(*(int *)group + 0x24) == (code *)0x0) {
    ERR_put_error(0x10,0xab,0x42,"ec_lib.c",0x245);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001fe012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)group + 0x24))();
  return iVar1;
}
