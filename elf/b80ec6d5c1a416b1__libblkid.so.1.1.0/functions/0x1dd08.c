// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000203b4、FUN_0001fb1c、FUN_00020790、FUN_0001fb08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dd08
// 地址：0x1dd08
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dd08(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = *(uint *)(param_3 + 4);
  uVar5 = *(uint *)(param_3 + 8);
  iVar4 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) + param_4;
  iVar1 = FUN_000203b4(param_1,param_2,iVar4,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0001fb1c(param_1,param_2,iVar4,0,
                         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                         uVar5 >> 0x18,0);
    if (iVar1 != 0) {
      FUN_00020790(iVar1,param_3 + 1,3);
      return 1;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
    if (param_4 == 0) {
      FUN_0001fb08(param_1);
      return 0;
    }
  }
  return uVar2;
}
