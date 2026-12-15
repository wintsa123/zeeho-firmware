// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007761c、FUN_000777e0、FUN_000337a0、INTEGER，使用字符串 "ASN.1: Expected INTEGER"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000779b8
// 地址：0x779b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000779b8(byte *param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  byte *local_20;
  uint uStack_1c;
  uint *local_18;
  undefined4 *local_14;

  local_20 = param_1;
  uStack_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = FUN_0007761c(param_1,param_2,&local_20);
  if ((((iVar1 < 0) || (local_14 == (undefined4 *)0x0)) || ((uStack_1c >> 8 & 0xff) != 0)) ||
     (local_18 != (uint *)0x2)) {
    FUN_000777e0(&local_20,"ASN.1: Expected INTEGER");
  }
  else {
    *param_4 = local_20 + (int)local_14;
    uVar4 = 0;
    pbVar3 = local_20;
    if (local_14 < (undefined4 *)0x5) {
      do {
        pbVar2 = pbVar3 + 1;
        uVar4 = (uint)*pbVar3 | uVar4 << 8;
        pbVar3 = pbVar2;
      } while (local_20 + (int)local_14 != pbVar2);
      *param_3 = uVar4;
      return 0;
    }
    FUN_000337a0(2,"ASN.1: Too large INTEGER (len %u)");
  }
  return 0xffffffff;
}
