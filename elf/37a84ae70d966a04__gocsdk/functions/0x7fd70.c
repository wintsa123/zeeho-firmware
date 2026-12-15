// 功能：实现 thunk_FUN_000822e8：处理相关业务逻辑；调用 memset、FUN_0007d8e0、FUN_00082110，操作全局量 UNK_00098a8a、UNK_00098aa2，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_000822e8
// 地址：0x7fd70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
thunk_FUN_000822e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  param_1[0x45] = 0;
  *param_1 = 1;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  puVar7 = (undefined2 *)((int)param_1 + 0xb2);
  memset(param_1 + 1,0,0x10);
  puVar6 = (undefined2 *)((int)param_1 + 0xca);
  FUN_0007d8e0(param_1 + 5);
  puVar5 = (undefined2 *)((int)param_1 + 0xe2);
  puVar9 = (undefined2 *)((int)param_1 + 0xfa);
  iVar8 = 0xc;
  puVar1 = (undefined2 *)&UNK_00098a8a;
  puVar2 = (undefined2 *)&UNK_00098aa2;
  puVar3 = (undefined2 *)&UNK_00098aba;
  puVar4 = (undefined2 *)&UNK_00098ad2;
  do {
    puVar1 = puVar1 + 1;
    iVar8 = iVar8 + -1;
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar1;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar2;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar3;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
    *puVar9 = *puVar4;
  } while (iVar8 != 0);
  puVar2 = (undefined2 *)((int)param_1 + 0x11a);
  puVar1 = (undefined2 *)((int)param_1 + 0x1da);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 10000;
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while ((undefined2 *)((int)param_1 + 0x1da) != puVar2);
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined1 *)((int)param_1 + 0x2a9) = 0;
  *(undefined1 *)((int)param_1 + 0x2aa) = 0;
  *(undefined1 *)((int)param_1 + 0x2ab) = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  *(undefined1 *)((int)param_1 + 0x2ad) = 0;
  *(undefined1 *)((int)param_1 + 0x2ae) = 0;
  *(undefined1 *)((int)param_1 + 0x2af) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)((int)param_1 + 0x2b1) = 0;
  *(undefined1 *)((int)param_1 + 0x2b2) = 0;
  *(undefined1 *)((int)param_1 + 0x2b3) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  *(undefined1 *)((int)param_1 + 0x2b5) = 0;
  *(undefined1 *)((int)param_1 + 0x2b6) = 0;
  *(undefined1 *)((int)param_1 + 0x2b7) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined1 *)((int)param_1 + 0x2b9) = 0;
  *(undefined1 *)((int)param_1 + 0x2ba) = 0;
  *(undefined1 *)((int)param_1 + 699) = 0;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  *(undefined1 *)((int)param_1 + 0x2bd) = 0;
  *(undefined1 *)((int)param_1 + 0x2be) = 0;
  *(undefined1 *)((int)param_1 + 0x2bf) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)((int)param_1 + 0x2c1) = 0;
  *(undefined1 *)((int)param_1 + 0x2c2) = 0;
  *(undefined1 *)((int)param_1 + 0x2c3) = 0;
  *(undefined2 *)(param_1 + 0xa7) = 0x640;
  *(undefined2 *)((int)param_1 + 0x29e) = 0x640;
  *(undefined2 *)(param_1 + 0xa8) = 0x640;
  *(undefined2 *)((int)param_1 + 0x2a2) = 0x640;
  *(undefined2 *)(param_1 + 0xa9) = 0x640;
  *(undefined2 *)((int)param_1 + 0x2a6) = 0x640;
  iVar8 = FUN_00082110(param_1,0,(undefined1 *)((int)param_1 + 0x2b1),0x2a6,param_4);
  if (iVar8 == 0) {
    param_1[0xb7] = 0x2a;
    return 0;
  }
  return 0xffffffff;
}
