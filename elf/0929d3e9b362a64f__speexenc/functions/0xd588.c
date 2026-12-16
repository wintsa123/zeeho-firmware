// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memcpy，使用字符串 "fishead"，读写参数对象字段，返回处理结果。
// 名称：FUN_0000d588
// 地址：0xd588
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000d588(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  memcmp((void *)*param_2,"fishead",8);
  local_50 = CONCAT22(*(undefined2 *)(*param_2 + 10),*(undefined2 *)(*param_2 + 8));
  uVar1 = *(undefined4 *)(*param_2 + 0xc);
  uVar5 = *(undefined4 *)(*param_2 + 0x10);
  uVar2 = *(undefined4 *)(*param_2 + 0x14);
  uVar6 = *(undefined4 *)(*param_2 + 0x18);
  uVar3 = *(undefined4 *)(*param_2 + 0x1c);
  uVar7 = *(undefined4 *)(*param_2 + 0x20);
  uVar4 = *(undefined4 *)(*param_2 + 0x24);
  uVar8 = *(undefined4 *)(*param_2 + 0x28);
  memcpy(&uStack_28,(void *)(*param_2 + 0x2c),0x14);
  *param_1 = local_50;
  param_1[1] = uStack_4c;
  param_1[2] = uVar1;
  param_1[3] = uVar5;
  param_1[4] = uVar2;
  param_1[5] = uVar6;
  param_1[6] = uVar3;
  param_1[7] = uVar7;
  param_1[8] = uVar4;
  param_1[9] = uVar8;
  param_1[10] = uStack_28;
  param_1[0xb] = uStack_24;
  param_1[0xc] = local_20;
  param_1[0xd] = uStack_1c;
  param_1[0xe] = uStack_18;
  param_1[0xf] = uStack_14;
  return param_1;
}
