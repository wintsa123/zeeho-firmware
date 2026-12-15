// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、FUN_0002f228、av_log、SUB168，使用字符串 "Allocating buffer memory failed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f23a
// 地址：0x2f23a
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0002f23a(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar2 = av_malloc(0x1000);
  *param_2 = iVar2;
  puVar3 = (undefined4 *)av_malloc(0x10);
  iVar2 = *param_2;
  *param_3 = puVar3;
  if ((iVar2 == 0) || (uVar4 = (uint)(puVar3 == (undefined4 *)0x0), puVar3 == (undefined4 *)0x0)) {
    FUN_0002f228(param_2,param_3);
    av_log(param_1,0x10,"Allocating buffer memory failed.\n");
    uVar4 = 0xfffffff4;
  }
  else {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0xffffffffffffffff;
    auVar1 = auVar1 << 0x40 | auVar1;
    *puVar3 = *(undefined4 *)auVar1;
    puVar3[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  }
  return uVar4;
}
