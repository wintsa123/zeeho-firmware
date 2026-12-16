// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00347478
// 地址：0x347478
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00347478(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *__src;
  void *__src_00;
  undefined1 auStack_218 [512];

  if ((*(uint *)(param_1 + 0x7a8) & 0xfffffffb) == 3) {
    *(int *)(param_1 + 0x2c14) = param_1 + 0x2c1c;
    __src_00 = (void *)(param_1 + 0x2408);
    *(void **)(param_1 + 0x2c08) = __src_00;
    *(int *)(param_1 + 0x2c0c) = param_1 + 0x2608;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x2c18);
    *(undefined4 *)(param_1 + 0x2c18) = *(undefined4 *)(param_1 + 0x2c10);
    __src_00 = (void *)(param_1 + 0x2808);
    *(undefined4 *)(param_1 + 0x2c10) = uVar3;
    *(int *)(param_1 + 0x2c14) = param_1 + 0x2c18;
    memcpy(auStack_218,(void *)(param_1 + 0x2008),0x200);
    memcpy((void *)(param_1 + 0x2008),__src_00,0x200);
    memcpy(__src_00,auStack_218,0x200);
    __src = (void *)(param_1 + 0x2a08);
    *(void **)(param_1 + 0x2c08) = __src_00;
    memcpy(auStack_218,(void *)(param_1 + 0x2208),0x200);
    memcpy((void *)(param_1 + 0x2208),__src,0x200);
    memcpy(__src,auStack_218,0x200);
    *(void **)(param_1 + 0x2c0c) = __src;
  }
  uVar5 = 0x20;
  iVar6 = 0;
  while( true ) {
    uVar1 = (undefined1)((uVar5 & 0x3fff) >> 6);
    *(undefined1 *)((int)__src_00 + iVar6) = uVar1;
    uVar5 = uVar5 + 0x40;
    *(undefined1 *)(*(int *)(param_1 + 0x2c0c) + iVar6) = uVar1;
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x100) break;
    __src_00 = *(void **)(param_1 + 0x2c08);
  }
  uVar5 = 0x20;
  iVar6 = 0;
  do {
    uVar2 = uVar5 & 0x3fff;
    uVar5 = uVar5 + 0x40;
    uVar1 = (undefined1)(uVar2 >> 6);
    *(undefined1 *)(*(int *)(param_1 + 0x2c08) + iVar6 + 0x100) = uVar1;
    iVar4 = *(int *)(param_1 + 0x2c0c) + iVar6;
    iVar6 = iVar6 + 1;
    *(undefined1 *)(iVar4 + 0x100) = uVar1;
  } while (iVar6 != 0x100);
  **(undefined4 **)(param_1 + 0x2c14) = 0;
  return;
}
