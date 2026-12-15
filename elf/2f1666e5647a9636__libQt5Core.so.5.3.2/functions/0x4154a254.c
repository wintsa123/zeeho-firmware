// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_4154a254
// 地址：0x4154a254
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a254(int *param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 < *(ushort *)(param_1 + 1))) ||
     (*(ushort *)((int)param_1 + 6) < param_2)) {
    uVar4 = 0xffff;
    *param_3 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 2);
    uVar5 = param_2 - *(ushort *)(param_1 + 1) & 0xffff;
    uVar3 = 0xffff >> (0x10U - (1 << uVar6) & 0xff);
    uVar2 = (ushort)uVar3;
    uVar1 = (ushort)((int)(uint)*(ushort *)(*param_1 + ((int)uVar5 >> (4 - uVar6 & 0xff)) * 2) >>
                    (0x10 - (((1 << (4 - uVar6 & 0xff)) - 1U & uVar5) + 1 << uVar6) & 0xff)) & uVar2
    ;
    uVar4 = 0;
    if ((int)(short)uVar1 < (int)((uVar3 & 0xffff) + 1 >> 1)) {
      *param_3 = uVar1;
    }
    else {
      *param_3 = uVar1 + ~uVar2;
    }
  }
  return uVar4;
}
