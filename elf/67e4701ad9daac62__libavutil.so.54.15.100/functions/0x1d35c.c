// 功能：实现 av_des_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0001cd1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_des_init
// 地址：0x1d35c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_des_init(int param_1,undefined8 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  if ((param_3 & 0xffffff7f) != 0x40) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x180) = (uint)(0x40 < (int)param_3);
  uVar1 = (uint)((ulonglong)*param_2 >> 0x20);
  uVar2 = (uint)*param_2;
  FUN_0001cd1c(param_1,param_2,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18,param_4);
  if (*(int *)(param_1 + 0x180) == 0) {
    return 0;
  }
  uVar1 = (uint)((ulonglong)param_2[1] >> 0x20);
  uVar2 = (uint)param_2[1];
  FUN_0001cd1c(param_1 + 0x80,extraout_r1,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18,param_4);
  uVar3 = param_2[2];
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar2 = (uint)uVar3;
  FUN_0001cd1c(param_1 + 0x100,param_2 + 2,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18);
  return 0;
}
