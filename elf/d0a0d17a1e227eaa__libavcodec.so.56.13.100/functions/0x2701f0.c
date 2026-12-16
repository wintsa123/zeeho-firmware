// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da0ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002701f0
// 地址：0x2701f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002701f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  puVar1 = *(undefined4 **)(param_1 + 0x720);
  *(undefined4 *)(param_1 + 0x18d8) = 0;
  *(undefined4 *)(param_1 + 0x18dc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x18e0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x18e4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(param_1 + 0x18e8) = 0;
  *(undefined4 *)(param_1 + 0x18ec) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x18f0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x18f4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x18d8) = 0;
    *(undefined4 *)(param_1 + 0x18dc) = 0;
  }
  else {
    uVar7 = puVar1[8];
    uVar6 = puVar1[0x10];
    *(undefined4 *)(param_1 + 0x18d8) = *puVar1;
    uVar5 = puVar1[9];
    uVar4 = puVar1[0x11];
    *(undefined4 **)(param_1 + 0x18dc) = puVar1 + 1;
    uVar3 = puVar1[0xb];
    uVar2 = puVar1[0x1c];
    *(undefined4 *)(param_1 + 0x18e0) = uVar7;
    *(undefined4 *)(param_1 + 0x18e4) = uVar5;
    *(undefined4 *)(param_1 + 0x18e8) = uVar6;
    *(undefined4 *)(param_1 + 0x18ec) = uVar4;
    *(undefined4 *)(param_1 + 0x18f0) = uVar3;
    *(undefined4 *)(param_1 + 0x18f4) = uVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x71c);
  *(undefined4 *)(param_1 + 0x1918) = 0;
  *(undefined4 *)(param_1 + 0x191c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x1920) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x1924) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(param_1 + 0x1928) = 0;
  *(undefined4 *)(param_1 + 0x192c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x1930) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x1934) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x1918) = 0;
    *(undefined4 *)(param_1 + 0x191c) = 0;
  }
  else {
    uVar7 = puVar1[8];
    uVar6 = puVar1[0x10];
    *(undefined4 *)(param_1 + 0x1918) = *puVar1;
    uVar5 = puVar1[9];
    uVar4 = puVar1[0x11];
    *(undefined4 **)(param_1 + 0x191c) = puVar1 + 1;
    uVar3 = puVar1[0xb];
    uVar2 = puVar1[0x1c];
    *(undefined4 *)(param_1 + 0x1920) = uVar7;
    *(undefined4 *)(param_1 + 0x1924) = uVar5;
    *(undefined4 *)(param_1 + 0x1928) = uVar6;
    *(undefined4 *)(param_1 + 0x192c) = uVar4;
    *(undefined4 *)(param_1 + 0x1930) = uVar3;
    *(undefined4 *)(param_1 + 0x1934) = uVar2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x718);
  *(undefined4 *)(param_1 + 0x18f8) = 0;
  *(undefined4 *)(param_1 + 0x18fc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x1900) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x1904) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(param_1 + 0x1908) = 0;
  *(undefined4 *)(param_1 + 0x190c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x1910) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x1914) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x18f8) = 0;
    *(undefined4 *)(param_1 + 0x18fc) = 0;
  }
  else {
    uVar7 = puVar1[8];
    uVar6 = puVar1[0x10];
    *(undefined4 *)(param_1 + 0x18f8) = *puVar1;
    uVar5 = puVar1[9];
    uVar4 = puVar1[0x11];
    *(undefined4 **)(param_1 + 0x18fc) = puVar1 + 1;
    uVar3 = puVar1[0xb];
    uVar2 = puVar1[0x1c];
    *(undefined4 *)(param_1 + 0x1900) = uVar7;
    *(undefined4 *)(param_1 + 0x1904) = uVar5;
    *(undefined4 *)(param_1 + 0x1908) = uVar6;
    *(undefined4 *)(param_1 + 0x190c) = uVar4;
    *(undefined4 *)(param_1 + 0x1910) = uVar3;
    *(undefined4 *)(param_1 + 0x1914) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x1948) = *(undefined4 *)(param_1 + 0x1618);
  *(undefined4 *)(param_1 + 0x194c) = *(undefined4 *)(param_1 + 0x164c);
  *(undefined4 *)(param_1 + 0x1950) = *(undefined4 *)(param_1 + 0x165c);
  FUN_000da0ec();
  return;
}
