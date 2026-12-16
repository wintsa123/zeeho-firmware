// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、FUN_0001edd0、memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d788
// 地址：0x1d788
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001d788(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x41c);
    puVar6 = puVar6 + 1;
    puVar5 = (undefined4 *)*puVar6;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar1 = *puVar5;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(puVar5 + 4);
    FUN_0001edd0(puVar1 + 5,puVar5 + 5);
    memcpy(puVar1 + 6,puVar5 + 6,0x400);
    uVar2 = puVar5[0x106];
    *param_1 = puVar1;
    puVar1[0x106] = uVar2;
  }
  return;
}
