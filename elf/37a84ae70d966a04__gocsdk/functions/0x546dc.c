// 功能：实现 thunk_FUN_000652a0：处理相关业务逻辑；操作全局量 DAT_00094418、DAT_0009461c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xc34、0xc40。
// 名称：thunk_FUN_000652a0
// 地址：0x546dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_000652a0(int param_1,uint param_2)

{
  if (3 < param_2) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0xc34) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc40) = 0;
    *(undefined2 *)(param_1 + 0x50a) = 0x100;
    *(undefined2 *)(param_1 + 0x50c) = 0x2000;
    return 0;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0xc40) = 1;
    *(undefined2 *)(param_1 + 0x50a) = 0x100;
    *(undefined **)(param_1 + 0x510) = &DAT_00094418;
    *(undefined2 *)(param_1 + 0x50c) = 0x1000;
    return 0;
  }
  if (param_2 == 2) {
    *(undefined2 *)(param_1 + 0x50a) = 0x11a;
    *(undefined **)(param_1 + 0x510) = &DAT_0009461c;
    *(undefined2 *)(param_1 + 0x50c) = 0x800;
    *(undefined4 *)(param_1 + 0xc40) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x50a) = 0x140;
    *(undefined2 *)(param_1 + 0x50c) = 0x5c3;
    *(undefined **)(param_1 + 0x510) = &DAT_00094820;
    *(undefined4 *)(param_1 + 0xc40) = 1;
  }
  return 0;
}
