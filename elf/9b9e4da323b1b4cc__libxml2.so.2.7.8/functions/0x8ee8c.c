// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlBufferCreate、xmlBufferCat、xmlBufferFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ee8c
// 地址：0x8ee8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ee8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 extraout_r2_01;
  uint uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)xmlBufferCreate();
  uVar4 = 0;
  uVar2 = extraout_r2;
  if (puVar1 != (undefined4 *)0x0) {
    for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
      if (*(int *)(param_1 + 4) == 1) {
        uVar4 = FUN_0008ee8c(*(undefined4 *)(param_1 + 0xc));
        xmlBufferCat(puVar1,uVar4);
        (*xmlFree)(uVar4);
        uVar2 = extraout_r2_01;
      }
      else {
        uVar3 = *(int *)(param_1 + 4) - 3;
        if (uVar3 < 2) {
          xmlBufferCat(puVar1,*(undefined4 *)(param_1 + 0x28),uVar2,uVar3,param_4);
          uVar2 = extraout_r2_00;
        }
      }
    }
    uVar4 = *puVar1;
    *puVar1 = 0;
    xmlBufferFree(puVar1);
  }
  return uVar4;
}
