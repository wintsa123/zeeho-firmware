// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_410131d0
// 地址：0x410131d0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_410131d0(uint *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  bool bVar7;

  if (7 < param_3) {
    for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
      param_3 = param_3 - 1;
    }
    param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
    param_2 = param_2 | param_2 << 0x10;
    while( true ) {
      bVar6 = 7 < param_3;
      uVar2 = param_3 - 8;
      uVar3 = uVar2;
      if (bVar6) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        uVar3 = param_3 - 0x10;
      }
      bVar7 = bVar6 && 7 < uVar2;
      if (bVar6 && 7 < uVar2) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        bVar7 = 7 < uVar3;
        uVar3 = uVar3 - 8;
      }
      param_3 = uVar3;
      if (bVar7) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        param_3 = uVar3 - 8;
      }
      if (!bVar7 || uVar3 < 8) break;
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    }
    param_3 = param_3 & 7;
  }
  while( true ) {
    bVar6 = param_3 != 0;
    uVar2 = param_3 - 1;
    uVar1 = (undefined1)param_2;
    uVar3 = uVar2;
    puVar4 = param_1;
    if (bVar6) {
      puVar4 = (uint *)((int)param_1 + 1);
      *(undefined1 *)param_1 = uVar1;
      uVar3 = param_3 - 2;
    }
    bVar7 = bVar6 && uVar2 != 0;
    puVar5 = puVar4;
    if (bVar6 && uVar2 != 0) {
      puVar5 = (uint *)((int)puVar4 + 1);
      *(undefined1 *)puVar4 = uVar1;
      bVar7 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    }
    param_3 = uVar3;
    puVar4 = puVar5;
    if (bVar7) {
      puVar4 = (uint *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = uVar1;
      param_3 = uVar3 - 1;
    }
    if (!bVar7 || uVar3 == 0) break;
    param_1 = (uint *)((int)puVar4 + 1);
    *(undefined1 *)puVar4 = uVar1;
  }
  return;
}
