// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、malloc、memcpy，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00016bf0
// 地址：0x16bf0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00016bf0(int param_1,undefined4 *param_2,undefined4 *param_3,size_t *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  void *__dest;
  size_t sVar3;
  undefined4 *puVar4;
  size_t __size;

  if (param_1 == 0) {
    return;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  uVar1 = puVar4[4];
  __size = puVar4[2];
  sVar3 = puVar4[3];
  *param_2 = uVar1;
  *param_4 = __size;
  param_4[1] = sVar3;
  switch(uVar1) {
  case 0:
    *(undefined1 *)param_3 = *(undefined1 *)puVar4;
    return;
  case 1:
  case 9:
    uVar1 = puVar4[1];
    *param_3 = *puVar4;
    param_3[1] = uVar1;
    return;
  case 2:
  case 6:
    uVar1 = puVar4[1];
    *param_3 = *puVar4;
    param_3[1] = uVar1;
    break;
  case 3:
  case 8:
    pcVar2 = strdup((char *)*puVar4);
    *param_3 = pcVar2;
    return;
  case 7:
    __dest = malloc(__size);
    *param_3 = __dest;
    memcpy(__dest,(void *)*puVar4,__size);
    return;
  }
  return;
}
