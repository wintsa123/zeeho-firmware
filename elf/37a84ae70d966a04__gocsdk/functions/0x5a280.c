// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00069238、FUN_0007c370、memset、FUN_0005a0e8，操作全局量 DAT_00002ee4、DAT_00030001，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a280
// 地址：0x5a280
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a280(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2 != 16000 && param_2 != 8000) {
    return &DAT_00002ee4;
  }
  *param_1 = param_2;
  iVar1 = FUN_00069238(param_1[0x5e]);
  if (iVar1 != -1) {
    FUN_0007c370(param_1[0x5d]);
    *(undefined2 *)(param_1 + 0x54) = 0x2a;
    param_1[0x5b] = 1;
    *(undefined2 *)(param_1 + 0x55) = 0;
    param_1[0x5a] = 1;
    param_1[0x59] = 1;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    *(undefined2 *)((int)param_1 + 0x156) = 0;
    *(undefined2 *)(param_1 + 0x56) = 0;
    *(undefined2 *)(param_1 + 0x57) = 0;
    param_1[0x58] = 0;
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 0x5c) = 0;
    memset(param_1 + 4,0,0xa0);
    iVar1 = FUN_0005a0e8(param_1,&DAT_00030001);
    if (iVar1 != -1) {
      return (undefined1 *)0x0;
    }
  }
  return (undefined1 *)0x2ee0;
}
