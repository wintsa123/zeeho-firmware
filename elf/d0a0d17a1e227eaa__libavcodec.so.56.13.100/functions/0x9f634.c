// 功能：实现 avpriv_align_put_bits：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：avpriv_align_put_bits
// 地址：0x9f634
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_align_put_bits(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1[1];
  uVar2 = uVar4 & 7;
  if ((int)uVar2 < (int)uVar4) {
    iVar5 = *param_1 << uVar2;
    iVar3 = -uVar2;
  }
  else {
    uVar1 = *param_1 << (uVar4 & 0xff);
    iVar3 = 0x20 - uVar2;
    iVar5 = 0;
    *(uint *)param_1[3] =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    param_1[3] = param_1[3] + 4;
  }
  *param_1 = iVar5;
  param_1[1] = uVar4 + iVar3;
  return;
}
