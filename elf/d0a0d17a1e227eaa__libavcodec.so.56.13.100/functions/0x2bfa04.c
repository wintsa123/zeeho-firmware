// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002bf7a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002bfa04
// 地址：0x2bfa04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002bfa04(undefined4 *param_1,undefined4 param_2,void *param_3,uint param_4,int param_5,
                 int param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_104c;
  int local_1048;
  undefined4 uStack_1044;
  int local_1040;
  int iStack_103c;
  undefined1 auStack_1030 [4108];

  if (0 < param_7 * 4) {
    puVar1 = auStack_1030;
    do {
      puVar2 = puVar1 + 0x80;
      (*(code *)*param_1)(puVar1);
      puVar1 = puVar2;
    } while (auStack_1030 + param_7 * 0x200 != puVar2);
  }
  local_1040 = param_6 * 8;
  if ((uint)(param_6 << 3) < 0x7ffffff8) {
    iStack_103c = local_1040 + 8;
    local_1048 = param_5 + (local_1040 >> 3);
  }
  else {
    local_1048 = 0;
    iStack_103c = 8;
    local_1040 = 0;
    param_5 = 0;
  }
  uStack_1044 = 0;
  local_104c = param_5;
  FUN_002bf7a8(&local_104c,auStack_1030,param_7 << 8);
  iVar3 = 0x10;
  puVar1 = auStack_1030;
  do {
    memcpy(param_3,puVar1,param_7 * 0x20);
    iVar3 = iVar3 + -1;
    param_3 = (void *)((int)param_3 + (param_4 & 0xfffffffe));
    puVar1 = puVar1 + param_7 * 0x20;
  } while (iVar3 != 0);
  return;
}
