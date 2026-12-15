// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000633f4、FUN_00020326、FUN_00062a24、FUN_00062a5e，使用字符串 "ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00063d44
// 地址：0x63d44
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00063d44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000633f4(param_1,0);
  if (iVar1 == 0) {
    FUN_00020326(0x10,0xbf,0x78,"ec_asn1.c",0x43f);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00062a24(iVar1,param_2);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0xbf,0x79,"ec_asn1.c",0x444);
      FUN_00062a5e(iVar1);
      iVar2 = 0;
    }
    else {
      FUN_00062a5e(iVar1);
    }
  }
  return iVar2;
}
