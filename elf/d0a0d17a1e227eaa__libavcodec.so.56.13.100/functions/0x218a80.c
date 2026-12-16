// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00218348、av_log，使用字符串 "Read invalid number of motion vectors %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00218a80
// 地址：0x218a80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00218a80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *unaff_lr;
  bool bVar9;

  puVar2 = param_4 + 1;
  uVar3 = *param_4;
  if (uVar3 < 0x101) {
    uVar5 = param_5 - 4;
    if (uVar5 < uVar3 << 1) {
      uVar1 = 0xbebbb1b7;
    }
    else {
      iVar7 = uVar5 + uVar3 * -2;
      if (uVar3 != 0) {
        unaff_lr = puVar2;
      }
      param_1[0x3f] = uVar3;
      if (uVar3 == 0) {
        unaff_lr = (uint *)0x0;
      }
      iVar4 = (int)puVar2 + uVar3 * 2;
      bVar9 = (uint)(iVar7 * 8) < 0x7ffffff8;
      param_1[0x3d] = (int)puVar2 + uVar5;
      iVar6 = 0x7ffffff7;
      if (!bVar9) {
        iVar4 = 0;
        iVar6 = iVar4;
      }
      param_1[0x3e] = unaff_lr;
      iVar7 = iVar7 * 8;
      param_1[0x35] = iVar4;
      if (bVar9) {
        iVar8 = iVar7 + 8;
        iVar6 = iVar4 + (iVar7 >> 3);
      }
      else {
        iVar8 = 8;
      }
      param_1[0x36] = iVar6;
      if (!bVar9) {
        iVar7 = iVar6;
      }
      param_1[0x38] = iVar7;
      param_1[0x39] = iVar8;
      param_1[0x37] = 0;
      param_1[0x3b] = 0;
      param_1[0x3a] = 0;
      uVar1 = FUN_00218348();
    }
  }
  else {
    av_log(*param_1,0x10,"Read invalid number of motion vectors %d\n",uVar3);
    uVar1 = 0xbebbb1b7;
  }
  return uVar1;
}
