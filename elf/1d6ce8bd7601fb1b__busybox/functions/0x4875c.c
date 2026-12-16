// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f540、FUN_0008a950，使用字符串 "unlimited"，根据条件分支处理。
// 名称：FUN_0004875c
// 地址：0x4875c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004875c(int param_1,uint *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_2[2];
  uVar4 = param_2[3];
  if (-1 < param_1 << 0x1f) {
    uVar3 = *param_2;
    uVar4 = param_2[1];
  }
  if (uVar4 == 0xffffffff && uVar3 == 0xffffffff) {
    FUN_0008f540("unlimited");
    return;
  }
  uVar2 = (uint)*param_3;
  uVar1 = uVar4 >> (uVar2 - 0x20 & 0xff);
  FUN_0008a950("%llu\n",uVar1,uVar3 >> uVar2 | uVar4 << (0x20 - uVar2 & 0xff) | uVar1,uVar4 >> uVar2
              );
  return;
}
