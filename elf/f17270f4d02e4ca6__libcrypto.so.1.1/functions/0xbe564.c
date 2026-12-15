// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000bc4f8、FUN_000c233c、FUN_000bccb0、FUN_000c1e6c、FUN_000bcaa0，操作全局量 DAT_0018ad80，读写参数对象字段，返回处理结果。
// 名称：FUN_000be564
// 地址：0xbe564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000be564(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [76];

  iVar4 = param_1 + 0x80;
  FUN_000bc4f8(auStack_70,param_1,param_1 + 0x40);
  FUN_000bc4f8(auStack_b0,iVar4,param_1 + 0xc0);
  uVar1 = FUN_000c233c(auStack_70,auStack_b0);
  FUN_000bccb0(auStack_70,param_1);
  FUN_000bccb0(auStack_b0,param_1 + 0x40);
  FUN_000c1e6c(auStack_70,auStack_b0,auStack_70);
  FUN_000bccb0(auStack_b0,param_1 + 0xc0);
  FUN_000bcaa0(auStack_f0,auStack_b0,0x98aa);
  FUN_000c1e6c(auStack_f0,&DAT_0018ad80,auStack_f0);
  FUN_000bccb0(auStack_b0,iVar4);
  FUN_000c2070(auStack_b0,auStack_b0,auStack_f0);
  uVar2 = FUN_000c233c(auStack_70,auStack_b0);
  uVar3 = FUN_000c233c(iVar4,&DAT_0018ad80);
  return uVar1 & uVar2 & ~uVar3;
}
