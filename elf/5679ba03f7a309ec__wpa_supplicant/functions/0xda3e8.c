// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000da3e8
// 地址：0xda3e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000da3e8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((((*param_2 == 0) || (iVar2 = nla_put(param_1,0xe,param_2[6],*param_2,param_4), iVar2 == 0))
      && ((param_2[1] == 0 ||
          (iVar2 = nla_put(param_1,0xf,param_2[7],param_2[1],param_4), iVar2 == 0)))) &&
     ((((param_2[2] == 0 ||
        (iVar2 = nla_put(param_1,0x2a,param_2[8],param_2[2],param_4), iVar2 == 0)) &&
       ((param_2[3] == 0 ||
        (iVar2 = nla_put(param_1,0x7f,param_2[9],param_2[3],param_4), iVar2 == 0)))) &&
      (((param_2[4] == 0 ||
        (iVar2 = nla_put(param_1,0x80,param_2[10],param_2[4],param_4), iVar2 == 0)) &&
       ((param_2[5] == 0 || (iVar2 = nla_put(param_1,0x91,param_2[0xb]), iVar2 == 0)))))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffff97;
  }
  return uVar1;
}
