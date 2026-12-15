// 功能：实现 png_get_IHDR：查询、读取或获取所需数据；调用 FUN_42055ad8，根据条件分支处理，读写参数对象字段。
// 名称：png_get_IHDR
// 地址：0x42058884
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_get_IHDR(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
            uint *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *param_2;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar5;
    }
    uVar6 = param_2[1];
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar6;
    }
    bVar4 = *(byte *)(param_2 + 6);
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)bVar4;
    }
    bVar1 = *(byte *)((int)param_2 + 0x19);
    if (param_6 != (uint *)0x0) {
      *param_6 = (uint)bVar1;
    }
    bVar2 = *(byte *)((int)param_2 + 0x1a);
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)bVar2;
    }
    if (param_9 == (uint *)0x0) {
      uVar7 = (uint)*(byte *)((int)param_2 + 0x1b);
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_2 + 0x1b);
      *param_9 = uVar7;
    }
    bVar3 = *(byte *)(param_2 + 7);
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)bVar3;
    }
    FUN_42055ad8(param_1,uVar5,uVar6,(uint)bVar4,(uint)bVar1,(uint)bVar3,(uint)bVar2,uVar7);
    uVar5 = 1;
  }
  return uVar5;
}
