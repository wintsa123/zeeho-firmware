// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_EnterFrame、FT_Stream_ExitFrame，操作全局量 LAB_0001ec96、LAB_0001eccc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ec58
// 地址：0x1ec58
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ec58(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;

  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 != 0) {
    return 0;
  }
  pbVar4 = *(byte **)(param_1 + 0x20);
  pbVar2 = pbVar4 + param_2;
joined_r0x0001ec6c:
  if (pbVar2 <= pbVar4) {
LAB_0001ec96:
    uVar5 = 0;
LAB_0001eccc:
    FT_Stream_ExitFrame(param_1);
    return uVar5;
  }
  uVar3 = (uint)*pbVar4;
  if (uVar3 < 0x76) {
    if (0x70 < uVar3) {
LAB_0001ecca:
      uVar5 = 1;
      goto LAB_0001eccc;
    }
    if (uVar3 == 0x40) {
      if (pbVar2 <= pbVar4 + 1) goto LAB_0001ec96;
      uVar3 = (uint)pbVar4[1];
joined_r0x0001ece4:
      pbVar4 = pbVar4 + uVar3 + 2;
      goto joined_r0x0001ec6c;
    }
    if (uVar3 < 0x41) {
      if (uVar3 - 6 < 6) goto LAB_0001ecca;
    }
    else if (uVar3 == 0x41) {
      if (pbVar4 + 1 < pbVar2) {
        uVar3 = (short)(ushort)pbVar4[1] * 2;
        goto joined_r0x0001ece4;
      }
      goto LAB_0001ec96;
    }
  }
  else {
    if (uVar3 < 0xb8) {
      if (uVar3 < 0xb0) goto LAB_0001eca2;
      pbVar4 = pbVar4 + (uVar3 - 0xae);
      goto joined_r0x0001ec6c;
    }
    if ((uVar3 + 0x48 & 0xff) < 8) {
      pbVar4 = pbVar4 + uVar3 * 2 + -0x16d;
      goto joined_r0x0001ec6c;
    }
  }
LAB_0001eca2:
  pbVar4 = pbVar4 + 1;
  goto joined_r0x0001ec6c;
}
