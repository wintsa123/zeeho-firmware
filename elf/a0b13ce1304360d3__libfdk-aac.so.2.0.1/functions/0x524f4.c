// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00052510，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000524f4
// 地址：0x524f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000524f4(short param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = param_2 + 2;
LAB_00052510:
  puVar2 = puVar4 + -2;
  iVar3 = 1;
  puVar1 = puVar4;
  do {
    *puVar1 = 1;
    puVar2[7] = 0x1000000;
    if (iVar3 == 1) {
      *(undefined2 *)(puVar4 + 6) = 0;
    }
    else {
      *(short *)(puVar2 + 8) = param_1 + -1;
      if (iVar3 == 5) break;
    }
    puVar2 = puVar2 + 0x20;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
  } while( true );
  puVar4 = puVar4 + 0xa6;
  if (puVar4 == param_2 + 0x7ca) {
    param_2[0x7c9] = 1;
    puVar1 = param_2 + 1999;
    do {
      puVar2 = puVar4 + 1;
      *puVar4 = 1;
      *puVar1 = 0x1000000;
      *(short *)(puVar1 + 1) = param_1 + -1;
      puVar1 = puVar1 + 0x20;
      puVar4 = puVar2;
    } while (puVar2 != param_2 + 1999);
    puVar4 = param_2 + 0x86f;
    do {
      puVar4[4] = 0x800000;
      *puVar4 = 0x800000;
      puVar4[1] = 0x800000;
      puVar4[2] = 0x800000;
      puVar4[3] = 0x800000;
      puVar4 = puVar4 + 5;
    } while (puVar4 != param_2 + 0x897);
    *param_2 = 0;
    return;
  }
  goto LAB_00052510;
}
